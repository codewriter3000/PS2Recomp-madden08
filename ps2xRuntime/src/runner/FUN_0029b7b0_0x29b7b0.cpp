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

// Function: FUN_0029b7b0
// Address: 0x29b7b0 - 0x29b7d8
void FUN_0029b7b0_0x29b7b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0029b7b0_0x29b7b0");
#endif

    switch (ctx->pc) {
        case 0x29b7ccu: goto label_29b7cc;
        default: break;
    }

    ctx->pc = 0x29b7b0u;

    // 0x29b7b0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x29b7b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29b7b4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x29b7b4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x29b7b8: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x29b7b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x29b7bc: 0x8c842f0c  lw          $a0, 0x2F0C($a0)
    ctx->pc = 0x29b7bcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912F0Cu));
    // 0x29b7c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x29b7c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x29b7c4: 0xc0a6db8  jal         func_29B6E0
    ctx->pc = 0x29B7C4u;
    SET_GPR_U32(ctx, 31, 0x29B7CCu);
    ctx->pc = 0x29B6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29B6E0u, 0x29B7C4u, 0x29B7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29B7CCu;
label_29b7cc:
    // 0x29b7cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x29b7ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x29b7d0: 0x3e00008  jr          $ra
    ctx->pc = 0x29B7D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29B7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B7D0u;
        // 0x29b7d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29B7D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29B7D8u;
}
