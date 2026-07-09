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

// Function: sub_0053B7B0
// Address: 0x53b7b0 - 0x53b7d8
void sub_0053B7B0_0x53b7b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0053B7B0_0x53b7b0");
#endif

    ctx->pc = 0x53b7b0u;

    // 0x53b7b0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x53b7b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x53b7b4: 0x8c422758  lw          $v0, 0x2758($v0)
    ctx->pc = 0x53b7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912758u));
    // 0x53b7b8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x53B7B8u;
    {
        const bool branch_taken_0x53b7b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53B7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53B7B8u;
        // 0x53b7bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53b7b8) {
            ctx->pc = 0x53B7C8u;
            goto label_53b7c8;
        }
    }
    ctx->pc = 0x53B7C0u;
    // 0x53b7c0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x53b7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x53b7c4: 0x9042275d  lbu         $v0, 0x275D($v0)
    ctx->pc = 0x53b7c4u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x91275Du));
label_53b7c8:
    // 0x53b7c8: 0x3e00008  jr          $ra
    ctx->pc = 0x53B7C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53B7C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53B7D0u;
    // 0x53b7d0: 0x0  nop
    ctx->pc = 0x53b7d0u;
    // NOP
    // 0x53b7d4: 0x0  nop
    ctx->pc = 0x53b7d4u;
    // NOP
}
