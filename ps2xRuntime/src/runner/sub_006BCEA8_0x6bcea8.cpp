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

// Function: sub_006BCEA8
// Address: 0x6bcea8 - 0x6bcf20
void sub_006BCEA8_0x6bcea8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006BCEA8_0x6bcea8");
#endif

    switch (ctx->pc) {
        case 0x6bcebcu: goto label_6bcebc;
        case 0x6bcec4u: goto label_6bcec4;
        case 0x6bceccu: goto label_6bcecc;
        case 0x6bced8u: goto label_6bced8;
        case 0x6bcee8u: goto label_6bcee8;
        case 0x6bcef0u: goto label_6bcef0;
        case 0x6bcefcu: goto label_6bcefc;
        case 0x6bcf04u: goto label_6bcf04;
        case 0x6bcf0cu: goto label_6bcf0c;
        default: break;
    }

    ctx->pc = 0x6bcea8u;

    // 0x6bcea8: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x6bcea8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x6bceac: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x6bceacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x6bceb0: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x6bceb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x6bceb4: 0xc1afc26  jal         func_6BF098
    ctx->pc = 0x6BCEB4u;
    SET_GPR_U32(ctx, 31, 0x6BCEBCu);
    ctx->pc = 0x6BCEB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BCEB4u;
    // 0x6bceb8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BF098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BF098u, 0x6BCEB4u, 0x6BCEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BCEBCu;
label_6bcebc:
    // 0x6bcebc: 0xc1afb90  jal         func_6BEE40
    ctx->pc = 0x6BCEBCu;
    SET_GPR_U32(ctx, 31, 0x6BCEC4u);
    ctx->pc = 0x6BEE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEE40u, 0x6BCEBCu, 0x6BCEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BCEC4u;
label_6bcec4:
    // 0x6bcec4: 0xc1afb90  jal         func_6BEE40
    ctx->pc = 0x6BCEC4u;
    SET_GPR_U32(ctx, 31, 0x6BCECCu);
    ctx->pc = 0x6BCEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BCEC4u;
    // 0x6bcec8: 0x2c500001  sltiu       $s0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BEE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEE40u, 0x6BCEC4u, 0x6BCECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BCECCu;
label_6bcecc:
    // 0x6bcecc: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x6bceccu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6bced0: 0xc157a76  jal         func_55E9D8
    ctx->pc = 0x6BCED0u;
    SET_GPR_U32(ctx, 31, 0x6BCED8u);
    ctx->pc = 0x6BCED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BCED0u;
    // 0x6bced4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55E9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55E9D8u, 0x6BCED0u, 0x6BCED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BCED8u;
label_6bced8:
    // 0x6bced8: 0x8f82b990  lw          $v0, -0x4670($gp)
    ctx->pc = 0x6bced8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bcedc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6bcedcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bcee0: 0xc157c4e  jal         func_55F138
    ctx->pc = 0x6BCEE0u;
    SET_GPR_U32(ctx, 31, 0x6BCEE8u);
    ctx->pc = 0x6BCEE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BCEE0u;
    // 0x6bcee4: 0x8c453960  lw          $a1, 0x3960($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 14688)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55F138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F138u, 0x6BCEE0u, 0x6BCEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BCEE8u;
label_6bcee8:
    // 0x6bcee8: 0xc16a8c6  jal         func_5AA318
    ctx->pc = 0x6BCEE8u;
    SET_GPR_U32(ctx, 31, 0x6BCEF0u);
    ctx->pc = 0x6BCEECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BCEE8u;
    // 0x6bceec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AA318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AA318u, 0x6BCEE8u, 0x6BCEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BCEF0u;
label_6bcef0:
    // 0x6bcef0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6bcef0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bcef4: 0xc16bcc8  jal         func_5AF320
    ctx->pc = 0x6BCEF4u;
    SET_GPR_U32(ctx, 31, 0x6BCEFCu);
    ctx->pc = 0x6BCEF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BCEF4u;
    // 0x6bcef8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AF320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AF320u, 0x6BCEF4u, 0x6BCEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BCEFCu;
label_6bcefc:
    // 0x6bcefc: 0xc1afb90  jal         func_6BEE40
    ctx->pc = 0x6BCEFCu;
    SET_GPR_U32(ctx, 31, 0x6BCF04u);
    ctx->pc = 0x6BEE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEE40u, 0x6BCEFCu, 0x6BCF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BCF04u;
label_6bcf04:
    // 0x6bcf04: 0xc16a15c  jal         func_5A8570
    ctx->pc = 0x6BCF04u;
    SET_GPR_U32(ctx, 31, 0x6BCF0Cu);
    ctx->pc = 0x6BCF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BCF04u;
    // 0x6bcf08: 0x2202b  sltu        $a0, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A8570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A8570u, 0x6BCF04u, 0x6BCF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BCF0Cu;
label_6bcf0c:
    // 0x6bcf0c: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x6bcf0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6bcf10: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x6bcf10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6bcf14: 0x3e00008  jr          $ra
    ctx->pc = 0x6BCF14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BCF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BCF14u;
        // 0x6bcf18: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BCF14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BCF1Cu;
    // 0x6bcf1c: 0x0  nop
    ctx->pc = 0x6bcf1cu;
    // NOP
}
