// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x00038b58  QSslConfiguration::isNull() const
void QSslConfiguration::isNull(void)

{
  (*(code *)PTR__ZNK17QSslConfiguration6isNullEv_003f507c)();
  return;
}

// 0x00038b64  bind
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int bind(int __fd,sockaddr *__addr,socklen_t __len)

{
  int iVar1;

  iVar1 = (*(code *)PTR_bind_003f5080)(__fd);
  return iVar1;
}

// 0x00038b70  QString::remove(QString const&, Qt::CaseSensitivity)
void QString::remove(void)

{
  (*(code *)PTR__ZN7QString6removeERKS_N2Qt15CaseSensitivityE_003f5084)();
  return;
}

// 0x00038b7c  QtPrivate::QStringList_filter(QStringList const*, QRegularExpression const&)
void QtPrivate::QStringList_filter(void)

{
  (*(code *)PTR__ZN9QtPrivate18QStringList_filterEPK11QStringListRK18QRegularExpression_003f5088)();
  return;
}

// 0x00038b88  QObject::disconnect(QObject const*, char const*, QObject const*, char const*)
void QObject::disconnect(void)

{
  (*(code *)PTR__ZN7QObject10disconnectEPKS_PKcS1_S3__003f508c)();
  return;
}

// 0x00038b94  QDate::addDays(long long) const
void QDate::addDays(void)

{
  (*(code *)PTR__ZNK5QDate7addDaysEx_003f5090)();
  return;
}

// 0x00038ba0  QThread::QThread(QObject*)
void QThread::QThread(void)

{
  (*(code *)PTR__ZN7QThreadC2EP7QObject_003f5094)();
  return;
}

// 0x00038bac  QJsonObject::keys() const
void QJsonObject::keys(void)

{
  (*(code *)PTR__ZNK11QJsonObject4keysEv_003f5098)();
  return;
}

// 0x00038bb8  QSqlDatabase::~QSqlDatabase()
void QSqlDatabase::~QSqlDatabase(void)

{
  (*(code *)PTR__ZN12QSqlDatabaseD1Ev_003f509c)();
  return;
}

// 0x00038bc4  fwrite
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
  size_t sVar1;

  sVar1 = (*(code *)PTR_fwrite_003f50a0)(__ptr);
  return sVar1;
}

// 0x00038bd0  QString::trimmed_helper(QString&)
void QString::trimmed_helper(void)

{
  (*(code *)PTR__ZN7QString14trimmed_helperERS__003f50a4)();
  return;
}

// 0x00038bdc  QDir::QDir(QString const&)
void QDir::QDir(void)

{
  (*(code *)PTR__ZN4QDirC1ERK7QString_003f50a8)();
  return;
}

// 0x00038be8  QTextStream::readLine(long long)
void QTextStream::readLine(void)

{
  (*(code *)PTR__ZN11QTextStream8readLineEx_003f50ac)();
  return;
}

// 0x00038bf4  operator new[](unsigned int)
void operator new[](void)

{
  (*(code *)PTR__Znaj_003f50b0)();
  return;
}

// 0x00038c00  QFile::size() const
void QFile::size(void)

{
  (*(code *)PTR__ZNK5QFile4sizeEv_003f50b4)();
  return;
}

// 0x00038c0c  __cxa_begin_catch
void __cxa_begin_catch(void)

{
  (*(code *)PTR___cxa_begin_catch_003f50b8)();
  return;
}

// 0x00038c24  QMetaObject::Connection::Connection()
void QMetaObject::Connection::Connection(void)

{
  (*(code *)PTR__ZN11QMetaObject10ConnectionC1Ev_003f50c0)();
  return;
}

// 0x00038c30  QSerialPort::setPortName(QString const&)
void QSerialPort::setPortName(void)

{
  (*(code *)PTR__ZN11QSerialPort11setPortNameERK7QString_003f50c4)();
  return;
}

// 0x00038c3c  QSettings::~QSettings()
void QSettings::~QSettings(void)

{
  (*(code *)PTR__ZN9QSettingsD1Ev_003f50c8)();
  return;
}

// 0x00038c48  QEventLoop::isRunning() const
void QEventLoop::isRunning(void)

{
  (*(code *)PTR__ZNK10QEventLoop9isRunningEv_003f50cc)();
  return;
}

// 0x00038c54  QHostAddress::toString() const
void QHostAddress::toString(void)

{
  (*(code *)PTR__ZNK12QHostAddress8toStringEv_003f50d0)();
  return;
}

// 0x00038c60  strstr
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strstr(char *__haystack,char *__needle)

{
  char *pcVar1;

  pcVar1 = (char *)(*(code *)PTR_strstr_003f50d4)(__haystack);
  return pcVar1;
}

// 0x00038c6c  QQuickWindow::setSceneGraphBackend(QSGRendererInterface::GraphicsApi)
void QQuickWindow::setSceneGraphBackend(void)

{
  (*(code *)
    PTR__ZN12QQuickWindow20setSceneGraphBackendEN20QSGRendererInterface11GraphicsApiE_003f50d8)();
  return;
}

// 0x00038c78  QTranslator::QTranslator(QObject*)
void QTranslator::QTranslator(void)

{
  (*(code *)PTR__ZN11QTranslatorC1EP7QObject_003f50dc)();
  return;
}

// 0x00038c84  QListData::dispose(QListData::Data*)
void QListData::dispose(void)

{
  (*(code *)PTR__ZN9QListData7disposeEPNS_4DataE_003f50e0)();
  return;
}

// 0x00038c90  QString::leftRef(int) const
void QString::leftRef(void)

{
  (*(code *)PTR__ZNK7QString7leftRefEi_003f50e4)();
  return;
}

// 0x00038c9c  ugw_add_device
void ugw_add_device(void)

{
  (*(code *)PTR_ugw_add_device_003f50e8)();
  return;
}

// 0x00038ca8  QMetaType::registerNormalizedType(QByteArray const&, void (*)(void*), void* (*)(void*, void const*), int, QFlags<QMetaType::TypeFlag>, QMetaObject const*)
void QMetaType::registerNormalizedType
               (void)

{
  (*(code *)
    PTR__ZN9QMetaType22registerNormalizedTypeERK10QByteArrayPFvPvEPFS3_S3_PKvEi6QFlagsINS_8TypeFlagEEPK11QMetaObject_003f50ec
  )();
  return;
}

// 0x00038cb4  QSettings::QSettings(QString const&, QSettings::Format, QObject*)
void QSettings::QSettings(void)

{
  (*(code *)PTR__ZN9QSettingsC1ERK7QStringNS_6FormatEP7QObject_003f50f0)();
  return;
}

// 0x00038cc0  QByteArray::trimmed_helper(QByteArray&)
void QByteArray::trimmed_helper(void)

{
  (*(code *)PTR__ZN10QByteArray14trimmed_helperERS__003f50f4)();
  return;
}

// 0x00038ccc  sleep
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint sleep(uint __seconds)

{
  uint uVar1;

  uVar1 = (*(code *)PTR_sleep_003f50f8)(__seconds);
  return uVar1;
}

// 0x00038cd8  QFutureInterfaceBase::QFutureInterfaceBase(QFutureInterfaceBase::State)
void QFutureInterfaceBase::QFutureInterfaceBase(void)

{
  (*(code *)PTR__ZN20QFutureInterfaceBaseC2ENS_5StateE_003f50fc)();
  return;
}

// 0x00038ce4  QColor::invalidate()
void QColor::invalidate(void)

{
  (*(code *)PTR__ZN6QColor10invalidateEv_003f5100)();
  return;
}

// 0x00038cf0  QVariant::QVariant(QString const&)
void QVariant::QVariant(void)

{
  (*(code *)PTR__ZN8QVariantC1ERK7QString_003f5104)();
  return;
}

// 0x00038cfc  write
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t write(int __fd,void *__buf,size_t __n)

{
  ssize_t sVar1;

  sVar1 = (*(code *)PTR_write_003f5108)(__fd);
  return sVar1;
}

// 0x00038d08  ugw_dev_pair_malloc
void ugw_dev_pair_malloc(void)

{
  (*(code *)PTR_ugw_dev_pair_malloc_003f510c)();
  return;
}

// 0x00038d14  QLoggingCategory::QLoggingCategory(char const*)
void QLoggingCategory::QLoggingCategory(void)

{
  (*(code *)PTR__ZN16QLoggingCategoryC1EPKc_003f5110)();
  return;
}

// 0x00038d20  QObjectPrivate::QObjectPrivate(int)
void QObjectPrivate::QObjectPrivate(void)

{
  (*(code *)PTR__ZN14QObjectPrivateC2Ei_003f5114)();
  return;
}

// 0x00038d2c  QThread::currentThreadId()
void QThread::currentThreadId(void)

{
  (*(code *)PTR__ZN7QThread15currentThreadIdEv_003f5118)();
  return;
}

// 0x00038d38  QString::startsWith(QChar, Qt::CaseSensitivity) const
void QString::startsWith(void)

{
  (*(code *)PTR__ZNK7QString10startsWithE5QCharN2Qt15CaseSensitivityE_003f511c)();
  return;
}

// 0x00038d44  QString::multiArg(int, QString const**) const
void QString::multiArg(void)

{
  (*(code *)PTR__ZNK7QString8multiArgEiPPKS__003f5120)();
  return;
}

// 0x00038d50  QTimer::singleShot(int, QObject const*, char const*)
void QTimer::singleShot(void)

{
  (*(code *)PTR__ZN6QTimer10singleShotEiPK7QObjectPKc_003f5124)();
  return;
}

// 0x00038d5c  QTextStream::operator<<(QString const&)
void QTextStream::operator<<(void)

{
  (*(code *)PTR__ZN11QTextStreamlsERK7QString_003f5128)();
  return;
}

// 0x00038d68  QByteArray::mid(int, int) const
void QByteArray::mid(void)

{
  (*(code *)PTR__ZNK10QByteArray3midEii_003f512c)();
  return;
}

// 0x00038d74  QString::QString(QChar)
void QString::QString(void)

{
  (*(code *)PTR__ZN7QStringC1E5QChar_003f5130)();
  return;
}

// 0x00038d80  QVariant::QVariant(QJsonObject const&)
void QVariant::QVariant(void)

{
  (*(code *)PTR__ZN8QVariantC1ERK11QJsonObject_003f5134)();
  return;
}

// 0x00038d8c  qt_QMetaEnum_debugOperator(QDebug&, int, QMetaObject const*, char const*)
void qt_QMetaEnum_debugOperator(void)

{
  (*(code *)PTR__Z26qt_QMetaEnum_debugOperatorR6QDebugiPK11QMetaObjectPKc_003f5138)();
  return;
}

// 0x00038d98  operator>>(QDataStream&, QString&)
void operator>>(void)

{
  (*(code *)PTR__ZrsR11QDataStreamR7QString_003f513c)();
  return;
}

// 0x00038da4  QTime::hour() const
void QTime::hour(void)

{
  (*(code *)PTR__ZNK5QTime4hourEv_003f5140)();
  return;
}

// 0x00038db0  QObject::disconnectNotify(QMetaMethod const&)
void QObject::disconnectNotify(void)

{
  (*(code *)PTR__ZN7QObject16disconnectNotifyERK11QMetaMethod_003f5144)();
  return;
}

// 0x00038dbc  QMetaObject::indexOfMethod(char const*) const
void QMetaObject::indexOfMethod(void)

{
  (*(code *)PTR__ZNK11QMetaObject13indexOfMethodEPKc_003f5148)();
  return;
}

// 0x00038dc8  sqrt
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double sqrt(double __x)

{
  undefined4 uVar1;
  undefined4 extraout_s1;

  uVar1 = (*(code *)PTR_sqrt_003f514c)(SUB84(__x,0));
  return (double)CONCAT44(extraout_s1,uVar1);
}

// 0x00038dd4  QFutureInterfaceBase::setThreadPool(QThreadPool*)
void QFutureInterfaceBase::setThreadPool(void)

{
  (*(code *)PTR__ZN20QFutureInterfaceBase13setThreadPoolEP11QThreadPool_003f5150)();
  return;
}

// 0x00038de0  QUrl::~QUrl()
void QUrl::~QUrl(void)

{
  (*(code *)PTR__ZN4QUrlD1Ev_003f5154)();
  return;
}

// 0x00038dec  QVariant::QVariant(QByteArray const&)
void QVariant::QVariant(void)

{
  (*(code *)PTR__ZN8QVariantC1ERK10QByteArray_003f5158)();
  return;
}

// 0x00038df8  QJsonValue::stringDataFromQStringHelper(QString const&)
void QJsonValue::stringDataFromQStringHelper(void)

{
  (*(code *)PTR__ZN10QJsonValue27stringDataFromQStringHelperERK7QString_003f515c)();
  return;
}

// 0x00038e04  QUnhandledException::~QUnhandledException()
void QUnhandledException::~QUnhandledException(void)

{
  (*(code *)PTR__ZN19QUnhandledExceptionD1Ev_003f5160)();
  return;
}

// 0x00038e10  QJsonObject::contains(QString const&) const
void QJsonObject::contains(void)

{
  (*(code *)PTR__ZNK11QJsonObject8containsERK7QString_003f5164)();
  return;
}

// 0x00038e1c  QJsonObject::operator=(QJsonObject const&)
void QJsonObject::operator=(void)

{
  (*(code *)PTR__ZN11QJsonObjectaSERKS__003f5168)();
  return;
}

// 0x00038e28  QApplication::QApplication(int&, char**, int)
void QApplication::QApplication(void)

{
  (*(code *)PTR__ZN12QApplicationC2ERiPPci_003f516c)();
  return;
}

// 0x00038e34  QObject::disconnect(QMetaObject::Connection const&)
void QObject::disconnect(void)

{
  (*(code *)PTR__ZN7QObject10disconnectERKN11QMetaObject10ConnectionE_003f5170)();
  return;
}

// 0x00038e40  QString::toDouble(bool*) const
void QString::toDouble(void)

{
  (*(code *)PTR__ZNK7QString8toDoubleEPb_003f5174)();
  return;
}

// 0x00038e4c  QFont::~QFont()
void QFont::~QFont(void)

{
  (*(code *)PTR__ZN5QFontD1Ev_003f5178)();
  return;
}

// 0x00038e58  QVariant::QVariant(bool)
void QVariant::QVariant(void)

{
  (*(code *)PTR__ZN8QVariantC1Eb_003f517c)();
  return;
}

// 0x00038e64  QString::split(QChar, QString::SplitBehavior, Qt::CaseSensitivity) const
void QString::split(void)

{
  (*(code *)PTR__ZNK7QString5splitE5QCharNS_13SplitBehaviorEN2Qt15CaseSensitivityE_003f5180)();
  return;
}

// 0x00038e70  QMetaObject::className() const
void QMetaObject::className(void)

{
  (*(code *)PTR__ZNK11QMetaObject9classNameEv_003f5184)();
  return;
}

// 0x00038e7c  QString::operator=(QChar)
void QString::operator=(void)

{
  (*(code *)PTR__ZN7QStringaSE5QChar_003f5188)();
  return;
}

// 0x00038e88  QThread::qt_metacall(QMetaObject::Call, int, void**)
void QThread::qt_metacall(void)

{
  (*(code *)PTR__ZN7QThread11qt_metacallEN11QMetaObject4CallEiPPv_003f518c)();
  return;
}

// 0x00038e94  __aeabi_l2f
void __aeabi_l2f(void)

{
  (*(code *)PTR___aeabi_l2f_003f5190)();
  return;
}

// 0x00038ea0  QMapDataBase::createData()
void QMapDataBase::createData(void)

{
  (*(code *)PTR__ZN12QMapDataBase10createDataEv_003f5194)();
  return;
}

// 0x00038eac  QString::number(unsigned int, int)
void QString::number(void)

{
  (*(code *)PTR__ZN7QString6numberEji_003f5198)();
  return;
}

// 0x00038eb8  QJsonValue::QJsonValue(QJsonObject const&)
void QJsonValue::QJsonValue(void)

{
  (*(code *)PTR__ZN10QJsonValueC1ERK11QJsonObject_003f519c)();
  return;
}

// 0x00038ec4  QString::mid(int, int) const
void QString::mid(void)

{
  (*(code *)PTR__ZNK7QString3midEii_003f51a0)();
  return;
}

// 0x00038ed0  QObject::disconnectImpl(QObject const*, void**, QObject const*, void**, QMetaObject const*)
void QObject::disconnectImpl(void)

{
  (*(code *)PTR__ZN7QObject14disconnectImplEPKS_PPvS1_S3_PK11QMetaObject_003f51a4)();
  return;
}

