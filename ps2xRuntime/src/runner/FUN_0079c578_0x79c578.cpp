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

// Function: FUN_0079c578
// Address: 0x79c578 - 0x79c5a8
void FUN_0079c578_0x79c578(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0079c578_0x79c578");
#endif

    ctx->pc = 0x79c578u;

    // 0x79c578: 0x3c02007a  lui         $v0, 0x7A
    ctx->pc = 0x79c578u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)122 << 16));
    // 0x79c57c: 0xac80001c  sw          $zero, 0x1C($a0)
    ctx->pc = 0x79c57cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 0));
    // 0x79c580: 0x2442c4c0  addiu       $v0, $v0, -0x3B40
    ctx->pc = 0x79c580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952128));
    // 0x79c584: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x79c584u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x79c588: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x79c588u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x79c58c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x79c58cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79c590: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x79c590u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x79c594: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x79c594u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x79c598: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x79c598u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
    // 0x79c59c: 0xa080001b  sb          $zero, 0x1B($a0)
    ctx->pc = 0x79c59cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 27), (uint8_t)GPR_U32(ctx, 0));
    // 0x79c5a0: 0x3e00008  jr          $ra
    ctx->pc = 0x79C5A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79C5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C5A0u;
        // 0x79c5a4: 0xac800004  sw          $zero, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79C5A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79C5A8u;
}
