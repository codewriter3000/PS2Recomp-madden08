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

// Function: FUN_0063f6d8
// Address: 0x63f6d8 - 0x63f6f8
void FUN_0063f6d8_0x63f6d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0063f6d8_0x63f6d8");
#endif

    ctx->pc = 0x63f6d8u;

    // 0x63f6d8: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x63f6d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x63f6dc: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x63f6dcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x63f6e0: 0x24631f18  addiu       $v1, $v1, 0x1F18
    ctx->pc = 0x63f6e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7960));
    // 0x63f6e4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x63f6e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63f6e8: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x63f6e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x63f6ec: 0x90a60004  lbu         $a2, 0x4($a1)
    ctx->pc = 0x63f6ecu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x63f6f0: 0x3e00008  jr          $ra
    ctx->pc = 0x63F6F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63F6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63F6F0u;
        // 0x63f6f4: 0xa0860000  sb          $a2, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63F6F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63F6F8u;
}