// 0x00038edc  QQmlEngine::addImportPath(QString const&)
void QQmlEngine::addImportPath(void)

{
  (*(code *)PTR__ZN10QQmlEngine13addImportPathERK7QString_003f51a8)();
  return;
}

// 0x00038ee8  QByteArray::toHex() const
void QByteArray::toHex(void)

{
  (*(code *)PTR__ZNK10QByteArray5toHexEv_003f51ac)();
  return;
}

// 0x00038ef4  QDateTime::QDateTime(QDateTime const&)
void QDateTime::QDateTime(void)

{
  (*(code *)PTR__ZN9QDateTimeC1ERKS__003f51b0)();
  return;
}

// 0x00038f00  QNetworkDatagram::senderAddress() const
void QNetworkDatagram::senderAddress(void)

{
  (*(code *)PTR__ZNK16QNetworkDatagram13senderAddressEv_003f51b4)();
  return;
}

// 0x00038f0c  QMetaObject::normalizedSignature(char const*)
void QMetaObject::normalizedSignature(void)

{
  (*(code *)PTR__ZN11QMetaObject19normalizedSignatureEPKc_003f51b8)();
  return;
}

// 0x00038f18  strerror
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
  char *pcVar1;

  pcVar1 = (char *)(*(code *)PTR_strerror_003f51bc)(__errnum);
  return pcVar1;
}

// 0x00038f24  QJsonArray::detach2(unsigned int)
void QJsonArray::detach2(void)

{
  (*(code *)PTR__ZN10QJsonArray7detach2Ej_003f51c0)();
  return;
}

// 0x00038f30  QSslError::~QSslError()
void QSslError::~QSslError(void)

{
  (*(code *)PTR__ZN9QSslErrorD1Ev_003f51c4)();
  return;
}

// 0x00038f3c  operator delete[](void*)
void operator delete[](void)

{
  (*(code *)PTR__ZdaPv_003f51c8)();
  return;
}

// 0x00038f48  QBasicTimer::stop()
void QBasicTimer::stop(void)

{
  (*(code *)PTR__ZN11QBasicTimer4stopEv_003f51cc)();
  return;
}

// 0x00038f54  QUdpSocket::writeDatagram(char const*, long long, QHostAddress const&, unsigned short)
void QUdpSocket::writeDatagram(void)

{
  (*(code *)PTR__ZN10QUdpSocket13writeDatagramEPKcxRK12QHostAddresst_003f51d0)();
  return;
}

// 0x00038f60  QNetworkRequest::setHeader(QNetworkRequest::KnownHeaders, QVariant const&)
void QNetworkRequest::setHeader(void)

{
  (*(code *)PTR__ZN15QNetworkRequest9setHeaderENS_12KnownHeadersERK8QVariant_003f51d4)();
  return;
}

// 0x00038f6c  QQmlEngine::rootContext() const
void QQmlEngine::rootContext(void)

{
  (*(code *)PTR__ZNK10QQmlEngine11rootContextEv_003f51d8)();
  return;
}

// 0x00038f78  QTimer::QTimer(QObject*)
void QTimer::QTimer(void)

{
  (*(code *)PTR__ZN6QTimerC1EP7QObject_003f51dc)();
  return;
}

// 0x00038f84  QDateTime::timeSpec() const
void QDateTime::timeSpec(void)

{
  (*(code *)PTR__ZNK9QDateTime8timeSpecEv_003f51e0)();
  return;
}

// 0x00038f90  QListData::remove(int)
void QListData::remove(void)

{
  (*(code *)PTR__ZN9QListData6removeEi_003f51e4)();
  return;
}

// 0x00038f9c  QSslConfiguration::setPeerVerifyMode(QSslSocket::PeerVerifyMode)
void QSslConfiguration::setPeerVerifyMode(void)

{
  (*(code *)PTR__ZN17QSslConfiguration17setPeerVerifyModeEN10QSslSocket14PeerVerifyModeE_003f51e8)()
  ;
  return;
}

// 0x00038fa8  __cxa_guard_abort
void __cxa_guard_abort(void)

{
  (*(code *)PTR___cxa_guard_abort_003f51ec)();
  return;
}

// 0x00038fb4  QTextCodec::codecForName(QByteArray const&)
void QTextCodec::codecForName(void)

{
  (*(code *)PTR__ZN10QTextCodec12codecForNameERK10QByteArray_003f51f0)();
  return;
}

// 0x00038fc0  QtPrivate::QStringList_contains(QStringList const*, QString const&, Qt::CaseSensitivity)
void QtPrivate::QStringList_contains(void)

{
  (*(code *)
    PTR__ZN9QtPrivate20QStringList_containsEPK11QStringListRK7QStringN2Qt15CaseSensitivityE_003f51f4
  )();
  return;
}

// 0x00038fcc  QFileDevice::flush()
void QFileDevice::flush(void)

{
  (*(code *)PTR__ZN11QFileDevice5flushEv_003f51f8)();
  return;
}

// 0x00038fd8  QProcess::start(QString const&, QStringList const&, QFlags<QIODevice::OpenModeFlag>)
void QProcess::start(void)

{
  (*(code *)
    PTR__ZN8QProcess5startERK7QStringRK11QStringList6QFlagsIN9QIODevice12OpenModeFlagEE_003f51fc)();
  return;
}

// 0x00038fe4  QString::simplified_helper(QString const&)
void QString::simplified_helper(void)

{
  (*(code *)PTR__ZN7QString17simplified_helperERKS__003f5200)();
  return;
}

// 0x00038ff0  QNetworkDatagram::data() const
void QNetworkDatagram::data(void)

{
  (*(code *)PTR__ZNK16QNetworkDatagram4dataEv_003f5204)();
  return;
}

// 0x00038ffc  QMetaType::typeName(int)
void QMetaType::typeName(void)

{
  (*(code *)PTR__ZN9QMetaType8typeNameEi_003f5208)();
  return;
}

// 0x00039008  QHashData::freeNode(void*)
void QHashData::freeNode(void)

{
  (*(code *)PTR__ZN9QHashData8freeNodeEPv_003f520c)();
  return;
}

// 0x00039014  QFile::~QFile()
void QFile::~QFile(void)

{
  (*(code *)PTR__ZN5QFileD1Ev_003f5210)();
  return;
}

// 0x00039020  QProcess::readAllStandardError()
void QProcess::readAllStandardError(void)

{
  (*(code *)PTR__ZN8QProcess20readAllStandardErrorEv_003f5214)();
  return;
}

// 0x0003902c  __errno_location
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
  int *piVar1;

  piVar1 = (int *)(*(code *)PTR___errno_location_003f5218)();
  return piVar1;
}

// 0x00039038  QDateTime::~QDateTime()
void QDateTime::~QDateTime(void)

{
  (*(code *)PTR__ZN9QDateTimeD1Ev_003f521c)();
  return;
}

// 0x00039044  QSqlDatabase::QSqlDatabase()
void QSqlDatabase::QSqlDatabase(void)

{
  (*(code *)PTR__ZN12QSqlDatabaseC1Ev_003f5220)();
  return;
}

// 0x00039050  QTime::fromString(QString const&, QString const&)
void QTime::fromString(void)

{
  (*(code *)PTR__ZN5QTime10fromStringERK7QStringS2__003f5224)();
  return;
}

// 0x0003905c  QSqlDatabase::addDatabase(QString const&, QString const&)
void QSqlDatabase::addDatabase(void)

{
  (*(code *)PTR__ZN12QSqlDatabase11addDatabaseERK7QStringS2__003f5228)();
  return;
}

// 0x00039068  QSettings::remove(QString const&)
void QSettings::remove(void)

{
  (*(code *)PTR__ZN9QSettings6removeERK7QString_003f522c)();
  return;
}

// 0x00039074  QString::compare_helper(QChar const*, int, QChar const*, int, Qt::CaseSensitivity)
void QString::compare_helper(void)

{
  (*(code *)PTR__ZN7QString14compare_helperEPK5QChariS2_iN2Qt15CaseSensitivityE_003f5230)();
  return;
}

// 0x00039080  QJsonObject::insert(QString const&, QJsonValue const&)
void QJsonObject::insert(void)

{
  (*(code *)PTR__ZN11QJsonObject6insertERK7QStringRK10QJsonValue_003f5234)();
  return;
}

// 0x0003908c  QRegExp::cap(int)
void QRegExp::cap(void)

{
  (*(code *)PTR__ZN7QRegExp3capEi_003f5238)();
  return;
}

// 0x00039098  QVariant::toJsonObject() const
void QVariant::toJsonObject(void)

{
  (*(code *)PTR__ZNK8QVariant12toJsonObjectEv_003f523c)();
  return;
}

// 0x000390a4  QFile::QFile()
void QFile::QFile(void)

{
  (*(code *)PTR__ZN5QFileC1Ev_003f5240)();
  return;
}

// 0x000390bc  QCoreApplication::installTranslator(QTranslator*)
void QCoreApplication::installTranslator(void)

{
  (*(code *)PTR__ZN16QCoreApplication17installTranslatorEP11QTranslator_003f5248)();
  return;
}

// 0x000390c8  QMutex::unlock()
void QMutex::unlock(void)

{
  (*(code *)PTR__ZN6QMutex6unlockEv_003f524c)();
  return;
}

// 0x000390d4  QObjectPrivate::~QObjectPrivate()
void QObjectPrivate::~QObjectPrivate(void)

{
  (*(code *)PTR__ZN14QObjectPrivateD2Ev_003f5250)();
  return;
}

// 0x000390e0  QJsonDocument::isObject() const
void QJsonDocument::isObject(void)

{
  (*(code *)PTR__ZNK13QJsonDocument8isObjectEv_003f5254)();
  return;
}

// 0x000390ec  QUrl::QUrl()
void QUrl::QUrl(void)

{
  (*(code *)PTR__ZN4QUrlC1Ev_003f5258)();
  return;
}

// 0x000390f8  operator delete(void*)
void operator delete(void)

{
  (*(code *)PTR__ZdlPv_003f525c)();
  return;
}

// 0x00039104  close
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
  int iVar1;

  iVar1 = (*(code *)PTR_close_003f5260)(__fd);
  return iVar1;
}

// 0x00039110  sendto
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t sendto(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t __addr_len)

{
  ssize_t sVar1;

  sVar1 = (*(code *)PTR_sendto_003f5264)(__fd);
  return sVar1;
}

// 0x0003911c  QNetworkReply::error() const
void QNetworkReply::error(void)

{
  (*(code *)PTR__ZNK13QNetworkReply5errorEv_003f5268)();
  return;
}

// 0x00039128  QNetworkRequest::sslConfiguration() const
void QNetworkRequest::sslConfiguration(void)

{
  (*(code *)PTR__ZNK15QNetworkRequest16sslConfigurationEv_003f526c)();
  return;
}

// 0x00039134  memmove
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memmove(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;

  pvVar1 = (void *)(*(code *)PTR_memmove_003f5270)(__dest);
  return pvVar1;
}

// 0x00039140  QBasicTimer::start(int, QObject*)
void QBasicTimer::start(void)

{
  (*(code *)PTR__ZN11QBasicTimer5startEiP7QObject_003f5274)();
  return;
}

// 0x0003914c  QSqlQuery::exec(QString const&)
void QSqlQuery::exec(void)

{
  (*(code *)PTR__ZN9QSqlQuery4execERK7QString_003f5278)();
  return;
}

// 0x00039158  QObject::moveToThread(QThread*)
void QObject::moveToThread(void)

{
  (*(code *)PTR__ZN7QObject12moveToThreadEP7QThread_003f527c)();
  return;
}

// 0x00039164  operator new(unsigned int)
void operator new(void)

{
  (*(code *)PTR__Znwj_003f5280)();
  return;
}

// 0x00039170  QNetworkDatagram::destroy(QNetworkDatagramPrivate*)
void QNetworkDatagram::destroy(void)

{
  (*(code *)PTR__ZN16QNetworkDatagram7destroyEP23QNetworkDatagramPrivate_003f5284)();
  return;
}

// 0x0003917c  QVariant::QVariant(QJsonArray const&)
void QVariant::QVariant(void)

{
  (*(code *)PTR__ZN8QVariantC1ERK10QJsonArray_003f5288)();
  return;
}

// 0x00039188  __aeabi_l2d
void __aeabi_l2d(void)

{
  (*(code *)PTR___aeabi_l2d_003f528c)();
  return;
}

// 0x00039194  QMapDataBase::freeNodeAndRebalance(QMapNodeBase*)
void QMapDataBase::freeNodeAndRebalance(void)

{
  (*(code *)PTR__ZN12QMapDataBase20freeNodeAndRebalanceEP12QMapNodeBase_003f5290)();
  return;
}

// 0x000391a0  QtSharedPointer::ExternalRefCountData::getAndRef(QObject const*)
void QtSharedPointer::ExternalRefCountData::getAndRef(void)

{
  (*(code *)PTR__ZN15QtSharedPointer20ExternalRefCountData9getAndRefEPK7QObject_003f5294)();
  return;
}

// 0x000391ac  clock
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

clock_t clock(void)

{
  clock_t cVar1;

  cVar1 = (*(code *)PTR_clock_003f5298)();
  return cVar1;
}

// 0x000391b8  std::string::swap(std::string&)
void std::string::swap(void)

{
  (*(code *)PTR__ZNSs4swapERSs_003f529c)();
  return;
}

// 0x000391c4  QThread::usleep(unsigned long)
void QThread::usleep(void)

{
  (*(code *)PTR__ZN7QThread6usleepEm_003f52a0)();
  return;
}

// 0x000391d0  accept
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int accept(int __fd,sockaddr *__addr,socklen_t *__addr_len)

{
  int iVar1;

  iVar1 = (*(code *)PTR_accept_003f52a4)(__fd);
  return iVar1;
}

// 0x000391dc  QUdpSocket::QUdpSocket(QObject*)
void QUdpSocket::QUdpSocket(void)

{
  (*(code *)PTR__ZN10QUdpSocketC1EP7QObject_003f52a8)();
  return;
}

// 0x000391e8  QSqlDatabase::isOpen() const
void QSqlDatabase::isOpen(void)

{
  (*(code *)PTR__ZNK12QSqlDatabase6isOpenEv_003f52ac)();
  return;
}

// 0x000391f4  operator<<(QDebug, QAbstractSocket::SocketError)
void operator<<(void)

{
  (*(code *)PTR__Zls6QDebugN15QAbstractSocket11SocketErrorE_003f52b0)();
  return;
}

// 0x00039200  QSettings::clear()
void QSettings::clear(void)

{
  (*(code *)PTR__ZN9QSettings5clearEv_003f52b4)();
  return;
}

// 0x0003920c  QFutureInterfaceBase::isCanceled() const
void QFutureInterfaceBase::isCanceled(void)

{
  (*(code *)PTR__ZNK20QFutureInterfaceBase10isCanceledEv_003f52b8)();
  return;
}

// 0x00039218  QString::toUtf8_helper(QString const&)
void QString::toUtf8_helper(void)

{
  (*(code *)PTR__ZN7QString13toUtf8_helperERKS__003f52bc)();
  return;
}

// 0x00039224  QThreadPool::start(QRunnable*, int)
void QThreadPool::start(void)

{
  (*(code *)PTR__ZN11QThreadPool5startEP9QRunnablei_003f52c0)();
  return;
}

// 0x00039230  QString::operator==(QLatin1String) const
void QString::operator==(void)

{
  (*(code *)PTR__ZNK7QStringeqE13QLatin1String_003f52c4)();
  return;
}

// 0x0003923c  QDir::entryInfoList(QStringList const&, QFlags<QDir::Filter>, QFlags<QDir::SortFlag>) const
void QDir::entryInfoList(void)

{
  (*(code *)
    PTR__ZNK4QDir13entryInfoListERK11QStringList6QFlagsINS_6FilterEES3_INS_8SortFlagEE_003f52c8)();
  return;
}

// 0x00039248  QSqlDatabase::tables(QSql::TableType) const
void QSqlDatabase::tables(void)

{
  (*(code *)PTR__ZNK12QSqlDatabase6tablesEN4QSql9TableTypeE_003f52cc)();
  return;
}

// 0x00039254  QHashData::free_helper(void (*)(QHashData::Node*))
void QHashData::free_helper(void)

{
  (*(code *)PTR__ZN9QHashData11free_helperEPFvPNS_4NodeEE_003f52d0)();
  return;
}

// 0x00039260  QMessageLogger::debug() const
void QMessageLogger::debug(void)

{
  (*(code *)PTR__ZNK14QMessageLogger5debugEv_003f52d4)();
  return;
}

