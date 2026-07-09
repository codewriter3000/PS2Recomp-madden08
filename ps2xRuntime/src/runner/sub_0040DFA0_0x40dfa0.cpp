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

// Function: sub_0040DFA0
// Address: 0x40dfa0 - 0x40e038
void sub_0040DFA0_0x40dfa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0040DFA0_0x40dfa0");
#endif

    switch (ctx->pc) {
        case 0x40dfb0u: goto label_40dfb0;
        case 0x40dfb8u: goto label_40dfb8;
        case 0x40dfc4u: goto label_40dfc4;
        case 0x40dfccu: goto label_40dfcc;
        case 0x40dfd8u: goto label_40dfd8;
        case 0x40dfe0u: goto label_40dfe0;
        case 0x40dfecu: goto label_40dfec;
        case 0x40dff4u: goto label_40dff4;
        default: break;
    }

    ctx->pc = 0x40dfa0u;

    // 0x40dfa0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x40dfa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x40dfa4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x40dfa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x40dfa8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x40DFA8u;
    SET_GPR_U32(ctx, 31, 0x40DFB0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x40DFA8u, 0x40DFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40DFB0u;
label_40dfb0:
    // 0x40dfb0: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x40DFB0u;
    SET_GPR_U32(ctx, 31, 0x40DFB8u);
    ctx->pc = 0x40DFB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40DFB0u;
    // 0x40dfb4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x40DFB0u, 0x40DFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40DFB8u;
label_40dfb8:
    // 0x40dfb8: 0x8f8308f0  lw          $v1, 0x8F0($gp)
    ctx->pc = 0x40dfb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
    // 0x40dfbc: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x40DFBCu;
    SET_GPR_U32(ctx, 31, 0x40DFC4u);
    ctx->pc = 0x40DFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40DFBCu;
    // 0x40dfc0: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x40DFBCu, 0x40DFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40DFC4u;
label_40dfc4:
    // 0x40dfc4: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x40DFC4u;
    SET_GPR_U32(ctx, 31, 0x40DFCCu);
    ctx->pc = 0x40DFC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40DFC4u;
    // 0x40dfc8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x40DFC4u, 0x40DFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40DFCCu;
label_40dfcc:
    // 0x40dfcc: 0x8f8308f0  lw          $v1, 0x8F0($gp)
    ctx->pc = 0x40dfccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
    // 0x40dfd0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x40DFD0u;
    SET_GPR_U32(ctx, 31, 0x40DFD8u);
    ctx->pc = 0x40DFD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40DFD0u;
    // 0x40dfd4: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x40DFD0u, 0x40DFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40DFD8u;
label_40dfd8:
    // 0x40dfd8: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x40DFD8u;
    SET_GPR_U32(ctx, 31, 0x40DFE0u);
    ctx->pc = 0x40DFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40DFD8u;
    // 0x40dfdc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x40DFD8u, 0x40DFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40DFE0u;
label_40dfe0:
    // 0x40dfe0: 0x8f8308f0  lw          $v1, 0x8F0($gp)
    ctx->pc = 0x40dfe0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
    // 0x40dfe4: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x40DFE4u;
    SET_GPR_U32(ctx, 31, 0x40DFECu);
    ctx->pc = 0x40DFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40DFE4u;
    // 0x40dfe8: 0xac620008  sw          $v0, 0x8($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x40DFE4u, 0x40DFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40DFECu;
label_40dfec:
    // 0x40dfec: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x40DFECu;
    SET_GPR_U32(ctx, 31, 0x40DFF4u);
    ctx->pc = 0x40DFF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40DFECu;
    // 0x40dff0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x40DFECu, 0x40DFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40DFF4u;
label_40dff4:
    // 0x40dff4: 0x8f8408f0  lw          $a0, 0x8F0($gp)
    ctx->pc = 0x40dff4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
    // 0x40dff8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x40dff8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x40dffc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x40dffcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x40e000: 0xa0830030  sb          $v1, 0x30($a0)
    ctx->pc = 0x40e000u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 48), (uint8_t)GPR_U32(ctx, 3));
    // 0x40e004: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x40e004u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
    // 0x40e008: 0x8f8208f0  lw          $v0, 0x8F0($gp)
    ctx->pc = 0x40e008u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
    // 0x40e00c: 0xa0400118  sb          $zero, 0x118($v0)
    ctx->pc = 0x40e00cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 280), (uint8_t)GPR_U32(ctx, 0));
    // 0x40e010: 0xac400010  sw          $zero, 0x10($v0)
    ctx->pc = 0x40e010u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
    // 0x40e014: 0xac400018  sw          $zero, 0x18($v0)
    ctx->pc = 0x40e014u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 0));
    // 0x40e018: 0xac40001c  sw          $zero, 0x1C($v0)
    ctx->pc = 0x40e018u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 0));
    // 0x40e01c: 0xac400028  sw          $zero, 0x28($v0)
    ctx->pc = 0x40e01cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 0));
    // 0x40e020: 0xac40002c  sw          $zero, 0x2C($v0)
    ctx->pc = 0x40e020u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 0));
    // 0x40e024: 0xac400020  sw          $zero, 0x20($v0)
    ctx->pc = 0x40e024u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 0));
    // 0x40e028: 0xac400024  sw          $zero, 0x24($v0)
    ctx->pc = 0x40e028u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 0));
    // 0x40e02c: 0x3e00008  jr          $ra
    ctx->pc = 0x40E02Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40E030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40E02Cu;
        // 0x40e030: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40E02Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40E034u;
    // 0x40e034: 0x0  nop
    ctx->pc = 0x40e034u;
    // NOP
}
