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

// Function: FUN_003e7408
// Address: 0x3e7408 - 0x3e7610
void FUN_003e7408_0x3e7408(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e7408_0x3e7408");
#endif

    switch (ctx->pc) {
        case 0x3e7408u: goto label_3e7408;
        case 0x3e740cu: goto label_3e740c;
        case 0x3e7410u: goto label_3e7410;
        case 0x3e7414u: goto label_3e7414;
        case 0x3e7418u: goto label_3e7418;
        case 0x3e741cu: goto label_3e741c;
        case 0x3e7420u: goto label_3e7420;
        case 0x3e7424u: goto label_3e7424;
        case 0x3e7428u: goto label_3e7428;
        case 0x3e742cu: goto label_3e742c;
        case 0x3e7430u: goto label_3e7430;
        case 0x3e7434u: goto label_3e7434;
        case 0x3e7438u: goto label_3e7438;
        case 0x3e743cu: goto label_3e743c;
        case 0x3e7440u: goto label_3e7440;
        case 0x3e7444u: goto label_3e7444;
        case 0x3e7448u: goto label_3e7448;
        case 0x3e744cu: goto label_3e744c;
        case 0x3e7450u: goto label_3e7450;
        case 0x3e7454u: goto label_3e7454;
        case 0x3e7458u: goto label_3e7458;
        case 0x3e745cu: goto label_3e745c;
        case 0x3e7460u: goto label_3e7460;
        case 0x3e7464u: goto label_3e7464;
        case 0x3e7468u: goto label_3e7468;
        case 0x3e746cu: goto label_3e746c;
        case 0x3e7470u: goto label_3e7470;
        case 0x3e7474u: goto label_3e7474;
        case 0x3e7478u: goto label_3e7478;
        case 0x3e747cu: goto label_3e747c;
        case 0x3e7480u: goto label_3e7480;
        case 0x3e7484u: goto label_3e7484;
        case 0x3e7488u: goto label_3e7488;
        case 0x3e748cu: goto label_3e748c;
        case 0x3e7490u: goto label_3e7490;
        case 0x3e7494u: goto label_3e7494;
        case 0x3e7498u: goto label_3e7498;
        case 0x3e749cu: goto label_3e749c;
        case 0x3e74a0u: goto label_3e74a0;
        case 0x3e74a4u: goto label_3e74a4;
        case 0x3e74a8u: goto label_3e74a8;
        case 0x3e74acu: goto label_3e74ac;
        case 0x3e74b0u: goto label_3e74b0;
        case 0x3e74b4u: goto label_3e74b4;
        case 0x3e74b8u: goto label_3e74b8;
        case 0x3e74bcu: goto label_3e74bc;
        case 0x3e74c0u: goto label_3e74c0;
        case 0x3e74c4u: goto label_3e74c4;
        case 0x3e74c8u: goto label_3e74c8;
        case 0x3e74ccu: goto label_3e74cc;
        case 0x3e74d0u: goto label_3e74d0;
        case 0x3e74d4u: goto label_3e74d4;
        case 0x3e74d8u: goto label_3e74d8;
        case 0x3e74dcu: goto label_3e74dc;
        case 0x3e74e0u: goto label_3e74e0;
        case 0x3e74e4u: goto label_3e74e4;
        case 0x3e74e8u: goto label_3e74e8;
        case 0x3e74ecu: goto label_3e74ec;
        case 0x3e74f0u: goto label_3e74f0;
        case 0x3e74f4u: goto label_3e74f4;
        case 0x3e74f8u: goto label_3e74f8;
        case 0x3e74fcu: goto label_3e74fc;
        case 0x3e7500u: goto label_3e7500;
        case 0x3e7504u: goto label_3e7504;
        case 0x3e7508u: goto label_3e7508;
        case 0x3e750cu: goto label_3e750c;
        case 0x3e7510u: goto label_3e7510;
        case 0x3e7514u: goto label_3e7514;
        case 0x3e7518u: goto label_3e7518;
        case 0x3e751cu: goto label_3e751c;
        case 0x3e7520u: goto label_3e7520;
        case 0x3e7524u: goto label_3e7524;
        case 0x3e7528u: goto label_3e7528;
        case 0x3e752cu: goto label_3e752c;
        case 0x3e7530u: goto label_3e7530;
        case 0x3e7534u: goto label_3e7534;
        case 0x3e7538u: goto label_3e7538;
        case 0x3e753cu: goto label_3e753c;
        case 0x3e7540u: goto label_3e7540;
        case 0x3e7544u: goto label_3e7544;
        case 0x3e7548u: goto label_3e7548;
        case 0x3e754cu: goto label_3e754c;
        case 0x3e7550u: goto label_3e7550;
        case 0x3e7554u: goto label_3e7554;
        case 0x3e7558u: goto label_3e7558;
        case 0x3e755cu: goto label_3e755c;
        case 0x3e7560u: goto label_3e7560;
        case 0x3e7564u: goto label_3e7564;
        case 0x3e7568u: goto label_3e7568;
        case 0x3e756cu: goto label_3e756c;
        case 0x3e7570u: goto label_3e7570;
        case 0x3e7574u: goto label_3e7574;
        case 0x3e7578u: goto label_3e7578;
        case 0x3e757cu: goto label_3e757c;
        case 0x3e7580u: goto label_3e7580;
        case 0x3e7584u: goto label_3e7584;
        case 0x3e7588u: goto label_3e7588;
        case 0x3e758cu: goto label_3e758c;
        case 0x3e7590u: goto label_3e7590;
        case 0x3e7594u: goto label_3e7594;
        case 0x3e7598u: goto label_3e7598;
        case 0x3e759cu: goto label_3e759c;
        case 0x3e75a0u: goto label_3e75a0;
        case 0x3e75a4u: goto label_3e75a4;
        case 0x3e75a8u: goto label_3e75a8;
        case 0x3e75acu: goto label_3e75ac;
        case 0x3e75b0u: goto label_3e75b0;
        case 0x3e75b4u: goto label_3e75b4;
        case 0x3e75b8u: goto label_3e75b8;
        case 0x3e75bcu: goto label_3e75bc;
        case 0x3e75c0u: goto label_3e75c0;
        case 0x3e75c4u: goto label_3e75c4;
        case 0x3e75c8u: goto label_3e75c8;
        case 0x3e75ccu: goto label_3e75cc;
        case 0x3e75d0u: goto label_3e75d0;
        case 0x3e75d4u: goto label_3e75d4;
        case 0x3e75d8u: goto label_3e75d8;
        case 0x3e75dcu: goto label_3e75dc;
        case 0x3e75e0u: goto label_3e75e0;
        case 0x3e75e4u: goto label_3e75e4;
        case 0x3e75e8u: goto label_3e75e8;
        case 0x3e75ecu: goto label_3e75ec;
        case 0x3e75f0u: goto label_3e75f0;
        case 0x3e75f4u: goto label_3e75f4;
        case 0x3e75f8u: goto label_3e75f8;
        case 0x3e75fcu: goto label_3e75fc;
        case 0x3e7600u: goto label_3e7600;
        case 0x3e7604u: goto label_3e7604;
        case 0x3e7608u: goto label_3e7608;
        case 0x3e760cu: goto label_3e760c;
        default: break;
    }

    ctx->pc = 0x3e7408u;

label_3e7408:
    // 0x3e7408: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x3e7408u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_3e740c:
    // 0x3e740c: 0x3c026175  lui         $v0, 0x6175
    ctx->pc = 0x3e740cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24949 << 16));
