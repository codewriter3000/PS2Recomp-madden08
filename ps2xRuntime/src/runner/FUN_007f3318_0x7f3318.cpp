#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: FUN_007f3318
// Address: 0x7f3318 - 0x7f348c
void FUN_007f3318_0x7f3318(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f3318_0x7f3318");
#endif

    switch (ctx->pc) {
        case 0x7f33d0u: goto label_7f33d0;
        default: break;
    }

    ctx->pc = 0x7f3318u;

    // 0x7f3318: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7f3318u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7f331c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x7f331cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x7f3320: 0x10a20043  beq         $a1, $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x7F3320u;
    {
        const bool branch_taken_0x7f3320 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7F3324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3320u;
        // 0x7f3324: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f3320) {
            ctx->pc = 0x7F3430u;
            goto label_7f3430;
        }
    }
    ctx->pc = 0x7F3328u;
    // 0x7f3328: 0x2ca20008  sltiu       $v0, $a1, 0x8
    ctx->pc = 0x7f3328u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x7f332c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x7F332Cu;
    {
        const bool branch_taken_0x7f332c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F3330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F332Cu;
        // 0x7f3330: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f332c) {
            ctx->pc = 0x7F3378u;
            goto label_7f3378;
        }
    }
    ctx->pc = 0x7F3334u;
    // 0x7f3334: 0x10a20038  beq         $a1, $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x7F3334u;
    {
        const bool branch_taken_0x7f3334 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7F3338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3334u;
        // 0x7f3338: 0x2ca20004  sltiu       $v0, $a1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f3334) {
            ctx->pc = 0x7F3418u;
            goto label_7f3418;
        }
    }
    ctx->pc = 0x7F333Cu;
    // 0x7f333c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7F333Cu;
    {
        const bool branch_taken_0x7f333c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F3340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F333Cu;
        // 0x7f3340: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f333c) {
            ctx->pc = 0x7F335Cu;
            goto label_7f335c;
        }
    }
    ctx->pc = 0x7F3344u;
    // 0x7f3344: 0x10a20027  beq         $a1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x7F3344u;
    {
        const bool branch_taken_0x7f3344 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7F3348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3344u;
        // 0x7f3348: 0x2ca20002  sltiu       $v0, $a1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f3344) {
            ctx->pc = 0x7F33E4u;
            goto label_7f33e4;
        }
    }
    ctx->pc = 0x7F334Cu;
    // 0x7f334c: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x7F334Cu;
    {
        const bool branch_taken_0x7f334c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F3350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F334Cu;
        // 0x7f3350: 0x94e20000  lhu         $v0, 0x0($a3) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f334c) {
            ctx->pc = 0x7F33F8u;
            goto label_7f33f8;
        }
    }
    ctx->pc = 0x7F3354u;
    // 0x7f3354: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x7F3354u;
    {
        const bool branch_taken_0x7f3354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F3358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3354u;
        // 0x7f3358: 0xa4820004  sh          $v0, 0x4($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f3354) {
            ctx->pc = 0x7F33D8u;
            goto label_7f33d8;
        }
    }
    ctx->pc = 0x7F335Cu;
label_7f335c:
    // 0x7f335c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x7f335cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x7f3360: 0x10a20031  beq         $a1, $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x7F3360u;
    {
        const bool branch_taken_0x7f3360 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7F3364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3360u;
        // 0x7f3364: 0x2ca20006  sltiu       $v0, $a1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f3360) {
            ctx->pc = 0x7F3428u;
            goto label_7f3428;
        }
    }
    ctx->pc = 0x7F3368u;
    // 0x7f3368: 0x50400044  beql        $v0, $zero, . + 4 + (0x44 << 2)
    ctx->pc = 0x7F3368u;
    {
        const bool branch_taken_0x7f3368 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7f3368) {
            ctx->pc = 0x7F336Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F3368u;
            // 0x7f336c: 0x8482000a  lh          $v0, 0xA($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 10)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F347Cu;
            goto label_7f347c;
        }
    }
    ctx->pc = 0x7F3370u;
    // 0x7f3370: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x7F3370u;
    {
        const bool branch_taken_0x7f3370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F3374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3370u;
        // 0x7f3374: 0x84820006  lh          $v0, 0x6($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f3370) {
            ctx->pc = 0x7F3420u;
            goto label_7f3420;
        }
    }
    ctx->pc = 0x7F3378u;
