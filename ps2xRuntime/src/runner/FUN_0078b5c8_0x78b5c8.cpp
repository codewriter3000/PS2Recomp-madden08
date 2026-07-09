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

// Function: FUN_0078b5c8
// Address: 0x78b5c8 - 0x78b5e4
void FUN_0078b5c8_0x78b5c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0078b5c8_0x78b5c8");
#endif

    switch (ctx->pc) {
        case 0x78b5d8u: goto label_78b5d8;
        default: break;
    }

    ctx->pc = 0x78b5c8u;

    // 0x78b5c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x78b5c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x78b5cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x78b5ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x78b5d0: 0xc1e432c  jal         func_790CB0
    ctx->pc = 0x78B5D0u;
    SET_GPR_U32(ctx, 31, 0x78B5D8u);
    ctx->pc = 0x790CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x790CB0u, 0x78B5D0u, 0x78B5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78B5D8u;
label_78b5d8:
    // 0x78b5d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x78b5d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x78b5dc: 0x3e00008  jr          $ra
    ctx->pc = 0x78B5DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78B5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B5DCu;
        // 0x78b5e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78B5DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78B5E4u;
}
