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

// Function: FUN_00353070
// Address: 0x353070 - 0x353184
void FUN_00353070_0x353070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00353070_0x353070");
#endif

    switch (ctx->pc) {
        case 0x353070u: goto label_353070;
        case 0x353074u: goto label_353074;
        case 0x353078u: goto label_353078;
        case 0x35307cu: goto label_35307c;
        case 0x353080u: goto label_353080;
        case 0x353084u: goto label_353084;
        case 0x353088u: goto label_353088;
        case 0x35308cu: goto label_35308c;
        case 0x353090u: goto label_353090;
        case 0x353094u: goto label_353094;
        case 0x353098u: goto label_353098;
        case 0x35309cu: goto label_35309c;
        case 0x3530a0u: goto label_3530a0;
        case 0x3530a4u: goto label_3530a4;
        case 0x3530a8u: goto label_3530a8;
        case 0x3530acu: goto label_3530ac;
        case 0x3530b0u: goto label_3530b0;
        case 0x3530b4u: goto label_3530b4;
        case 0x3530b8u: goto label_3530b8;
        case 0x3530bcu: goto label_3530bc;
        case 0x3530c0u: goto label_3530c0;
        case 0x3530c4u: goto label_3530c4;
        case 0x3530c8u: goto label_3530c8;
        case 0x3530ccu: goto label_3530cc;
        case 0x3530d0u: goto label_3530d0;
        case 0x3530d4u: goto label_3530d4;
        case 0x3530d8u: goto label_3530d8;
        case 0x3530dcu: goto label_3530dc;
        case 0x3530e0u: goto label_3530e0;
        case 0x3530e4u: goto label_3530e4;
        case 0x3530e8u: goto label_3530e8;
        case 0x3530ecu: goto label_3530ec;
        case 0x3530f0u: goto label_3530f0;
        case 0x3530f4u: goto label_3530f4;
        case 0x3530f8u: goto label_3530f8;
        case 0x3530fcu: goto label_3530fc;
        case 0x353100u: goto label_353100;
        case 0x353104u: goto label_353104;
        case 0x353108u: goto label_353108;
        case 0x35310cu: goto label_35310c;
        case 0x353110u: goto label_353110;
        case 0x353114u: goto label_353114;
        case 0x353118u: goto label_353118;
        case 0x35311cu: goto label_35311c;
        case 0x353120u: goto label_353120;
        case 0x353124u: goto label_353124;
        case 0x353128u: goto label_353128;
        case 0x35312cu: goto label_35312c;
        case 0x353130u: goto label_353130;
        case 0x353134u: goto label_353134;
        case 0x353138u: goto label_353138;
        case 0x35313cu: goto label_35313c;
        case 0x353140u: goto label_353140;
        case 0x353144u: goto label_353144;
        case 0x353148u: goto label_353148;
        case 0x35314cu: goto label_35314c;
        case 0x353150u: goto label_353150;
        case 0x353154u: goto label_353154;
        case 0x353158u: goto label_353158;
        case 0x35315cu: goto label_35315c;
        case 0x353160u: goto label_353160;
        case 0x353164u: goto label_353164;
        case 0x353168u: goto label_353168;
        case 0x35316cu: goto label_35316c;
        case 0x353170u: goto label_353170;
        case 0x353174u: goto label_353174;
        case 0x353178u: goto label_353178;
        case 0x35317cu: goto label_35317c;
        case 0x353180u: goto label_353180;
        default: break;
    }

    ctx->pc = 0x353070u;

label_353070:
    // 0x353070: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x353070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_353074:
    // 0x353074: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x353074u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_353078:
    // 0x353078: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x353078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_35307c:
    // 0x35307c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x35307cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_353080:
    // 0x353080: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x353080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_353084:
    // 0x353084: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x353084u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_353088:
    // 0x353088: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x353088u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35308c:
    // 0x35308c: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x35308cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_353090:
    // 0x353090: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_353094:
    if (ctx->pc == 0x353094u) {
        ctx->pc = 0x353094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353090u;
        // 0x353094: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353098u;
        goto label_353098;
    }
    ctx->pc = 0x353090u;
    {
        const bool branch_taken_0x353090 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x353094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353090u;
        // 0x353094: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x353090) {
            ctx->pc = 0x3530C0u;
            goto label_3530c0;
        }
    }
    ctx->pc = 0x353098u;
