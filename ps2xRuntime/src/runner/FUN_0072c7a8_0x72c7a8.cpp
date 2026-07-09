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

// Function: FUN_0072c7a8
// Address: 0x72c7a8 - 0x72c7c8
void FUN_0072c7a8_0x72c7a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0072c7a8_0x72c7a8");
#endif

    switch (ctx->pc) {
        case 0x72c7b8u: goto label_72c7b8;
        default: break;
    }

    ctx->pc = 0x72c7a8u;

    // 0x72c7a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x72c7a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x72c7ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x72c7acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x72c7b0: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x72C7B0u;
    SET_GPR_U32(ctx, 31, 0x72C7B8u);
    ctx->pc = 0x72C7B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72C7B0u;
    // 0x72c7b4: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x72C7B0u, 0x72C7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72C7B8u;
label_72c7b8:
    // 0x72c7b8: 0x8c421554  lw          $v0, 0x1554($v0)
    ctx->pc = 0x72c7b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5460)));
    // 0x72c7bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x72c7bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x72c7c0: 0x3e00008  jr          $ra
    ctx->pc = 0x72C7C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72C7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C7C0u;
        // 0x72c7c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72C7C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72C7C8u;
}
