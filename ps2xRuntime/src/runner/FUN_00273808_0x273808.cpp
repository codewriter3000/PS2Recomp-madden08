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

// Function: FUN_00273808
// Address: 0x273808 - 0x273910
void FUN_00273808_0x273808(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00273808_0x273808");
#endif

    switch (ctx->pc) {
        case 0x273838u: goto label_273838;
        case 0x273864u: goto label_273864;
        case 0x27387cu: goto label_27387c;
        case 0x2738b0u: goto label_2738b0;
        case 0x2738c8u: goto label_2738c8;
        case 0x2738e4u: goto label_2738e4;
        case 0x2738fcu: goto label_2738fc;
        default: break;
    }

    ctx->pc = 0x273808u;

    // 0x273808: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x273808u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x27380c: 0x8f83f064  lw          $v1, -0xF9C($gp)
    ctx->pc = 0x27380cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963300)));
    // 0x273810: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x273810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x273814: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x273814u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x273818: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x273818u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x27381c: 0xc3102b  sltu        $v0, $a2, $v1
    ctx->pc = 0x27381cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x273820: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x273820u;
    {
        const bool branch_taken_0x273820 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x273824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273820u;
        // 0x273824: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273820) {
            ctx->pc = 0x273840u;
            goto label_273840;
        }
    }
    ctx->pc = 0x273828u;
    // 0x273828: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x273828u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x27382c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x27382cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x273830: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x273830u;
    SET_GPR_U32(ctx, 31, 0x273838u);
    ctx->pc = 0x273834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x273830u;
    // 0x273834: 0x24a5c628  addiu       $a1, $a1, -0x39D8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x273830u, 0x273838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273838u;
label_273838:
    // 0x273838: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x273838u;
    {
        const bool branch_taken_0x273838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27383Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273838u;
        // 0x27383c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273838) {
            ctx->pc = 0x273900u;
            goto label_273900;
        }
    }
    ctx->pc = 0x273840u;
label_273840:
    // 0x273840: 0x8f82f068  lw          $v0, -0xF98($gp)
    ctx->pc = 0x273840u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963304)));
    // 0x273844: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x273844u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x273848: 0xc4182b  sltu        $v1, $a2, $a0
    ctx->pc = 0x273848u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x27384c: 0x5060000d  beql        $v1, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x27384Cu;
    {
        const bool branch_taken_0x27384c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x27384c) {
            ctx->pc = 0x273850u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27384Cu;
            // 0x273850: 0x8f82f06c  lw          $v0, -0xF94($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963308)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x273884u;
            goto label_273884;
        }
    }
    ctx->pc = 0x273854u;
    // 0x273854: 0x9784f064  lhu         $a0, -0xF9C($gp)
    ctx->pc = 0x273854u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294963300)));
    // 0x273858: 0xc42023  subu        $a0, $a2, $a0
    ctx->pc = 0x273858u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x27385c: 0xc194668  jal         func_6519A0
    ctx->pc = 0x27385Cu;
    SET_GPR_U32(ctx, 31, 0x273864u);
    ctx->pc = 0x273860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27385Cu;
    // 0x273860: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6519A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6519A0u, 0x27385Cu, 0x273864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273864u;
label_273864:
    // 0x273864: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x273864u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x273868: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x273868u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27386c: 0x24a5ee50  addiu       $a1, $a1, -0x11B0
    ctx->pc = 0x27386cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962768));
    // 0x273870: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x273870u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x273874: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x273874u;
    SET_GPR_U32(ctx, 31, 0x27387Cu);
    ctx->pc = 0x273878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x273874u;
    // 0x273878: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x273874u, 0x27387Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27387Cu;
label_27387c:
    // 0x27387c: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x27387Cu;
    {
        const bool branch_taken_0x27387c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x273880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27387Cu;
        // 0x273880: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27387c) {
            ctx->pc = 0x273900u;
            goto label_273900;
        }
    }
    ctx->pc = 0x273884u;
label_273884:
    // 0x273884: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x273884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x273888: 0xc2102b  sltu        $v0, $a2, $v0
    ctx->pc = 0x273888u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x27388c: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x27388Cu;
    {
        const bool branch_taken_0x27388c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x273890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27388Cu;
        // 0x273890: 0x9784f064  lhu         $a0, -0xF9C($gp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294963300)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27388c) {
            ctx->pc = 0x2738D0u;
            goto label_2738d0;
        }
    }
    ctx->pc = 0x273894u;
    // 0x273894: 0x9783f068  lhu         $v1, -0xF98($gp)
    ctx->pc = 0x273894u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294963304)));
    // 0x273898: 0xc42023  subu        $a0, $a2, $a0
    ctx->pc = 0x273898u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x27389c: 0x9782f06c  lhu         $v0, -0xF94($gp)
    ctx->pc = 0x27389cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294963308)));
    // 0x2738a0: 0x832023  subu        $a0, $a0, $v1
    ctx->pc = 0x2738a0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2738a4: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x2738a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2738a8: 0xc194700  jal         func_651C00
    ctx->pc = 0x2738A8u;
    SET_GPR_U32(ctx, 31, 0x2738B0u);
    ctx->pc = 0x2738ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2738A8u;
    // 0x2738ac: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x2738A8u, 0x2738B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2738B0u;
label_2738b0:
    // 0x2738b0: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2738b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2738b4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2738b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2738b8: 0x24a5eec0  addiu       $a1, $a1, -0x1140
    ctx->pc = 0x2738b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962880));
    // 0x2738bc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2738bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2738c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2738C0u;
    SET_GPR_U32(ctx, 31, 0x2738C8u);
    ctx->pc = 0x2738C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2738C0u;
    // 0x2738c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2738C0u, 0x2738C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2738C8u;
label_2738c8:
    // 0x2738c8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2738C8u;
    {
        const bool branch_taken_0x2738c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2738CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2738C8u;
        // 0x2738cc: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2738c8) {
            ctx->pc = 0x273900u;
            goto label_273900;
        }
    }
    ctx->pc = 0x2738D0u;
label_2738d0:
    // 0x2738d0: 0x9782f068  lhu         $v0, -0xF98($gp)
    ctx->pc = 0x2738d0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294963304)));
    // 0x2738d4: 0xc42023  subu        $a0, $a2, $a0
    ctx->pc = 0x2738d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x2738d8: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x2738d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2738dc: 0xc1946c4  jal         func_651B10
    ctx->pc = 0x2738DCu;
    SET_GPR_U32(ctx, 31, 0x2738E4u);
    ctx->pc = 0x2738E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2738DCu;
    // 0x2738e0: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651B10u, 0x2738DCu, 0x2738E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2738E4u;
label_2738e4:
    // 0x2738e4: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2738e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2738e8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2738e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2738ec: 0x24a5ee88  addiu       $a1, $a1, -0x1178
    ctx->pc = 0x2738ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962824));
    // 0x2738f0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2738f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2738f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2738F4u;
    SET_GPR_U32(ctx, 31, 0x2738FCu);
    ctx->pc = 0x2738F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2738F4u;
    // 0x2738f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2738F4u, 0x2738FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2738FCu;
label_2738fc:
    // 0x2738fc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2738fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_273900:
    // 0x273900: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x273900u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x273904: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x273904u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x273908: 0x3e00008  jr          $ra
    ctx->pc = 0x273908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27390Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273908u;
        // 0x27390c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x273908u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x273910u;
}