label_353098:
    // 0x353098: 0x5260000a  beql        $s3, $zero, . + 4 + (0xA << 2)
label_35309c:
    if (ctx->pc == 0x35309Cu) {
        ctx->pc = 0x35309Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353098u;
        // 0x35309c: 0x8e420010  lw          $v0, 0x10($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3530A0u;
        goto label_3530a0;
    }
    ctx->pc = 0x353098u;
    {
        const bool branch_taken_0x353098 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x353098) {
            ctx->pc = 0x35309Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x353098u;
            // 0x35309c: 0x8e420010  lw          $v0, 0x10($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3530C4u;
            goto label_3530c4;
        }
    }
    ctx->pc = 0x3530A0u;
label_3530a0:
    // 0x3530a0: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x3530a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_3530a4:
    // 0x3530a4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3530a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3530a8:
    // 0x3530a8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3530a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3530ac:
    // 0x3530ac: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3530acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3530b0:
    // 0x3530b0: 0x60f809  jalr        $v1
label_3530b4:
    if (ctx->pc == 0x3530B4u) {
        ctx->pc = 0x3530B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3530B0u;
        // 0x3530b4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3530B8u;
        goto label_3530b8;
    }
    ctx->pc = 0x3530B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3530B8u);
        ctx->pc = 0x3530B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3530B0u;
        // 0x3530b4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3530B0u, 0x3530B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3530B8u;
label_3530b8:
    // 0x3530b8: 0x1000002b  b           . + 4 + (0x2B << 2)
label_3530bc:
    if (ctx->pc == 0x3530BCu) {
        ctx->pc = 0x3530BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3530B8u;
        // 0x3530bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3530C0u;
        goto label_3530c0;
    }
    ctx->pc = 0x3530B8u;
    {
        const bool branch_taken_0x3530b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3530BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3530B8u;
        // 0x3530bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3530b8) {
            ctx->pc = 0x353168u;
            goto label_353168;
        }
    }
    ctx->pc = 0x3530C0u;
label_3530c0:
    // 0x3530c0: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x3530c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_3530c4:
    // 0x3530c4: 0x2411fff3  addiu       $s1, $zero, -0xD
    ctx->pc = 0x3530c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967283));
label_3530c8:
    // 0x3530c8: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x3530c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
label_3530cc:
    // 0x3530cc: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x3530ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
label_3530d0:
    // 0x3530d0: 0xc117a02  jal         func_45E808
label_3530d4:
    if (ctx->pc == 0x3530D4u) {
        ctx->pc = 0x3530D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3530D0u;
        // 0x3530d4: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3530D8u;
        goto label_3530d8;
    }
    ctx->pc = 0x3530D0u;
    SET_GPR_U32(ctx, 31, 0x3530D8u);
    ctx->pc = 0x3530D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3530D0u;
    // 0x3530d4: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3530D0u, 0x3530D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3530D8u;
label_3530d8:
    // 0x3530d8: 0xc117170  jal         func_45C5C0
label_3530dc:
    if (ctx->pc == 0x3530DCu) {
        ctx->pc = 0x3530DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3530D8u;
        // 0x3530dc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3530E0u;
        goto label_3530e0;
    }
    ctx->pc = 0x3530D8u;
    SET_GPR_U32(ctx, 31, 0x3530E0u);
    ctx->pc = 0x3530DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3530D8u;
    // 0x3530dc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3530D8u, 0x3530E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3530E0u;
label_3530e0:
    // 0x3530e0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3530e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3530e4:
    // 0x3530e4: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x3530e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_3530e8:
    // 0x3530e8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3530e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3530ec:
    // 0x3530ec: 0xc115ce6  jal         func_457398
label_3530f0:
    if (ctx->pc == 0x3530F0u) {
        ctx->pc = 0x3530F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3530ECu;
        // 0x3530f0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3530F4u;
        goto label_3530f4;
    }
    ctx->pc = 0x3530ECu;
    SET_GPR_U32(ctx, 31, 0x3530F4u);
    ctx->pc = 0x3530F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3530ECu;
    // 0x3530f0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3530ECu, 0x3530F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3530F4u;
