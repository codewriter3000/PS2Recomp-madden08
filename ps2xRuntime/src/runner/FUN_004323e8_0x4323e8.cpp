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

// Function: FUN_004323e8
// Address: 0x4323e8 - 0x432404
void FUN_004323e8_0x4323e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004323e8_0x4323e8");
#endif

    switch (ctx->pc) {
        case 0x4323f8u: goto label_4323f8;
        default: break;
    }

    ctx->pc = 0x4323e8u;

    // 0x4323e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4323e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4323ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4323ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4323f0: 0xc105f8a  jal         func_417E28
    ctx->pc = 0x4323F0u;
    SET_GPR_U32(ctx, 31, 0x4323F8u);
    ctx->pc = 0x417E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417E28u, 0x4323F0u, 0x4323F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4323F8u;
label_4323f8:
    // 0x4323f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4323f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4323fc: 0x3e00008  jr          $ra
    ctx->pc = 0x4323FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x432400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4323FCu;
        // 0x432400: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4323FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x432404u;
}
