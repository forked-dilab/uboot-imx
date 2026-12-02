// SPDX-License-Identifier: GPL-2.0+
/*
 * File: cmd/topmon_verify.c
 * Summary: TOPMON FIT verification and kernel preparation command
 */

#include <common.h>
#include <command.h>

/*
 * Verify a signed FIT image and prepare the kernel for boot.
 */
static int do_topmon_verify(cmd_tbl_t *cmdtp, int flag,
                            int argc, char * const argv[])
{
    if (argc != 2)
        return CMD_RET_USAGE;

    printf("[TOPMON][VERIFY]: FIT target: %s\n", argv[1]);

    /*
     * Reject the request until FIT verification and kernel
     * preparation have been implemented.
     */
    printf("[TOPMON][VERIFY][ERROR]: Not implemented.\n");

    return CMD_RET_FAILURE;
}

U_BOOT_CMD(
    topmon_verify, 2, 0, do_topmon_verify,
    "Verify a signed TOPMON FIT image",
    "<addr>#<conf>\n"
    "    - Verify the FIT image and prepare the kernel for boot"
);

/* End of File: cmd/topmon_verify.c */
