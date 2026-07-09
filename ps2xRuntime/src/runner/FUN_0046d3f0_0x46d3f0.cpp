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

// Function: FUN_0046d3f0
// Address: 0x46d3f0 - 0x46d408
void FUN_0046d3f0_0x46d3f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0046d3f0_0x46d3f0");
#endif

    ctx->pc = 0x46d3f0u;

    // 0x46d3f0: 0x8f8381c8  lw          $v1, -0x7E38($gp)
    ctx->pc = 0x46d3f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934984)));
    // 0x46d3f4: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x46D3F4u;
    {
        const bool branch_taken_0x46d3f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x46D3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46D3F4u;
        // 0x46d3f8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46d3f4) {
            ctx->pc = 0x46D400u;
            goto label_46d400;
        }
    }
    ctx->pc = 0x46D3FCu;
    // 0x46d3fc: 0x94620a00  lhu         $v0, 0xA00($v1)
    ctx->pc = 0x46d3fcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2560)));
label_46d400:
    // 0x46d400: 0x3e00008  jr          $ra
    ctx->pc = 0x46D400u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46D400u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46D408u;
}
