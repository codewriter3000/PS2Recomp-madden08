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

// Function: sub_007BBEB8
// Address: 0x7bbeb8 - 0x7bbef8
void sub_007BBEB8_0x7bbeb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007BBEB8_0x7bbeb8");
#endif

    switch (ctx->pc) {
        case 0x7bbeb8u: goto label_7bbeb8;
        case 0x7bbebcu: goto label_7bbebc;
        case 0x7bbec0u: goto label_7bbec0;
        case 0x7bbec4u: goto label_7bbec4;
        case 0x7bbec8u: goto label_7bbec8;
        case 0x7bbeccu: goto label_7bbecc;
        case 0x7bbed0u: goto label_7bbed0;
        case 0x7bbed4u: goto label_7bbed4;
        case 0x7bbed8u: goto label_7bbed8;
        case 0x7bbedcu: goto label_7bbedc;
        case 0x7bbee0u: goto label_7bbee0;
        case 0x7bbee4u: goto label_7bbee4;
        case 0x7bbee8u: goto label_7bbee8;
        case 0x7bbeecu: goto label_7bbeec;
        case 0x7bbef0u: goto label_7bbef0;
        case 0x7bbef4u: goto label_7bbef4;
        default: break;
    }

    ctx->pc = 0x7bbeb8u;

label_7bbeb8:
    // 0x7bbeb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7bbeb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_7bbebc:
    // 0x7bbebc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7bbebcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7bbec0:
    // 0x7bbec0: 0x8c830020  lw          $v1, 0x20($a0)
    ctx->pc = 0x7bbec0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_7bbec4:
    // 0x7bbec4: 0x84650038  lh          $a1, 0x38($v1)
    ctx->pc = 0x7bbec4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_7bbec8:
    // 0x7bbec8: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x7bbec8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_7bbecc:
    // 0x7bbecc: 0x40f809  jalr        $v0
label_7bbed0:
    if (ctx->pc == 0x7BBED0u) {
        ctx->pc = 0x7BBED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BBECCu;
        // 0x7bbed0: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BBED4u;
        goto label_7bbed4;
    }
    ctx->pc = 0x7BBECCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7BBED4u);
        ctx->pc = 0x7BBED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BBECCu;
        // 0x7bbed0: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BBECCu, 0x7BBED4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7BBED4u;
label_7bbed4:
    // 0x7bbed4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7bbed4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7bbed8:
    // 0x7bbed8: 0x3e00008  jr          $ra
label_7bbedc:
    if (ctx->pc == 0x7BBEDCu) {
        ctx->pc = 0x7BBEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BBED8u;
        // 0x7bbedc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BBEE0u;
        goto label_7bbee0;
    }
    ctx->pc = 0x7BBED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BBEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BBED8u;
        // 0x7bbedc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BBED8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BBEE0u;
label_7bbee0:
    // 0x7bbee0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x7bbee0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_7bbee4:
    // 0x7bbee4: 0x0  nop
    ctx->pc = 0x7bbee4u;
    // NOP
label_7bbee8:
    // 0x7bbee8: 0x3e00008  jr          $ra
label_7bbeec:
    if (ctx->pc == 0x7BBEECu) {
        ctx->pc = 0x7BBEF0u;
        goto label_7bbef0;
    }
    ctx->pc = 0x7BBEE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BBEE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BBEF0u;
label_7bbef0:
    // 0x7bbef0: 0x3e00008  jr          $ra
label_7bbef4:
    if (ctx->pc == 0x7BBEF4u) {
        ctx->pc = 0x7BBEF8u;
        goto label_fallthrough_0x7bbef0;
    }
    ctx->pc = 0x7BBEF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BBEF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7bbef0:
    ctx->pc = 0x7BBEF8u;
}