label_3e7410:
    // 0x3e7410: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x3e7410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_3e7414:
    // 0x3e7414: 0x34427468  ori         $v0, $v0, 0x7468
    ctx->pc = 0x3e7414u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29800);
label_3e7418:
    // 0x3e7418: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x3e7418u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
label_3e741c:
    // 0x3e741c: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x3e741cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3e7420:
    // 0x3e7420: 0x1082001b  beq         $a0, $v0, . + 4 + (0x1B << 2)
label_3e7424:
    if (ctx->pc == 0x3E7424u) {
        ctx->pc = 0x3E7424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7420u;
        // 0x3e7424: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E7428u;
        goto label_3e7428;
    }
    ctx->pc = 0x3E7420u;
    {
        const bool branch_taken_0x3e7420 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x3E7424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7420u;
        // 0x3e7424: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e7420) {
            ctx->pc = 0x3E7490u;
            goto label_3e7490;
        }
    }
    ctx->pc = 0x3E7428u;
label_3e7428:
    // 0x3e7428: 0x3c02636f  lui         $v0, 0x636F
    ctx->pc = 0x3e7428u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25455 << 16));
label_3e742c:
    // 0x3e742c: 0x34426e6e  ori         $v0, $v0, 0x6E6E
    ctx->pc = 0x3e742cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28270);
label_3e7430:
    // 0x3e7430: 0x5482004a  bnel        $a0, $v0, . + 4 + (0x4A << 2)
label_3e7434:
    if (ctx->pc == 0x3E7434u) {
        ctx->pc = 0x3E7434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7430u;
        // 0x3e7434: 0x90aa0000  lbu         $t2, 0x0($a1) (Delay Slot)
        SET_GPR_U32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E7438u;
        goto label_3e7438;
    }
    ctx->pc = 0x3E7430u;
    {
        const bool branch_taken_0x3e7430 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x3e7430) {
            ctx->pc = 0x3E7434u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E7430u;
            // 0x3e7434: 0x90aa0000  lbu         $t2, 0x0($a1) (Delay Slot)
            SET_GPR_U32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E755Cu;
            goto label_3e755c;
        }
    }
    ctx->pc = 0x3E7438u;
