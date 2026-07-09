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

// Function: sub_0070E070
// Address: 0x70e070 - 0x70e090
void sub_0070E070_0x70e070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0070E070_0x70e070");
#endif

    switch (ctx->pc) {
        case 0x70e080u: goto label_70e080;
        default: break;
    }

    ctx->pc = 0x70e070u;

    // 0x70e070: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x70e070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x70e074: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x70e074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x70e078: 0xc1f7444  jal         func_7DD110
    ctx->pc = 0x70E078u;
    SET_GPR_U32(ctx, 31, 0x70E080u);
    ctx->pc = 0x70E07Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70E078u;
    // 0x70e07c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DD110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DD110u, 0x70E078u, 0x70E080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E080u;
label_70e080:
    // 0x70e080: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x70e080u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x70e084: 0x3e00008  jr          $ra
    ctx->pc = 0x70E084u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70E088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70E084u;
        // 0x70e088: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70E084u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70E08Cu;
    // 0x70e08c: 0x0  nop
    ctx->pc = 0x70e08cu;
    // NOP
}