// 0x0003926c  QString::startsWith(QLatin1String, Qt::CaseSensitivity) const
void QString::startsWith(void)

{
  (*(code *)PTR__ZNK7QString10startsWithE13QLatin1StringN2Qt15CaseSensitivityE_003f52d8)();
  return;
}

// 0x00039278  QJsonValue::QJsonValue(QString const&)
void QJsonValue::QJsonValue(void)

{
  (*(code *)PTR__ZN10QJsonValueC1ERK7QString_003f52dc)();
  return;
}

// 0x00039284  QString::indexOf(QString const&, int, Qt::CaseSensitivity) const
void QString::indexOf(void)

{
  (*(code *)PTR__ZNK7QString7indexOfERKS_iN2Qt15CaseSensitivityE_003f52e0)();
  return;
}

// 0x00039290  QJsonObject::isEmpty() const
void QJsonObject::isEmpty(void)

{
  (*(code *)PTR__ZNK11QJsonObject7isEmptyEv_003f52e4)();
  return;
}

// 0x0003929c  QDir::mkdir(QString const&) const
void QDir::mkdir(void)

{
  (*(code *)PTR__ZNK4QDir5mkdirERK7QString_003f52e8)();
  return;
}

// 0x000392b4  QNetworkReply::attribute(QNetworkRequest::Attribute) const
void QNetworkReply::attribute(void)

{
  (*(code *)PTR__ZNK13QNetworkReply9attributeEN15QNetworkRequest9AttributeE_003f52f0)();
  return;
}

// 0x000392c0  ugw_dev_pair_free
void ugw_dev_pair_free(void)

{
  (*(code *)PTR_ugw_dev_pair_free_003f52f4)();
  return;
}

// 0x000392cc  QDebugStateSaver::~QDebugStateSaver()
void QDebugStateSaver::~QDebugStateSaver(void)

{
  (*(code *)PTR__ZN16QDebugStateSaverD1Ev_003f52f8)();
  return;
}

// 0x000392d8  QFutureInterfaceBase::~QFutureInterfaceBase()
void QFutureInterfaceBase::~QFutureInterfaceBase(void)

{
  (*(code *)PTR__ZN20QFutureInterfaceBaseD2Ev_003f52fc)();
  return;
}

// 0x000392e4  QSqlQuery::exec()
void QSqlQuery::exec(void)

{
  (*(code *)PTR__ZN9QSqlQuery4execEv_003f5300)();
  return;
}

// 0x000392f0  QJsonArray::~QJsonArray()
void QJsonArray::~QJsonArray(void)

{
  (*(code *)PTR__ZN10QJsonArrayD1Ev_003f5304)();
  return;
}

// 0x000392fc  QFile::open(QFlags<QIODevice::OpenModeFlag>)
void QFile::open(void)

{
  (*(code *)PTR__ZN5QFile4openE6QFlagsIN9QIODevice12OpenModeFlagEE_003f5308)();
  return;
}

// 0x00039308  malloc
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;

  pvVar1 = (void *)(*(code *)PTR_malloc_003f530c)(__size);
  return pvVar1;
}

// 0x00039314  QQmlPrivate::qdeclarativeelement_destructor(QObject*)
void QQmlPrivate::qdeclarativeelement_destructor(void)

{
  (*(code *)PTR__ZN11QQmlPrivate30qdeclarativeelement_destructorEP7QObject_003f5310)();
  return;
}

// 0x00039320  QMessageLogger::warning() const
void QMessageLogger::warning(void)

{
  (*(code *)PTR__ZNK14QMessageLogger7warningEv_003f5314)();
  return;
}

// 0x0003932c  QJsonValueRef::toValue() const
void QJsonValueRef::toValue(void)

{
  (*(code *)PTR__ZNK13QJsonValueRef7toValueEv_003f5318)();
  return;
}

// 0x00039338  QObject::event(QEvent*)
void QObject::event(void)

{
  (*(code *)PTR__ZN7QObject5eventEP6QEvent_003f531c)();
  return;
}

// 0x00039344  QMetaObject::normalizedType(char const*)
void QMetaObject::normalizedType(void)

{
  (*(code *)PTR__ZN11QMetaObject14normalizedTypeEPKc_003f5320)();
  return;
}

// 0x00039350  QQmlApplicationEngine::QQmlApplicationEngine(QObject*)
void QQmlApplicationEngine::QQmlApplicationEngine(void)

{
  (*(code *)PTR__ZN21QQmlApplicationEngineC1EP7QObject_003f5324)();
  return;
}

// 0x0003935c  QByteArray::QByteArray(int, Qt::Initialization)
void QByteArray::QByteArray(void)

{
  (*(code *)PTR__ZN10QByteArrayC1EiN2Qt14InitializationE_003f5328)();
  return;
}

// 0x00039368  QMapDataBase::freeData(QMapDataBase*)
void QMapDataBase::freeData(void)

{
  (*(code *)PTR__ZN12QMapDataBase8freeDataEPS__003f532c)();
  return;
}

// 0x00039374  QUuid::createUuid()
void QUuid::createUuid(void)

{
  (*(code *)PTR__ZN5QUuid10createUuidEv_003f5330)();
  return;
}

// 0x00039380  QEventLoop::QEventLoop(QObject*)
void QEventLoop::QEventLoop(void)

{
  (*(code *)PTR__ZN10QEventLoopC1EP7QObject_003f5334)();
  return;
}

// 0x0003938c  QByteArray::QByteArray(char const*, int)
void QByteArray::QByteArray(void)

{
  (*(code *)PTR__ZN10QByteArrayC1EPKci_003f5338)();
  return;
}

// 0x00039398  QMetaType::registerNormalizedTypedef(QByteArray const&, int)
void QMetaType::registerNormalizedTypedef(void)

{
  (*(code *)PTR__ZN9QMetaType25registerNormalizedTypedefERK10QByteArrayi_003f533c)();
  return;
}

// 0x000393a4  strlen
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
  size_t sVar1;

  sVar1 = (*(code *)PTR_strlen_003f5340)(__s);
  return sVar1;
}

// 0x000393b0  QNetworkAccessManager::QNetworkAccessManager(QObject*)
void QNetworkAccessManager::QNetworkAccessManager(void)

{
  (*(code *)PTR__ZN21QNetworkAccessManagerC1EP7QObject_003f5344)();
  return;
}

// 0x000393bc  QUrl::QUrl(QUrl const&)
void QUrl::QUrl(void)

{
  (*(code *)PTR__ZN4QUrlC1ERKS__003f5348)();
  return;
}

// 0x000393c8  QString::insert(int, QChar const*, int)
void QString::insert(void)

{
  (*(code *)PTR__ZN7QString6insertEiPK5QChari_003f534c)();
  return;
}

// 0x000393d4  QTime::minute() const
void QTime::minute(void)

{
  (*(code *)PTR__ZNK5QTime6minuteEv_003f5350)();
  return;
}

// 0x000393e0  QFile::setFileName(QString const&)
void QFile::setFileName(void)

{
  (*(code *)PTR__ZN5QFile11setFileNameERK7QString_003f5354)();
  return;
}

// 0x000393ec  QListData::append(QListData const&)
void QListData::append(void)

{
  (*(code *)PTR__ZN9QListData6appendERKS__003f5358)();
  return;
}

// 0x000393f8  QArrayData::deallocate(QArrayData*, unsigned int, unsigned int)
void QArrayData::deallocate(void)

{
  (*(code *)PTR__ZN10QArrayData10deallocateEPS_jj_003f535c)();
  return;
}

// 0x00039404  QSerialPort::setFlowControl(QSerialPort::FlowControl)
void QSerialPort::setFlowControl(void)

{
  (*(code *)PTR__ZN11QSerialPort14setFlowControlENS_11FlowControlE_003f5360)();
  return;
}

// 0x00039410  mktime
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

time_t mktime(tm *__tp)

{
  time_t tVar1;

  tVar1 = (*(code *)PTR_mktime_003f5364)(__tp);
  return tVar1;
}

// 0x0003941c  QDateTime::addSecs(long long) const
void QDateTime::addSecs(void)

{
  (*(code *)PTR__ZNK9QDateTime7addSecsEx_003f5368)();
  return;
}

// 0x00039428  select
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int select(int __nfds,fd_set *__readfds,fd_set *__writefds,fd_set *__exceptfds,timeval *__timeout)

{
  int iVar1;

  iVar1 = (*(code *)PTR_select_003f536c)(__nfds);
  return iVar1;
}

// 0x00039434  QSslSocket::setSslConfiguration(QSslConfiguration const&)
void QSslSocket::setSslConfiguration(void)

{
  (*(code *)PTR__ZN10QSslSocket19setSslConfigurationERK17QSslConfiguration_003f5370)();
  return;
}

// 0x00039440  QMetaType::hasRegisteredConverterFunction(int, int)
void QMetaType::hasRegisteredConverterFunction(void)

{
  (*(code *)PTR__ZN9QMetaType30hasRegisteredConverterFunctionEii_003f5374)();
  return;
}

// 0x0003944c  QString::fromLatin1_helper(char const*, int)
void QString::fromLatin1_helper(void)

{
  (*(code *)PTR__ZN7QString17fromLatin1_helperEPKci_003f5378)();
  return;
}

// 0x00039458  QUdpSocket::hasPendingDatagrams() const
void QUdpSocket::hasPendingDatagrams(void)

{
  (*(code *)PTR__ZNK10QUdpSocket19hasPendingDatagramsEv_003f537c)();
  return;
}

// 0x00039464  QSqlQuery::~QSqlQuery()
void QSqlQuery::~QSqlQuery(void)

{
  (*(code *)PTR__ZN9QSqlQueryD1Ev_003f5380)();
  return;
}

// 0x00039470  QApplication::qt_metacall(QMetaObject::Call, int, void**)
void QApplication::qt_metacall(void)

{
  (*(code *)PTR__ZN12QApplication11qt_metacallEN11QMetaObject4CallEiPPv_003f5384)();
  return;
}

// 0x0003947c  QDir::exists() const
void QDir::exists(void)

{
  (*(code *)PTR__ZNK4QDir6existsEv_003f5388)();
  return;
}

// 0x00039488  QTextCodec::setCodecForLocale(QTextCodec*)
void QTextCodec::setCodecForLocale(void)

{
  (*(code *)PTR__ZN10QTextCodec17setCodecForLocaleEPS__003f538c)();
  return;
}

// 0x00039494  QJsonValue::toDouble(double) const
void QJsonValue::toDouble(void)

{
  (*(code *)PTR__ZNK10QJsonValue8toDoubleEd_003f5390)();
  return;
}

// 0x000394a0  QSerialPort::setParity(QSerialPort::Parity)
void QSerialPort::setParity(void)

{
  (*(code *)PTR__ZN11QSerialPort9setParityENS_6ParityE_003f5394)();
  return;
}

// 0x000394ac  QString::resize(int)
void QString::resize(void)

{
  (*(code *)PTR__ZN7QString6resizeEi_003f5398)();
  return;
}

// 0x000394b8  QVariant::toByteArray() const
void QVariant::toByteArray(void)

{
  (*(code *)PTR__ZNK8QVariant11toByteArrayEv_003f539c)();
  return;
}

// 0x000394c4  ugw_dev_get_QRInfo
void ugw_dev_get_QRInfo(void)

{
  (*(code *)PTR_ugw_dev_get_QRInfo_003f53a0)();
  return;
}

// 0x000394d0  QMetaObject::invokeMethod(QObject*, char const*, Qt::ConnectionType, QGenericReturnArgument, QGenericArgument, QGenericArgument, QGenericArgument, QGenericArgument, QGenericArgument, QGenericArgument, QGenericArgument, QGenericArgument, QGenericArgument, QGenericArgument)
void QMetaObject::invokeMethod
               (void)

{
  (*(code *)
    PTR__ZN11QMetaObject12invokeMethodEP7QObjectPKcN2Qt14ConnectionTypeE22QGenericReturnArgument16QGenericArgumentS7_S7_S7_S7_S7_S7_S7_S7_S7__003f53a4
  )();
  return;
}

// 0x000394dc  std::string::assign(std::string const&)
void std::string::assign(void)

{
  (*(code *)PTR__ZNSs6assignERKSs_003f53a8)();
  return;
}

// 0x000394e8  QString::startsWith(QString const&, Qt::CaseSensitivity) const
void QString::startsWith(void)

{
  (*(code *)PTR__ZNK7QString10startsWithERKS_N2Qt15CaseSensitivityE_003f53ac)();
  return;
}

// 0x000394f4  QTcpSocket::QTcpSocket(QObject*)
void QTcpSocket::QTcpSocket(void)

{
  (*(code *)PTR__ZN10QTcpSocketC1EP7QObject_003f53b0)();
  return;
}

// 0x00039500  QNetworkInterface::allInterfaces()
void QNetworkInterface::allInterfaces(void)

{
  (*(code *)PTR__ZN17QNetworkInterface13allInterfacesEv_003f53b4)();
  return;
}

// 0x0003950c  floor
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double floor(double __x)

{
  undefined4 uVar1;
  undefined4 extraout_s1;

  uVar1 = (*(code *)PTR_floor_003f53b8)(SUB84(__x,0));
  return (double)CONCAT44(extraout_s1,uVar1);
}

// 0x00039518  QDebug::putByteArray(char const*, unsigned int, QDebug::Latin1Content)
void QDebug::putByteArray(void)

{
  (*(code *)PTR__ZN6QDebug12putByteArrayEPKcjNS_13Latin1ContentE_003f53bc)();
  return;
}

// 0x00039524  QProcess::waitForStarted(int)
void QProcess::waitForStarted(void)

{
  (*(code *)PTR__ZN8QProcess14waitForStartedEi_003f53c0)();
  return;
}

// 0x00039530  QFile::remove()
void QFile::remove(void)

{
  (*(code *)PTR__ZN5QFile6removeEv_003f53c4)();
  return;
}

// 0x0003953c  fflush
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fflush(FILE *__stream)

{
  int iVar1;

  iVar1 = (*(code *)PTR_fflush_003f53c8)(__stream);
  return iVar1;
}

// 0x00039548  QJsonDocument::array() const
void QJsonDocument::array(void)

{
  (*(code *)PTR__ZNK13QJsonDocument5arrayEv_003f53cc)();
  return;
}

// 0x00039554  QHashData::nextNode(QHashData::Node*)
void QHashData::nextNode(void)

{
  (*(code *)PTR__ZN9QHashData8nextNodeEPNS_4NodeE_003f53d0)();
  return;
}

// 0x00039560  QByteArray::endsWith(char) const
void QByteArray::endsWith(void)

{
  (*(code *)PTR__ZNK10QByteArray8endsWithEc_003f53d4)();
  return;
}

// 0x0003956c  QTextStream::operator<<(unsigned long long)
void QTextStream::operator<<(void)

{
  (*(code *)PTR__ZN11QTextStreamlsEy_003f53d8)();
  return;
}

// 0x00039578  QNetworkRequest::setSslConfiguration(QSslConfiguration const&)
void QNetworkRequest::setSslConfiguration(void)

{
  (*(code *)PTR__ZN15QNetworkRequest19setSslConfigurationERK17QSslConfiguration_003f53dc)();
  return;
}

// 0x00039590  QObject::~QObject()
void QObject::~QObject(void)

{
  (*(code *)PTR__ZN7QObjectD2Ev_003f53e4)();
  return;
}

// 0x0003959c  QFutureInterfaceBase::reportFinished()
void QFutureInterfaceBase::reportFinished(void)

{
  (*(code *)PTR__ZN20QFutureInterfaceBase14reportFinishedEv_003f53e8)();
  return;
}

// 0x000395a8  QFutureInterfaceBase::setRunnable(QRunnable*)
void QFutureInterfaceBase::setRunnable(void)

{
  (*(code *)PTR__ZN20QFutureInterfaceBase11setRunnableEP9QRunnable_003f53ec)();
  return;
}

// 0x000395b4  QTextStream::QTextStream(QIODevice*)
void QTextStream::QTextStream(void)

{
  (*(code *)PTR__ZN11QTextStreamC1EP9QIODevice_003f53f0)();
  return;
}

// 0x000395c0  QObject::sender() const
void QObject::sender(void)

{
  (*(code *)PTR__ZNK7QObject6senderEv_003f53f4)();
  return;
}

// 0x000395cc  QtPrivate::QStringList_join(QStringList const*, QChar const*, int)
void QtPrivate::QStringList_join(void)

{
  (*(code *)PTR__ZN9QtPrivate16QStringList_joinEPK11QStringListPK5QChari_003f53f8)();
  return;
}

// 0x000395d8  QByteArray::fromHex(QByteArray const&)
void QByteArray::fromHex(void)

