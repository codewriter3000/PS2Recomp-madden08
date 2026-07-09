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

// Function: FUN_00371340
// Address: 0x371340 - 0x371454
void FUN_00371340_0x371340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00371340_0x371340");
#endif

    switch (ctx->pc) {
        case 0x371340u: goto label_371340;
        case 0x371344u: goto label_371344;
        case 0x371348u: goto label_371348;
        case 0x37134cu: goto label_37134c;
        case 0x371350u: goto label_371350;
        case 0x371354u: goto label_371354;
        case 0x371358u: goto label_371358;
        case 0x37135cu: goto label_37135c;
        case 0x371360u: goto label_371360;
        case 0x371364u: goto label_371364;
        case 0x371368u: goto label_371368;
        case 0x37136cu: goto label_37136c;
        case 0x371370u: goto label_371370;
        case 0x371374u: goto label_371374;
        case 0x371378u: goto label_371378;
        case 0x37137cu: goto label_37137c;
        case 0x371380u: goto label_371380;
        case 0x371384u: goto label_371384;
        case 0x371388u: goto label_371388;
        case 0x37138cu: goto label_37138c;
        case 0x371390u: goto label_371390;
        case 0x371394u: goto label_371394;
        case 0x371398u: goto label_371398;
        case 0x37139cu: goto label_37139c;
        case 0x3713a0u: goto label_3713a0;
        case 0x3713a4u: goto label_3713a4;
        case 0x3713a8u: goto label_3713a8;
        case 0x3713acu: goto label_3713ac;
        case 0x3713b0u: goto label_3713b0;
        case 0x3713b4u: goto label_3713b4;
        case 0x3713b8u: goto label_3713b8;
        case 0x3713bcu: goto label_3713bc;
        case 0x3713c0u: goto label_3713c0;
        case 0x3713c4u: goto label_3713c4;
        case 0x3713c8u: goto label_3713c8;
        case 0x3713ccu: goto label_3713cc;
        case 0x3713d0u: goto label_3713d0;
        case 0x3713d4u: goto label_3713d4;
        case 0x3713d8u: goto label_3713d8;
        case 0x3713dcu: goto label_3713dc;
        case 0x3713e0u: goto label_3713e0;
        case 0x3713e4u: goto label_3713e4;
        case 0x3713e8u: goto label_3713e8;
        case 0x3713ecu: goto label_3713ec;
        case 0x3713f0u: goto label_3713f0;
        case 0x3713f4u: goto label_3713f4;
        case 0x3713f8u: goto label_3713f8;
        case 0x3713fcu: goto label_3713fc;
        case 0x371400u: goto label_371400;
        case 0x371404u: goto label_371404;
        case 0x371408u: goto label_371408;
        case 0x37140cu: goto label_37140c;
        case 0x371410u: goto label_371410;
        case 0x371414u: goto label_371414;
        case 0x371418u: goto label_371418;
        case 0x37141cu: goto label_37141c;
        case 0x371420u: goto label_371420;
        case 0x371424u: goto label_371424;
        case 0x371428u: goto label_371428;
        case 0x37142cu: goto label_37142c;
        case 0x371430u: goto label_371430;
        case 0x371434u: goto label_371434;
        case 0x371438u: goto label_371438;
        case 0x37143cu: goto label_37143c;
        case 0x371440u: goto label_371440;
        case 0x371444u: goto label_371444;
        case 0x371448u: goto label_371448;
        case 0x37144cu: goto label_37144c;
        case 0x371450u: goto label_371450;
        default: break;
    }

    ctx->pc = 0x371340u;

label_371340:
    // 0x371340: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x371340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_371344:
    // 0x371344: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x371344u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_371348:
    // 0x371348: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x371348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_37134c:
    // 0x37134c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x37134cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_371350:
    // 0x371350: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x371350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_371354:
    // 0x371354: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x371354u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_371358:
    // 0x371358: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x371358u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37135c:
    // 0x37135c: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x37135cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_371360:
    // 0x371360: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_371364:
    if (ctx->pc == 0x371364u) {
        ctx->pc = 0x371364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371360u;
        // 0x371364: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371368u;
        goto label_371368;
    }
    ctx->pc = 0x371360u;
    {
        const bool branch_taken_0x371360 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x371364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371360u;
        // 0x371364: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371360) {
            ctx->pc = 0x371390u;
            goto label_371390;
        }
    }
    ctx->pc = 0x371368u;
