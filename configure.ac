AC_PREREQ(2.67)
AC_INIT([quick-design], [0.2], [manvscode@gmail.com], [quick-design], [http://www.manvscode.com/])
AM_INIT_AUTOMAKE([1.13 foreign silent-rules -Wall -Werror])

AM_SILENT_RULES([yes])
AC_CONFIG_HEADERS([src/quick-design-config.h])

AC_PROG_CC
AC_PROG_CC_STDC
AC_C_INLINE
AC_HEADER_STDC

#DFLAGS="-D GL_GLEXT_PROTOTYPES -D SIMPLEGL_DEBUG"
DFLAGS="$DFLAGS"

CFLAGS="$CFLAGS $DFLAGS "
#CFLAGS="-Wall -g -ggdb -O0 $DFLAGS -I/usr/include -I/usr/local/include "
LDFLAGS="$LDFLAGS -lncurses "


AC_HEADER_STDBOOL


AC_PROG_INSTALL

echo " ------------------------------ "
echo ""
echo "   CFLAGS = $CFLAGS"
echo "  LDFLAGS = $LDFLAGS"
echo ""
echo " ------------------------------ "



AC_CONFIG_FILES([
        Makefile
        src/Makefile
])

AC_OUTPUT

