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

// Function: sub_001EF028
// Address: 0x1ef028 - 0x1ef048
void sub_001EF028_0x1ef028(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EF028_0x1ef028");
#endif

    ctx->pc = 0x1ef028u;

    // 0x1ef028: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x1ef028u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x1ef02c: 0x8c422e28  lw          $v0, 0x2E28($v0)
    ctx->pc = 0x1ef02cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912E28u));
    // 0x1ef030: 0x10a00002  beqz        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1EF030u;
    {
        const bool branch_taken_0x1ef030 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EF034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF030u;
        // 0x1ef034: 0x822018  mult        $a0, $a0, $v0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef030) {
            ctx->pc = 0x1EF03Cu;
            goto label_1ef03c;
        }
    }
    ctx->pc = 0x1EF038u;
    // 0x1ef038: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x1ef038u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
label_1ef03c:
    // 0x1ef03c: 0x3e00008  jr          $ra
    ctx->pc = 0x1EF03Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EF040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF03Cu;
        // 0x1ef040: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EF03Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EF044u;
    // 0x1ef044: 0x0  nop
    ctx->pc = 0x1ef044u;
    // NOP
}