label_371368:
    // 0x371368: 0x5260000a  beql        $s3, $zero, . + 4 + (0xA << 2)
label_37136c:
    if (ctx->pc == 0x37136Cu) {
        ctx->pc = 0x37136Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371368u;
        // 0x37136c: 0x8e420010  lw          $v0, 0x10($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371370u;
        goto label_371370;
    }
    ctx->pc = 0x371368u;
    {
        const bool branch_taken_0x371368 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x371368) {
            ctx->pc = 0x37136Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x371368u;
            // 0x37136c: 0x8e420010  lw          $v0, 0x10($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x371394u;
            goto label_371394;
        }
    }
    ctx->pc = 0x371370u;
label_371370:
    // 0x371370: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x371370u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_371374:
    // 0x371374: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x371374u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_371378:
    // 0x371378: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x371378u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_37137c:
    // 0x37137c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x37137cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_371380:
    // 0x371380: 0x60f809  jalr        $v1
label_371384:
    if (ctx->pc == 0x371384u) {
        ctx->pc = 0x371384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371380u;
        // 0x371384: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371388u;
        goto label_371388;
    }
    ctx->pc = 0x371380u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x371388u);
        ctx->pc = 0x371384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371380u;
        // 0x371384: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x371380u, 0x371388u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x371388u;
label_371388:
    // 0x371388: 0x1000002b  b           . + 4 + (0x2B << 2)
label_37138c:
    if (ctx->pc == 0x37138Cu) {
        ctx->pc = 0x37138Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371388u;
        // 0x37138c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371390u;
        goto label_371390;
    }
    ctx->pc = 0x371388u;
    {
        const bool branch_taken_0x371388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37138Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371388u;
        // 0x37138c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371388) {
            ctx->pc = 0x371438u;
            goto label_371438;
        }
    }
    ctx->pc = 0x371390u;
label_371390:
    // 0x371390: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x371390u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_371394:
    // 0x371394: 0x2411fff3  addiu       $s1, $zero, -0xD
    ctx->pc = 0x371394u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967283));
label_371398:
    // 0x371398: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x371398u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
label_37139c:
    // 0x37139c: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x37139cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
label_3713a0:
    // 0x3713a0: 0xc117a02  jal         func_45E808
label_3713a4:
    if (ctx->pc == 0x3713A4u) {
        ctx->pc = 0x3713A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3713A0u;
        // 0x3713a4: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3713A8u;
        goto label_3713a8;
    }
    ctx->pc = 0x3713A0u;
    SET_GPR_U32(ctx, 31, 0x3713A8u);
    ctx->pc = 0x3713A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3713A0u;
    // 0x3713a4: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3713A0u, 0x3713A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3713A8u;
label_3713a8:
    // 0x3713a8: 0xc117170  jal         func_45C5C0
label_3713ac:
    if (ctx->pc == 0x3713ACu) {
        ctx->pc = 0x3713ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3713A8u;
        // 0x3713ac: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3713B0u;
        goto label_3713b0;
    }
    ctx->pc = 0x3713A8u;
    SET_GPR_U32(ctx, 31, 0x3713B0u);
    ctx->pc = 0x3713ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3713A8u;
    // 0x3713ac: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3713A8u, 0x3713B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3713B0u;
label_3713b0:
    // 0x3713b0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3713b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3713b4:
    // 0x3713b4: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x3713b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_3713b8:
    // 0x3713b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3713b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3713bc:
    // 0x3713bc: 0xc115ce6  jal         func_457398
label_3713c0:
    if (ctx->pc == 0x3713C0u) {
        ctx->pc = 0x3713C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3713BCu;
        // 0x3713c0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3713C4u;
        goto label_3713c4;
    }
    ctx->pc = 0x3713BCu;
    SET_GPR_U32(ctx, 31, 0x3713C4u);
    ctx->pc = 0x3713C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3713BCu;
    // 0x3713c0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3713BCu, 0x3713C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3713C4u;