{
  (*(code *)PTR__ZN10QByteArray7fromHexERKS__003f53fc)();
  return;
}

// 0x000395e4  QThread::start(QThread::Priority)
void QThread::start(void)

{
  (*(code *)PTR__ZN7QThread5startENS_8PriorityE_003f5400)();
  return;
}

// 0x000395f0  QSqlDatabase::open()
void QSqlDatabase::open(void)

{
  (*(code *)PTR__ZN12QSqlDatabase4openEv_003f5404)();
  return;
}

// 0x000395fc  QNetworkRequest::QNetworkRequest(QUrl const&)
void QNetworkRequest::QNetworkRequest(void)

{
  (*(code *)PTR__ZN15QNetworkRequestC1ERK4QUrl_003f5408)();
  return;
}

// 0x00039608  QDateTime::timeZone() const
void QDateTime::timeZone(void)

{
  (*(code *)PTR__ZNK9QDateTime8timeZoneEv_003f540c)();
  return;
}

// 0x00039614  QJsonObject::valueAt(int) const
void QJsonObject::valueAt(void)

{
  (*(code *)PTR__ZNK11QJsonObject7valueAtEi_003f5410)();
  return;
}

// 0x00039620  memcmp
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int memcmp(void *__s1,void *__s2,size_t __n)

{
  int iVar1;

  iVar1 = (*(code *)PTR_memcmp_003f5414)(__s1);
  return iVar1;
}

// 0x0003962c  QString::toLatin1_helper_inplace(QString&)
void QString::toLatin1_helper_inplace(void)

{
  (*(code *)PTR__ZN7QString23toLatin1_helper_inplaceERS__003f5418)();
  return;
}

// 0x00039638  rand
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int rand(void)

{
  int iVar1;

  iVar1 = (*(code *)PTR_rand_003f541c)();
  return iVar1;
}

// 0x00039644  QSqlDatabase::lastError() const
void QSqlDatabase::lastError(void)

{
  (*(code *)PTR__ZNK12QSqlDatabase9lastErrorEv_003f5420)();
  return;
}

// 0x00039650  QFontDatabase::addApplicationFont(QString const&)
void QFontDatabase::addApplicationFont(void)

{
  (*(code *)PTR__ZN13QFontDatabase18addApplicationFontERK7QString_003f5424)();
  return;
}

// 0x0003965c  inet_addr
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

in_addr_t inet_addr(char *__cp)

{
  in_addr_t iVar1;

  iVar1 = (*(code *)PTR_inet_addr_003f5428)(__cp);
  return iVar1;
}

// 0x00039668  QVariant::QVariant(char const*)
void QVariant::QVariant(void)

{
  (*(code *)PTR__ZN8QVariantC1EPKc_003f542c)();
  return;
}

// 0x00039674  QString::startsWith(QStringRef const&, Qt::CaseSensitivity) const
void QString::startsWith(void)

{
  (*(code *)PTR__ZNK7QString10startsWithERK10QStringRefN2Qt15CaseSensitivityE_003f5430)();
  return;
}

// 0x00039680  QHostAddress::QHostAddress(QString const&)
void QHostAddress::QHostAddress(void)

{
  (*(code *)PTR__ZN12QHostAddressC1ERK7QString_003f5434)();
  return;
}

// 0x0003968c  operator==(QStringRef const&, QStringRef const&)
void operator==(void)

{
  (*(code *)PTR__ZeqRK10QStringRefS1__003f5438)();
  return;
}

// 0x00039698  memset
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;

  pvVar1 = (void *)(*(code *)PTR_memset_003f543c)(__s);
  return pvVar1;
}

// 0x000396a4  __cxa_pure_virtual
void __cxa_pure_virtual(void)

{
  (*(code *)PTR___cxa_pure_virtual_003f5440)();
  return;
}

// 0x000396b0  QJsonArray::size() const
void QJsonArray::size(void)

{
  (*(code *)PTR__ZNK10QJsonArray4sizeEv_003f5444)();
  return;
}

// 0x000396bc  QJsonValue::QJsonValue(int)
void QJsonValue::QJsonValue(void)

{
  (*(code *)PTR__ZN10QJsonValueC1Ei_003f5448)();
  return;
}

// 0x000396c8  QString::arg(long long, int, int, QChar) const
void QString::arg(void)

{
  (*(code *)PTR__ZNK7QString3argExii5QChar_003f544c)();
  return;
}

// 0x000396d4  QObject::connect(QObject const*, char const*, QObject const*, char const*, Qt::ConnectionType)
void QObject::connect(void)

{
  (*(code *)PTR__ZN7QObject7connectEPKS_PKcS1_S3_N2Qt14ConnectionTypeE_003f5450)();
  return;
}

// 0x000396e0  rewind
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void rewind(FILE *__stream)

{
  (*(code *)PTR_rewind_003f5454)(__stream);
  return;
}

// 0x000396ec  QLocale::~QLocale()
void QLocale::~QLocale(void)

{
  (*(code *)PTR__ZN7QLocaleD1Ev_003f5458)();
  return;
}

// 0x000396f8  QString::operator=(QLatin1String)
void QString::operator=(void)

{
  (*(code *)PTR__ZN7QStringaSE13QLatin1String_003f545c)();
  return;
}

// 0x00039704  QTextStream::atEnd() const
void QTextStream::atEnd(void)

{
  (*(code *)PTR__ZNK11QTextStream5atEndEv_003f5460)();
  return;
}

// 0x00039710  std::string::_Rep::_M_destroy(std::allocator<char> const&)
void std::string::_Rep::_M_destroy(void)

{
  (*(code *)PTR__ZNSs4_Rep10_M_destroyERKSaIcE_003f5464)();
  return;
}

// 0x0003971c  __cxa_end_cleanup
void __cxa_end_cleanup(void)

{
  (*(code *)PTR___cxa_end_cleanup_003f5468)();
  return;
}

// 0x00039728  listen
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int listen(int __fd,int __n)

{
  int iVar1;

  iVar1 = (*(code *)PTR_listen_003f546c)(__fd);
  return iVar1;
}

// 0x00039734  QDate::fromString(QString const&, QString const&)
void QDate::fromString(void)

{
  (*(code *)PTR__ZN5QDate10fromStringERK7QStringS2__003f5470)();
  return;
}

// 0x00039740  srand
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void srand(uint __seed)

{
  (*(code *)PTR_srand_003f5474)(__seed);
  return;
}

// 0x0003974c  QFile::QFile(QString const&)
void QFile::QFile(void)

{
  (*(code *)PTR__ZN5QFileC1ERK7QString_003f5478)();
  return;
}

// 0x00039764  QSslSocket::QSslSocket(QObject*)
void QSslSocket::QSslSocket(void)

{
  (*(code *)PTR__ZN10QSslSocketC1EP7QObject_003f5480)();
  return;
}

// 0x00039770  QVariant::operator=(QVariant const&)
void QVariant::operator=(void)

{
  (*(code *)PTR__ZN8QVariantaSERKS__003f5484)();
  return;
}

// 0x0003977c  QFile::exists() const
void QFile::exists(void)

{
  (*(code *)PTR__ZNK5QFile6existsEv_003f5488)();
  return;
}

// 0x00039788  QTextStream::operator<<(unsigned short)
void QTextStream::operator<<(void)

{
  (*(code *)PTR__ZN11QTextStreamlsEt_003f548c)();
  return;
}

// 0x00039794  fread
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fread(void *__ptr,size_t __size,size_t __n,FILE *__stream)

{
  size_t sVar1;

  sVar1 = (*(code *)PTR_fread_003f5490)(__ptr);
  return sVar1;
}

// 0x000397a0  QString::insert(int, QChar)
void QString::insert(void)

{
  (*(code *)PTR__ZN7QString6insertEi5QChar_003f5494)();
  return;
}

// 0x000397ac  QIODevice::readAll()
void QIODevice::readAll(void)

{
  (*(code *)PTR__ZN9QIODevice7readAllEv_003f5498)();
  return;
}

// 0x000397b8  abort
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
  (*(code *)PTR_abort_003f549c)();
  return;
}

// 0x000397c4  QGuiApplication::setFont(QFont const&)
void QGuiApplication::setFont(void)

{
  (*(code *)PTR__ZN15QGuiApplication7setFontERK5QFont_003f54a0)();
  return;
}

// 0x000397d0  pthread_create
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_create(pthread_t *__newthread,pthread_attr_t *__attr,__start_routine *__start_routine,
                  void *__arg)

{
  int iVar1;

  iVar1 = (*(code *)PTR_pthread_create_003f54a4)(__newthread);
  return iVar1;
}

// 0x000397dc  QVariant::toDouble(bool*) const
void QVariant::toDouble(void)

{
  (*(code *)PTR__ZNK8QVariant8toDoubleEPb_003f54a8)();
  return;
}

// 0x000397e8  QString::endsWith(QString const&, Qt::CaseSensitivity) const
void QString::endsWith(void)

{
  (*(code *)PTR__ZNK7QString8endsWithERKS_N2Qt15CaseSensitivityE_003f54ac)();
  return;
}

// 0x000397f4  QByteArray::clear()
void QByteArray::clear(void)

{
  (*(code *)PTR__ZN10QByteArray5clearEv_003f54b0)();
  return;
}

// 0x00039800  QByteArray::append(QByteArray const&)
void QByteArray::append(void)

{
  (*(code *)PTR__ZN10QByteArray6appendERKS__003f54b4)();
  return;
}

// 0x0003980c  QJsonValue::QJsonValue(double)
void QJsonValue::QJsonValue(void)

{
  (*(code *)PTR__ZN10QJsonValueC1Ed_003f54b8)();
  return;
}

// 0x00039818  QTime::currentTime()
void QTime::currentTime(void)

{
  (*(code *)PTR__ZN5QTime11currentTimeEv_003f54bc)();
  return;
}

// 0x00039824  QJsonDocument::QJsonDocument()
void QJsonDocument::QJsonDocument(void)

{
  (*(code *)PTR__ZN13QJsonDocumentC1Ev_003f54c0)();
  return;
}

// 0x00039830  QEventLoop::exec(QFlags<QEventLoop::ProcessEventsFlag>)
void QEventLoop::exec(void)

{
  (*(code *)PTR__ZN10QEventLoop4execE6QFlagsINS_17ProcessEventsFlagEE_003f54c4)();
  return;
}

// 0x0003983c  execl
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int execl(char *__path,char *__arg,...)

{
  int iVar1;

  iVar1 = (*(code *)PTR_execl_003f54c8)(__path);
  return iVar1;
}

// 0x00039848  QFile::exists(QString const&)
void QFile::exists(void)

{
  (*(code *)PTR__ZN5QFile6existsERK7QString_003f54cc)();
  return;
}

// 0x00039854  QSerialPort::QSerialPort(QObject*)
void QSerialPort::QSerialPort(void)

{
  (*(code *)PTR__ZN11QSerialPortC1EP7QObject_003f54d0)();
  return;
}

// 0x00039860  QJsonDocument::setObject(QJsonObject const&)
void QJsonDocument::setObject(void)

{
  (*(code *)PTR__ZN13QJsonDocument9setObjectERK11QJsonObject_003f54d4)();
  return;
}

// 0x0003986c  inet_ntoa
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * inet_ntoa(in_addr __in)

{
  char *pcVar1;

  pcVar1 = (char *)(*(code *)PTR_inet_ntoa_003f54d8)(__in.s_addr);
  return pcVar1;
}

// 0x00039878  QFileInfo::QFileInfo(QString const&)
void QFileInfo::QFileInfo(void)

{
  (*(code *)PTR__ZN9QFileInfoC1ERK7QString_003f54dc)();
  return;
}

// 0x00039884  QFileInfo::~QFileInfo()
void QFileInfo::~QFileInfo(void)

{
  (*(code *)PTR__ZN9QFileInfoD1Ev_003f54e0)();
  return;
}

// 0x00039890  QNetworkInterface::flags() const
void QNetworkInterface::flags(void)

{
  (*(code *)PTR__ZNK17QNetworkInterface5flagsEv_003f54e4)();
  return;
}

// 0x0003989c  exp
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double exp(double __x)

{
  undefined4 uVar1;
  undefined4 extraout_s1;

  uVar1 = (*(code *)PTR_exp_003f54e8)(SUB84(__x,0));
  return (double)CONCAT44(extraout_s1,uVar1);
}

// 0x000398a8  QJsonValue::toArray() const
void QJsonValue::toArray(void)

{
  (*(code *)PTR__ZNK10QJsonValue7toArrayEv_003f54ec)();
  return;
}

// 0x000398b4  QNetworkDatagram::senderPort() const
void QNetworkDatagram::senderPort(void)

{
  (*(code *)PTR__ZNK16QNetworkDatagram10senderPortEv_003f54f0)();
  return;
}

// 0x000398c0  QFileInfo::QFileInfo(QFileInfo const&)
void QFileInfo::QFileInfo(void)

{
  (*(code *)PTR__ZN9QFileInfoC1ERKS__003f54f4)();
  return;
}

// 0x000398cc  QApplication::notify(QObject*, QEvent*)
void QApplication::notify(void)

{
  (*(code *)PTR__ZN12QApplication6notifyEP7QObjectP6QEvent_003f54f8)();
  return;
}

// 0x000398d8  QDir::setNameFilters(QStringList const&)
void QDir::setNameFilters(void)

{
  (*(code *)PTR__ZN4QDir14setNameFiltersERK11QStringList_003f54fc)();
  return;
}

// 0x000398e4  QString::toLong(bool*, int) const
void QString::toLong(void)

{
  (*(code *)PTR__ZNK7QString6toLongEPbi_003f5500)();
  return;
}

// 0x000398f0  QJsonDocument::~QJsonDocument()
void QJsonDocument::~QJsonDocument(void)

{
  (*(code *)PTR__ZN13QJsonDocumentD1Ev_003f5504)();
  return;
}

// 0x000398fc  fgets
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * fgets(char *__s,int __n,FILE *__stream)

{
  char *pcVar1;

  pcVar1 = (char *)(*(code *)PTR_fgets_003f5508)(__s);
  return pcVar1;
}

// 0x00039908  QDateTime::addDays(long long) const
void QDateTime::addDays(void)

{
  (*(code *)PTR__ZNK9QDateTime7addDaysEx_003f550c)();
  return;
}

// 0x00039914  QMetaObject::method(int) const
void QMetaObject::method(void)

{
  (*(code *)PTR__ZNK11QMetaObject6methodEi_003f5510)();
  return;
}

// 0x00039920  QDebug::~QDebug()
void QDebug::~QDebug(void)

{
  (*(code *)PTR__ZN6QDebugD1Ev_003f5514)();
  return;
}

// 0x0003992c  QRegularExpression::QRegularExpression(QString const&, QFlags<QRegularExpression::PatternOption>)
void QRegularExpression::QRegularExpression(void)

{
  (*(code *)PTR__ZN18QRegularExpressionC1ERK7QString6QFlagsINS_13PatternOptionEE_003f5518)();
  return;
}

// 0x00039938  QMetaType::unregisterConverterFunction(int, int)
void QMetaType::unregisterConverterFunction(void)

{
  (*(code *)PTR__ZN9QMetaType27unregisterConverterFunctionEii_003f551c)();
  return;
}

// 0x00039944  QThread::isRunning() const
void QThread::isRunning(void)

{
  (*(code *)PTR__ZNK7QThread9isRunningEv_003f5520)();
  return;
}

// 0x00039950  recvfrom
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t recvfrom(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t *__addr_len)

{
  ssize_t sVar1;

  sVar1 = (*(code *)PTR_recvfrom_003f5524)(__fd);
  return sVar1;
}

// 0x0003995c  QMapDataBase::createNode(int, int, QMapNodeBase*, bool)
void QMapDataBase::createNode(void)

{
  (*(code *)PTR__ZN12QMapDataBase10createNodeEiiP12QMapNodeBaseb_003f5528)();
  return;
}

// 0x00039968  fopen
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
  FILE *pFVar1;

  pFVar1 = (FILE *)(*(code *)PTR_fopen_003f552c)(__filename);
  return pFVar1;
}

// 0x00039974  QSerialPort::setStopBits(QSerialPort::StopBits)
void QSerialPort::setStopBits(void)

{
  (*(code *)PTR__ZN11QSerialPort11setStopBitsENS_8StopBitsE_003f5530)();
  return;
}

// 0x00039980  QSettings::contains(QString const&) const
void QSettings::contains(void)

{
  (*(code *)PTR__ZNK9QSettings8containsERK7QString_003f5534)();
  return;
}

// 0x0003998c  QProcess::~QProcess()
void QProcess::~QProcess(void)