label_3e7438:
    // 0x3e7438: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3e7438u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3e743c:
    // 0x3e743c: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x3e743cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_3e7440:
    // 0x3e7440: 0x10400043  beqz        $v0, . + 4 + (0x43 << 2)
label_3e7444:
    if (ctx->pc == 0x3E7444u) {
        ctx->pc = 0x3E7444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7440u;
        // 0x3e7444: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E7448u;
        goto label_3e7448;
    }
    ctx->pc = 0x3E7440u;
    {
        const bool branch_taken_0x3e7440 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E7444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7440u;
        // 0x3e7444: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e7440) {
            ctx->pc = 0x3E7550u;
            goto label_3e7550;
        }
    }
    ctx->pc = 0x3E7448u;
label_3e7448:
    // 0x3e7448: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3e7448u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_3e744c:
    // 0x3e744c: 0x24421420  addiu       $v0, $v0, 0x1420
    ctx->pc = 0x3e744cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5152));
label_3e7450:
    // 0x3e7450: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3e7450u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3e7454:
    // 0x3e7454: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x3e7454u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_3e7458:
    // 0x3e7458: 0x800008  jr          $a0
label_3e745c:
    if (ctx->pc == 0x3E745Cu) {
        ctx->pc = 0x3E7460u;
        goto label_3e7460;
    }
    ctx->pc = 0x3E7458u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3E7460u: goto label_3e7460;
            case 0x3E746Cu: goto label_3e746c;
            case 0x3E7478u: goto label_3e7478;
            case 0x3E7544u: goto label_3e7544;
            case 0x3E7584u: goto label_3e7584;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E7458u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3E7460u;
label_3e7460:
    // 0x3e7460: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3e7460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3e7464:
    // 0x3e7464: 0x10000047  b           . + 4 + (0x47 << 2)
label_3e7468:
    if (ctx->pc == 0x3E7468u) {
        ctx->pc = 0x3E7468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7464u;
        // 0x3e7468: 0xae020040  sw          $v0, 0x40($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E746Cu;
        goto label_3e746c;
    }
    ctx->pc = 0x3E7464u;
    {
        const bool branch_taken_0x3e7464 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E7468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7464u;
        // 0x3e7468: 0xae020040  sw          $v0, 0x40($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e7464) {
            ctx->pc = 0x3E7584u;
            goto label_3e7584;
        }
    }
    ctx->pc = 0x3E746Cu;
label_3e746c:
    // 0x3e746c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x3e746cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_3e7470:
    // 0x3e7470: 0x10000044  b           . + 4 + (0x44 << 2)
label_3e7474:
    if (ctx->pc == 0x3E7474u) {
        ctx->pc = 0x3E7474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7470u;
        // 0x3e7474: 0xae020040  sw          $v0, 0x40($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E7478u;
        goto label_3e7478;
    }
    ctx->pc = 0x3E7470u;
    {
        const bool branch_taken_0x3e7470 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E7474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7470u;
        // 0x3e7474: 0xae020040  sw          $v0, 0x40($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e7470) {
            ctx->pc = 0x3E7584u;
            goto label_3e7584;
        }
    }
    ctx->pc = 0x3E7478u;
label_3e7478:
    // 0x3e7478: 0x8e030040  lw          $v1, 0x40($s0)
    ctx->pc = 0x3e7478u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_3e747c:
    // 0x3e747c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3e747cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3e7480:
    // 0x3e7480: 0x50620040  beql        $v1, $v0, . + 4 + (0x40 << 2)
label_3e7484:
    if (ctx->pc == 0x3E7484u) {
        ctx->pc = 0x3E7484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7480u;
        // 0x3e7484: 0xae000040  sw          $zero, 0x40($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E7488u;
        goto label_3e7488;
    }
    ctx->pc = 0x3E7480u;
    {
        const bool branch_taken_0x3e7480 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3e7480) {
            ctx->pc = 0x3E7484u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E7480u;
            // 0x3e7484: 0xae000040  sw          $zero, 0x40($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E7584u;
            goto label_3e7584;
        }
    }
    ctx->pc = 0x3E7488u;
label_3e7488:
    // 0x3e7488: 0x10000040  b           . + 4 + (0x40 << 2)
label_3e748c:
    if (ctx->pc == 0x3E748Cu) {
        ctx->pc = 0x3E748Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7488u;
        // 0x3e748c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E7490u;
        goto label_3e7490;
    }
    ctx->pc = 0x3E7488u;
    {
        const bool branch_taken_0x3e7488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E748Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7488u;
        // 0x3e748c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e7488) {
            ctx->pc = 0x3E758Cu;
            goto label_3e758c;
        }
    }
    ctx->pc = 0x3E7490u;