label_7f3378:
    // 0x7f3378: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7f3378u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7f337c: 0x3442fffd  ori         $v0, $v0, 0xFFFD
    ctx->pc = 0x7f337cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65533);
    // 0x7f3380: 0x45102b  sltu        $v0, $v0, $a1
    ctx->pc = 0x7f3380u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x7f3384: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x7F3384u;
    {
        const bool branch_taken_0x7f3384 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F3388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3384u;
        // 0x7f3388: 0x2ca2fffc  sltiu       $v0, $a1, -0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)4294967292) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f3384) {
            ctx->pc = 0x7F33B8u;
            goto label_7f33b8;
        }
    }
    ctx->pc = 0x7F338Cu;
    // 0x7f338c: 0x1040003c  beqz        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x7F338Cu;
    {
        const bool branch_taken_0x7f338c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F3390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F338Cu;
        // 0x7f3390: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f338c) {
            ctx->pc = 0x7F3480u;
            goto label_7f3480;
        }
    }
    ctx->pc = 0x7F3394u;
    // 0x7f3394: 0x10a2002d  beq         $a1, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x7F3394u;
    {
        const bool branch_taken_0x7f3394 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7F3398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3394u;
        // 0x7f3398: 0x2ca20009  sltiu       $v0, $a1, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f3394) {
            ctx->pc = 0x7F344Cu;
            goto label_7f344c;
        }
    }
    ctx->pc = 0x7F339Cu;
    // 0x7f339c: 0x54400028  bnel        $v0, $zero, . + 4 + (0x28 << 2)
    ctx->pc = 0x7F339Cu;
    {
        const bool branch_taken_0x7f339c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7f339c) {
            ctx->pc = 0x7F33A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F339Cu;
            // 0x7f33a0: 0x8483000a  lh          $v1, 0xA($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 10)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F3440u;
            goto label_7f3440;
        }
    }
    ctx->pc = 0x7F33A4u;
    // 0x7f33a4: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x7f33a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x7f33a8: 0x10a20032  beq         $a1, $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x7F33A8u;
    {
        const bool branch_taken_0x7f33a8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7F33ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F33A8u;
        // 0x7f33ac: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f33a8) {
            ctx->pc = 0x7F3474u;
            goto label_7f3474;
        }
    }
    ctx->pc = 0x7F33B0u;
    // 0x7f33b0: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x7F33B0u;
    {
        const bool branch_taken_0x7f33b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7f33b0) {
            ctx->pc = 0x7F3484u;
            goto label_7f3484;
        }
    }
    ctx->pc = 0x7F33B8u;
label_7f33b8:
    // 0x7f33b8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7f33b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7f33bc: 0x3442fffe  ori         $v0, $v0, 0xFFFE
    ctx->pc = 0x7f33bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
    // 0x7f33c0: 0x14a20030  bne         $a1, $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x7F33C0u;
    {
        const bool branch_taken_0x7f33c0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x7F33C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F33C0u;
        // 0x7f33c4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f33c0) {
            ctx->pc = 0x7F3484u;
            goto label_7f3484;
        }
    }
    ctx->pc = 0x7F33C8u;
    // 0x7f33c8: 0xc1fcc90  jal         func_7F3240
    ctx->pc = 0x7F33C8u;
    SET_GPR_U32(ctx, 31, 0x7F33D0u);
    ctx->pc = 0x7F3240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3240u, 0x7F33C8u, 0x7F33D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F33D0u;
label_7f33d0:
    // 0x7f33d0: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x7F33D0u;
    {
        const bool branch_taken_0x7f33d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F33D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F33D0u;
        // 0x7f33d4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f33d0) {
            ctx->pc = 0x7F3484u;
            goto label_7f3484;
        }
    }
    ctx->pc = 0x7F33D8u;
label_7f33d8:
    // 0x7f33d8: 0x94e30004  lhu         $v1, 0x4($a3)
    ctx->pc = 0x7f33d8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x7f33dc: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x7F33DCu;
    {
        const bool branch_taken_0x7f33dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F33E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F33DCu;
        // 0x7f33e0: 0xa4830006  sh          $v1, 0x6($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 6), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f33dc) {
            ctx->pc = 0x7F3480u;
            goto label_7f3480;
        }
    }
    ctx->pc = 0x7F33E4u;
label_7f33e4:
    // 0x7f33e4: 0x94e20000  lhu         $v0, 0x0($a3)
    ctx->pc = 0x7f33e4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x7f33e8: 0xa4820008  sh          $v0, 0x8($a0)
    ctx->pc = 0x7f33e8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 8), (uint16_t)GPR_U32(ctx, 2));
    // 0x7f33ec: 0x94e30004  lhu         $v1, 0x4($a3)
    ctx->pc = 0x7f33ecu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x7f33f0: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x7F33F0u;
    {
        const bool branch_taken_0x7f33f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F33F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F33F0u;
        // 0x7f33f4: 0xa483000a  sh          $v1, 0xA($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 10), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f33f0) {
            ctx->pc = 0x7F3480u;
            goto label_7f3480;
        }
    }
    ctx->pc = 0x7F33F8u;
