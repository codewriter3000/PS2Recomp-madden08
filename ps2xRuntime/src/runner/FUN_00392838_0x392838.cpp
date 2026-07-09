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

// Function: FUN_00392838
// Address: 0x392838 - 0x3928c0
void FUN_00392838_0x392838(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00392838_0x392838");
#endif

    switch (ctx->pc) {
        case 0x392838u: goto label_392838;
        case 0x39283cu: goto label_39283c;
        case 0x392840u: goto label_392840;
        case 0x392844u: goto label_392844;
        case 0x392848u: goto label_392848;
        case 0x39284cu: goto label_39284c;
        case 0x392850u: goto label_392850;
        case 0x392854u: goto label_392854;
        case 0x392858u: goto label_392858;
        case 0x39285cu: goto label_39285c;
        case 0x392860u: goto label_392860;
        case 0x392864u: goto label_392864;
        case 0x392868u: goto label_392868;
        case 0x39286cu: goto label_39286c;
        case 0x392870u: goto label_392870;
        case 0x392874u: goto label_392874;
        case 0x392878u: goto label_392878;
        case 0x39287cu: goto label_39287c;
        case 0x392880u: goto label_392880;
        case 0x392884u: goto label_392884;
        case 0x392888u: goto label_392888;
        case 0x39288cu: goto label_39288c;
        case 0x392890u: goto label_392890;
        case 0x392894u: goto label_392894;
        case 0x392898u: goto label_392898;
        case 0x39289cu: goto label_39289c;
        case 0x3928a0u: goto label_3928a0;
        case 0x3928a4u: goto label_3928a4;
        case 0x3928a8u: goto label_3928a8;
        case 0x3928acu: goto label_3928ac;
        case 0x3928b0u: goto label_3928b0;
        case 0x3928b4u: goto label_3928b4;
        case 0x3928b8u: goto label_3928b8;
        case 0x3928bcu: goto label_3928bc;
        default: break;
    }

    ctx->pc = 0x392838u;

label_392838:
    // 0x392838: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x392838u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39283c:
    // 0x39283c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39283cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_392840:
    // 0x392840: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x392840u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_392844:
    // 0x392844: 0xc0e4764  jal         func_391D90
label_392848:
    if (ctx->pc == 0x392848u) {
        ctx->pc = 0x392848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392844u;
        // 0x392848: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39284Cu;
        goto label_39284c;
    }
    ctx->pc = 0x392844u;
    SET_GPR_U32(ctx, 31, 0x39284Cu);
    ctx->pc = 0x392848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x392844u;
    // 0x392848: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x391D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x391D90u, 0x392844u, 0x39284Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39284Cu;
label_39284c:
    // 0x39284c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x39284cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_392850:
    // 0x392850: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x392850u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_392854:
    // 0x392854: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x392854u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_392858:
    // 0x392858: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
label_39285c:
    if (ctx->pc == 0x39285Cu) {
        ctx->pc = 0x39285Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392858u;
        // 0x39285c: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392860u;
        goto label_392860;
    }
    ctx->pc = 0x392858u;
    {
        const bool branch_taken_0x392858 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39285Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392858u;
        // 0x39285c: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x392858) {
            ctx->pc = 0x3928ACu;
            goto label_3928ac;
        }
    }
    ctx->pc = 0x392860u;
label_392860:
    // 0x392860: 0x8e030028  lw          $v1, 0x28($s0)
    ctx->pc = 0x392860u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_392864:
    // 0x392864: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x392864u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_392868:
    // 0x392868: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x392868u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_39286c:
    // 0x39286c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x39286cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_392870:
    // 0x392870: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x392870u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_392874:
    // 0x392874: 0x10a40005  beq         $a1, $a0, . + 4 + (0x5 << 2)
label_392878:
    if (ctx->pc == 0x392878u) {
        ctx->pc = 0x392878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392874u;
        // 0x392878: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39287Cu;
        goto label_39287c;
    }
    ctx->pc = 0x392874u;
    {
        const bool branch_taken_0x392874 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        ctx->pc = 0x392878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392874u;
        // 0x392878: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x392874) {
            ctx->pc = 0x39288Cu;
            goto label_39288c;
        }
    }
    ctx->pc = 0x39287Cu;
label_39287c:
    // 0x39287c: 0x14a2000c  bne         $a1, $v0, . + 4 + (0xC << 2)
label_392880:
    if (ctx->pc == 0x392880u) {
        ctx->pc = 0x392880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39287Cu;
        // 0x392880: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392884u;
        goto label_392884;
    }
    ctx->pc = 0x39287Cu;
    {
        const bool branch_taken_0x39287c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x392880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39287Cu;
        // 0x392880: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39287c) {
            ctx->pc = 0x3928B0u;
            goto label_3928b0;
        }
    }
    ctx->pc = 0x392884u;
label_392884:
    // 0x392884: 0x10000002  b           . + 4 + (0x2 << 2)
label_392888:
    if (ctx->pc == 0x392888u) {
        ctx->pc = 0x392888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392884u;
        // 0x392888: 0x8c650014  lw          $a1, 0x14($v1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39288Cu;
        goto label_39288c;
    }
    ctx->pc = 0x392884u;
    {
        const bool branch_taken_0x392884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x392888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392884u;
        // 0x392888: 0x8c650014  lw          $a1, 0x14($v1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x392884) {
            ctx->pc = 0x392890u;
            goto label_392890;
        }
    }
    ctx->pc = 0x39288Cu;
label_39288c:
    // 0x39288c: 0x8c650010  lw          $a1, 0x10($v1)
    ctx->pc = 0x39288cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_392890:
    // 0x392890: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x392890u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_392894:
    // 0x392894: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x392894u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_392898:
    // 0x392898: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x392898u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_39289c:
    // 0x39289c: 0x40f809  jalr        $v0
label_3928a0:
    if (ctx->pc == 0x3928A0u) {
        ctx->pc = 0x3928A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39289Cu;
        // 0x3928a0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3928A4u;
        goto label_3928a4;
    }
    ctx->pc = 0x39289Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3928A4u);
        ctx->pc = 0x3928A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39289Cu;
        // 0x3928a0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39289Cu, 0x3928A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3928A4u;
label_3928a4:
    // 0x3928a4: 0x10000003  b           . + 4 + (0x3 << 2)
label_3928a8:
    if (ctx->pc == 0x3928A8u) {
        ctx->pc = 0x3928A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3928A4u;
        // 0x3928a8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3928ACu;
        goto label_3928ac;
    }
    ctx->pc = 0x3928A4u;
    {
        const bool branch_taken_0x3928a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3928A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3928A4u;
        // 0x3928a8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3928a4) {
            ctx->pc = 0x3928B4u;
            goto label_3928b4;
        }
    }
    ctx->pc = 0x3928ACu;
label_3928ac:
    // 0x3928ac: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3928acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3928b0:
    // 0x3928b0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3928b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3928b4:
    // 0x3928b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3928b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3928b8:
    // 0x3928b8: 0x3e00008  jr          $ra
label_3928bc:
    if (ctx->pc == 0x3928BCu) {
        ctx->pc = 0x3928BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3928B8u;
        // 0x3928bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3928C0u;
        goto label_fallthrough_0x3928b8;
    }
    ctx->pc = 0x3928B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3928BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3928B8u;
        // 0x3928bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3928B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3928b8:
    ctx->pc = 0x3928C0u;
}
