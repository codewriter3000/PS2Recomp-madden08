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

// Function: FUN_003b1c88
// Address: 0x3b1c88 - 0x3b1cb0
void FUN_003b1c88_0x3b1c88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b1c88_0x3b1c88");
#endif

    switch (ctx->pc) {
        case 0x3b1ca4u: goto label_3b1ca4;
        default: break;
    }

    ctx->pc = 0x3b1c88u;

    // 0x3b1c88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b1c88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b1c8c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x3b1c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x3b1c90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b1c90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b1c94: 0x8ca40014  lw          $a0, 0x14($a1)
    ctx->pc = 0x3b1c94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x3b1c98: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x3b1c98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b1c9c: 0xc0e60b8  jal         func_3982E0
    ctx->pc = 0x3B1C9Cu;
    SET_GPR_U32(ctx, 31, 0x3B1CA4u);
    ctx->pc = 0x3B1CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1C9Cu;
    // 0x3b1ca0: 0x24461c60  addiu       $a2, $v0, 0x1C60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 7264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3982E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3982E0u, 0x3B1C9Cu, 0x3B1CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1CA4u;
label_3b1ca4:
    // 0x3b1ca4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b1ca4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b1ca8: 0x3e00008  jr          $ra
    ctx->pc = 0x3B1CA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B1CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1CA8u;
        // 0x3b1cac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B1CA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B1CB0u;
}