label_7f33f8:
    // 0x7f33f8: 0xa4820004  sh          $v0, 0x4($a0)
    ctx->pc = 0x7f33f8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x7f33fc: 0x94e30004  lhu         $v1, 0x4($a3)
    ctx->pc = 0x7f33fcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x7f3400: 0xa4830006  sh          $v1, 0x6($a0)
    ctx->pc = 0x7f3400u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x7f3404: 0x94e20008  lhu         $v0, 0x8($a3)
    ctx->pc = 0x7f3404u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x7f3408: 0xa4820008  sh          $v0, 0x8($a0)
    ctx->pc = 0x7f3408u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 8), (uint16_t)GPR_U32(ctx, 2));
    // 0x7f340c: 0x94e3000c  lhu         $v1, 0xC($a3)
    ctx->pc = 0x7f340cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x7f3410: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x7F3410u;
    {
        const bool branch_taken_0x7f3410 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F3414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3410u;
        // 0x7f3414: 0xa483000a  sh          $v1, 0xA($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 10), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f3410) {
            ctx->pc = 0x7F3480u;
            goto label_7f3480;
        }
    }
    ctx->pc = 0x7F3418u;
label_7f3418:
    // 0x7f3418: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x7F3418u;
    {
        const bool branch_taken_0x7f3418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F341Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3418u;
        // 0x7f341c: 0x84820004  lh          $v0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f3418) {
            ctx->pc = 0x7F347Cu;
            goto label_7f347c;
        }
    }
    ctx->pc = 0x7F3420u;
label_7f3420:
    // 0x7f3420: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x7F3420u;
    {
        const bool branch_taken_0x7f3420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F3424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3420u;
        // 0x7f3424: 0xad020000  sw          $v0, 0x0($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f3420) {
            ctx->pc = 0x7F3480u;
            goto label_7f3480;
        }
    }
    ctx->pc = 0x7F3428u;
label_7f3428:
    // 0x7f3428: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x7F3428u;
    {
        const bool branch_taken_0x7f3428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F342Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3428u;
        // 0x7f342c: 0x84820008  lh          $v0, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f3428) {
            ctx->pc = 0x7F347Cu;
            goto label_7f347c;
        }
    }
    ctx->pc = 0x7F3430u;
label_7f3430:
    // 0x7f3430: 0x84830008  lh          $v1, 0x8($a0)
    ctx->pc = 0x7f3430u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x7f3434: 0x84820004  lh          $v0, 0x4($a0)
    ctx->pc = 0x7f3434u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x7f3438: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x7F3438u;
    {
        const bool branch_taken_0x7f3438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F343Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3438u;
        // 0x7f343c: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f3438) {
            ctx->pc = 0x7F347Cu;
            goto label_7f347c;
        }
    }
    ctx->pc = 0x7F3440u;
label_7f3440:
    // 0x7f3440: 0x84820006  lh          $v0, 0x6($a0)
    ctx->pc = 0x7f3440u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x7f3444: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x7F3444u;
    {
        const bool branch_taken_0x7f3444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F3448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3444u;
        // 0x7f3448: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f3444) {
            ctx->pc = 0x7F347Cu;
            goto label_7f347c;
        }
    }
    ctx->pc = 0x7F344Cu;
label_7f344c:
    // 0x7f344c: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x7f344cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x7f3450: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7f3450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7f3454: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7F3454u;
    {
        const bool branch_taken_0x7f3454 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7F3458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3454u;
        // 0x7f3458: 0x90820000  lbu         $v0, 0x0($a0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f3454) {
            ctx->pc = 0x7F3468u;
            goto label_7f3468;
        }
    }
    ctx->pc = 0x7F345Cu;
    // 0x7f345c: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x7f345cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x7f3460: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x7F3460u;
    {
        const bool branch_taken_0x7f3460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F3464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3460u;
        // 0x7f3464: 0xa0820000  sb          $v0, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f3460) {
            ctx->pc = 0x7F3480u;
            goto label_7f3480;
        }
    }
    ctx->pc = 0x7F3468u;
label_7f3468:
    // 0x7f3468: 0x304200fe  andi        $v0, $v0, 0xFE
    ctx->pc = 0x7f3468u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)254);
    // 0x7f346c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7F346Cu;
    {
        const bool branch_taken_0x7f346c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F3470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F346Cu;
        // 0x7f3470: 0xa0820000  sb          $v0, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f346c) {
            ctx->pc = 0x7F3480u;
            goto label_7f3480;
        }
    }
    ctx->pc = 0x7F3474u;
label_7f3474:
    // 0x7f3474: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x7f3474u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7f3478: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x7f3478u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_7f347c:
    // 0x7f347c: 0xad020000  sw          $v0, 0x0($t0)
    ctx->pc = 0x7f347cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 2));
label_7f3480:
    // 0x7f3480: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f3480u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7f3484:
    // 0x7f3484: 0x3e00008  jr          $ra
    ctx->pc = 0x7F3484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F3488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3484u;
        // 0x7f3488: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F3484u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F348Cu;
}
