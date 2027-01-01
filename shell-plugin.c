/*
 * You may distribute under the terms of either the GNU General Public
 * License or the Less License, as specified in the README file.
 */

/*
 * A library of its own, libless-shell.so, that have_shell() in lsystem.c
 * opens: it alone wants the shell that system() and popen() run.
 */

#include <stdio.h>
#include <stdlib.h>

int less_system(const char *cmd)
{
	return system(cmd);
}

FILE *less_popen(const char *cmd, const char *mode)
{
	return popen(cmd, mode);
}
