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

// Function: sub_003F6430
// Address: 0x3f6430 - 0x3f6448
void sub_003F6430_0x3f6430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F6430_0x3f6430");
#endif

    ctx->pc = 0x3f6430u;

    // 0x3f6430: 0x3c02c000  lui         $v0, 0xC000
    ctx->pc = 0x3f6430u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49152 << 16));
    // 0x3f6434: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x3f6434u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x3f6438: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x3f6438u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x3f643c: 0x3e00008  jr          $ra
    ctx->pc = 0x3F643Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F6440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F643Cu;
        // 0x3f6440: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F643Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F6444u;
    // 0x3f6444: 0x0  nop
    ctx->pc = 0x3f6444u;
    // NOP
}
