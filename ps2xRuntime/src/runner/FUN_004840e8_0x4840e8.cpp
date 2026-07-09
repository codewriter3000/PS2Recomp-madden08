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

// Function: FUN_004840e8
// Address: 0x4840e8 - 0x484104
void FUN_004840e8_0x4840e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004840e8_0x4840e8");
#endif

    switch (ctx->pc) {
        case 0x4840f8u: goto label_4840f8;
        default: break;
    }

    ctx->pc = 0x4840e8u;

    // 0x4840e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4840e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4840ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4840ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4840f0: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x4840F0u;
    SET_GPR_U32(ctx, 31, 0x4840F8u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x4840F0u, 0x4840F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4840F8u;
label_4840f8:
    // 0x4840f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4840f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4840fc: 0x3e00008  jr          $ra
    ctx->pc = 0x4840FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4840FCu;
        // 0x484100: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4840FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484104u;
}