label_3e7490:
    // 0x3e7490: 0x3c026861  lui         $v0, 0x6861
    ctx->pc = 0x3e7490u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26721 << 16));
label_3e7494:
    // 0x3e7494: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x3e7494u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_3e7498:
    // 0x3e7498: 0x3442636b  ori         $v0, $v0, 0x636B
    ctx->pc = 0x3e7498u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25451);
label_3e749c:
    // 0x3e749c: 0x1062002c  beq         $v1, $v0, . + 4 + (0x2C << 2)
label_3e74a0:
    if (ctx->pc == 0x3E74A0u) {
        ctx->pc = 0x3E74A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E749Cu;
        // 0x3e74a0: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E74A4u;
        goto label_3e74a4;
    }
    ctx->pc = 0x3E749Cu;
    {
        const bool branch_taken_0x3e749c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3E74A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E749Cu;
        // 0x3e74a0: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e749c) {
            ctx->pc = 0x3E7550u;
            goto label_3e7550;
        }
    }
    ctx->pc = 0x3E74A4u;
label_3e74a4:
    // 0x3e74a4: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
label_3e74a8:
    if (ctx->pc == 0x3E74A8u) {
        ctx->pc = 0x3E74A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E74A4u;
        // 0x3e74a8: 0x3c026d73  lui         $v0, 0x6D73 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28019 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E74ACu;
        goto label_3e74ac;
    }
    ctx->pc = 0x3E74A4u;
    {
        const bool branch_taken_0x3e74a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E74A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E74A4u;
        // 0x3e74a8: 0x3c026d73  lui         $v0, 0x6D73 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28019 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e74a4) {
            ctx->pc = 0x3E74D4u;
            goto label_3e74d4;
        }
    }
    ctx->pc = 0x3E74ACu;
label_3e74ac:
    // 0x3e74ac: 0x1064001f  beq         $v1, $a0, . + 4 + (0x1F << 2)
label_3e74b0:
    if (ctx->pc == 0x3E74B0u) {
        ctx->pc = 0x3E74B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E74ACu;
        // 0x3e74b0: 0x83102a  slt         $v0, $a0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E74B4u;
        goto label_3e74b4;
    }
    ctx->pc = 0x3E74ACu;
    {
        const bool branch_taken_0x3e74ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x3E74B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E74ACu;
        // 0x3e74b0: 0x83102a  slt         $v0, $a0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e74ac) {
            ctx->pc = 0x3E752Cu;
            goto label_3e752c;
        }
    }
    ctx->pc = 0x3E74B4u;
label_3e74b4:
    // 0x3e74b4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_3e74b8:
    if (ctx->pc == 0x3E74B8u) {
        ctx->pc = 0x3E74B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E74B4u;
        // 0x3e74b8: 0x3c026273  lui         $v0, 0x6273 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25203 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E74BCu;
        goto label_3e74bc;
    }
    ctx->pc = 0x3E74B4u;
    {
        const bool branch_taken_0x3e74b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E74B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E74B4u;
        // 0x3e74b8: 0x3c026273  lui         $v0, 0x6273 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25203 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e74b4) {
            ctx->pc = 0x3E74CCu;
            goto label_3e74cc;
        }
    }
    ctx->pc = 0x3E74BCu;
label_3e74bc:
    // 0x3e74bc: 0x10600015  beqz        $v1, . + 4 + (0x15 << 2)
label_3e74c0:
    if (ctx->pc == 0x3E74C0u) {
        ctx->pc = 0x3E74C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E74BCu;
        // 0x3e74c0: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E74C4u;
        goto label_3e74c4;
    }
    ctx->pc = 0x3E74BCu;
    {
        const bool branch_taken_0x3e74bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E74C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E74BCu;
        // 0x3e74c0: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e74bc) {
            ctx->pc = 0x3E7514u;
            goto label_3e7514;
        }
    }
    ctx->pc = 0x3E74C4u;
label_3e74c4:
    // 0x3e74c4: 0x1000002f  b           . + 4 + (0x2F << 2)
label_3e74c8:
    if (ctx->pc == 0x3E74C8u) {
        ctx->pc = 0x3E74C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E74C4u;
        // 0x3e74c8: 0xae020040  sw          $v0, 0x40($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E74CCu;
        goto label_3e74cc;
    }
    ctx->pc = 0x3E74C4u;
    {
        const bool branch_taken_0x3e74c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E74C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E74C4u;
        // 0x3e74c8: 0xae020040  sw          $v0, 0x40($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e74c4) {
            ctx->pc = 0x3E7584u;
            goto label_3e7584;
        }
    }
    ctx->pc = 0x3E74CCu;
label_3e74cc:
    // 0x3e74cc: 0x10000020  b           . + 4 + (0x20 << 2)
