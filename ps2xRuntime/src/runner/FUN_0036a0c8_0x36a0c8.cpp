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

// Function: FUN_0036a0c8
// Address: 0x36a0c8 - 0x36a0e4
void FUN_0036a0c8_0x36a0c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036a0c8_0x36a0c8");
#endif

    switch (ctx->pc) {
        case 0x36a0d8u: goto label_36a0d8;
        default: break;
    }

    ctx->pc = 0x36a0c8u;

    // 0x36a0c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x36a0c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x36a0cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36a0ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x36a0d0: 0xc117b46  jal         func_45ED18
    ctx->pc = 0x36A0D0u;
    SET_GPR_U32(ctx, 31, 0x36A0D8u);
    ctx->pc = 0x36A0D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36A0D0u;
    // 0x36a0d4: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45ED18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45ED18u, 0x36A0D0u, 0x36A0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36A0D8u;
label_36a0d8:
    // 0x36a0d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36a0d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x36a0dc: 0x3e00008  jr          $ra
    ctx->pc = 0x36A0DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36A0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A0DCu;
        // 0x36a0e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36A0DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36A0E4u;
}
