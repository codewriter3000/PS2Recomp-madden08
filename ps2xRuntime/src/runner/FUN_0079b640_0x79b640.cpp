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

// Function: FUN_0079b640
// Address: 0x79b640 - 0x79b670
void FUN_0079b640_0x79b640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0079b640_0x79b640");
#endif

    ctx->pc = 0x79b640u;

    // 0x79b640: 0x3c02007a  lui         $v0, 0x7A
    ctx->pc = 0x79b640u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)122 << 16));
    // 0x79b644: 0xac80001c  sw          $zero, 0x1C($a0)
    ctx->pc = 0x79b644u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 0));
    // 0x79b648: 0x2442b578  addiu       $v0, $v0, -0x4A88
    ctx->pc = 0x79b648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948216));
    // 0x79b64c: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x79b64cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x79b650: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x79b650u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x79b654: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x79b654u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79b658: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x79b658u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x79b65c: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x79b65cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x79b660: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x79b660u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
    // 0x79b664: 0xa080001b  sb          $zero, 0x1B($a0)
    ctx->pc = 0x79b664u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 27), (uint8_t)GPR_U32(ctx, 0));
    // 0x79b668: 0x3e00008  jr          $ra
    ctx->pc = 0x79B668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79B66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B668u;
        // 0x79b66c: 0xac800004  sw          $zero, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79B668u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79B670u;
}
