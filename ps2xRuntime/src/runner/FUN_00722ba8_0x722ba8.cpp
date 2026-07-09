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

// Function: FUN_00722ba8
// Address: 0x722ba8 - 0x722bc0
void FUN_00722ba8_0x722ba8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00722ba8_0x722ba8");
#endif

    ctx->pc = 0x722ba8u;

    // 0x722ba8: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x722ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x722bac: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x722bacu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x722bb0: 0x24428c00  addiu       $v0, $v0, -0x7400
    ctx->pc = 0x722bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937600));
    // 0x722bb4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x722bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x722bb8: 0x3e00008  jr          $ra
    ctx->pc = 0x722BB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x722BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x722BB8u;
        // 0x722bbc: 0xac450028  sw          $a1, 0x28($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x722BB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x722BC0u;
}
