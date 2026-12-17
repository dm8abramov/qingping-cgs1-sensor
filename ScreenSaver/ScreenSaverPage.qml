import QtQuick 2.9
import QtQuick.Layouts 1.3
import Qing.Snow 1.0
import "FlipClock"
import "AnalogClock"

Item {
    Loader {
        id: loader
        anchors.fill: parent
    }
    Component {
        id: twilightView
Rectangle {
    id: dusk
    width: 720
    height: 720
    color: "#0b1325"
    readonly property var clockData: datetimeManager.datetimeData
    readonly property var co2: airdataController.airCO2
    readonly property var temp: airdataController.airTEMP
    readonly property var hum: airdataController.airHUMI
    function reading(m) {
        return !m || m.state === AirState.InitializingState || !m.valueString ? "—" : m.valueString
    }
    // Match the native flip clock's two-digit model (string or list).
    function two(x) {
        if (!x || !x.length) return "--"
        return x.length === 1 ? "0"+x[0] : String(x[0])+String(x[1])
    }

    // One cached landscape. No per-frame redraw, network requests or polling.
    Canvas {
        id: art
        anchors.fill: parent
        antialiasing: true
        onPaint: {
            var c = getContext("2d")
            var seed = 38621
            function rnd() { seed = (seed * 16807) % 2147483647; return seed / 2147483647 }
            function grad(y,z,stops) {
                var g = c.createLinearGradient(0,y,0,z)
                for (var i=0;i<stops.length;i++) g.addColorStop(stops[i][0],stops[i][1])
                return g
            }
            function disk(x,y,r,col) {
                c.fillStyle=col; c.beginPath(); c.arc(x,y,r,0,Math.PI*2); c.fill()
            }
            function glow(x,y,r,col) {
                var g=c.createRadialGradient(x,y,0,x,y,r)
                g.addColorStop(0,col); g.addColorStop(1,"rgba(255,157,126,0)")
                c.fillStyle=g; c.fillRect(x-r,y-r,2*r,2*r)
            }
            function star(x,y,r) {
                c.beginPath(); c.moveTo(x,y-r*1.35)
                c.quadraticCurveTo(x,y,x+r,y); c.quadraticCurveTo(x,y,x,y+r*1.35)
                c.quadraticCurveTo(x,y,x-r,y); c.quadraticCurveTo(x,y,x,y-r*1.35)
                c.fillStyle="#fff0d6"; c.fill()
            }
            function ridge(arr,col,rough) {
                c.fillStyle=col; c.beginPath(); c.moveTo(-2,520)
                for (var i=2;i<arr.length;i+=2) {
                    var x0=arr[i-2],x1=arr[i],y0=arr[i-1],y1=arr[i+1]
                    for (var x=x0;x<x1;x+=2) {
                        var y=y0+(y1-y0)*(x-x0)/(x1-x0)
                        c.lineTo(x,y+rough*(rnd()-0.5+0.38*Math.sin(x*0.33)+0.68*Math.sin(x*0.11)))
                    }
                }
                c.lineTo(723,520); c.closePath(); c.fill()
            }
            function pine(x,y,h,col) {
                c.fillStyle=col; c.beginPath(); c.moveTo(x,y-h)
                for (var side=1;side>=-1;side-=2) {
                    if (side<0) c.moveTo(x,y-h)
                    for (var j=1;j<=6;j++) {
                        var yy=y-h+j*h*0.15, d=h*(0.012+0.023*j)*(0.85+0.35*rnd())
                        c.lineTo(x+side*d,yy); c.lineTo(x+side*d*0.47,yy-h*0.024)
                    }
                    c.lineTo(x+side*0.02*h,y); c.lineTo(x,y); c.lineTo(x,y-h)
                }
                c.fill()
            }
            c.save(); c.scale(width/720,height/720)
            c.fillStyle=grad(0,460,[[0,"#0a142a"],[0.29,"#202d55"],[0.53,"#535984"],[0.73,"#aa7995"],[0.9,"#f0a184"],[1,"#ffc690"]])
            c.fillRect(0,0,720,540)
            for(var i=0;i<123;i++) {
                var sx=rnd()*720, sy=rnd()*279
                c.globalAlpha=(0.2+rnd()*0.7)*(1-sy/395)
                disk(sx,sy,0.44+rnd()*1.03,"#fff4e7")
            }
            c.globalAlpha=0.82
            star(71,106,4); star(609,59,3.8); star(523,281,3.1); star(125,267,2.4)
            c.globalAlpha=1
            glow(360,402,272,"rgba(255,161,112,0.84)")
            glow(360,392,124,"rgba(255,208,139,0.9)")
            disk(360,397,55,grad(340,438,[[0,"#fffbd9"],[1,"#ffcf92"]]))
            for(i=0;i<33;i++) {
                var cx=rnd()*850-65, cy=297+rnd()*112, cw=20+rnd()*125
                var cloud=c.createLinearGradient(cx-cw,cy,cx+cw,cy)
                cloud.addColorStop(0,"rgba(255,202,166,0)")
                cloud.addColorStop(0.5,"rgba(255,202,166,0.17)")
                cloud.addColorStop(1,"rgba(255,202,166,0)")
                c.fillStyle=cloud; c.fillRect(cx-cw,cy,cw*2,0.8+rnd()*2.2)
            }
            ridge([-2,354,55,347,106,376,180,359,232,389,257,386,316,413,360,421,414,409,450,384,491,395,560,351,591,367,670,327,723,337],"#b27589",3)
            ridge([-2,347,34,322,83,345,114,335,162,362,202,380,239,390,263,410,343,436,398,430,480,399,504,400,555,375,606,364,669,329,723,304],
                  grad(310,446,[[0,"#5a517e"],[1,"#996680"]]),4)
            ridge([-2,362,67,374,130,356,165,386,228,409,260,416,325,448,395,453,503,414,543,415,601,382,623,387,665,369,723,352],
                  grad(356,471,[[0,"#393e69"],[1,"#775576"]]),4)
            ridge([-2,349,55,387,124,402,198,435,241,439,291,460,413,463,485,447,517,430,546,432,619,399,667,396,723,376],
                  grad(350,478,[[0,"#212e50"],[1,"#51466d"]]),3)
            c.fillStyle=grad(455,581,[[0,"#ba7882"],[0.25,"#745b7a"],[0.6,"#31395b"],[1,"#0b1325"]])
            c.fillRect(0,455,720,265)
            for(i=0;i<192;i++) {
                var depth=rnd(), xx=360+(rnd()-0.5)*(64+depth*141)
                c.globalAlpha=(1-depth)*0.56
                c.fillStyle="#ffd19e"; c.fillRect(xx,455+98*depth,1+rnd()*27,0.65+rnd()*1.3)
            }
            c.globalAlpha=1
            for(var b=0;b<2;b++) {
                c.save()
                if (b) { c.translate(720,0); c.scale(-1,1) }
                for(var layer=0;layer<2;layer++) {
                    var dark=layer?"#0b162b":"#1c2948"
                    var end=(layer?223:302)-(b?32:0)
                    c.beginPath(); c.moveTo(0,389)
                    for(i=0;i<=end;i+=3) {
                        var level=398+b*8+layer*32+Math.pow(i/end,0.83)*84+Math.sin(i/23)*4
                        c.lineTo(i,level)
                    }
                    c.lineTo(end+13,level+3)
                    for(var back=end+11;back>=-2;back-=2) {
                        var k=1-back/(end+11)
                        c.lineTo(back,level+3+40*k*k+Math.sin(k*27)*k*3+rnd()*1.7)
                    }
                    c.lineTo(-2,level+45); c.closePath(); c.fillStyle=dark; c.fill()
                    for(i=0;i<end;i+=2+rnd()*5) {
                        var u=i/end
                        var foot=401+b*8+layer*32+Math.pow(u,0.83)*84+Math.sin(i/23)*4
                        pine(i,foot,(1-u)*(layer?90:36)*(0.3+rnd()*0.86)+5,dark)
                    }
                }
                c.restore()
            }
            c.fillStyle=grad(479,583,[[0,"rgba(11,19,37,0)"],[1,"#0b1325"]])
            c.fillRect(0,479,720,241)
            c.restore()
        }
    }

    Text {
        anchors.horizontalCenter: parent.horizontalCenter
        y: 45; height: 47; width: 592
        verticalAlignment: Text.AlignVCenter
        horizontalAlignment: Text.AlignHCenter
        color: "#c7d2ec"
        font { family: "Roboto"; pixelSize: 28; letterSpacing: 2.2; capitalization: Font.AllUppercase }
        text: dusk.clockData.dateStringFormat1
        fontSizeMode: Text.HorizontalFit
        minimumPixelSize: 21
    }
    Row {
        anchors.horizontalCenter: parent.horizontalCenter
        y: 85; spacing: 16
        Text {
            width: 224; height: 205
            text: dusk.two(dusk.clockData.hourString)
            horizontalAlignment: Text.AlignRight; verticalAlignment: Text.AlignVCenter
            color: "#fff9ec"; font { family: "Roboto"; pixelSize: 192; letterSpacing: -8 }
        }
        Item {
            width: 22; height: 205
            Rectangle { x: 2; y: 66; width: 18; height: 18; radius: 9; color: "#ffcbad" }
            Rectangle { x: 2; y: 125; width: 18; height: 18; radius: 9; color: "#ffcbad" }
        }
        Text {
            width: 224; height: 205
            text: dusk.two(dusk.clockData.minuteString)
            horizontalAlignment: Text.AlignLeft; verticalAlignment: Text.AlignVCenter
            color: "#fff9ec"; font { family: "Roboto"; pixelSize: 192; letterSpacing: -8 }
        }
    }
    Text {
        anchors.horizontalCenter: parent.horizontalCenter; y: 275
        color: "#fff2de"; font { family: "Roboto"; pixelSize: 22; letterSpacing: 2 }
        visible: !global.is24HModel; text: dusk.clockData.apString
    }
    Repeater {
        model: 3
        delegate: Item {
            x: 30+index*220; y: 565; width: 220; height: 123
            property string tint: index===0 ? "#ffc5a4" : index===1 ? "#b3eddb" : "#b4d7ff"
            Row {
                height: 35; anchors.horizontalCenter: parent.horizontalCenter; spacing: 8
                Canvas {
                    width: 34; height: 34; antialiasing: true
                    onPaint: {
                        var g=getContext("2d"); g.lineCap="round"; g.lineJoin="round"
                        g.lineWidth=2.5; g.strokeStyle=tint; g.beginPath()
                        if (index===0) {
                            g.moveTo(13,19);g.lineTo(13,7);g.bezierCurveTo(13,1,21,1,21,7);g.lineTo(21,19)
                            g.bezierCurveTo(29,26,21,33,17,31);g.bezierCurveTo(10,31,7,24,13,19)
                            g.moveTo(17,14);g.lineTo(17,25)
                        } else if (index===1) {
                            g.moveTo(3,12);g.lineTo(16,12);g.bezierCurveTo(24,12,20,1,15,7)
                            g.moveTo(1,18);g.lineTo(26,18);g.bezierCurveTo(33,18,31,7,25,11)
                            g.moveTo(6,24);g.lineTo(19,24);g.bezierCurveTo(26,24,22,34,17,29)
                        } else {
                            g.moveTo(17,3);g.bezierCurveTo(14,9,7,15,7,21);g.bezierCurveTo(7,34,27,34,27,21)
                            g.bezierCurveTo(27,15,20,9,17,3);g.moveTo(12,21);g.quadraticCurveTo(12,25,16,26)
                        }
                        g.stroke()
                    }
                }
                Row {
                    // The CGS1 font lacks the Unicode subscript two.
                    Text {
                        height: 34; verticalAlignment: Text.AlignVCenter; color: tint
                        font { family: "Roboto"; pixelSize: 24 }
                        text: index===0 ? dusk.temp.unitString : index===1 ? "CO" : "%"
                    }
                    Text {
                        visible: index===1; y: 8; height: 28
                        verticalAlignment: Text.AlignVCenter; color: tint
                        font { family: "Roboto"; pixelSize: 16 }
                        text: "2"
                    }
                    Text {
                        visible: index===1; height: 34
                        verticalAlignment: Text.AlignVCenter; color: tint
                        font { family: "Roboto"; pixelSize: 24 }
                        text: "  ppm"
                    }
                }
            }
            Text {
                y: 39; height: 73; width: 200; anchors.horizontalCenter: parent.horizontalCenter
                text: dusk.reading(index===0 ? dusk.temp : index===1 ? dusk.co2 : dusk.hum)
                color: "#f5f6ff"; font { family: "Roboto"; pixelSize: 58; letterSpacing: -1 }
                verticalAlignment: Text.AlignVCenter; horizontalAlignment: Text.AlignHCenter
                fontSizeMode: Text.HorizontalFit; minimumPixelSize: 40
            }
        }
    }
}

    }
    Component {
        id: sunriseView
Rectangle {
    id: face
    width: 720; height: 720
    color: "#f1eddf"
    readonly property color ink: "#1a201f"
    readonly property color muted: "#5c6058"
    readonly property color hairline: "#c5c3b8"
    readonly property string family: "Roboto"
    readonly property bool compactAir: true
    readonly property int climateOffset: 52

    property var now: new Date()
    Timer {
        interval: 60100 - face.now.getSeconds() * 1000 - face.now.getMilliseconds()
        running: true; repeat: true
        onTriggered: face.now = new Date()
    }
    readonly property string hour: ("0"+now.getHours()).slice(-2)
    readonly property string minute: ("0"+now.getMinutes()).slice(-2)
    readonly property string weekday: ["Воскресенье","Понедельник","Вторник","Среда","Четверг","Пятница","Суббота"][now.getDay()]
    readonly property string day: String(now.getDate())
    readonly property string month: ["января","февраля","марта","апреля","мая","июня","июля","августа","сентября","октября","ноября","декабря"][now.getMonth()]
    readonly property string season: ["winter","spring","summer","autumn"][Math.floor(((now.getMonth()+1)%12)/3)]

    readonly property var outside: locationController.weatherData
    readonly property string sky: outside && outside.isValid && outside.skycon ? String(outside.skycon).toLowerCase() : ""
    readonly property string condition: weatherFor(sky)
    function weatherFor(code) {
        if (code === "clear_day" || code === "clear_night" || code === "clear" || code === "sunny") return "sunny"
        if (code.indexOf("partly_cloudy") === 0 || code === "partlycloudy") return "partlycloudy"
        if (code === "cloudy" || code === "overcast") return "cloudy"
        if (code === "fog" || code.indexOf("haze") >= 0 || code.indexOf("dust") >= 0) return "fog"
        if (code === "sleet" || code === "snowy-rainy") return "snowy-rainy"
        if (code.indexOf("snow") >= 0) return "snowy"
        if (code.indexOf("thunder") >= 0 || code.indexOf("lightning") >= 0) return "lightning-rainy"
        if (code.indexOf("rain") >= 0 || code === "showers") return "rainy"
        return "unknown"
    }
    // Approximate solar altitude at Moscow, using UTC and the configured city centre.
    // Qingping's current-weather model contains no coordinates or sunrise timestamps.
    function phaseFor(d, code) {
        var rad = Math.PI / 180
        var jan = Date.UTC(d.getUTCFullYear(),0,1)
        var doy = 1 + Math.floor((d.getTime()-jan)/86400000)
        var t = (doy - 1) * 2 * Math.PI / 365.24
        var eq = 229.18*(0.000075+0.001868*Math.cos(t)-0.032077*Math.sin(t)
                            -0.014615*Math.cos(2*t)-0.040849*Math.sin(2*t))
        var dec = 0.006918-0.399912*Math.cos(t)+0.070257*Math.sin(t)
                -0.006758*Math.cos(2*t)+0.000907*Math.sin(2*t)
                -0.002697*Math.cos(3*t)+0.00148*Math.sin(3*t)
        var lat = 55.75*rad
        var angle = ((d.getUTCHours()*60+d.getUTCMinutes()+eq+37.62*4+1440)%1440)/4-180
        var altitude = Math.asin(Math.sin(lat)*Math.sin(dec)+Math.cos(lat)*Math.cos(dec)*Math.cos(angle*rad))/rad
        if (altitude >= -4 && altitude <= 4) return angle<0 ? "dawn" : "sunset"
        if (code === "clear_night" || code === "partly_cloudy_night") return "night"
        if (code === "clear_day" || code === "partly_cloudy_day") return "day"
        return altitude < -4 ? "night" : "day"
    }
    readonly property string phase: phaseFor(now,sky)
    readonly property bool night: phase === "night"
    readonly property color skyInk: night ? "#fff3d8" : ink

    function available(m) {
        return m && !m.isError && m.state !== AirState.InitializingState &&
            m.state !== AirState.PreparingState && m.state !== AirState.DisabledState &&
            m.state !== AirState.AbnormalState && m.valueString && m.valueString !== "--"
    }
    function reading(m) { return available(m) ? String(m.valueString) : "—" }
    readonly property string temperature: reading(airdataController.airTEMP)
    readonly property string humidity: reading(airdataController.airHUMI)
    readonly property var quality: [
        {title:"CO", sensor:airdataController.airCO2},
        {title:"PM2.5", sensor:airdataController.airPM25},
        {title:"TVOC", sensor:airdataController.airTVOC}
    ]
    // The builder inserts the approved drawings and layout without mock readings.
    Rectangle {
        width: 720; height: 360 + face.climateOffset
        color: face.color
        Canvas {
            id: scenery
            width: parent.width; height: 354 + face.climateOffset
            antialiasing: true
            property string weather: face.condition
            property string light: face.phase
            property string seasonName: face.season
            onWeatherChanged: requestPaint()
            onLightChanged: requestPaint()
            onSeasonNameChanged: requestPaint()
            onPaint: {
                var g = getContext("2d")
                g.clearRect(0,0,width,height)
                var isNight = light === "night", dusk = light === "sunset", dawn = light === "dawn"
                var storm = weather === "lightning-rainy" || weather === "lightning"
                var rain = storm || weather === "rainy" || weather === "pouring" || weather === "snowy-rainy"
                var snow = weather === "snowy" || weather === "snowy-rainy"
                var winter = seasonName === "winter", spring = seasonName === "spring"
                var autumn = seasonName === "autumn"
                var overcast = weather === "cloudy" || rain || snow
                var partly = weather === "partlycloudy"
                var fog = weather === "fog"
                var seed = 1261
                function rnd() { seed = (seed * 16807) % 2147483647; return seed / 2147483647 }
                function disk(x,y,r,col) {
                    g.beginPath(); g.arc(x,y,r,0,Math.PI*2); g.fillStyle=col; g.fill()
                }
                function shape(fill, path) {
                    g.beginPath()
                    for (var i = 0; i < path.length; ++i) {
                        var p=path[i]
                        if (i===0) g.moveTo(p[0],p[1])
                        else if (p.length===2) g.lineTo(p[0],p[1])
                        else if (p.length===4) g.quadraticCurveTo(p[0],p[1],p[2],p[3])
                        else g.bezierCurveTo(p[0],p[1],p[2],p[3],p[4],p[5])
                    }
                    g.closePath()
                    g.fillStyle=fill; g.fill()
                }
                function bird(x,y,size) {
                    g.save(); g.translate(x,y); g.scale(size,size)
                    shape(forest,[[-18,-5],[-7,-6,-2,-2,0,1],[6,-8,14,-9,20,-8],[9,-5,4,-1,0,6],[-4,1,-9,-2,-18,-5]])
                    g.restore()
                }
                function tree(x,y,w,h,fill) {
                    shape(fill,[[x-1.6,y],[x-1.6,y-9],[x-w*0.88,y-12,x-w*0.67,y-h*0.62,x,y-h],[x+w*0.66,y-h*0.66,x+w*0.86,y-10,x+1.6,y-9],[x+1.6,y]])
                }
                function cloud(x,y,w,h,col) {
                    g.save();g.translate(x,y);g.scale(w/240,h/90)
                    shape(col,[[0,90],[4,78,17,71,35,72],[38,54,60,44,77,49],[89,-6,161,-26,182,45],[214,38,227,59,228,70],[239,77,240,90],[0,90]])
                    g.restore()
                }
                function flash(x,y,r) {
                    g.save();g.translate(x,y);g.scale(r,r)
                    shape("#fff2cf",[[0,-1.45],[0.12,-0.13,1,0],[0.12,0.13,0,1.45],[-0.12,0.13,-1,0],[-0.12,-0.13,0,-1.45]])
                    g.restore()
                }
                // The sky and illumination depend on the weather and the time of day.
                var pal = ["#f1eddf","#d2d1af","#90a78c","#517d70","#caa561","#749061","#38634e","#efd7a7","#173c36","#254d42","#b74624","#ffefc7","#d8c49c"]
                if (dawn) pal = ["#ffead2","#f6be91","#d38e72","#a66762","#efb565","#ad8452","#696544","#ffe4ae","#2f4840","#485847","#ad4427","#fff0ce","#dea171"]
                if (dusk) pal = ["#ffdbc0","#f49d72","#d16e55","#975062","#d98853","#885562","#583e55","#ffbc84","#302940","#46354b","#92394a","#f9bc84","#bf6c5a"]
                if (partly && light==="day") pal[0]="#e2ece9"
                if (overcast || fog) pal = ["#e3e8e4","#b5c5bd","#849e9a","#577e7e","#9caa76","#6d9072","#446e5d","#d6c6a4","#1e4240","#31564d","#ae5136","#fae7bf","#cfbf9f"]
                if (rain) pal = ["#cddce1","#9eafb8","#77959e","#476d78","#718f73","#4e806d","#2f5f56","#b9b797","#113b3a","#214a46","#934836","#f4daae","#a6a496"]
                if (snow) pal = ["#d9e7ef","#f8fbfb","#c0d2df","#91adbf","#f9faf8","#edf5f7","#aac4d7","#a3b8c5","#34586a","#648da6","#ad4939","#ffe6bb","#dfc299"]
                if (isNight) pal = ["#172541","#485879","#364967","#253953","#2b415a","#22374f","#182b44","#7586a0","#0b192c","#13233a","#824a45","#b09479","#79695e"]
                // Ground cover is independent of precipitation. Blend the same landscape
                // with the ambient light so each season stays distinct even at twilight.
                function mix(a,b,t) {
                    if (t===0) return a
                    var c="#"
                    for (var n=1;n<7;n+=2) {
                        var v=parseInt(a.substr(n,2),16), w=parseInt(b.substr(n,2),16)
                        c+=("0"+Math.round(v+(w-v)*t).toString(16)).slice(-2)
                    }
                    return c
                }
                var fields = winter ?
                    ["#f8faf8","#bed4e1","#89a7bc","#fffdf7","#edf6fa","#b5cede","#99b8cd","#3d6078","#6b91ab"] :
                    spring ? ["#d5dab0","#a0bd91","#6e9b81","#b8cf72","#8db663","#538a59","#f1d7ad","#235544","#3c714c"] :
                    autumn ? ["#f1c47f","#e89a4e","#bc632b","#efae36","#d97727","#a24b24","#ffe0a2","#68301f","#863c22"] :
                    ["#cdd7a0","#83ac79","#447f67","#9ebe54","#689e47","#2b704a","#f2da9e","#103f34","#1b583e"]
                var shade = isNight ? (winter ? 0.62 : 0.82) : dusk ? 0.57 : dawn ? 0.36 :
                            rain ? 0.36 : overcast || fog ? 0.20 : 0
                for (var f=0;f<fields.length;f++) pal[f+1]=mix(fields[f],pal[f+1],shade)
                if (winter && !isNight && !dawn && !dusk && !overcast && !fog) pal[0]="#e2edf0"
                if (autumn && !isNight && !dawn && !dusk && !overcast && !fog) pal[0]="#fcf0d7"
                var forest=pal[8],pine=pal[9]
                var frost=mix("#fffef9",pal[5],isNight ? 0.88 : 0.14)
                function tint(col) { return mix(col,forest,shade*(isNight ? 0.99 : 0.72)) }
                function orchard(x,y,s) {
                    g.save();g.translate(x,y);g.scale(s,s)
                    var branch=tint(winter?"#3b5565":"#593d2e")
                    var dark=tint(spring?"#cc6f7a":autumn?"#b2461a":"#1d6843")
                    var mid=tint(spring?"#f097a0":autumn?"#ec7420":"#398d45")
                    var sunlit=tint(spring?"#ffbec1":autumn?"#ffb525":"#7fbb44")
                    var tip=tint(spring?"#ffede2":autumn?"#ffdc67":"#a4d34c")
                    if (!winter) {
                        disk(-25,-55,19,dark);disk(-5,-63,28,dark);disk(18,-55,21,dark)
                        disk(-28,-63,18,mid);disk(24,-66,18,mid);disk(-15,-77,20,mid)
                        disk(8,-76,24,mid);disk(-3,-86,16,sunlit);disk(15,-81,17,sunlit)
                        disk(27,-69,15,sunlit);disk(-19,-76,12,sunlit)
                    }
                    function twig(points,w,col) {
                        g.lineWidth=w;g.strokeStyle=col;g.lineCap="round";g.lineJoin="round"
                        g.beginPath();g.moveTo(points[0],points[1])
                        for(var k=2;k<points.length;k+=2)g.lineTo(points[k],points[k+1])
                        g.stroke()
                    }
                    shape(branch,[[-5,1],[-1,-23,-4,-54],[0,-68],[2,-41,4,0]])
                    twig([-1,-25,-19,-44,-24,-61],3.7,branch)
                    twig([-16,-41,-34,-48],2.4,branch)
                    twig([0,-34,17,-47,24,-65],3.5,branch)
                    twig([17,-47,32,-55],2.3,branch)
                    twig([-1,-46,6,-57,8,-73],2.5,branch)
                    twig([-3,-51,-13,-62,-14,-70],2.2,branch)
                    if (winter) {
                        twig([-34,-48,-43,-58],1.9,branch)
                        twig([-32,-47,-33,-56],1.6,branch)
                        twig([-24,-61,-23,-76,-30,-83],2,branch)
                        twig([-24,-62,-35,-70],2,branch)
                        twig([-14,-70,-7,-82,-10,-94],2,branch)
                        twig([-8,-81,-15,-87],1.6,branch)
                        twig([8,-73,5,-86,12,-99],2.3,branch)
                        twig([6,-58,17,-74,17,-87],1.9,branch)
                        twig([24,-65,36,-80],2,branch)
                        twig([32,-55,43,-67],1.9,branch)
                        twig([31,-54,31,-65],1.6,branch)
                        twig([-34,-51,-17,-44],2.4,frost);twig([17,-50,31,-58],2.4,frost)
                        twig([-24,-65,-35,-73],2.3,frost);twig([25,-69,34,-81],2.3,frost)
                        shape(frost,[[-17,2],[-7,-5,4,-3,16,2]])
                    } else {
                        disk(-23,-58,11,mid);disk(-7,-66,13,mid);disk(13,-63,13,sunlit)
                        disk(27,-59,9,mid)
                        for (var q=0;q<32;q++) {
                            var dx=rnd()*70-35,dy=-65-26*rnd()+Math.abs(dx)*0.41
                            disk(dx,dy,1.3+rnd()*(spring?2.3:1.55),q%3 ? tip : sunlit)
                        }
                    }
                    g.restore()
                }
                function meadow() {
                    // A few petals, poppies or fallen leaves follow the near hillside.
                    if(winter || isNight)return
                    for(var k=0;k<23;k++){
                        var x=78+k*9+rnd()*5, top=323+Math.pow((x-114)/168,2)*24
                        var y=top+(348-top)*rnd()
                        if (autumn) {
                            g.save();g.translate(x,y);g.rotate(rnd()*2-1)
                            shape(tint(k%3?"#ffb938":"#f67b20"),[[-5,0],[0,-5,6,0],[0,4,-5,0]])
                            g.restore()
                        } else {
                            var r=1.3+2.2*rnd()
                            var col=tint(spring ? (k%3?"#fff0d6":"#fa90a0") : (k%3?"#ffdd79":"#fa6543"))
                            disk(x,y,r,col)
                            if(spring) {
                                disk(x+r,y+0.4*r,r*0.68,col);disk(x+r*0.44,y-r,r*0.77,col)
                                disk(x+0.38*r,y-0.18*r,0.42*r,"#ffbe54")
                            }
                        }
                    }
                }
                if (pal[0] !== "#f1eddf") { g.fillStyle=pal[0]; g.fillRect(0,0,width,height) }
                if (isNight) {
                    for(var a=0;a<62;a++){
                        var sx=rnd()*720,sy=rnd()*255
                        if (sx>473 || sy<25 || sy>246) disk(sx,sy,rnd()*1.25+.42,"#b8c9d9")
                    }
                    flash(514,54,4);flash(670,39,3)
                    disk(606,118,65,"#ffe7ae");disk(630,96,59,pal[0])
                } else if (!overcast && !fog && weather!=="unknown") {
                    if (dusk || dawn) {
                        disk(584,221,94,dusk?"#f36238":"#ffa040")
                        disk(584,221,77,dusk?"#ffd079":"#fff0af")
                        shape(dusk?"#ed9464":"#ffcb94",[[489,150],[504,149,509,144,523,143],[532,133,547,133,557,141],[579,139,583,147,623,150]])
                        shape(dusk?"#f58b61":"#fad0a6",[[586,177],[634,173,653,155,720,154],[720,177]])
                        shape(dusk?"#ffeac4":"#fff6d5",[[491,185],[537,181,579,181,603,185]])
                    } else disk(595,168,92,winter?"#ffb34e":autumn?"#e45526":"#e95b37")
                    if (!partly) {
                        bird(501,68,0.90);bird(531,42,0.56);bird(537,81,0.58)
                    }
                }
                if (overcast || partly) {
                    var far = isNight ? "#354968" : rain ? "#90a8b8" : snow ? "#b3c9d9" : "#b9ccce"
                    var middle = isNight ? "#586d8d" : rain ? "#59748c" : snow ? "#f7fbff" : "#fffdf3"
                    var near = isNight ? "#293e5f" : rain ? "#3f5b73" : snow ? "#9ab5cc" : "#90aab1"
                    if (partly) {
                        cloud(588,99,213,67,far)
                        cloud(493,122,186,67,middle)
                        cloud(555,154,158,46,"#c6d6d8")
                    } else {
                        cloud(548,isNight?87:30,255,86,far)
                        cloud(492,isNight?111:54,201,83,middle)
                        cloud(572,isNight?119:84,210,75,near)
                        cloud(496,isNight?170:131,117,32,far)
                        if (!rain && !snow) {
                            cloud(654,203,134,41,middle)
                            cloud(220,256,109,20,far)
                        }
                    }
                }
                if (fog) {
                    for (var j=0;j<5;j++) {
                        g.fillStyle=j%2 ? "#b0c2c2" : "#f9faf4"
                        g.fillRect(490+rnd()*65,76+j*28,132+rnd()*81,9)
                    }
                }
                if(storm) shape("#fff4b6",[[611,139],[642,139],[615,178],[635,178],[577,238],[598,190],[579,190]])
                g.save()
                var zoom=height/354
                g.translate(550*(1-zoom),0);g.scale(zoom,zoom)
                shape(pal[1],[[0,304],[109,276,150,279,216,270],[336,252,385,214,476,223],[552,230,639,166,720,148],[720,356],[0,356]])
                shape(pal[2],[[0,281],[98,249,167,245,268,268],[367,277,402,226,522,217],[652,208,658,202,720,181],[720,356],[0,356]])
                shape(pal[3],[[180,320],[252,275,367,270,451,258],[573,240,619,217,720,220],[720,356],[180,356]])
                shape(pal[4],[[0,274],[123,239,264,288,361,299],[424,304,512,287,578,286],[650,285,699,296,720,301],[720,356],[0,356]])
                tree(604,266,16,101,forest);tree(633,262,12,76,pine)
                tree(474,283,10,62,pine)
                shape(pal[11],[[497,249],[517,232],[540,249],[540,282],[497,282]])
                shape(pal[12],[[540,248],[587,248],[587,281],[540,281]])
                shape(pal[10],[[493,250],[515,229],[571,229],[593,250],[536,250],[516,233],[499,250]])
                if (winter) {
                    g.fillStyle=pal[10];g.fillRect(554,215,10,19)
                    g.fillStyle=frost;g.fillRect(552,214,14,4)
                    shape(frost,[[491,249],[514,226],[572,226],[593,246],[536,245],[516,231],[496,249]])
                    shape(frost,[[598,206],[604,166],[609,198],[604,191],[601,202]])
                    shape(frost,[[629,217],[633,186],[637,211],[634,205]])
                }
                g.fillStyle=forest;g.fillRect(512,259,9,21)
                if(isNight || dusk || snow || rain || winter) g.fillStyle="#ffcf67"
                g.fillRect(549,257,6,9);g.fillRect(570,257,6,9)
                shape(pal[5],[[122,351],[245,336,370,287,518,273],[608,265,641,278,720,244],[720,356],[122,356]])
                shape(pal[6],[[0,302],[88,277,175,288,267,308],[323,320,398,326,522,356],[0,356]])
                orchard(114,318,0.61)
                orchard(182,324,0.97)
                shape(pal[7],[[518,273],[472,282,443,290,477,298],[545,312,541,323,454,355],[379,355],[512,322,539,315,466,302],[418,293,467,280,509,273]])
                shape(forest,[[0,327],[84,302,215,324,339,355],[0,355]])
                shape(pine,[[488,355],[573,303,638,306,720,284],[720,355]])
                shape(forest,[[585,355],[623,334,681,324,720,322],[720,355]])
                if (winter) {
                    shape(pal[5],[[0,325],[87,301,230,325,339,355],[322,355],[100,325,97,312,0,333]])
                    shape(pal[5],[[480,355],[562,299,640,307,720,278],[720,290],[630,312,571,306,505,355]])
                }
                meadow()
                g.restore()
                if (rain) {
                    g.lineCap="round"
                    for(var i=0;i<8;i++){
                        var x=507+i*27, y=171+(i%3)*7
                        g.strokeStyle=isNight?"#a8c9eb":"#375d7f"
                        g.lineWidth=4.8;g.beginPath();g.moveTo(x,y);g.lineTo(x-9,y+20);g.stroke()
                    }
                    for(i=0;i<100;i++){
                        var rx=rnd()*740,ry=213+rnd()*203
                        if(rx<484 && ry<253)continue
                        g.strokeStyle=ry<243?"#5f859f":"rgba(232,246,255,0.56)"
                        g.lineWidth=1.6+rnd()*1.0;g.beginPath();g.moveTo(rx,ry);g.lineTo(rx-6,ry+14);g.stroke()
                    }
                }
                if(snow) {
                    for(var k=0;k<175;k++){
                        var px=rnd()*720,py=22+rnd()*380
                        if(px<475&&py<252)continue
                        disk(px,py,1.1+rnd()*3,"#ffffff")
                    }
                }
            }
        }
        Repeater {
            model: 4
            Text {
                x: [85,184,324,423][index]-width/2
                width: 124; y: 11; height: 196
                verticalAlignment: Text.AlignVCenter; horizontalAlignment: Text.AlignHCenter
                font {family: face.family; pixelSize: 188; bold: true}
                text: (face.hour + face.minute).charAt(index)
                color: face.skyInk
            }
        }
        Repeater {
            model: 2
            Rectangle {
                x: 244; y: 66 + index*60; width: 20; height: 20; radius: width/2
                color: face.skyInk
            }
        }
        Text {
            x: 44; y: 194; height: 54; width: 422
            text: face.weekday + ", " + face.day + " " + face.month.toLowerCase()
            color: face.skyInk
            verticalAlignment: Text.AlignVCenter
            font {family: face.family; pixelSize: 37; letterSpacing: -0.5}
            fontSizeMode: Text.HorizontalFit; minimumPixelSize: 26
        }
    }

    Repeater {
        model: 2
        Item {
            id: climate
            x: 32 + index*328; y: 372 + face.climateOffset; width: 328; height: 115
            property bool isTemp: index === 0
            Row {
                anchors.centerIn: parent; spacing: 12
                Canvas {
                    width: 44; height: 60; anchors.verticalCenter: parent.verticalCenter
                    antialiasing: true
                    onPaint: {
                        var g = getContext("2d")
                        g.translate(22,30); g.scale(1.48,1.48);
                        g.lineCap="round"; g.lineJoin="round"; g.lineWidth=2.8
                        g.strokeStyle=face.ink; g.fillStyle=face.ink
                        g.beginPath()
                        if (climate.isTemp) {
                            g.moveTo(-4,3); g.lineTo(-4,-11); g.arc(0,-11,4,Math.PI,2*Math.PI)
                            g.lineTo(4,3); g.arc(0,8.75,7,-0.96,Math.PI+0.96); g.closePath()
                            g.moveTo(0,-5); g.lineTo(0,8.75); g.stroke()
                            g.beginPath(); g.arc(0,8.75,3,0,Math.PI*2); g.fill()
                        } else {
                            g.moveTo(0,-15); g.bezierCurveTo(-4,-8,-10,-3,-10,4)
                            g.arc(0,4,10,Math.PI,0,true)
                            g.bezierCurveTo(10,-3,4,-8,0,-15)
                            g.moveTo(-5,4); g.quadraticCurveTo(-4.5,8,-1,9); g.stroke()
                        }
                    }
                }
                Text {
                    anchors.verticalCenter: parent.verticalCenter
                    text: climate.isTemp ? face.temperature : face.humidity
                    font {family: face.family; pixelSize: 78; bold: true; letterSpacing: -2.6}
                    color: face.ink
                }
                Text {
                    y: 9
                    text: climate.isTemp ? (String(airdataController.airTEMP.unitString).replace("℃","°C").replace("℉","°F")) : "%"
                    font {family: face.family; pixelSize: 34; bold: true; letterSpacing: -1}
                    color: face.ink
                }
            }
        }
    }
    Rectangle {x: 359; y: 394 + face.climateOffset; width: 2; height: 70; color: face.hairline}
    Rectangle {x: 42; y: 503 + face.climateOffset; width: 636; height: 2; color: face.hairline}
    Repeater {
        model: face.quality
        Item {
            id: measure
            x: 15 + index*230; y: face.compactAir ? 574 : 532
            width: 230; height: face.compactAir ? 126 : 164
            readonly property var reading: modelData
            readonly property var sensor: reading.sensor
            Row {
                height: face.compactAir ? 36 : 44
                anchors.horizontalCenter: parent.horizontalCenter; spacing: face.compactAir ? 10 : 12
                Rectangle {
                    anchors.verticalCenter: parent.verticalCenter
                    width: face.compactAir ? 13 : 15; height: width; radius: 8; color: face.available(measure.sensor) ? measure.sensor.evalutionColor : face.hairline
                }
                Row {
                    height: parent.height; spacing: 0
                    Text {
                        height: parent.height; verticalAlignment: Text.AlignVCenter
                        font {family: face.family; pixelSize: face.compactAir ? 27 : 32; bold: true; letterSpacing: 0.4}
                        color: face.ink; text: measure.reading.title
                    }
                    Text {
                        visible: index === 0
                        y: face.compactAir ? 10 : 12; height: parent.height-y; verticalAlignment: Text.AlignVCenter
                        font {family: face.family; pixelSize: face.compactAir ? 18 : 21; bold: true}
                        color: face.ink; text: "2"
                    }
                }
            }
            Text {
                y: face.compactAir ? 34 : 37; height: face.compactAir ? 62 : 89
                width: 200; anchors.horizontalCenter: parent.horizontalCenter
                verticalAlignment: Text.AlignVCenter; horizontalAlignment: Text.AlignHCenter
                text: face.reading(measure.sensor)
                font {family: face.family; pixelSize: face.compactAir ? 52 : 78; bold: true; letterSpacing: face.compactAir ? -1.5 : -2.6}
                fontSizeMode: Text.HorizontalFit; minimumPixelSize: 46
                color: face.ink
            }
            Text {
                y: face.compactAir ? 95 : 125; height: face.compactAir ? 31 : 36
                anchors.horizontalCenter: parent.horizontalCenter
                verticalAlignment: Text.AlignVCenter
                text: measure.sensor ? measure.sensor.unitString : ""
                font {family: face.family; pixelSize: face.compactAir ? 23 : 27}
                color: face.muted
            }
        }
    }

}

    }
    Timer {
        id: firstRun
        interval: 2500
        onTriggered: {
            if (loader.status === Loader.Ready && loader.item)
                loader.item.grabToImage(function(frame) {
                    frame.saveToFile("/tmp/cgs1-sunrise-check/active.png")
                })
        }
    }
    Component.onCompleted: {
        switch(screenManager.screenSaver) {
        case 104:
            screenManager.screenSaver = 4;
            loader.sourceComponent = sunriseView;
            firstRun.start();
            break;
        case 4:
            loader.sourceComponent = sunriseView;
            break;
        case 3:
            loader.sourceComponent = twilightView;
            break;
        case Screen.FlipClockSaver:
            loader.source = "qrc:/ScreenSaver/FlipClock/FlipClockPage.qml";
            break;
        case Screen.FlipClockWithReadingsSaver:
            loader.source = "qrc:/ScreenSaver/FlipClock/FlipClockWithReadingsPage.qml";
            break;
        default:
            loader.source = "qrc:/ScreenSaver/AnalogClock/AnalogClockPage.qml";
            break;
        }
    }
}
