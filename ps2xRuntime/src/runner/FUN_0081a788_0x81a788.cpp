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

// Function: FUN_0081a788
// Address: 0x81a788 - 0x81a7b0
void FUN_0081a788_0x81a788(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0081a788_0x81a788");
#endif

    switch (ctx->pc) {
        case 0x81a7a0u: goto label_81a7a0;
        default: break;
    }

    ctx->pc = 0x81a788u;

    // 0x81a788: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x81a788u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x81a78c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x81a78cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x81a790: 0x8c44e4b0  lw          $a0, -0x1B50($v0)
    ctx->pc = 0x81a790u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x95E4B0u));
    // 0x81a794: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x81a794u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x81a798: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x81A798u;
    SET_GPR_U32(ctx, 31, 0x81A7A0u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x81A798u, 0x81A7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81A7A0u;
label_81a7a0:
    // 0x81a7a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x81a7a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x81a7a4: 0xa38020e8  sb          $zero, 0x20E8($gp)
    ctx->pc = 0x81a7a4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 8424), (uint8_t)GPR_U32(ctx, 0));
    // 0x81a7a8: 0x3e00008  jr          $ra
    ctx->pc = 0x81A7A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81A7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81A7A8u;
        // 0x81a7ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81A7A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81A7B0u;
}