{
  (*(code *)PTR__ZN8QProcessD1Ev_003f5538)();
  return;
}

// 0x00039998  QDate::currentDate()
void QDate::currentDate(void)

{
  (*(code *)PTR__ZN5QDate11currentDateEv_003f553c)();
  return;
}

// 0x000399a4  QJsonDocument::QJsonDocument(QJsonObject const&)
void QJsonDocument::QJsonDocument(void)

{
  (*(code *)PTR__ZN13QJsonDocumentC1ERK11QJsonObject_003f5540)();
  return;
}

// 0x000399b0  QDateTime::fromString(QString const&, QString const&)
void QDateTime::fromString(void)

{
  (*(code *)PTR__ZN9QDateTime10fromStringERK7QStringS2__003f5544)();
  return;
}

// 0x000399bc  pow
/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x000399c4 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double pow(double __x,double __y)

{
  (*(code *)PTR_pow_003f5548)(SUB84(__x,0),(int)((ulonglong)__x >> 0x20),SUB84(__y,0));
  return __x;
}

// 0x000399c8  QNetworkRequest::setUrl(QUrl const&)
void QNetworkRequest::setUrl(void)

{
  (*(code *)PTR__ZN15QNetworkRequest6setUrlERK4QUrl_003f554c)();
  return;
}

// 0x000399d4  QCoreApplication::setAttribute(Qt::ApplicationAttribute, bool)
void QCoreApplication::setAttribute(void)

{
  (*(code *)PTR__ZN16QCoreApplication12setAttributeEN2Qt20ApplicationAttributeEb_003f5550)();
  return;
}

// 0x000399e0  QListData::detach_grow(int*, int)
void QListData::detach_grow(void)

{
  (*(code *)PTR__ZN9QListData11detach_growEPii_003f5554)();
  return;
}

// 0x000399ec  QString::trimmed_helper(QString const&)
void QString::trimmed_helper(void)

{
  (*(code *)PTR__ZN7QString14trimmed_helperERKS__003f5558)();
  return;
}

// 0x000399f8  QJsonObject::keyAt(int) const
void QJsonObject::keyAt(void)

{
  (*(code *)PTR__ZNK11QJsonObject5keyAtEi_003f555c)();
  return;
}

// 0x00039a04  QByteArray::isNull() const
void QByteArray::isNull(void)

{
  (*(code *)PTR__ZNK10QByteArray6isNullEv_003f5560)();
  return;
}

// 0x00039a10  std::basic_string<char, std::char_traits<char>, std::allocator<char> >::basic_string(char const*, std::allocator<char> const&)
void std::basic_string<char, std::char_traits<char>, std::allocator<char> >::basic_string(void)

{
  (*(code *)PTR__ZNSsC1EPKcRKSaIcE_003f5564)();
  return;
}

// 0x00039a1c  QJsonValue::toInt(int) const
void QJsonValue::toInt(void)

{
  (*(code *)PTR__ZNK10QJsonValue5toIntEi_003f5568)();
  return;
}

// 0x00039a28  QIODevice::errorString() const
void QIODevice::errorString(void)

{
  (*(code *)PTR__ZNK9QIODevice11errorStringEv_003f556c)();
  return;
}

// 0x00039a34  QString::fromLocal8Bit_helper(char const*, int)
void QString::fromLocal8Bit_helper(void)

{
  (*(code *)PTR__ZN7QString20fromLocal8Bit_helperEPKci_003f5570)();
  return;
}

// 0x00039a40  QTime::secsTo(QTime const&) const
void QTime::secsTo(void)

{
  (*(code *)PTR__ZNK5QTime6secsToERKS__003f5574)();
  return;
}

// 0x00039a4c  QSerialPort::setDataBits(QSerialPort::DataBits)
void QSerialPort::setDataBits(void)

{
  (*(code *)PTR__ZN11QSerialPort11setDataBitsENS_8DataBitsE_003f5578)();
  return;
}

// 0x00039a58  QSqlQuery::addBindValue(QVariant const&, QFlags<QSql::ParamTypeFlag>)
void QSqlQuery::addBindValue(void)

{
  (*(code *)PTR__ZN9QSqlQuery12addBindValueERK8QVariant6QFlagsIN4QSql13ParamTypeFlagEE_003f557c)();
  return;
}

// 0x00039a64  QNetworkRequest::~QNetworkRequest()
void QNetworkRequest::~QNetworkRequest(void)

{
  (*(code *)PTR__ZN15QNetworkRequestD1Ev_003f5580)();
  return;
}

// 0x00039a70  QNetworkInterface::~QNetworkInterface()
void QNetworkInterface::~QNetworkInterface(void)

{
  (*(code *)PTR__ZN17QNetworkInterfaceD1Ev_003f5584)();
  return;
}

// 0x00039a7c  QString::operator=(QString const&)
void QString::operator=(void)

{
  (*(code *)PTR__ZN7QStringaSERKS__003f5588)();
  return;
}

// 0x00039a88  QDateTime::QDateTime()
void QDateTime::QDateTime(void)

{
  (*(code *)PTR__ZN9QDateTimeC1Ev_003f558c)();
  return;
}

// 0x00039a94  QSqlQuery::clear()
void QSqlQuery::clear(void)

{
  (*(code *)PTR__ZN9QSqlQuery5clearEv_003f5590)();
  return;
}

// 0x00039aa0  QRegExp::~QRegExp()
void QRegExp::~QRegExp(void)

{
  (*(code *)PTR__ZN7QRegExpD1Ev_003f5594)();
  return;
}

// 0x00039aac  QNetworkInterface::QNetworkInterface(QNetworkInterface const&)
void QNetworkInterface::QNetworkInterface(void)

{
  (*(code *)PTR__ZN17QNetworkInterfaceC1ERKS__003f5598)();
  return;
}

// 0x00039ab8  ugw_dev_status_report
void ugw_dev_status_report(void)

{
  (*(code *)PTR_ugw_dev_status_report_003f559c)();
  return;
}

// 0x00039ac4  QTextStream::operator<<(char const*)
void QTextStream::operator<<(void)

{
  (*(code *)PTR__ZN11QTextStreamlsEPKc_003f55a0)();
  return;
}

// 0x00039ad0  strtod
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double strtod(char *__nptr,char **__endptr)

{
  undefined4 uVar1;
  undefined4 extraout_s1;

  uVar1 = (*(code *)PTR_strtod_003f55a4)(__nptr);
  return (double)CONCAT44(extraout_s1,uVar1);
}

// 0x00039adc  QHashData::detach_helper(void (*)(QHashData::Node*, void*), void (*)(QHashData::Node*), int, int)
void QHashData::detach_helper(void)

{
  (*(code *)PTR__ZN9QHashData13detach_helperEPFvPNS_4NodeEPvEPFvS1_Eii_003f55a8)();
  return;
}

// 0x00039ae8  QListData::append()
void QListData::append(void)

{
  (*(code *)PTR__ZN9QListData6appendEv_003f55ac)();
  return;
}

// 0x00039af4  QVariant::QVariant(float)
void QVariant::QVariant(void)

{
  (*(code *)PTR__ZN8QVariantC1Ef_003f55b0)();
  return;
}

// 0x00039b00  QSqlDatabase::QSqlDatabase(QSqlDatabase const&)
void QSqlDatabase::QSqlDatabase(void)

{
  (*(code *)PTR__ZN12QSqlDatabaseC1ERKS__003f55b4)();
  return;
}

// 0x00039b0c  endl(QTextStream&)
void endl(void)

{
  (*(code *)PTR__Z4endlR11QTextStream_003f55b8)();
  return;
}

// 0x00039b18  QThread::sleep(unsigned long)
void QThread::sleep(void)

{
  (*(code *)PTR__ZN7QThread5sleepEm_003f55bc)();
  return;
}

// 0x00039b24  socket
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int socket(int __domain,int __type,int __protocol)

{
  int iVar1;

  iVar1 = (*(code *)PTR_socket_003f55c0)(__domain);
  return iVar1;
}

// 0x00039b30  ugw_dev_init
void ugw_dev_init(void)

{
  (*(code *)PTR_ugw_dev_init_003f55c4)();
  return;
}

// 0x00039b3c  QJsonArray::QJsonArray()
void QJsonArray::QJsonArray(void)

{
  (*(code *)PTR__ZN10QJsonArrayC1Ev_003f55c8)();
  return;
}

// 0x00039b48  QFutureInterfaceBase::reportException(QException const&)
void QFutureInterfaceBase::reportException(void)

{
  (*(code *)PTR__ZN20QFutureInterfaceBase15reportExceptionERK10QException_003f55cc)();
  return;
}

// 0x00039b54  QListData::detach(int)
void QListData::detach(void)

{
  (*(code *)PTR__ZN9QListData6detachEi_003f55d0)();
  return;
}

// 0x00039b60  QMessageAuthenticationCode::hash(QByteArray const&, QByteArray const&, QCryptographicHash::Algorithm)
void QMessageAuthenticationCode::hash(void)

{
  (*(code *)
    PTR__ZN26QMessageAuthenticationCode4hashERK10QByteArrayS2_N18QCryptographicHash9AlgorithmE_003f55d4
  )();
  return;
}

// 0x00039b6c  QObject::deleteLater()
void QObject::deleteLater(void)

{
  (*(code *)PTR__ZN7QObject11deleteLaterEv_003f55d8)();
  return;
}

// 0x00039b78  std::__throw_bad_alloc()
void std::__throw_bad_alloc(void)

{
  (*(code *)PTR__ZSt17__throw_bad_allocv_003f55dc)();
  return;
}

// 0x00039b84  QUrl::operator=(QUrl const&)
void QUrl::operator=(void)

{
  (*(code *)PTR__ZN4QUrlaSERKS__003f55e0)();
  return;
}

// 0x00039b90  QTime::second() const
void QTime::second(void)

{
  (*(code *)PTR__ZNK5QTime6secondEv_003f55e4)();
  return;
}

// 0x00039b9c  QString::number(int, int)
void QString::number(void)

{
  (*(code *)PTR__ZN7QString6numberEii_003f55e8)();
  return;
}

// 0x00039bb4  QProcess::waitForFinished(int)
void QProcess::waitForFinished(void)

{
  (*(code *)PTR__ZN8QProcess15waitForFinishedEi_003f55f0)();
  return;
}

// 0x00039bc0  QTextStream::~QTextStream()
void QTextStream::~QTextStream(void)

{
  (*(code *)PTR__ZN11QTextStreamD1Ev_003f55f4)();
  return;
}

// 0x00039bcc  QString::indexOf(QChar, int, Qt::CaseSensitivity) const
void QString::indexOf(void)

{
  (*(code *)PTR__ZNK7QString7indexOfE5QChariN2Qt15CaseSensitivityE_003f55f8)();
  return;
}

// 0x00039bd8  QDateTime::toMSecsSinceEpoch() const
void QDateTime::toMSecsSinceEpoch(void)

{
  (*(code *)PTR__ZNK9QDateTime17toMSecsSinceEpochEv_003f55fc)();
  return;
}

// 0x00039be4  send
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t send(int __fd,void *__buf,size_t __n,int __flags)

{
  ssize_t sVar1;

  sVar1 = (*(code *)PTR_send_003f5600)(__fd);
  return sVar1;
}

// 0x00039bf0  QString::toInt(bool*, int) const
void QString::toInt(void)

{
  (*(code *)PTR__ZNK7QString5toIntEPbi_003f5604)();
  return;
}

// 0x00039bfc  QSslConfiguration::operator=(QSslConfiguration const&)
void QSslConfiguration::operator=(void)

{
  (*(code *)PTR__ZN17QSslConfigurationaSERKS__003f5608)();
  return;
}

// 0x00039c08  QString::toLatin1_helper(QString const&)
void QString::toLatin1_helper(void)

{
  (*(code *)PTR__ZN7QString15toLatin1_helperERKS__003f560c)();
  return;
}

// 0x00039c14  fclose
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
  int iVar1;

  iVar1 = (*(code *)PTR_fclose_003f5610)(__stream);
  return iVar1;
}

// 0x00039c20  QJsonObject::value(QString const&) const
void QJsonObject::value(void)

{
  (*(code *)PTR__ZNK11QJsonObject5valueERK7QString_003f5614)();
  return;
}

// 0x00039c2c  printf
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
  int iVar1;

  iVar1 = (*(code *)PTR_printf_003f5618)(__format);
  return iVar1;
}

// 0x00039c38  QObject::installEventFilter(QObject*)
void QObject::installEventFilter(void)

{
  (*(code *)PTR__ZN7QObject18installEventFilterEPS__003f561c)();
  return;
}

// 0x00039c44  QMetaObject::cast(QObject*) const
void QMetaObject::cast(void)

{
  (*(code *)PTR__ZNK11QMetaObject4castEP7QObject_003f5620)();
  return;
}

// 0x00039c50  QJsonValue::toBool(bool) const
void QJsonValue::toBool(void)

{
  (*(code *)PTR__ZNK10QJsonValue6toBoolEb_003f5624)();
  return;
}

// 0x00039c5c  QSslError::errorString() const
void QSslError::errorString(void)

{
  (*(code *)PTR__ZNK9QSslError11errorStringEv_003f5628)();
  return;
}

// 0x00039c68  strncmp
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
  int iVar1;

  iVar1 = (*(code *)PTR_strncmp_003f562c)(__s1);
  return iVar1;
}

// 0x00039c74  qsrand(unsigned int)
void qsrand(void)

{
  (*(code *)PTR__Z6qsrandj_003f5630)();
  return;
}

// 0x00039c80  QString::split(QString const&, QString::SplitBehavior, Qt::CaseSensitivity) const
void QString::split(void)

{
  (*(code *)PTR__ZNK7QString5splitERKS_NS_13SplitBehaviorEN2Qt15CaseSensitivityE_003f5634)();
  return;
}

// 0x00039c8c  QSqlError::~QSqlError()
void QSqlError::~QSqlError(void)

{
  (*(code *)PTR__ZN9QSqlErrorD1Ev_003f5638)();
  return;
}

// 0x00039c98  QMetaType::registerConverterFunction(QtPrivate::AbstractConverterFunction const*, int, int)
void QMetaType::registerConverterFunction(void)

{
  (*(code *)
    PTR__ZN9QMetaType25registerConverterFunctionEPKN9QtPrivate25AbstractConverterFunctionEii_003f563c
  )();
  return;
}

// 0x00039ca4  operator<<(QDebug, QObject const*)
void operator<<(void)

{
  (*(code *)PTR__Zls6QDebugPK7QObject_003f5640)();
  return;
}

// 0x00039cb0  fcntl
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fcntl(int __fd,int __cmd,...)

{
  int iVar1;

  iVar1 = (*(code *)PTR_fcntl_003f5644)(__fd);
  return iVar1;
}

// 0x00039cbc  stpcpy
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * stpcpy(char *__dest,char *__src)

{
  char *pcVar1;

  pcVar1 = (char *)(*(code *)PTR_stpcpy_003f5648)(__dest);
  return pcVar1;
}

// 0x00039cc8  QObject::qt_metacall(QMetaObject::Call, int, void**)
void QObject::qt_metacall(void)

{
  (*(code *)PTR__ZN7QObject11qt_metacallEN11QMetaObject4CallEiPPv_003f564c)();
  return;
}

// 0x00039cd4  QObject::childEvent(QChildEvent*)
void QObject::childEvent(void)

{
  (*(code *)PTR__ZN7QObject10childEventEP11QChildEvent_003f5650)();
  return;
}

// 0x00039ce0  QMetaObject::tr(char const*, char const*, int) const
void QMetaObject::tr(void)

{
  (*(code *)PTR__ZNK11QMetaObject2trEPKcS1_i_003f5654)();
  return;
}

// 0x00039cec  QByteArray::toUInt(bool*, int) const
void QByteArray::toUInt(void)

{
  (*(code *)PTR__ZNK10QByteArray6toUIntEPbi_003f5658)();
  return;
}

// 0x00039cf8  qBadAlloc()
void qBadAlloc(void)

{
  (*(code *)PTR__Z9qBadAllocv_003f565c)();
  return;
}

// 0x00039d04  QApplication::event(QEvent*)
void QApplication::event(void)

{
  (*(code *)PTR__ZN12QApplication5eventEP6QEvent_003f5660)();
  return;
}

// 0x00039d10  QThread::~QThread()
void QThread::~QThread(void)

{
  (*(code *)PTR__ZN7QThreadD2Ev_003f5664)();
  return;
}

// 0x00039d1c  QByteArray::append(char const*, int)
void QByteArray::append(void)

{
  (*(code *)PTR__ZN10QByteArray6appendEPKci_003f5668)();
  return;
}

