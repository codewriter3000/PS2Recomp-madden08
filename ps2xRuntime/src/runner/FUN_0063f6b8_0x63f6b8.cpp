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

// Function: FUN_0063f6b8
// Address: 0x63f6b8 - 0x63f6d8
void FUN_0063f6b8_0x63f6b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0063f6b8_0x63f6b8");
#endif

    ctx->pc = 0x63f6b8u;

    // 0x63f6b8: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x63f6b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x63f6bc: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x63f6bcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x63f6c0: 0x24631f18  addiu       $v1, $v1, 0x1F18
    ctx->pc = 0x63f6c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7960));
    // 0x63f6c4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x63f6c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63f6c8: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x63f6c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x63f6cc: 0x8ca60000  lw          $a2, 0x0($a1)
    ctx->pc = 0x63f6ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x63f6d0: 0x3e00008  jr          $ra
    ctx->pc = 0x63F6D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63F6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63F6D0u;
        // 0x63f6d4: 0xac860000  sw          $a2, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63F6D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63F6D8u;
}
