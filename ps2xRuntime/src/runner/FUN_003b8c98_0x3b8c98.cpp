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

// Function: FUN_003b8c98
// Address: 0x3b8c98 - 0x3b8cc0
void FUN_003b8c98_0x3b8c98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b8c98_0x3b8c98");
#endif

    switch (ctx->pc) {
        case 0x3b8cb4u: goto label_3b8cb4;
        default: break;
    }

    ctx->pc = 0x3b8c98u;

    // 0x3b8c98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b8c98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b8c9c: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x3b8c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x3b8ca0: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3b8ca0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3b8ca4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b8ca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b8ca8: 0xaf824800  sw          $v0, 0x4800($gp)
    ctx->pc = 0x3b8ca8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 18432), GPR_U32(ctx, 2));
    // 0x3b8cac: 0xc0e9538  jal         func_3A54E0
    ctx->pc = 0x3B8CACu;
    SET_GPR_U32(ctx, 31, 0x3B8CB4u);
    ctx->pc = 0x3B8CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8CACu;
    // 0x3b8cb0: 0x24a58bc8  addiu       $a1, $a1, -0x7438 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x3B8CACu, 0x3B8CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8CB4u;
label_3b8cb4:
    // 0x3b8cb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b8cb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b8cb8: 0x3e00008  jr          $ra
    ctx->pc = 0x3B8CB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B8CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8CB8u;
        // 0x3b8cbc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B8CB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B8CC0u;
}