label_3713c4:
    // 0x3713c4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3713c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3713c8:
    // 0x3713c8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3713c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3713cc:
    // 0x3713cc: 0xc0dc310  jal         func_370C40
label_3713d0:
    if (ctx->pc == 0x3713D0u) {
        ctx->pc = 0x3713D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3713CCu;
        // 0x3713d0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3713D4u;
        goto label_3713d4;
    }
    ctx->pc = 0x3713CCu;
    SET_GPR_U32(ctx, 31, 0x3713D4u);
    ctx->pc = 0x3713D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3713CCu;
    // 0x3713d0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x370C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x370C40u, 0x3713CCu, 0x3713D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3713D4u;
label_3713d4:
    // 0x3713d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3713d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3713d8:
    // 0x3713d8: 0xc117a4c  jal         func_45E930
label_3713dc:
    if (ctx->pc == 0x3713DCu) {
        ctx->pc = 0x3713DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3713D8u;
        // 0x3713dc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3713E0u;
        goto label_3713e0;
    }
    ctx->pc = 0x3713D8u;
    SET_GPR_U32(ctx, 31, 0x3713E0u);
    ctx->pc = 0x3713DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3713D8u;
    // 0x3713dc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3713D8u, 0x3713E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3713E0u;
label_3713e0:
    // 0x3713e0: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x3713e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3713e4:
    // 0x3713e4: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x3713e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3713e8:
    // 0x3713e8: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x3713e8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_3713ec:
    // 0x3713ec: 0x24054e20  addiu       $a1, $zero, 0x4E20
    ctx->pc = 0x3713ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20000));
label_3713f0:
    // 0x3713f0: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x3713f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_3713f4:
    // 0x3713f4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3713f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3713f8:
    // 0x3713f8: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3713f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3713fc:
    // 0x3713fc: 0x8c48000c  lw          $t0, 0xC($v0)
    ctx->pc = 0x3713fcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_371400:
    // 0x371400: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x371400u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_371404:
    // 0x371404: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x371404u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_371408:
    // 0x371408: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x371408u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_37140c:
    // 0x37140c: 0x40f809  jalr        $v0
label_371410:
    if (ctx->pc == 0x371410u) {
        ctx->pc = 0x371410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37140Cu;
        // 0x371410: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371414u;
        goto label_371414;
    }
    ctx->pc = 0x37140Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x371414u);
        ctx->pc = 0x371410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37140Cu;
        // 0x371410: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37140Cu, 0x371414u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x371414u;
label_371414:
    // 0x371414: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x371414u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_371418:
    // 0x371418: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x371418u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_37141c:
    // 0x37141c: 0xc115d5a  jal         func_457568
label_371420:
    if (ctx->pc == 0x371420u) {
        ctx->pc = 0x371420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37141Cu;
        // 0x371420: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371424u;
        goto label_371424;
    }
    ctx->pc = 0x37141Cu;
    SET_GPR_U32(ctx, 31, 0x371424u);
    ctx->pc = 0x371420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37141Cu;
    // 0x371420: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x37141Cu, 0x371424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x371424u;
label_371424:
    // 0x371424: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x371424u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_371428:
    // 0x371428: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x371428u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_37142c:
    // 0x37142c: 0xae500014  sw          $s0, 0x14($s2)
    ctx->pc = 0x37142cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 16));
label_371430:
    // 0x371430: 0x711824  and         $v1, $v1, $s1
    ctx->pc = 0x371430u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
label_371434:
    // 0x371434: 0xae430010  sw          $v1, 0x10($s2)
    ctx->pc = 0x371434u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 3));
label_371438:
    // 0x371438: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x371438u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_37143c:
    // 0x37143c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x37143cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_371440:
    // 0x371440: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x371440u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_371444:
    // 0x371444: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x371444u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_371448:
    // 0x371448: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x371448u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37144c:
    // 0x37144c: 0x3e00008  jr          $ra
label_371450:
    if (ctx->pc == 0x371450u) {
        ctx->pc = 0x371450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37144Cu;
        // 0x371450: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371454u;
        goto label_fallthrough_0x37144c;
    }
    ctx->pc = 0x37144Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x371450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37144Cu;
        // 0x371450: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37144Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x37144c:
    ctx->pc = 0x371454u;
}