// 0x00039d28  QString::remove(QChar, Qt::CaseSensitivity)
void QString::remove(void)

{
  (*(code *)PTR__ZN7QString6removeE5QCharN2Qt15CaseSensitivityE_003f566c)();
  return;
}

// 0x00039d34  QAbstractSocket::state() const
void QAbstractSocket::state(void)

{
  (*(code *)PTR__ZNK15QAbstractSocket5stateEv_003f5670)();
  return;
}

// 0x00039d40  QTextStream::operator<<(int)
void QTextStream::operator<<(void)

{
  (*(code *)PTR__ZN11QTextStreamlsEi_003f5674)();
  return;
}

// 0x00039d4c  QJsonObject::QJsonObject(QJsonObject const&)
void QJsonObject::QJsonObject(void)

{
  (*(code *)PTR__ZN11QJsonObjectC1ERKS__003f5678)();
  return;
}

// 0x00039d58  QCryptographicHash::hash(QByteArray const&, QCryptographicHash::Algorithm)
void QCryptographicHash::hash(void)

{
  (*(code *)PTR__ZN18QCryptographicHash4hashERK10QByteArrayNS_9AlgorithmE_003f567c)();
  return;
}

// 0x00039d64  __cxa_guard_acquire
void __cxa_guard_acquire(void)

{
  (*(code *)PTR___cxa_guard_acquire_003f5680)();
  return;
}

// 0x00039d70  QRegExp::QRegExp(QString const&, Qt::CaseSensitivity, QRegExp::PatternSyntax)
void QRegExp::QRegExp(void)

{
  (*(code *)PTR__ZN7QRegExpC1ERK7QStringN2Qt15CaseSensitivityENS_13PatternSyntaxE_003f5684)();
  return;
}

// 0x00039d7c  QString::splitRef(QChar, QString::SplitBehavior, Qt::CaseSensitivity) const
void QString::splitRef(void)

{
  (*(code *)PTR__ZNK7QString8splitRefE5QCharNS_13SplitBehaviorEN2Qt15CaseSensitivityE_003f5688)();
  return;
}

// 0x00039d88  QDebugStateSaver::QDebugStateSaver(QDebug&)
void QDebugStateSaver::QDebugStateSaver(void)

{
  (*(code *)PTR__ZN16QDebugStateSaverC1ER6QDebug_003f568c)();
  return;
}

// 0x00039d94  QByteArray::remove(int, int)
void QByteArray::remove(void)

{
  (*(code *)PTR__ZN10QByteArray6removeEii_003f5690)();
  return;
}

// 0x00039da0  QJsonValueRef::toObject() const
void QJsonValueRef::toObject(void)

{
  (*(code *)PTR__ZNK13QJsonValueRef8toObjectEv_003f5694)();
  return;
}

// 0x00039dac  QObject::connectImpl(QObject const*, void**, QObject const*, void**, QtPrivate::QSlotObjectBase*, Qt::ConnectionType, int const*, QMetaObject const*)
void QObject::connectImpl
               (void)

{
  (*(code *)
    PTR__ZN7QObject11connectImplEPKS_PPvS1_S3_PN9QtPrivate15QSlotObjectBaseEN2Qt14ConnectionTypeEPKiPK11QMetaObject_003f5698
  )();
  return;
}

// 0x00039db8  QDateTime::operator=(QDateTime const&)
void QDateTime::operator=(void)

{
  (*(code *)PTR__ZN9QDateTimeaSERKS__003f569c)();
  return;
}

// 0x00039dc4  putchar
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int putchar(int __c)

{
  int iVar1;

  iVar1 = (*(code *)PTR_putchar_003f56a0)(__c);
  return iVar1;
}

// 0x00039dd0  puts
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
  int iVar1;

  iVar1 = (*(code *)PTR_puts_003f56a4)(__s);
  return iVar1;
}

// 0x00039ddc  __libc_start_main
void __libc_start_main(void)

{
  (*(code *)PTR___libc_start_main_003f56a8)();
  return;
}

// 0x00039df4  strchr
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
  char *pcVar1;

  pcVar1 = (char *)(*(code *)PTR_strchr_003f56b0)(__s);
  return pcVar1;
}

// 0x00039e00  QFileInfo::absoluteFilePath() const
void QFileInfo::absoluteFilePath(void)

{
  (*(code *)PTR__ZNK9QFileInfo16absoluteFilePathEv_003f56b4)();
  return;
}

// 0x00039e0c  QEventLoop::quit()
void QEventLoop::quit(void)

{
  (*(code *)PTR__ZN10QEventLoop4quitEv_003f56b8)();
  return;
}

// 0x00039e18  QColor::operator=(QColor const&)
void QColor::operator=(void)

{
  (*(code *)PTR__ZN6QColoraSERKS__003f56bc)();
  return;
}

// 0x00039e24  QString::arg(QString const&, int, QChar) const
void QString::arg(void)

{
  (*(code *)PTR__ZNK7QString3argERKS_i5QChar_003f56c0)();
  return;
}

// 0x00039e30  QQmlPrivate::qmlregister(QQmlPrivate::RegistrationType, void*)
void QQmlPrivate::qmlregister(void)

{
  (*(code *)PTR__ZN11QQmlPrivate11qmlregisterENS_16RegistrationTypeEPv_003f56c4)();
  return;
}

// 0x00039e3c  QSettings::setValue(QString const&, QVariant const&)
void QSettings::setValue(void)

{
  (*(code *)PTR__ZN9QSettings8setValueERK7QStringRK8QVariant_003f56c8)();
  return;
}

// 0x00039e54  QJsonDocument::fromJson(QByteArray const&, QJsonParseError*)
void QJsonDocument::fromJson(void)

{
  (*(code *)PTR__ZN13QJsonDocument8fromJsonERK10QByteArrayP15QJsonParseError_003f56d0)();
  return;
}

// 0x00039e60  QFutureInterfaceBase::QFutureInterfaceBase(QFutureInterfaceBase const&)
void QFutureInterfaceBase::QFutureInterfaceBase(void)

{
  (*(code *)PTR__ZN20QFutureInterfaceBaseC1ERKS__003f56d4)();
  return;
}

// 0x00039e6c  QDateTime::toTime_t() const
void QDateTime::toTime_t(void)

{
  (*(code *)PTR__ZNK9QDateTime8toTime_tEv_003f56d8)();
  return;
}

// 0x00039e78  QThread::QThread(QObject*)
void QThread::QThread(void)

{
  (*(code *)PTR__ZN7QThreadC1EP7QObject_003f56dc)();
  return;
}

// 0x00039e84  QQmlApplicationEngine::load(QUrl const&)
void QQmlApplicationEngine::load(void)

{
  (*(code *)PTR__ZN21QQmlApplicationEngine4loadERK4QUrl_003f56e0)();
  return;
}

// 0x00039e90  QTextStream::operator<<(char)
void QTextStream::operator<<(void)

{
  (*(code *)PTR__ZN11QTextStreamlsEc_003f56e4)();
  return;
}

// 0x00039e9c  QVariant::toInt(bool*) const
void QVariant::toInt(void)

{
  (*(code *)PTR__ZNK8QVariant5toIntEPb_003f56e8)();
  return;
}

// 0x00039ea8  QThread::msleep(unsigned long)
void QThread::msleep(void)

{
  (*(code *)PTR__ZN7QThread6msleepEm_003f56ec)();
  return;
}

// 0x00039eb4  QDateTime::currentDateTime()
void QDateTime::currentDateTime(void)

{
  (*(code *)PTR__ZN9QDateTime15currentDateTimeEv_003f56f0)();
  return;
}

// 0x00039ec0  std::basic_string<char, std::char_traits<char>, std::allocator<char> >::basic_string(char const*, unsigned int, std::allocator<char> const&)
void std::basic_string<char, std::char_traits<char>, std::allocator<char> >::basic_string(void)

{
  (*(code *)PTR__ZNSsC1EPKcjRKSaIcE_003f56f4)();
  return;
}

// 0x00039ecc  QColor::QColor(unsigned int)
void QColor::QColor(void)

{
  (*(code *)PTR__ZN6QColorC1Ej_003f56f8)();
  return;
}

// 0x00039ed8  QSqlQuery::value(int) const
void QSqlQuery::value(void)

{
  (*(code *)PTR__ZNK9QSqlQuery5valueEi_003f56fc)();
  return;
}

// 0x00039ee4  QVariant::toBool() const
void QVariant::toBool(void)

{
  (*(code *)PTR__ZNK8QVariant6toBoolEv_003f5700)();
  return;
}

// 0x00039ef0  free
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  (*(code *)PTR_free_003f5704)(__ptr);
  return;
}

// 0x00039efc  QVariant::toUInt(bool*) const
void QVariant::toUInt(void)

{
  (*(code *)PTR__ZNK8QVariant6toUIntEPb_003f5708)();
  return;
}

// 0x00039f08  QTimeZone::displayName(QDateTime const&, QTimeZone::NameType, QLocale const&) const
void QTimeZone::displayName(void)

{
  (*(code *)PTR__ZNK9QTimeZone11displayNameERK9QDateTimeNS_8NameTypeERK7QLocale_003f570c)();
  return;
}

// 0x00039f14  QString::section(QString const&, int, int, QFlags<QString::SectionFlag>) const
void QString::section(void)

{
  (*(code *)PTR__ZNK7QString7sectionERKS_ii6QFlagsINS_11SectionFlagEE_003f5710)();
  return;
}

// 0x00039f2c  QUuid::toString() const
void QUuid::toString(void)

{
  (*(code *)PTR__ZNK5QUuid8toStringEv_003f5718)();
  return;
}

// 0x00039f38  QListData::erase(void**)
void QListData::erase(void)

{
  (*(code *)PTR__ZN9QListData5eraseEPPv_003f571c)();
  return;
}

// 0x00039f44  memcpy
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;

  pvVar1 = (void *)(*(code *)PTR_memcpy_003f5720)(__dest);
  return pvVar1;
}

// 0x00039f50  QTimer::singleShotImpl(int, Qt::TimerType, QObject const*, QtPrivate::QSlotObjectBase*)
void QTimer::singleShotImpl(void)

{
  (*(code *)
    PTR__ZN6QTimer14singleShotImplEiN2Qt9TimerTypeEPK7QObjectPN9QtPrivate15QSlotObjectBaseE_003f5724
  )();
  return;
}

// 0x00039f5c  connect
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int connect(int __fd,sockaddr *__addr,socklen_t __len)

{
  int iVar1;

  iVar1 = (*(code *)PTR_connect_003f5728)(__fd);
  return iVar1;
}

// 0x00039f68  QTime::toString(QString const&) const
void QTime::toString(void)

{
  (*(code *)PTR__ZNK5QTime8toStringERK7QString_003f572c)();
  return;
}

// 0x00039f74  __cxa_guard_release
void __cxa_guard_release(void)

{
  (*(code *)PTR___cxa_guard_release_003f5730)();
  return;
}

// 0x00039f80  QTimer::stop()
void QTimer::stop(void)

{
  (*(code *)PTR__ZN6QTimer4stopEv_003f5734)();
  return;
}

// 0x00039f8c  QNetworkInterface::hardwareAddress() const
void QNetworkInterface::hardwareAddress(void)

{
  (*(code *)PTR__ZNK17QNetworkInterface15hardwareAddressEv_003f5738)();
  return;
}

// 0x00039f98  QTime::QTime(int, int, int, int)
void QTime::QTime(void)

{
  (*(code *)PTR__ZN5QTimeC1Eiiii_003f573c)();
  return;
}

// 0x00039fa4  QRunnable::~QRunnable()
void QRunnable::~QRunnable(void)

{
  (*(code *)PTR__ZN9QRunnableD2Ev_003f5740)();
  return;
}

// 0x00039fb0  ugw_dev_log_func
void ugw_dev_log_func(void)

{
  (*(code *)PTR_ugw_dev_log_func_003f5744)();
  return;
}

// 0x00039fbc  QSettings::QSettings(QObject*)
void QSettings::QSettings(void)

{
  (*(code *)PTR__ZN9QSettingsC1EP7QObject_003f5748)();
  return;
}

// 0x00039fc8  open
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open(char *__file,int __oflag,...)

{
  int iVar1;

  iVar1 = (*(code *)PTR_open_003f574c)(__file);
  return iVar1;
}

// 0x00039fd4  QMetaMethod::parameterTypes() const
void QMetaMethod::parameterTypes(void)

{
  (*(code *)PTR__ZNK11QMetaMethod14parameterTypesEv_003f5750)();
  return;
}

// 0x00039fe0  QMetaObject::Connection::~Connection()
void QMetaObject::Connection::~Connection(void)

{
  (*(code *)PTR__ZN11QMetaObject10ConnectionD1Ev_003f5754)();
  return;
}

// 0x00039fec  QApplication::~QApplication()
void QApplication::~QApplication(void)

{
  (*(code *)PTR__ZN12QApplicationD2Ev_003f5758)();
  return;
}

// 0x00039ff8  QSslSocket::connectToHostEncrypted(QString const&, unsigned short, QString const&, QFlags<QIODevice::OpenModeFlag>, QAbstractSocket::NetworkLayerProtocol)
void QSslSocket::connectToHostEncrypted
               (void)

{
  (*(code *)
    PTR__ZN10QSslSocket22connectToHostEncryptedERK7QStringtS2_6QFlagsIN9QIODevice12OpenModeFlagEEN15QAbstractSocket20NetworkLayerProtocolE_003f575c
  )();
  return;
}

// 0x0003a004  operator<(QString const&, QString const&)
void operator<(void)

{
  (*(code *)PTR__ZltRK7QStringS1__003f5760)();
  return;
}

// 0x0003a010  QThread::quit()
void QThread::quit(void)

{
  (*(code *)PTR__ZN7QThread4quitEv_003f5764)();
  return;
}

// 0x0003a01c  QProcess::QProcess(QObject*)
void QProcess::QProcess(void)

{
  (*(code *)PTR__ZN8QProcessC1EP7QObject_003f5768)();
  return;
}

// 0x0003a028  QString::arg(unsigned long long, int, int, QChar) const
void QString::arg(void)

{
  (*(code *)PTR__ZNK7QString3argEyii5QChar_003f576c)();
  return;
}

// 0x0003a034  QObject::customEvent(QEvent*)
void QObject::customEvent(void)

{
  (*(code *)PTR__ZN7QObject11customEventEP6QEvent_003f5770)();
  return;
}

// 0x0003a040  __gxx_personality_v0
void __gxx_personality_v0(void)

{
  (*(code *)PTR___gxx_personality_v0_003f5774)();
  return;
}

// 0x0003a04c  QLocale::QLocale()
void QLocale::QLocale(void)

{
  (*(code *)PTR__ZN7QLocaleC1Ev_003f5778)();
  return;
}

// 0x0003a058  QTime::start()
void QTime::start(void)

{
  (*(code *)PTR__ZN5QTime5startEv_003f577c)();
  return;
}

// 0x0003a064  strcpy
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcpy(char *__dest,char *__src)

{
  char *pcVar1;

  pcVar1 = (char *)(*(code *)PTR_strcpy_003f5780)(__dest);
  return pcVar1;
}

// 0x0003a070  QSettings::value(QString const&, QVariant const&) const
void QSettings::value(void)

{
  (*(code *)PTR__ZNK9QSettings5valueERK7QStringRK8QVariant_003f5784)();
  return;
}

// 0x0003a07c  QVariant::~QVariant()
void QVariant::~QVariant(void)

{
  (*(code *)PTR__ZN8QVariantD1Ev_003f5788)();
  return;
}

// 0x0003a088  QTimeZone::~QTimeZone()
void QTimeZone::~QTimeZone(void)

{
  (*(code *)PTR__ZN9QTimeZoneD1Ev_003f578c)();
  return;
}

// 0x0003a094  QNetworkRequest::rawHeader(QByteArray const&) const
void QNetworkRequest::rawHeader(void)

{
  (*(code *)PTR__ZNK15QNetworkRequest9rawHeaderERK10QByteArray_003f5790)();
  return;
}

// 0x0003a0a0  QMutex::lock()
void QMutex::lock(void)

{
  (*(code *)PTR__ZN6QMutex4lockEv_003f5794)();
  return;
}

// 0x0003a0ac  QSqlError::driverText() const
void QSqlError::driverText(void)

{
  (*(code *)PTR__ZNK9QSqlError10driverTextEv_003f5798)();
  return;
}

// 0x0003a0b8  QJsonObject::operator[](QString const&)
void QJsonObject::operator[](void)

{
  (*(code *)PTR__ZN11QJsonObjectixERK7QString_003f579c)();
  return;
}

