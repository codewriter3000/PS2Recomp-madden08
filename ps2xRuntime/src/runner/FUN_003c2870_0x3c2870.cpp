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

// Function: FUN_003c2870
// Address: 0x3c2870 - 0x3c28a0
void FUN_003c2870_0x3c2870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c2870_0x3c2870");
#endif

    switch (ctx->pc) {
        case 0x3c2870u: goto label_3c2870;
        case 0x3c2874u: goto label_3c2874;
        case 0x3c2878u: goto label_3c2878;
        case 0x3c287cu: goto label_3c287c;
        case 0x3c2880u: goto label_3c2880;
        case 0x3c2884u: goto label_3c2884;
        case 0x3c2888u: goto label_3c2888;
        case 0x3c288cu: goto label_3c288c;
        case 0x3c2890u: goto label_3c2890;
        case 0x3c2894u: goto label_3c2894;
        case 0x3c2898u: goto label_3c2898;
        case 0x3c289cu: goto label_3c289c;
        default: break;
    }

    ctx->pc = 0x3c2870u;

label_3c2870:
    // 0x3c2870: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c2870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3c2874:
    // 0x3c2874: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c2874u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c2878:
    // 0x3c2878: 0xc0ef86a  jal         func_3BE1A8
label_3c287c:
    if (ctx->pc == 0x3C287Cu) {
        ctx->pc = 0x3C2880u;
        goto label_3c2880;
    }
    ctx->pc = 0x3C2878u;
    SET_GPR_U32(ctx, 31, 0x3C2880u);
    ctx->pc = 0x3BE1A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BE1A8u, 0x3C2878u, 0x3C2880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C2880u;
label_3c2880:
    // 0x3c2880: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c2880u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c2884:
    // 0x3c2884: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3c2884u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3c2888:
    // 0x3c2888: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x3c2888u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3c288c:
    // 0x3c288c: 0xa0f809  jalr        $a1
label_3c2890:
    if (ctx->pc == 0x3C2890u) {
        ctx->pc = 0x3C2890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C288Cu;
        // 0x3c2890: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2894u;
        goto label_3c2894;
    }
    ctx->pc = 0x3C288Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C2894u);
        ctx->pc = 0x3C2890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C288Cu;
        // 0x3c2890: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C288Cu, 0x3C2894u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C2894u;
label_3c2894:
    // 0x3c2894: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c2894u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c2898:
    // 0x3c2898: 0x3e00008  jr          $ra
label_3c289c:
    if (ctx->pc == 0x3C289Cu) {
        ctx->pc = 0x3C289Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2898u;
        // 0x3c289c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C28A0u;
        goto label_fallthrough_0x3c2898;
    }
    ctx->pc = 0x3C2898u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C289Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2898u;
        // 0x3c289c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C2898u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3c2898:
    ctx->pc = 0x3C28A0u;
}
