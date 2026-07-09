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

// Function: FUN_0079ca40
// Address: 0x79ca40 - 0x79ca78
void FUN_0079ca40_0x79ca40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0079ca40_0x79ca40");
#endif

    ctx->pc = 0x79ca40u;

    // 0x79ca40: 0x3c02007a  lui         $v0, 0x7A
    ctx->pc = 0x79ca40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)122 << 16));
    // 0x79ca44: 0xac80003c  sw          $zero, 0x3C($a0)
    ctx->pc = 0x79ca44u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 60), GPR_U32(ctx, 0));
    // 0x79ca48: 0x2442c9b0  addiu       $v0, $v0, -0x3650
    ctx->pc = 0x79ca48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953392));
    // 0x79ca4c: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x79ca4cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x79ca50: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x79ca50u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x79ca54: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x79ca54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79ca58: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x79ca58u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x79ca5c: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x79ca5cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x79ca60: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x79ca60u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
    // 0x79ca64: 0xa080001b  sb          $zero, 0x1B($a0)
    ctx->pc = 0x79ca64u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 27), (uint8_t)GPR_U32(ctx, 0));
    // 0x79ca68: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x79ca68u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x79ca6c: 0xac800034  sw          $zero, 0x34($a0)
    ctx->pc = 0x79ca6cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 52), GPR_U32(ctx, 0));
    // 0x79ca70: 0x3e00008  jr          $ra
    ctx->pc = 0x79CA70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79CA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79CA70u;
        // 0x79ca74: 0xac800038  sw          $zero, 0x38($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79CA70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79CA78u;
}
