// SPDX-License-Identifier: GPL-2.0+
/*
 * File: cmd/topmon_fit_boot.c
 * Summary: TOPMON verified kernel boot command
 */

#include <common.h>
#include <command.h>

/*
 * Boot the kernel prepared by the TOPMON verification command.
 */
static int do_topmon_fit_boot(cmd_tbl_t *cmdtp, int flag,
                              int argc, char * const argv[])
{
    if (argc != 1)
        return CMD_RET_USAGE;

    printf("[TOPMON][FIT_BOOT]: Boot request received.\n");

    /*
     * Reject the request until the verified boot context
     * and TOPMON-TEE verification result can be validated.
     */
    printf("[TOPMON][FIT_BOOT][ERROR]: Not implemented.\n");

    return CMD_RET_FAILURE;
}

U_BOOT_CMD(
    topmon_fit_boot, 1, 0, do_topmon_fit_boot,
    "Boot the verified TOPMON kernel",
    "\n"
    "    - Boot the previously verified and prepared kernel"
);

/* End of File: cmd/topmon_fit_boot.c */
