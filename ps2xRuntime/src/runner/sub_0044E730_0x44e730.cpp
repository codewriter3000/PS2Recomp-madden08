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

// Function: sub_0044E730
// Address: 0x44e730 - 0x44e758
void sub_0044E730_0x44e730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0044E730_0x44e730");
#endif

    ctx->pc = 0x44e730u;

    // 0x44e730: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x44e730u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x44e734: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x44e734u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x44e738: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x44e738u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x44e73c: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x44e73cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
    // 0x44e740: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x44e740u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x44e744: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x44e744u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
    // 0x44e748: 0x8ca3000c  lw          $v1, 0xC($a1)
    ctx->pc = 0x44e748u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x44e74c: 0x3e00008  jr          $ra
    ctx->pc = 0x44E74Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44E750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E74Cu;
        // 0x44e750: 0xac83000c  sw          $v1, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44E74Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44E754u;
    // 0x44e754: 0x0  nop
    ctx->pc = 0x44e754u;
    // NOP
}