label_3e74d0:
    if (ctx->pc == 0x3E74D0u) {
        ctx->pc = 0x3E74D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E74CCu;
        // 0x3e74d0: 0x34426f64  ori         $v0, $v0, 0x6F64 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28516);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E74D4u;
        goto label_3e74d4;
    }
    ctx->pc = 0x3E74CCu;
    {
        const bool branch_taken_0x3e74cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E74D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E74CCu;
        // 0x3e74d0: 0x34426f64  ori         $v0, $v0, 0x6F64 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28516);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e74cc) {
            ctx->pc = 0x3E7550u;
            goto label_3e7550;
        }
    }
    ctx->pc = 0x3E74D4u;
label_3e74d4:
    // 0x3e74d4: 0x34427263  ori         $v0, $v0, 0x7263
    ctx->pc = 0x3e74d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29283);
label_3e74d8:
    // 0x3e74d8: 0x1062001d  beq         $v1, $v0, . + 4 + (0x1D << 2)
label_3e74dc:
    if (ctx->pc == 0x3E74DCu) {
        ctx->pc = 0x3E74DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E74D8u;
        // 0x3e74dc: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E74E0u;
        goto label_3e74e0;
    }
    ctx->pc = 0x3E74D8u;
    {
        const bool branch_taken_0x3e74d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3E74DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E74D8u;
        // 0x3e74dc: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e74d8) {
            ctx->pc = 0x3E7550u;
            goto label_3e7550;
        }
    }
    ctx->pc = 0x3E74E0u;
label_3e74e0:
    // 0x3e74e0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_3e74e4:
    if (ctx->pc == 0x3E74E4u) {
        ctx->pc = 0x3E74E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E74E0u;
        // 0x3e74e4: 0x3c026e65  lui         $v0, 0x6E65 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28261 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E74E8u;
        goto label_3e74e8;
    }
    ctx->pc = 0x3E74E0u;
    {
        const bool branch_taken_0x3e74e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E74E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E74E0u;
        // 0x3e74e4: 0x3c026e65  lui         $v0, 0x6E65 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28261 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e74e0) {
            ctx->pc = 0x3E74F4u;
            goto label_3e74f4;
        }
    }
    ctx->pc = 0x3E74E8u;
label_3e74e8:
    // 0x3e74e8: 0x3c026d69  lui         $v0, 0x6D69
    ctx->pc = 0x3e74e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28009 << 16));
label_3e74ec:
    // 0x3e74ec: 0x10000018  b           . + 4 + (0x18 << 2)
label_3e74f0:
    if (ctx->pc == 0x3E74F0u) {
        ctx->pc = 0x3E74F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E74ECu;
        // 0x3e74f0: 0x34427373  ori         $v0, $v0, 0x7373 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29555);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E74F4u;
        goto label_3e74f4;
    }
    ctx->pc = 0x3E74ECu;
    {
        const bool branch_taken_0x3e74ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E74F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E74ECu;
        // 0x3e74f0: 0x34427373  ori         $v0, $v0, 0x7373 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29555);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e74ec) {
            ctx->pc = 0x3E7550u;
            goto label_3e7550;
        }
    }
    ctx->pc = 0x3E74F4u;
label_3e74f4:
    // 0x3e74f4: 0x34427477  ori         $v0, $v0, 0x7477
    ctx->pc = 0x3e74f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29815);
label_3e74f8:
    // 0x3e74f8: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
label_3e74fc:
    if (ctx->pc == 0x3E74FCu) {
        ctx->pc = 0x3E74FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E74F8u;
        // 0x3e74fc: 0x3c027573  lui         $v0, 0x7573 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30067 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E7500u;
        goto label_3e7500;
    }
    ctx->pc = 0x3E74F8u;
    {
        const bool branch_taken_0x3e74f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3E74FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E74F8u;
        // 0x3e74fc: 0x3c027573  lui         $v0, 0x7573 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30067 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e74f8) {
            ctx->pc = 0x3E7544u;
            goto label_3e7544;
        }
    }
    ctx->pc = 0x3E7500u;
label_3e7500:
    // 0x3e7500: 0x34426572  ori         $v0, $v0, 0x6572
    ctx->pc = 0x3e7500u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25970);
label_3e7504:
    // 0x3e7504: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
label_3e7508:
    if (ctx->pc == 0x3E7508u) {
        ctx->pc = 0x3E7508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7504u;
        // 0x3e7508: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E750Cu;
        goto label_3e750c;
    }
    ctx->pc = 0x3E7504u;
    {
        const bool branch_taken_0x3e7504 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3E7508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7504u;
        // 0x3e7508: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e7504) {
            ctx->pc = 0x3E7538u;
            goto label_3e7538;
        }
    }
    ctx->pc = 0x3E750Cu;
label_3e750c:
    // 0x3e750c: 0x1000001d  b           . + 4 + (0x1D << 2)
