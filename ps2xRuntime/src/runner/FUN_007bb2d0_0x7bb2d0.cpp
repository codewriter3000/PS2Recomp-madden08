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

// Function: FUN_007bb2d0
// Address: 0x7bb2d0 - 0x7bb328
void FUN_007bb2d0_0x7bb2d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007bb2d0_0x7bb2d0");
#endif

    switch (ctx->pc) {
        case 0x7bb2e8u: goto label_7bb2e8;
        default: break;
    }

    ctx->pc = 0x7bb2d0u;

    // 0x7bb2d0: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x7bb2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x7bb2d4: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x7bb2d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x7bb2d8: 0x244202d0  addiu       $v0, $v0, 0x2D0
    ctx->pc = 0x7bb2d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 720));
    // 0x7bb2dc: 0xac8200dc  sw          $v0, 0xDC($a0)
    ctx->pc = 0x7bb2dcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 220), GPR_U32(ctx, 2));
    // 0x7bb2e0: 0x2482005c  addiu       $v0, $a0, 0x5C
    ctx->pc = 0x7bb2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 92));
    // 0x7bb2e4: 0x0  nop
    ctx->pc = 0x7bb2e4u;
    // NOP
label_7bb2e8:
    // 0x7bb2e8: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x7bb2e8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x7bb2ec: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x7bb2ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x7bb2f0: 0x0  nop
    ctx->pc = 0x7bb2f0u;
    // NOP
    // 0x7bb2f4: 0x0  nop
    ctx->pc = 0x7bb2f4u;
    // NOP
    // 0x7bb2f8: 0x0  nop
    ctx->pc = 0x7bb2f8u;
    // NOP
    // 0x7bb2fc: 0x461fffa  bgez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7BB2FCu;
    {
        const bool branch_taken_0x7bb2fc = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x7BB300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BB2FCu;
        // 0x7bb300: 0x2442fffc  addiu       $v0, $v0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bb2fc) {
            ctx->pc = 0x7BB2E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7bb2e8;
        }
    }
    ctx->pc = 0x7BB304u;
    // 0x7bb304: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7bb304u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7bb308: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x7bb308u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bb30c: 0xa0830002  sb          $v1, 0x2($a0)
    ctx->pc = 0x7bb30cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x7bb310: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x7bb310u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x7bb314: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x7bb314u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x7bb318: 0xac8000d8  sw          $zero, 0xD8($a0)
    ctx->pc = 0x7bb318u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 216), GPR_U32(ctx, 0));
    // 0x7bb31c: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x7bb31cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x7bb320: 0x3e00008  jr          $ra
    ctx->pc = 0x7BB320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BB324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BB320u;
        // 0x7bb324: 0xa0800001  sb          $zero, 0x1($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BB320u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BB328u;
}
