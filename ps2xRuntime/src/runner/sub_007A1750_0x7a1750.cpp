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

// Function: sub_007A1750
// Address: 0x7a1750 - 0x7a1770
void sub_007A1750_0x7a1750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A1750_0x7a1750");
#endif

    ctx->pc = 0x7a1750u;

    // 0x7a1750: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x7a1750u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x7a1754: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x7a1754u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x7a1758: 0x24630ae8  addiu       $v1, $v1, 0xAE8
    ctx->pc = 0x7a1758u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2792));
    // 0x7a175c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x7a175cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x7a1760: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x7a1760u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x7a1764: 0x3e00008  jr          $ra
    ctx->pc = 0x7A1764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A1768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A1764u;
        // 0x7a1768: 0x2c420010  sltiu       $v0, $v0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A1764u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A176Cu;
    // 0x7a176c: 0x0  nop
    ctx->pc = 0x7a176cu;
    // NOP
}
