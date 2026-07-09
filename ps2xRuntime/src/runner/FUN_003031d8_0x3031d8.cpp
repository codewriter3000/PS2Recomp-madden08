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

// Function: FUN_003031d8
// Address: 0x3031d8 - 0x303210
void FUN_003031d8_0x3031d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003031d8_0x3031d8");
#endif

    ctx->pc = 0x3031d8u;

    // 0x3031d8: 0x8c83004c  lw          $v1, 0x4C($a0)
    ctx->pc = 0x3031d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
    // 0x3031dc: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3031DCu;
    {
        const bool branch_taken_0x3031dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3031dc) {
            ctx->pc = 0x3031E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3031DCu;
            // 0x3031e0: 0x8c830050  lw          $v1, 0x50($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3031F0u;
            goto label_3031f0;
        }
    }
    ctx->pc = 0x3031E4u;
    // 0x3031e4: 0x8c820050  lw          $v0, 0x50($a0)
    ctx->pc = 0x3031e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 80)));
    // 0x3031e8: 0xac620050  sw          $v0, 0x50($v1)
    ctx->pc = 0x3031e8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 80), GPR_U32(ctx, 2));
    // 0x3031ec: 0x8c830050  lw          $v1, 0x50($a0)
    ctx->pc = 0x3031ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 80)));
label_3031f0:
    // 0x3031f0: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x3031F0u;
    {
        const bool branch_taken_0x3031f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3031F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3031F0u;
        // 0x3031f4: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3031f0) {
            ctx->pc = 0x303204u;
            goto label_303204;
        }
    }
    ctx->pc = 0x3031F8u;
    // 0x3031f8: 0x8c82004c  lw          $v0, 0x4C($a0)
    ctx->pc = 0x3031f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
    // 0x3031fc: 0xac62004c  sw          $v0, 0x4C($v1)
    ctx->pc = 0x3031fcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 76), GPR_U32(ctx, 2));
    // 0x303200: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x303200u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_303204:
    // 0x303204: 0xac80004c  sw          $zero, 0x4C($a0)
    ctx->pc = 0x303204u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 0));
    // 0x303208: 0x3e00008  jr          $ra
    ctx->pc = 0x303208u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30320Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303208u;
        // 0x30320c: 0xac800050  sw          $zero, 0x50($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x303208u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x303210u;
}
