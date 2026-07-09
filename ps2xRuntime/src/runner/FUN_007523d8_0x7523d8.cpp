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

// Function: FUN_007523d8
// Address: 0x7523d8 - 0x752400
void FUN_007523d8_0x7523d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007523d8_0x7523d8");
#endif

    switch (ctx->pc) {
        case 0x7523e8u: goto label_7523e8;
        case 0x7523f0u: goto label_7523f0;
        default: break;
    }

    ctx->pc = 0x7523d8u;

    // 0x7523d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7523d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7523dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7523dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7523e0: 0xc1ecc9c  jal         func_7B3270
    ctx->pc = 0x7523E0u;
    SET_GPR_U32(ctx, 31, 0x7523E8u);
    ctx->pc = 0x7B3270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3270u, 0x7523E0u, 0x7523E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7523E8u;
label_7523e8:
    // 0x7523e8: 0xc1ecb0c  jal         func_7B2C30
    ctx->pc = 0x7523E8u;
    SET_GPR_U32(ctx, 31, 0x7523F0u);
    ctx->pc = 0x7B2C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2C30u, 0x7523E8u, 0x7523F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7523F0u;
label_7523f0:
    // 0x7523f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7523f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7523f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7523f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7523f8: 0x3e00008  jr          $ra
    ctx->pc = 0x7523F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7523FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7523F8u;
        // 0x7523fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7523F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x752400u;
}
