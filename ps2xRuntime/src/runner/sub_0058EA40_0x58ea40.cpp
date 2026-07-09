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

// Function: sub_0058EA40
// Address: 0x58ea40 - 0x58ea70
void sub_0058EA40_0x58ea40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0058EA40_0x58ea40");
#endif

    switch (ctx->pc) {
        case 0x58ea50u: goto label_58ea50;
        case 0x58ea58u: goto label_58ea58;
        case 0x58ea60u: goto label_58ea60;
        default: break;
    }

    ctx->pc = 0x58ea40u;

    // 0x58ea40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x58ea40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x58ea44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58ea44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58ea48: 0xc1fd4a8  jal         func_7F52A0
    ctx->pc = 0x58EA48u;
    SET_GPR_U32(ctx, 31, 0x58EA50u);
    ctx->pc = 0x7F52A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F52A0u, 0x58EA48u, 0x58EA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58EA50u;
label_58ea50:
    // 0x58ea50: 0xc1d9108  jal         func_764420
    ctx->pc = 0x58EA50u;
    SET_GPR_U32(ctx, 31, 0x58EA58u);
    ctx->pc = 0x764420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x764420u, 0x58EA50u, 0x58EA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58EA58u;
label_58ea58:
    // 0x58ea58: 0xc1f34ce  jal         func_7CD338
    ctx->pc = 0x58EA58u;
    SET_GPR_U32(ctx, 31, 0x58EA60u);
    ctx->pc = 0x58EA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58EA58u;
    // 0x58ea5c: 0x2404001a  addiu       $a0, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD338u, 0x58EA58u, 0x58EA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58EA60u;
label_58ea60:
    // 0x58ea60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58ea60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58ea64: 0x3e00008  jr          $ra
    ctx->pc = 0x58EA64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58EA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58EA64u;
        // 0x58ea68: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58EA64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58EA6Cu;
    // 0x58ea6c: 0x0  nop
    ctx->pc = 0x58ea6cu;
    // NOP
}
