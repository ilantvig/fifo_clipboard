#ifndef VERSION_H
#define VERSION_H

/* Единственный источник версии приложения.
   Меняете здесь — обновляются и VERSIONINFO в exe, и строка в меню/заголовках. */
#define APP_VERSION_MAJOR 1
#define APP_VERSION_MINOR 1
#define APP_VERSION_PATCH 2
#define APP_VERSION_BUILD 0

/* Для VERSIONINFO: четыре числа через запятую. */
#define APP_VERSION_NUM APP_VERSION_MAJOR,APP_VERSION_MINOR,APP_VERSION_PATCH,APP_VERSION_BUILD

#define APP_STR2(x) #x
#define APP_STR(x)  APP_STR2(x)

#define APP_VERSION_STRING \
    APP_STR(APP_VERSION_MAJOR) "." APP_STR(APP_VERSION_MINOR) "." APP_STR(APP_VERSION_PATCH)
#define APP_FILEVERSION_STRING APP_VERSION_STRING "." APP_STR(APP_VERSION_BUILD)

#define APP_PRODUCT   "FIFO Clipboard"
#define APP_DESC      "FIFO clipboard queue for Windows"
#define APP_COMPANY   "ilantvig"
#define APP_INTERNAL  "fifo_clipboard"
#define APP_FILENAME  "fifo_clipboard.exe"
#define APP_COPYRIGHT "Copyright (c) 2026 ilantvig. MIT License."
#define APP_ICON_ID   1

/* rc.exe и windres определяют RC_INVOKED — широкие литералы им не нужны. */
#ifndef RC_INVOKED
#define APP_W2(x) L##x
#define APP_W(x)  APP_W2(x)
#define APP_VERSION_W APP_W(APP_STR(APP_VERSION_MAJOR)) L"." \
                      APP_W(APP_STR(APP_VERSION_MINOR)) L"." \
                      APP_W(APP_STR(APP_VERSION_PATCH))
#define APP_PRODUCT_W APP_W(APP_PRODUCT)
#endif

#endif // VERSION_H

/*
Resource Compiler Fatal Error RC1004

This error can be caused by missing line feed and carriage return characters on the last line of a text file.
*/