label_3e7510:
    if (ctx->pc == 0x3E7510u) {
        ctx->pc = 0x3E7510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E750Cu;
        // 0x3e7510: 0xae020040  sw          $v0, 0x40($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E7514u;
        goto label_3e7514;
    }
    ctx->pc = 0x3E750Cu;
    {
        const bool branch_taken_0x3e750c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E7510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E750Cu;
        // 0x3e7510: 0xae020040  sw          $v0, 0x40($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e750c) {
            ctx->pc = 0x3E7584u;
            goto label_3e7584;
        }
    }
    ctx->pc = 0x3E7514u;
label_3e7514:
    // 0x3e7514: 0x8e030040  lw          $v1, 0x40($s0)
    ctx->pc = 0x3e7514u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_3e7518:
    // 0x3e7518: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3e7518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3e751c:
    // 0x3e751c: 0x1462001d  bne         $v1, $v0, . + 4 + (0x1D << 2)
label_3e7520:
    if (ctx->pc == 0x3E7520u) {
        ctx->pc = 0x3E7520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E751Cu;
        // 0x3e7520: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E7524u;
        goto label_3e7524;
    }
    ctx->pc = 0x3E751Cu;
    {
        const bool branch_taken_0x3e751c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E7520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E751Cu;
        // 0x3e7520: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e751c) {
            ctx->pc = 0x3E7594u;
            goto label_3e7594;
        }
    }
    ctx->pc = 0x3E7524u;
label_3e7524:
    // 0x3e7524: 0x10000017  b           . + 4 + (0x17 << 2)
label_3e7528:
    if (ctx->pc == 0x3E7528u) {
        ctx->pc = 0x3E7528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7524u;
        // 0x3e7528: 0xae020040  sw          $v0, 0x40($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E752Cu;
        goto label_3e752c;
    }
    ctx->pc = 0x3E7524u;
    {
        const bool branch_taken_0x3e7524 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E7528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7524u;
        // 0x3e7528: 0xae020040  sw          $v0, 0x40($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e7524) {
            ctx->pc = 0x3E7584u;
            goto label_3e7584;
        }
    }
    ctx->pc = 0x3E752Cu;
label_3e752c:
    // 0x3e752c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x3e752cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3e7530:
    // 0x3e7530: 0x10000014  b           . + 4 + (0x14 << 2)
label_3e7534:
    if (ctx->pc == 0x3E7534u) {
        ctx->pc = 0x3E7534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7530u;
        // 0x3e7534: 0xae020040  sw          $v0, 0x40($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E7538u;
        goto label_3e7538;
    }
    ctx->pc = 0x3E7530u;
    {
        const bool branch_taken_0x3e7530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E7534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7530u;
        // 0x3e7534: 0xae020040  sw          $v0, 0x40($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e7530) {
            ctx->pc = 0x3E7584u;
            goto label_3e7584;
        }
    }
    ctx->pc = 0x3E7538u;
label_3e7538:
    // 0x3e7538: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x3e7538u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_3e753c:
    // 0x3e753c: 0x10000011  b           . + 4 + (0x11 << 2)
label_3e7540:
    if (ctx->pc == 0x3E7540u) {
        ctx->pc = 0x3E7540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E753Cu;
        // 0x3e7540: 0xae020040  sw          $v0, 0x40($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E7544u;
        goto label_3e7544;
    }
    ctx->pc = 0x3E753Cu;
    {
        const bool branch_taken_0x3e753c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E7540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E753Cu;
        // 0x3e7540: 0xae020040  sw          $v0, 0x40($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e753c) {
            ctx->pc = 0x3E7584u;
            goto label_3e7584;
        }
    }
    ctx->pc = 0x3E7544u;
label_3e7544:
    // 0x3e7544: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x3e7544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_3e7548:
    // 0x3e7548: 0x1000000e  b           . + 4 + (0xE << 2)
label_3e754c:
    if (ctx->pc == 0x3E754Cu) {
        ctx->pc = 0x3E754Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7548u;
        // 0x3e754c: 0xae020040  sw          $v0, 0x40($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E7550u;
        goto label_3e7550;
    }
    ctx->pc = 0x3E7548u;
    {
        const bool branch_taken_0x3e7548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E754Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7548u;
        // 0x3e754c: 0xae020040  sw          $v0, 0x40($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e7548) {
            ctx->pc = 0x3E7584u;
            goto label_3e7584;
        }
    }
    ctx->pc = 0x3E7550u;
label_3e7550:
    // 0x3e7550: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x3e7550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_3e7554:
    // 0x3e7554: 0x1000000b  b           . + 4 + (0xB << 2)