label_3530f4:
    // 0x3530f4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3530f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3530f8:
    // 0x3530f8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3530f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3530fc:
    // 0x3530fc: 0xc0d49c4  jal         func_352710
label_353100:
    if (ctx->pc == 0x353100u) {
        ctx->pc = 0x353100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3530FCu;
        // 0x353100: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353104u;
        goto label_353104;
    }
    ctx->pc = 0x3530FCu;
    SET_GPR_U32(ctx, 31, 0x353104u);
    ctx->pc = 0x353100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3530FCu;
    // 0x353100: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x352710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x352710u, 0x3530FCu, 0x353104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353104u;
label_353104:
    // 0x353104: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x353104u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_353108:
    // 0x353108: 0xc117a4c  jal         func_45E930
label_35310c:
    if (ctx->pc == 0x35310Cu) {
        ctx->pc = 0x35310Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353108u;
        // 0x35310c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353110u;
        goto label_353110;
    }
    ctx->pc = 0x353108u;
    SET_GPR_U32(ctx, 31, 0x353110u);
    ctx->pc = 0x35310Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353108u;
    // 0x35310c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x353108u, 0x353110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353110u;
label_353110:
    // 0x353110: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x353110u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_353114:
    // 0x353114: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x353114u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_353118:
    // 0x353118: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x353118u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_35311c:
    // 0x35311c: 0x24054e20  addiu       $a1, $zero, 0x4E20
    ctx->pc = 0x35311cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20000));
label_353120:
    // 0x353120: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x353120u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_353124:
    // 0x353124: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x353124u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_353128:
    // 0x353128: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x353128u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_35312c:
    // 0x35312c: 0x8c48000c  lw          $t0, 0xC($v0)
    ctx->pc = 0x35312cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_353130:
    // 0x353130: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x353130u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_353134:
    // 0x353134: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x353134u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_353138:
    // 0x353138: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x353138u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_35313c:
    // 0x35313c: 0x40f809  jalr        $v0
label_353140:
    if (ctx->pc == 0x353140u) {
        ctx->pc = 0x353140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35313Cu;
        // 0x353140: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353144u;
        goto label_353144;
    }
    ctx->pc = 0x35313Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x353144u);
        ctx->pc = 0x353140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35313Cu;
        // 0x353140: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35313Cu, 0x353144u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x353144u;
label_353144:
    // 0x353144: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x353144u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_353148:
    // 0x353148: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x353148u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_35314c:
    // 0x35314c: 0xc115d5a  jal         func_457568
label_353150:
    if (ctx->pc == 0x353150u) {
        ctx->pc = 0x353150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35314Cu;
        // 0x353150: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353154u;
        goto label_353154;
    }
    ctx->pc = 0x35314Cu;
    SET_GPR_U32(ctx, 31, 0x353154u);
    ctx->pc = 0x353150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35314Cu;
    // 0x353150: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x35314Cu, 0x353154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353154u;
label_353154:
    // 0x353154: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x353154u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_353158:
    // 0x353158: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x353158u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35315c:
    // 0x35315c: 0xae500014  sw          $s0, 0x14($s2)
    ctx->pc = 0x35315cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 16));
label_353160:
    // 0x353160: 0x711824  and         $v1, $v1, $s1
    ctx->pc = 0x353160u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
label_353164:
    // 0x353164: 0xae430010  sw          $v1, 0x10($s2)
    ctx->pc = 0x353164u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 3));
label_353168:
    // 0x353168: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x353168u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_35316c:
    // 0x35316c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x35316cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_353170:
    // 0x353170: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x353170u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_353174:
    // 0x353174: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x353174u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_353178:
    // 0x353178: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x353178u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35317c:
    // 0x35317c: 0x3e00008  jr          $ra
label_353180:
    if (ctx->pc == 0x353180u) {
        ctx->pc = 0x353180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35317Cu;
        // 0x353180: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353184u;
        goto label_fallthrough_0x35317c;
    }
    ctx->pc = 0x35317Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x353180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35317Cu;
        // 0x353180: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35317Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x35317c:
    ctx->pc = 0x353184u;
}
