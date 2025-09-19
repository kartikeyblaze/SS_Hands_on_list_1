/*
============================================================================
Name : test15.c

Author : Kartikey Dubey

Description : Write a program to display the environmental variable of the user (use environ).

Date: 4 September, 2025.
============================================================================
*/

#include <stdio.h>

extern char **environ;

int main()
{
	char **ptr = environ;

	while(*ptr != NULL){
		printf("%s\n", *ptr);
		ptr++;
	}

	return 0;
}

/*
============================================================================

❯ gcc test15.c && ./a.out | head --lines=20
BROWSER=firefox
COLORFGBG=15;0
COLORTERM=truecolor
CUDA_PATH=/opt/cuda
DBUS_SESSION_BUS_ADDRESS=unix:path=/run/user/1000/bus
DEBUGINFOD_URLS=https://debuginfod.archlinux.org 
DESKTOP_SESSION=plasma
DISPLAY=:1
EDITOR=nano
GTK2_RC_FILES=/etc/gtk-2.0/gtkrc:/home/kartikey/.gtkrc-2.0:/home/kartikey/.config/gtkrc-2.0
GTK_RC_FILES=/etc/gtk/gtkrc:/home/kartikey/.gtkrc:/home/kartikey/.config/gtkrc
HOME=/home/kartikey
ICEAUTHORITY=/run/user/1000/iceauth_ohLsQQ
INVOCATION_ID=2f34e7a85bce4a2f94404f7afd5a83fd
JOURNAL_STREAM=9:87538
KDE_APPLICATIONS_AS_SCOPE=1
KDE_FULL_SESSION=true
KDE_SESSION_UID=1000
KDE_SESSION_VERSION=6
KGLOBALACCELD_PLATFORM=org.kde.kwin



============================================================================
*/

