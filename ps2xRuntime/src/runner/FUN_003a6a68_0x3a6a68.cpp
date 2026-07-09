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

// Function: FUN_003a6a68
// Address: 0x3a6a68 - 0x3a6a88
void FUN_003a6a68_0x3a6a68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a6a68_0x3a6a68");
#endif

    ctx->pc = 0x3a6a68u;

    // 0x3a6a68: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a6a68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a6a6c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x3a6a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3a6a70: 0x2442f818  addiu       $v0, $v0, -0x7E8
    ctx->pc = 0x3a6a70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965272));
    // 0x3a6a74: 0xa0830004  sb          $v1, 0x4($a0)
    ctx->pc = 0x3a6a74u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 3));
    // 0x3a6a78: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x3a6a78u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x3a6a7c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x3a6a7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a6a80: 0x3e00008  jr          $ra
    ctx->pc = 0x3A6A80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A6A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6A80u;
        // 0x3a6a84: 0xac800008  sw          $zero, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A6A80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A6A88u;
}