label_3e7558:
    if (ctx->pc == 0x3E7558u) {
        ctx->pc = 0x3E7558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7554u;
        // 0x3e7558: 0xae020040  sw          $v0, 0x40($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E755Cu;
        goto label_3e755c;
    }
    ctx->pc = 0x3E7554u;
    {
        const bool branch_taken_0x3e7554 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E7558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7554u;
        // 0x3e7558: 0xae020040  sw          $v0, 0x40($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e7554) {
            ctx->pc = 0x3E7584u;
            goto label_3e7584;
        }
    }
    ctx->pc = 0x3E755Cu;
label_3e755c:
    // 0x3e755c: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3e755cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
label_3e7560:
    // 0x3e7560: 0x24c613f0  addiu       $a2, $a2, 0x13F0
    ctx->pc = 0x3e7560u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5104));
label_3e7564:
    // 0x3e7564: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3e7564u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3e7568:
    // 0x3e7568: 0xa5600  sll         $t2, $t2, 24
    ctx->pc = 0x3e7568u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 24));
label_3e756c:
    // 0x3e756c: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x3e756cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_3e7570:
    // 0x3e7570: 0xa3fc3  sra         $a3, $t2, 31
    ctx->pc = 0x3e7570u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 10), 31));
label_3e7574:
    // 0x3e7574: 0xa5603  sra         $t2, $t2, 24
    ctx->pc = 0x3e7574u;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 10), 24));
label_3e7578:
    // 0x3e7578: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x3e7578u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3e757c:
    // 0x3e757c: 0xc0f7ff6  jal         func_3DFFD8
label_3e7580:
    if (ctx->pc == 0x3E7580u) {
        ctx->pc = 0x3E7580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E757Cu;
        // 0x3e7580: 0xe0482d  daddu       $t1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E7584u;
        goto label_3e7584;
    }
    ctx->pc = 0x3E757Cu;
    SET_GPR_U32(ctx, 31, 0x3E7584u);
    ctx->pc = 0x3E7580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E757Cu;
    // 0x3e7580: 0xe0482d  daddu       $t1, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFFD8u, 0x3E757Cu, 0x3E7584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E7584u;
label_3e7584:
    // 0x3e7584: 0x8e030040  lw          $v1, 0x40($s0)
    ctx->pc = 0x3e7584u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_3e7588:
    // 0x3e7588: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3e7588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3e758c:
    // 0x3e758c: 0x1062001c  beq         $v1, $v0, . + 4 + (0x1C << 2)
label_3e7590:
    if (ctx->pc == 0x3E7590u) {
        ctx->pc = 0x3E7590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E758Cu;
        // 0x3e7590: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E7594u;
        goto label_3e7594;
    }
    ctx->pc = 0x3E758Cu;
    {
        const bool branch_taken_0x3e758c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3E7590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E758Cu;
        // 0x3e7590: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e758c) {
            ctx->pc = 0x3E7600u;
            goto label_3e7600;
        }
    }
    ctx->pc = 0x3E7594u;
label_3e7594:
    // 0x3e7594: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
label_3e7598:
    if (ctx->pc == 0x3E7598u) {
        ctx->pc = 0x3E7598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7594u;
        // 0x3e7598: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E759Cu;
        goto label_3e759c;
    }
    ctx->pc = 0x3E7594u;
    {
        const bool branch_taken_0x3e7594 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3E7598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7594u;
        // 0x3e7598: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e7594) {
            ctx->pc = 0x3E75ACu;
            goto label_3e75ac;
        }
    }
    ctx->pc = 0x3E759Cu;
label_3e759c:
    // 0x3e759c: 0xc0f9bb2  jal         func_3E6EC8
label_3e75a0:
    if (ctx->pc == 0x3E75A0u) {
        ctx->pc = 0x3E75A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E759Cu;
        // 0x3e75a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E75A4u;
        goto label_3e75a4;
    }
    ctx->pc = 0x3E759Cu;
    SET_GPR_U32(ctx, 31, 0x3E75A4u);
    ctx->pc = 0x3E75A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E759Cu;
    // 0x3e75a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6EC8u, 0x3E759Cu, 0x3E75A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E75A4u;
label_3e75a4:
    // 0x3e75a4: 0x10000010  b           . + 4 + (0x10 << 2)
label_3e75a8:
    if (ctx->pc == 0x3E75A8u) {
        ctx->pc = 0x3E75A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E75A4u;
        // 0x3e75a8: 0x8e02003c  lw          $v0, 0x3C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E75ACu;
        goto label_3e75ac;
    }
    ctx->pc = 0x3E75A4u;
    {
        const bool branch_taken_0x3e75a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E75A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E75A4u;
        // 0x3e75a8: 0x8e02003c  lw          $v0, 0x3C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e75a4) {
            ctx->pc = 0x3E75E8u;
            goto label_3e75e8;
        }
    }
    ctx->pc = 0x3E75ACu;
label_3e75ac:
    // 0x3e75ac: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x3e75acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_3e75b0:
    // 0x3e75b0: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x3e75b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_3e75b4:
    // 0x3e75b4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x3e75b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_3e75b8:
    // 0x3e75b8: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
