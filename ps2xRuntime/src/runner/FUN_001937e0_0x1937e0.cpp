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

// Function: FUN_001937e0
// Address: 0x1937e0 - 0x1938a4
void FUN_001937e0_0x1937e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001937e0_0x1937e0");
#endif

    switch (ctx->pc) {
        case 0x193818u: goto label_193818;
        case 0x19384cu: goto label_19384c;
        case 0x19386cu: goto label_19386c;
        default: break;
    }

    ctx->pc = 0x1937e0u;

    // 0x1937e0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1937e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1937e4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x1937e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x1937e8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x1937e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x1937ec: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1937ecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1937f0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x1937f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x1937f4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1937f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1937f8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1937f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1937fc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1937fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x193800: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x193800u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193804: 0xa2600000  sb          $zero, 0x0($s3)
    ctx->pc = 0x193804u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x193808: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x193808u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x19380c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x19380cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x193810: 0xc06498e  jal         func_192638
    ctx->pc = 0x193810u;
    SET_GPR_U32(ctx, 31, 0x193818u);
    ctx->pc = 0x193814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193810u;
    // 0x193814: 0x8f90d6d8  lw          $s0, -0x2928($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x193810u, 0x193818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193818u;
label_193818:
    // 0x193818: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x193818u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x19381c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x19381cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193820: 0x14600019  bnez        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x193820u;
    {
        const bool branch_taken_0x193820 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x193824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193820u;
        // 0x193824: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193820) {
            ctx->pc = 0x193888u;
            goto label_193888;
        }
    }
    ctx->pc = 0x193828u;
    // 0x193828: 0x8f82d6d8  lw          $v0, -0x2928($gp)
    ctx->pc = 0x193828u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x19382c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x19382cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x193830: 0x24a55ab8  addiu       $a1, $a1, 0x5AB8
    ctx->pc = 0x193830u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23224));
    // 0x193834: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x193834u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193838: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x193838u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x19383c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19383cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193840: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x193840u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193844: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x193844u;
    SET_GPR_U32(ctx, 31, 0x19384Cu);
    ctx->pc = 0x193848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193844u;
    // 0x193848: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x193844u, 0x19384Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19384Cu;
label_19384c:
    // 0x19384c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x19384cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193850: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x193850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x193854: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x193854u;
    {
        const bool branch_taken_0x193854 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x193854) {
            ctx->pc = 0x193864u;
            goto label_193864;
        }
    }
    ctx->pc = 0x19385Cu;
    // 0x19385c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x19385cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x193860: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x193860u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_193864:
    // 0x193864: 0xc06498e  jal         func_192638
    ctx->pc = 0x193864u;
    SET_GPR_U32(ctx, 31, 0x19386Cu);
    ctx->pc = 0x193868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193864u;
    // 0x193868: 0x24040021  addiu       $a0, $zero, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x193864u, 0x19386Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19386Cu;
label_19386c:
    // 0x19386c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x19386cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x193870: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x193870u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193874: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x193874u;
    {
        const bool branch_taken_0x193874 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x193878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193874u;
        // 0x193878: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193874) {
            ctx->pc = 0x193888u;
            goto label_193888;
        }
    }
    ctx->pc = 0x19387Cu;
    // 0x19387c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19387cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x193880: 0xa2620000  sb          $v0, 0x0($s3)
    ctx->pc = 0x193880u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x193884: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x193884u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_193888:
    // 0x193888: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x193888u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x19388c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x19388cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x193890: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x193890u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x193894: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x193894u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x193898: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x193898u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19389c: 0x3e00008  jr          $ra
    ctx->pc = 0x19389Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1938A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19389Cu;
        // 0x1938a0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19389Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1938A4u;
}