// 0x0003a0c4  QString::fromUcs4(unsigned int const*, int)
void QString::fromUcs4(void)

{
  (*(code *)PTR__ZN7QString8fromUcs4EPKji_003f57a0)();
  return;
}

// 0x0003a0d0  QSqlQuery::QSqlQuery(QString const&, QSqlDatabase)
void QSqlQuery::QSqlQuery(void)

{
  (*(code *)PTR__ZN9QSqlQueryC1ERK7QString12QSqlDatabase_003f57a4)();
  return;
}

// 0x0003a0dc  QJsonObject::size() const
void QJsonObject::size(void)

{
  (*(code *)PTR__ZNK11QJsonObject4sizeEv_003f57a8)();
  return;
}

// 0x0003a0e8  QString::arg(double, int, char, int, QChar) const
void QString::arg(void)

{
  (*(code *)PTR__ZNK7QString3argEdici5QChar_003f57ac)();
  return;
}

// 0x0003a0f4  QByteArray::toPercentEncoding(QByteArray const&, QByteArray const&, char) const
void QByteArray::toPercentEncoding(void)

{
  (*(code *)PTR__ZNK10QByteArray17toPercentEncodingERKS_S1_c_003f57b0)();
  return;
}

// 0x0003a100  QFileInfo::fileName() const
void QFileInfo::fileName(void)

{
  (*(code *)PTR__ZNK9QFileInfo8fileNameEv_003f57b4)();
  return;
}

// 0x0003a10c  QMapDataBase::freeTree(QMapNodeBase*, int)
void QMapDataBase::freeTree(void)

{
  (*(code *)PTR__ZN12QMapDataBase8freeTreeEP12QMapNodeBasei_003f57b8)();
  return;
}

// 0x0003a118  QString::compare_helper(QChar const*, int, char const*, int, Qt::CaseSensitivity)
void QString::compare_helper(void)

{
  (*(code *)PTR__ZN7QString14compare_helperEPK5QChariPKciN2Qt15CaseSensitivityE_003f57bc)();
  return;
}

// 0x0003a124  system
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int system(char *__command)

{
  int iVar1;

  iVar1 = (*(code *)PTR_system_003f57c0)(__command);
  return iVar1;
}

// 0x0003a130  QListData::realloc(int)
void QListData::realloc(void)

{
  (*(code *)PTR__ZN9QListData7reallocEi_003f57c4)();
  return;
}

// 0x0003a13c  QDir::setCurrent(QString const&)
void QDir::setCurrent(void)

{
  (*(code *)PTR__ZN4QDir10setCurrentERK7QString_003f57c8)();
  return;
}

// 0x0003a148  sscanf
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sscanf(char *__s,char *__format,...)

{
  int iVar1;

  iVar1 = (*(code *)PTR_sscanf_003f57cc)(__s);
  return iVar1;
}

// 0x0003a154  gettimeofday
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gettimeofday(timeval *__tv,__timezone_ptr_t __tz)

{
  int iVar1;

  iVar1 = (*(code *)PTR_gettimeofday_003f57d0)(__tv);
  return iVar1;
}

// 0x0003a160  QSslConfiguration::setProtocol(QSsl::SslProtocol)
void QSslConfiguration::setProtocol(void)

{
  (*(code *)PTR__ZN17QSslConfiguration11setProtocolEN4QSsl11SslProtocolE_003f57d4)();
  return;
}

// 0x0003a16c  QByteArray::operator=(QByteArray const&)
void QByteArray::operator=(void)

{
  (*(code *)PTR__ZN10QByteArrayaSERKS__003f57d8)();
  return;
}

// 0x0003a178  QListData::prepend()
void QListData::prepend(void)

{
  (*(code *)PTR__ZN9QListData7prependEv_003f57dc)();
  return;
}

// 0x0003a184  QObject::eventFilter(QObject*, QEvent*)
void QObject::eventFilter(void)

{
  (*(code *)PTR__ZN7QObject11eventFilterEPS_P6QEvent_003f57e0)();
  return;
}

// 0x0003a190  QThread::setPriority(QThread::Priority)
void QThread::setPriority(void)

{
  (*(code *)PTR__ZN7QThread11setPriorityENS_8PriorityE_003f57e4)();
  return;
}

// 0x0003a19c  QVariant::toLongLong(bool*) const
void QVariant::toLongLong(void)

{
  (*(code *)PTR__ZNK8QVariant10toLongLongEPb_003f57e8)();
  return;
}

// 0x0003a1a8  QJsonValue::toObject() const
void QJsonValue::toObject(void)

{
  (*(code *)PTR__ZNK10QJsonValue8toObjectEv_003f57ec)();
  return;
}

// 0x0003a1b4  QDir::~QDir()
void QDir::~QDir(void)

{
  (*(code *)PTR__ZN4QDirD1Ev_003f57f0)();
  return;
}

// 0x0003a1c0  QDate::toString(QString const&) const
void QDate::toString(void)

{
  (*(code *)PTR__ZNK5QDate8toStringERK7QString_003f57f4)();
  return;
}

// 0x0003a1cc  QString::remove(int, int)
void QString::remove(void)

{
  (*(code *)PTR__ZN7QString6removeEii_003f57f8)();
  return;
}

// 0x0003a1d8  QSqlDatabase::close()
void QSqlDatabase::close(void)

{
  (*(code *)PTR__ZN12QSqlDatabase5closeEv_003f57fc)();
  return;
}

// 0x0003a1e4  QJsonArray::isEmpty() const
void QJsonArray::isEmpty(void)

{
  (*(code *)PTR__ZNK10QJsonArray7isEmptyEv_003f5800)();
  return;
}

// 0x0003a1f0  QByteArray::reallocData(unsigned int, QFlags<QArrayData::AllocationOption>)
void QByteArray::reallocData(void)

{
  (*(code *)PTR__ZN10QByteArray11reallocDataEj6QFlagsIN10QArrayData16AllocationOptionEE_003f5804)();
  return;
}

// 0x0003a1fc  QIODevice::isOpen() const
void QIODevice::isOpen(void)

{
  (*(code *)PTR__ZNK9QIODevice6isOpenEv_003f5808)();
  return;
}

// 0x0003a208  QHashData::rehash(int)
void QHashData::rehash(void)

{
  (*(code *)PTR__ZN9QHashData6rehashEi_003f580c)();
  return;
}

// 0x0003a214  QApplication::exec()
void QApplication::exec(void)

{
  (*(code *)PTR__ZN12QApplication4execEv_003f5810)();
  return;
}

// 0x0003a220  qRegisterResourceData(int, unsigned char const*, unsigned char const*, unsigned char const*)
void qRegisterResourceData(void)

{
  (*(code *)PTR__Z21qRegisterResourceDataiPKhS0_S0__003f5814)();
  return;
}

// 0x0003a22c  QFileDevice::close()
void QFileDevice::close(void)

{
  (*(code *)PTR__ZN11QFileDevice5closeEv_003f5818)();
  return;
}

// 0x0003a238  QByteArray::toLower_helper(QByteArray&)
void QByteArray::toLower_helper(void)

{
  (*(code *)PTR__ZN10QByteArray14toLower_helperERS__003f581c)();
  return;
}

// 0x0003a244  QStringRef::left(int) const
void QStringRef::left(void)

{
  (*(code *)PTR__ZNK10QStringRef4leftEi_003f5820)();
  return;
}

// 0x0003a250  QThreadPool::globalInstance()
void QThreadPool::globalInstance(void)

{
  (*(code *)PTR__ZN11QThreadPool14globalInstanceEv_003f5824)();
  return;
}

// 0x0003a25c  QFutureInterfaceBase::reportStarted()
void QFutureInterfaceBase::reportStarted(void)

{
  (*(code *)PTR__ZN20QFutureInterfaceBase13reportStartedEv_003f5828)();
  return;
}

// 0x0003a268  QNetworkRequest::url() const
void QNetworkRequest::url(void)

{
  (*(code *)PTR__ZNK15QNetworkRequest3urlEv_003f582c)();
  return;
}

// 0x0003a274  QByteArray::append(char)
void QByteArray::append(void)

{
  (*(code *)PTR__ZN10QByteArray6appendEc_003f5830)();
  return;
}

// 0x0003a280  QThread::event(QEvent*)
void QThread::event(void)

{
  (*(code *)PTR__ZN7QThread5eventEP6QEvent_003f5834)();
  return;
}

// 0x0003a28c  QObject::QObject(QObjectPrivate&, QObject*)
void QObject::QObject(void)

{
  (*(code *)PTR__ZN7QObjectC2ER14QObjectPrivatePS__003f5838)();
  return;
}

// 0x0003a298  QThread::run()
void QThread::run(void)

{
  (*(code *)PTR__ZN7QThread3runEv_003f583c)();
  return;
}

// 0x0003a2a4  QString::toFloat(bool*) const
void QString::toFloat(void)

{
  (*(code *)PTR__ZNK7QString7toFloatEPb_003f5840)();
  return;
}

// 0x0003a2b0  __cxa_end_catch
void __cxa_end_catch(void)

{
  (*(code *)PTR___cxa_end_catch_003f5844)();
  return;
}

// 0x0003a2bc  QVariant::clear()
void QVariant::clear(void)

{
  (*(code *)PTR__ZN8QVariant5clearEv_003f5848)();
  return;
}

// 0x0003a2c8  QSqlQuery::prepare(QString const&)
void QSqlQuery::prepare(void)

{
  (*(code *)PTR__ZN9QSqlQuery7prepareERK7QString_003f584c)();
  return;
}

// 0x0003a2d4  QJsonObject::~QJsonObject()
void QJsonObject::~QJsonObject(void)

{
  (*(code *)PTR__ZN11QJsonObjectD1Ev_003f5850)();
  return;
}

// 0x0003a2e0  qrand()
void qrand(void)

{
  (*(code *)PTR__Z5qrandv_003f5854)();
  return;
}

// 0x0003a2ec  QSerialPort::setBaudRate(int, QFlags<QSerialPort::Direction>)
void QSerialPort::setBaudRate(void)

{
  (*(code *)PTR__ZN11QSerialPort11setBaudRateEi6QFlagsINS_9DirectionEE_003f5858)();
  return;
}

// 0x0003a2f8  QVariant::QVariant(unsigned int)
void QVariant::QVariant(void)

{
  (*(code *)PTR__ZN8QVariantC1Ej_003f585c)();
  return;
}

// 0x0003a304  QJsonArray::append(QJsonValue const&)
void QJsonArray::append(void)

{
  (*(code *)PTR__ZN10QJsonArray6appendERK10QJsonValue_003f5860)();
  return;
}

// 0x0003a310  QSqlQuery::next()
void QSqlQuery::next(void)

{
  (*(code *)PTR__ZN9QSqlQuery4nextEv_003f5864)();
  return;
}

// 0x0003a31c  QVariant::toJsonArray() const
void QVariant::toJsonArray(void)

{
  (*(code *)PTR__ZNK8QVariant11toJsonArrayEv_003f5868)();
  return;
}

// 0x0003a328  __cxa_rethrow
void __cxa_rethrow(void)

{
  (*(code *)PTR___cxa_rethrow_003f586c)();
  return;
}

// 0x0003a334  QDateTime::toString(QString const&) const
void QDateTime::toString(void)

{
  (*(code *)PTR__ZNK9QDateTime8toStringERK7QString_003f5870)();
  return;
}

// 0x0003a340  QString::count(QChar, Qt::CaseSensitivity) const
void QString::count(void)

{
  (*(code *)PTR__ZNK7QString5countE5QCharN2Qt15CaseSensitivityE_003f5874)();
  return;
}

// 0x0003a34c  QVariant::QVariant(QVariant const&)
void QVariant::QVariant(void)

{
  (*(code *)PTR__ZN8QVariantC1ERKS__003f5878)();
  return;
}

// 0x0003a358  qUnregisterResourceData(int, unsigned char const*, unsigned char const*, unsigned char const*)
void qUnregisterResourceData(void)

{
  (*(code *)PTR__Z23qUnregisterResourceDataiPKhS0_S0__003f587c)();
  return;
}

// 0x0003a364  QNetworkAccessManager::post(QNetworkRequest const&, QByteArray const&)
void QNetworkAccessManager::post(void)

{
  (*(code *)PTR__ZN21QNetworkAccessManager4postERK15QNetworkRequestRK10QByteArray_003f5880)();
  return;
}

// 0x0003a370  QVariant::toFloat(bool*) const
void QVariant::toFloat(void)

{
  (*(code *)PTR__ZNK8QVariant7toFloatEPb_003f5884)();
  return;
}

// 0x0003a37c  QTextStream::operator<<(unsigned int)
void QTextStream::operator<<(void)

{
  (*(code *)PTR__ZN11QTextStreamlsEj_003f5888)();
  return;
}

// 0x0003a388  QJsonValue::~QJsonValue()
void QJsonValue::~QJsonValue(void)

{
  (*(code *)PTR__ZN10QJsonValueD1Ev_003f588c)();
  return;
}

// 0x0003a394  QNetworkAccessManager::get(QNetworkRequest const&)
void QNetworkAccessManager::get(void)

{
  (*(code *)PTR__ZN21QNetworkAccessManager3getERK15QNetworkRequest_003f5890)();
  return;
}

// 0x0003a3a0  sprintf
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sprintf(char *__s,char *__format,...)

{
  int iVar1;

  iVar1 = (*(code *)PTR_sprintf_003f5894)(__s);
  return iVar1;
}

// 0x0003a3ac  QSqlQuery::executedQuery() const
void QSqlQuery::executedQuery(void)

{
  (*(code *)PTR__ZNK9QSqlQuery13executedQueryEv_003f5898)();
  return;
}

// 0x0003a3b8  ugw_dev_register
void ugw_dev_register(void)

{
  (*(code *)PTR_ugw_dev_register_003f589c)();
  return;
}

// 0x0003a3c4  QStringRef::endsWith(QChar, Qt::CaseSensitivity) const
void QStringRef::endsWith(void)

{
  (*(code *)PTR__ZNK10QStringRef8endsWithE5QCharN2Qt15CaseSensitivityE_003f58a0)();
  return;
}

// 0x0003a3d0  QString::endsWith(QChar, Qt::CaseSensitivity) const
void QString::endsWith(void)

{
  (*(code *)PTR__ZNK7QString8endsWithE5QCharN2Qt15CaseSensitivityE_003f58a4)();
  return;
}

// 0x0003a3dc  QColor::setRgb(int, int, int, int)
void QColor::setRgb(void)

{
  (*(code *)PTR__ZN6QColor6setRgbEiiii_003f58a8)();
  return;
}

// 0x0003a3e8  QString::append(QString const&)
void QString::append(void)

{
  (*(code *)PTR__ZN7QString6appendERKS__003f58ac)();
  return;
}

// 0x0003a3f4  QThread::exec()
void QThread::exec(void)

{
  (*(code *)PTR__ZN7QThread4execEv_003f58b0)();
  return;
}

// 0x0003a400  perror
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void perror(char *__s)

{
  (*(code *)PTR_perror_003f58b4)(__s);
  return;
}

// 0x0003a40c  QNetworkRequest::setRawHeader(QByteArray const&, QByteArray const&)
void QNetworkRequest::setRawHeader(void)

{
  (*(code *)PTR__ZN15QNetworkRequest12setRawHeaderERK10QByteArrayS2__003f58b8)();
  return;
}

// 0x0003a418  QJsonDocument::toJson(QJsonDocument::JsonFormat) const
void QJsonDocument::toJson(void)

{
  (*(code *)PTR__ZNK13QJsonDocument6toJsonENS_10JsonFormatE_003f58bc)();
  return;
}

// 0x0003a424  strcmp
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;

  iVar1 = (*(code *)PTR_strcmp_003f58c0)(__s1);
  return iVar1;
}

// 0x0003a430  QArrayData::allocate(unsigned int, unsigned int, unsigned int, QFlags<QArrayData::AllocationOption>)
void QArrayData::allocate(void)

{
  (*(code *)PTR__ZN10QArrayData8allocateEjjj6QFlagsINS_16AllocationOptionEE_003f58c4)();
  return;
}

// 0x0003a43c  QRegularExpression::~QRegularExpression()
void QRegularExpression::~QRegularExpression(void)

{
  (*(code *)PTR__ZN18QRegularExpressionD1Ev_003f58c8)();
  return;
}

// 0x0003a448  QJsonDocument::object() const
void QJsonDocument::object(void)

{
  (*(code *)PTR__ZNK13QJsonDocument6objectEv_003f58cc)();
  return;
}

// 0x0003a454  QHostAddress::~QHostAddress()
void QHostAddress::~QHostAddress(void)

