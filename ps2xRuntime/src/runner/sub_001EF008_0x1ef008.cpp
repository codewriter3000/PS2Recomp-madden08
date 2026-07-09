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

// Function: sub_001EF008
// Address: 0x1ef008 - 0x1ef028
void sub_001EF008_0x1ef008(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EF008_0x1ef008");
#endif

    ctx->pc = 0x1ef008u;

    // 0x1ef008: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x1ef008u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x1ef00c: 0x8c422e24  lw          $v0, 0x2E24($v0)
    ctx->pc = 0x1ef00cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912E24u));
    // 0x1ef010: 0x10a00002  beqz        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1EF010u;
    {
        const bool branch_taken_0x1ef010 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EF014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF010u;
        // 0x1ef014: 0x822018  mult        $a0, $a0, $v0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef010) {
            ctx->pc = 0x1EF01Cu;
            goto label_1ef01c;
        }
    }
    ctx->pc = 0x1EF018u;
    // 0x1ef018: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x1ef018u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
label_1ef01c:
    // 0x1ef01c: 0x3e00008  jr          $ra
    ctx->pc = 0x1EF01Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EF020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF01Cu;
        // 0x1ef020: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EF01Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EF024u;
    // 0x1ef024: 0x0  nop
    ctx->pc = 0x1ef024u;
    // NOP
}
