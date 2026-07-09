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

// Function: sub_003F2238
// Address: 0x3f2238 - 0x3f2250
void sub_003F2238_0x3f2238(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F2238_0x3f2238");
#endif

    ctx->pc = 0x3f2238u;

    // 0x3f2238: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x3F2238u;
    {
        const bool branch_taken_0x3f2238 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F223Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2238u;
        // 0x3f223c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f2238) {
            ctx->pc = 0x3F2244u;
            goto label_3f2244;
        }
    }
    ctx->pc = 0x3F2240u;
    // 0x3f2240: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x3f2240u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_3f2244:
    // 0x3f2244: 0x3e00008  jr          $ra
    ctx->pc = 0x3F2244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F2244u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F224Cu;
    // 0x3f224c: 0x0  nop
    ctx->pc = 0x3f224cu;
    // NOP
}