{
  (*(code *)PTR__ZN12QHostAddressD1Ev_003f58d0)();
  return;
}

// 0x0003a460  QFont::QFont(QString const&, int, int, bool)
void QFont::QFont(void)

{
  (*(code *)PTR__ZN5QFontC1ERK7QStringiib_003f58d4)();
  return;
}

// 0x0003a46c  QFutureInterfaceBase::~QFutureInterfaceBase()
void QFutureInterfaceBase::~QFutureInterfaceBase(void)

{
  (*(code *)PTR__ZN20QFutureInterfaceBaseD1Ev_003f58d8)();
  return;
}

// 0x0003a478  gethostbyname
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

hostent * gethostbyname(char *__name)

{
  hostent *phVar1;

  phVar1 = (hostent *)(*(code *)PTR_gethostbyname_003f58dc)(__name);
  return phVar1;
}

// 0x0003a484  QTranslator::load(QString const&, QString const&, QString const&, QString const&)
void QTranslator::load(void)

{
  (*(code *)PTR__ZN11QTranslator4loadERK7QStringS2_S2_S2__003f58e0)();
  return;
}

// 0x0003a490  __ctype_tolower_loc
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__int32_t ** __ctype_tolower_loc(void)

{
  __int32_t **pp_Var1;

  pp_Var1 = (__int32_t **)(*(code *)PTR___ctype_tolower_loc_003f58e4)();
  return pp_Var1;
}

// 0x0003a49c  QFileInfo::baseName() const
void QFileInfo::baseName(void)

{
  (*(code *)PTR__ZNK9QFileInfo8baseNameEv_003f58e8)();
  return;
}

// 0x0003a4a8  QTimer::~QTimer()
void QTimer::~QTimer(void)

{
  (*(code *)PTR__ZN6QTimerD1Ev_003f58ec)();
  return;
}

// 0x0003a4b4  QSslConfiguration::~QSslConfiguration()
void QSslConfiguration::~QSslConfiguration(void)

{
  (*(code *)PTR__ZN17QSslConfigurationD1Ev_003f58f0)();
  return;
}

// 0x0003a4c0  QObject::QObject(QObject*)
void QObject::QObject(void)

{
  (*(code *)PTR__ZN7QObjectC2EPS__003f58f4)();
  return;
}

// 0x0003a4cc  QUrl::toString(QUrlTwoFlags<QUrl::UrlFormattingOption, QUrl::ComponentFormattingOption>) const
void QUrl::toString
               (void)

{
  (*(code *)
    PTR__ZNK4QUrl8toStringE12QUrlTwoFlagsINS_19UrlFormattingOptionENS_25ComponentFormattingOptionEE_003f58f8
  )();
  return;
}

// 0x0003a4d8  ugw_dev_refresh_network
void ugw_dev_refresh_network(void)

{
  (*(code *)PTR_ugw_dev_refresh_network_003f58fc)();
  return;
}

// 0x0003a4e4  QSettings::sync()
void QSettings::sync(void)

{
  (*(code *)PTR__ZN9QSettings4syncEv_003f5900)();
  return;
}

// 0x0003a4f0  time
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

time_t time(time_t *__timer)

{
  time_t tVar1;

  tVar1 = (*(code *)PTR_time_003f5904)(__timer);
  return tVar1;
}

// 0x0003a4fc  QQmlContext::setContextProperty(QString const&, QObject*)
void QQmlContext::setContextProperty(void)

{
  (*(code *)PTR__ZN11QQmlContext18setContextPropertyERK7QStringP7QObject_003f5908)();
  return;
}

// 0x0003a508  QDateTime::fromTime_t(unsigned int)
void QDateTime::fromTime_t(void)

{
  (*(code *)PTR__ZN9QDateTime10fromTime_tEj_003f590c)();
  return;
}

// 0x0003a514  QVariant::toString() const
void QVariant::toString(void)

{
  (*(code *)PTR__ZNK8QVariant8toStringEv_003f5910)();
  return;
}

// 0x0003a520  QJsonDocument::isNull() const
void QJsonDocument::isNull(void)

{
  (*(code *)PTR__ZNK13QJsonDocument6isNullEv_003f5914)();
  return;
}

// 0x0003a52c  vsprintf
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vsprintf(char *__s,char *__format,__gnuc_va_list __arg)

{
  int iVar1;

  iVar1 = (*(code *)PTR_vsprintf_003f5918)(__s);
  return iVar1;
}

// 0x0003a538  QVariant::QVariant(double)
void QVariant::QVariant(void)

{
  (*(code *)PTR__ZN8QVariantC1Ed_003f591c)();
  return;
}

// 0x0003a544  QEventLoop::~QEventLoop()
void QEventLoop::~QEventLoop(void)

{
  (*(code *)PTR__ZN10QEventLoopD1Ev_003f5920)();
  return;
}

// 0x0003a550  QIODevice::write(char const*, long long)
void QIODevice::write(void)

{
  (*(code *)PTR__ZN9QIODevice5writeEPKcx_003f5924)();
  return;
}

// 0x0003a55c  QJsonValue::type() const
void QJsonValue::type(void)

{
  (*(code *)PTR__ZNK10QJsonValue4typeEv_003f5928)();
  return;
}

// 0x0003a568  QTimer::setInterval(int)
void QTimer::setInterval(void)

{
  (*(code *)PTR__ZN6QTimer11setIntervalEi_003f592c)();
  return;
}

// 0x0003a580  QObject::connectNotify(QMetaMethod const&)
void QObject::connectNotify(void)

{
  (*(code *)PTR__ZN7QObject13connectNotifyERK11QMetaMethod_003f5934)();
  return;
}

// 0x0003a58c  QTimer::start()
void QTimer::start(void)

{
  (*(code *)PTR__ZN6QTimer5startEv_003f5938)();
  return;
}

// 0x0003a598  QProcess::close()
void QProcess::close(void)

{
  (*(code *)PTR__ZN8QProcess5closeEv_003f593c)();
  return;
}

// 0x0003a5a4  strtol
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long strtol(char *__nptr,char **__endptr,int __base)

{
  long lVar1;

  lVar1 = (*(code *)PTR_strtol_003f5940)(__nptr);
  return lVar1;
}

// 0x0003a5b0  QTime::elapsed() const
void QTime::elapsed(void)

{
  (*(code *)PTR__ZNK5QTime7elapsedEv_003f5944)();
  return;
}

// 0x0003a5bc  QHashData::allocateNode(int)
void QHashData::allocateNode(void)

{
  (*(code *)PTR__ZN9QHashData12allocateNodeEi_003f5948)();
  return;
}

// 0x0003a5c8  QString::replace(QString const&, QString const&, Qt::CaseSensitivity)
void QString::replace(void)

{
  (*(code *)PTR__ZN7QString7replaceERKS_S1_N2Qt15CaseSensitivityE_003f594c)();
  return;
}

// 0x0003a5d4  QThread::wait(unsigned long)
void QThread::wait(void)

{
  (*(code *)PTR__ZN7QThread4waitEm_003f5950)();
  return;
}

// 0x0003a5e0  QJsonArray::at(int) const
void QJsonArray::at(void)

{
  (*(code *)PTR__ZNK10QJsonArray2atEi_003f5954)();
  return;
}

// 0x0003a5ec  QAbstractSocket::bind(unsigned short, QFlags<QAbstractSocket::BindFlag>)
void QAbstractSocket::bind(void)

{
  (*(code *)PTR__ZN15QAbstractSocket4bindEt6QFlagsINS_8BindFlagEE_003f5958)();
  return;
}

// 0x0003a5f8  QMutex::~QMutex()
void QMutex::~QMutex(void)

{
  (*(code *)PTR__ZN6QMutexD1Ev_003f595c)();
  return;
}

// 0x0003a604  exit
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
  (*(code *)PTR_exit_003f5960)(__status);
  return;
}

// 0x0003a610  QJsonValueRef::toArray() const
void QJsonValueRef::toArray(void)

{
  (*(code *)PTR__ZNK13QJsonValueRef7toArrayEv_003f5964)();
  return;
}

// 0x0003a61c  QFileInfo::filePath() const
void QFileInfo::filePath(void)

{
  (*(code *)PTR__ZNK9QFileInfo8filePathEv_003f5968)();
  return;
}

// 0x0003a628  QtSharedPointer::ExternalRefCountData::setQObjectShared(QObject const*, bool)
void QtSharedPointer::ExternalRefCountData::setQObjectShared(void)

{
  (*(code *)PTR__ZN15QtSharedPointer20ExternalRefCountData16setQObjectSharedEPK7QObjectb_003f596c)()
  ;
  return;
}

// 0x0003a640  QMetaObject::activate(QObject*, QMetaObject const*, int, void**)
void QMetaObject::activate(void)

{
  (*(code *)PTR__ZN11QMetaObject8activateEP7QObjectPKS_iPPv_003f5974)();
  return;
}

// 0x0003a64c  QUrl::QUrl(QString const&, QUrl::ParsingMode)
void QUrl::QUrl(void)

{
  (*(code *)PTR__ZN4QUrlC1ERK7QStringNS_11ParsingModeE_003f5978)();
  return;
}

// 0x0003a658  QUdpSocket::receiveDatagram(long long)
void QUdpSocket::receiveDatagram(void)

{
  (*(code *)PTR__ZN10QUdpSocket15receiveDatagramEx_003f597c)();
  return;
}

// 0x0003a664  QString::toLocal8Bit_helper(QChar const*, int)
void QString::toLocal8Bit_helper(void)

{
  (*(code *)PTR__ZN7QString18toLocal8Bit_helperEPK5QChari_003f5980)();
  return;
}

// 0x0003a670  QJsonValue::QJsonValue(QJsonArray const&)
void QJsonValue::QJsonValue(void)

{
  (*(code *)PTR__ZN10QJsonValueC1ERK10QJsonArray_003f5984)();
  return;
}

// 0x0003a67c  QProcess::readAllStandardOutput()
void QProcess::readAllStandardOutput(void)

{
  (*(code *)PTR__ZN8QProcess21readAllStandardOutputEv_003f5988)();
  return;
}

// 0x0003a688  QRegExp::indexIn(QString const&, int, QRegExp::CaretMode) const
void QRegExp::indexIn(void)

{
  (*(code *)PTR__ZNK7QRegExp7indexInERK7QStringiNS_9CaretModeE_003f598c)();
  return;
}

// 0x0003a694  calloc
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * calloc(size_t __nmemb,size_t __size)

{
  void *pvVar1;

  pvVar1 = (void *)(*(code *)PTR_calloc_003f5990)(__nmemb);
  return pvVar1;
}

// 0x0003a6a0  QSslError::QSslError(QSslError const&)
void QSslError::QSslError(void)

{
  (*(code *)PTR__ZN9QSslErrorC1ERKS__003f5994)();
  return;
}

// 0x0003a6ac  QMapNodeBase::nextNode() const
void QMapNodeBase::nextNode(void)

{
  (*(code *)PTR__ZNK12QMapNodeBase8nextNodeEv_003f5998)();
  return;
}

// 0x0003a6b8  operator<<(QDataStream&, QString const&)
void operator<<(void)

{
  (*(code *)PTR__ZlsR11QDataStreamRK7QString_003f599c)();
  return;
}

// 0x0003a6c4  ugw_dev_op_rsp
void ugw_dev_op_rsp(void)

{
  (*(code *)PTR_ugw_dev_op_rsp_003f59a0)();
  return;
}

// 0x0003a6d0  QString::replace(QRegExp const&, QString const&)
void QString::replace(void)

{
  (*(code *)PTR__ZN7QString7replaceERK7QRegExpRKS__003f59a4)();
  return;
}

// 0x0003a6dc  recv
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t recv(int __fd,void *__buf,size_t __n,int __flags)

{
  ssize_t sVar1;

  sVar1 = (*(code *)PTR_recv_003f59a8)(__fd);
  return sVar1;
}

// 0x0003a6e8  QSslConfiguration::QSslConfiguration()
void QSslConfiguration::QSslConfiguration(void)

{
  (*(code *)PTR__ZN17QSslConfigurationC1Ev_003f59ac)();
  return;
}

// 0x0003a6f4  QString::number(double, char, int)
void QString::number(void)

{
  (*(code *)PTR__ZN7QString6numberEdci_003f59b0)();
  return;
}

// 0x0003a700  read
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
  ssize_t sVar1;

  sVar1 = (*(code *)PTR_read_003f59b4)(__fd);
  return sVar1;
}

// 0x0003a70c  QString::toUpper_helper(QString const&)
void QString::toUpper_helper(void)

{
  (*(code *)PTR__ZN7QString14toUpper_helperERKS__003f59b8)();
  return;
}

// 0x0003a718  std::terminate()
void std::terminate(void)

{
  (*(code *)PTR__ZSt9terminatev_003f59bc)();
  return;
}

// 0x0003a724  QVariant::QVariant(int)
void QVariant::QVariant(void)

{
  (*(code *)PTR__ZN8QVariantC1Ei_003f59c0)();
  return;
}

// 0x0003a730  QJsonValue::toString() const
void QJsonValue::toString(void)

{
  (*(code *)PTR__ZNK10QJsonValue8toStringEv_003f59c4)();
  return;
}

// 0x0003a73c  QString::fromUtf8_helper(char const*, int)
void QString::fromUtf8_helper(void)

{
  (*(code *)PTR__ZN7QString15fromUtf8_helperEPKci_003f59c8)();
  return;
}

// 0x0003a748  QDebug::putString(QChar const*, unsigned int)
void QDebug::putString(void)

{
  (*(code *)PTR__ZN6QDebug9putStringEPK5QCharj_003f59cc)();
  return;
}

// 0x0003a754  QJsonObject::QJsonObject()
void QJsonObject::QJsonObject(void)

{
  (*(code *)PTR__ZN11QJsonObjectC1Ev_003f59d0)();
  return;
}

// 0x0003a760  QMapDataBase::recalcMostLeftNode()
void QMapDataBase::recalcMostLeftNode(void)

{
  (*(code *)PTR__ZN12QMapDataBase18recalcMostLeftNodeEv_003f59d4)();
  return;
}

// 0x0003a76c  usleep
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int usleep(__useconds_t __useconds)

{
  int iVar1;

  iVar1 = (*(code *)PTR_usleep_003f59d8)(__useconds);
  return iVar1;
}

// 0x0003a778  QString::toUpper_helper(QString&)
void QString::toUpper_helper(void)

{
  (*(code *)PTR__ZN7QString14toUpper_helperERS__003f59dc)();
  return;
}

// 0x0003a784  setsockopt
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setsockopt(int __fd,int __level,int __optname,void *__optval,socklen_t __optlen)

{
  int iVar1;

  iVar1 = (*(code *)PTR_setsockopt_003f59e0)(__fd);
  return iVar1;
}

// 0x0003a790  qstrcmp(QByteArray const&, char const*)
void qstrcmp(void)

{
  (*(code *)PTR__Z7qstrcmpRK10QByteArrayPKc_003f59e4)();
  return;
}

// 0x0003a79c  QByteArray::append(char const*)
void QByteArray::append(void)

{
  (*(code *)PTR__ZN10QByteArray6appendEPKc_003f59e8)();
  return;
}

// 0x0003a7a8  operator==(QString const&, QString const&)
void operator==(void)

{
  (*(code *)PTR__ZeqRK7QStringS1__003f59ec)();
  return;
}

// 0x0003a7b4  QSqlDatabase::operator=(QSqlDatabase const&)
void QSqlDatabase::operator=(void)

{
  (*(code *)PTR__ZN12QSqlDatabaseaSERKS__003f59f0)();
  return;
}

// 0x0003a7c0  QApplication::compressEvent(QEvent*, QObject*, QPostEventList*)
void QApplication::compressEvent(void)

{
  (*(code *)PTR__ZN12QApplication13compressEventEP6QEventP7QObjectP14QPostEventList_003f59f4)();
  return;
}

// 0x0003a7cc  QString::fromAscii_helper(char const*, int)
void QString::fromAscii_helper(void)

{
  (*(code *)PTR__ZN7QString16fromAscii_helperEPKci_003f59f8)();
  return;
}

// 0x0003a7d8  ioctl
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ioctl(int __fd,ulong __request,...)

{
  int iVar1;

  iVar1 = (*(code *)PTR_ioctl_003f59fc)(__fd);
  return iVar1;
}

// 0x0003a7e4  QSqlDatabase::setDatabaseName(QString const&)
void QSqlDatabase::setDatabaseName(void)

{
  (*(code *)PTR__ZN12QSqlDatabase15setDatabaseNameERK7QString_003f5a00)();
  return;
}