label_3e75bc:
    if (ctx->pc == 0x3E75BCu) {
        ctx->pc = 0x3E75BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E75B8u;
        // 0x3e75bc: 0xae06001c  sw          $a2, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E75C0u;
        goto label_3e75c0;
    }
    ctx->pc = 0x3E75B8u;
    {
        const bool branch_taken_0x3e75b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3E75BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E75B8u;
        // 0x3e75bc: 0xae06001c  sw          $a2, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e75b8) {
            ctx->pc = 0x3E75E4u;
            goto label_3e75e4;
        }
    }
    ctx->pc = 0x3E75C0u;
label_3e75c0:
    // 0x3e75c0: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x3e75c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3e75c4:
    // 0x3e75c4: 0x3c05003e  lui         $a1, 0x3E
    ctx->pc = 0x3e75c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)62 << 16));
label_3e75c8:
    // 0x3e75c8: 0xae060014  sw          $a2, 0x14($s0)
    ctx->pc = 0x3e75c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 6));
label_3e75cc:
    // 0x3e75cc: 0x24a57828  addiu       $a1, $a1, 0x7828
    ctx->pc = 0x3e75ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30760));
label_3e75d0:
    // 0x3e75d0: 0xae0000e0  sw          $zero, 0xE0($s0)
    ctx->pc = 0x3e75d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 224), GPR_U32(ctx, 0));
label_3e75d4:
    // 0x3e75d4: 0xc10154e  jal         func_405538
label_3e75d8:
    if (ctx->pc == 0x3E75D8u) {
        ctx->pc = 0x3E75D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E75D4u;
        // 0x3e75d8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E75DCu;
        goto label_3e75dc;
    }
    ctx->pc = 0x3E75D4u;
    SET_GPR_U32(ctx, 31, 0x3E75DCu);
    ctx->pc = 0x3E75D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E75D4u;
    // 0x3e75d8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x405538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x405538u, 0x3E75D4u, 0x3E75DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E75DCu;
label_3e75dc:
    // 0x3e75dc: 0xc0f9c6c  jal         func_3E71B0
label_3e75e0:
    if (ctx->pc == 0x3E75E0u) {
        ctx->pc = 0x3E75E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E75DCu;
        // 0x3e75e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E75E4u;
        goto label_3e75e4;
    }
    ctx->pc = 0x3E75DCu;
    SET_GPR_U32(ctx, 31, 0x3E75E4u);
    ctx->pc = 0x3E75E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E75DCu;
    // 0x3e75e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E71B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E71B0u, 0x3E75DCu, 0x3E75E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E75E4u;
label_3e75e4:
    // 0x3e75e4: 0x8e02003c  lw          $v0, 0x3C($s0)
    ctx->pc = 0x3e75e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_3e75e8:
    // 0x3e75e8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_3e75ec:
    if (ctx->pc == 0x3E75ECu) {
        ctx->pc = 0x3E75ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E75E8u;
        // 0x3e75ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E75F0u;
        goto label_3e75f0;
    }
    ctx->pc = 0x3E75E8u;
    {
        const bool branch_taken_0x3e75e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E75ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E75E8u;
        // 0x3e75ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e75e8) {
            ctx->pc = 0x3E7600u;
            goto label_3e7600;
        }
    }
    ctx->pc = 0x3E75F0u;
label_3e75f0:
    // 0x3e75f0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3e75f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3e75f4:
    // 0x3e75f4: 0x8c860040  lw          $a2, 0x40($a0)
    ctx->pc = 0x3e75f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
label_3e75f8:
    // 0x3e75f8: 0x40f809  jalr        $v0
label_3e75fc:
    if (ctx->pc == 0x3E75FCu) {
        ctx->pc = 0x3E75FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E75F8u;
        // 0x3e75fc: 0x8c870038  lw          $a3, 0x38($a0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E7600u;
        goto label_3e7600;
    }
    ctx->pc = 0x3E75F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3E7600u);
        ctx->pc = 0x3E75FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E75F8u;
        // 0x3e75fc: 0x8c870038  lw          $a3, 0x38($a0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E75F8u, 0x3E7600u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3E7600u;
label_3e7600:
    // 0x3e7600: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x3e7600u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_3e7604:
    // 0x3e7604: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x3e7604u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_3e7608:
    // 0x3e7608: 0x3e00008  jr          $ra
label_3e760c:
    if (ctx->pc == 0x3E760Cu) {
        ctx->pc = 0x3E760Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7608u;
        // 0x3e760c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E7610u;
        goto label_fallthrough_0x3e7608;
    }
    ctx->pc = 0x3E7608u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E760Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7608u;
        // 0x3e760c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E7608u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3e7608:
    ctx->pc = 0x3E7610u;
}
