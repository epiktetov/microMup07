/*------------------------------------------------------+----------------------
// МикроМир07 - Qt4/Qt5/Qt6 compatibility helpers       | (c) Epi MG, 2026
//------------------------------------------------------+--------------------*/
#ifndef QTCOMPAT_H_INCLUDED    /* Qt6 removed QRegExp-taking QString methods */
#define QTCOMPAT_H_INCLUDED    /*    (QRegExp itself comes from Core5Compat) */
#include <QtGlobal>
#include <QRegExp>
#include <QString>
#include <QStringList>

inline QString& qxReplace (QString& str, const QRegExp& re, const QString& to)
{
#if QT_VERSION >= 0x060000
  str = re.replaceIn(str, to); return str;
#else
  return str.replace(re, to);
#endif
}
inline QStringList qxSplit (const QString& str,
                            const QRegExp&  re, bool skipEmpty = false)
{
#if QT_VERSION >= 0x060000
  return re.splitString(str, skipEmpty ? Qt::SkipEmptyParts
                                       : Qt::KeepEmptyParts);
#else
  return str.split(re, skipEmpty ? QString::SkipEmptyParts
                                 : QString::KeepEmptyParts);
#endif
}
/*---------------------------------------------------------------------------*/
#endif                                                /* QTCOMPAT_H_INCLUDED */
