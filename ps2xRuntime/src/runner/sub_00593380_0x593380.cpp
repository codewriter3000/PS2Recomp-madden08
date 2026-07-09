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

// Function: sub_00593380
// Address: 0x593380 - 0x5933f0
void sub_00593380_0x593380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00593380_0x593380");
#endif

    switch (ctx->pc) {
        case 0x593398u: goto label_593398;
        case 0x5933c8u: goto label_5933c8;
        default: break;
    }

    ctx->pc = 0x593380u;

    // 0x593380: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x593380u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x593384: 0xaf8096b4  sw          $zero, -0x694C($gp)
    ctx->pc = 0x593384u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294940340), GPR_U32(ctx, 0));
    // 0x593388: 0x24424ae0  addiu       $v0, $v0, 0x4AE0
    ctx->pc = 0x593388u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19168));
    // 0x59338c: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x59338cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x593390: 0x24420020  addiu       $v0, $v0, 0x20
    ctx->pc = 0x593390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x593394: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x593394u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_593398:
    // 0x593398: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x593398u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x59339c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x59339cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x5933a0: 0x0  nop
    ctx->pc = 0x5933a0u;
    // NOP
    // 0x5933a4: 0x0  nop
    ctx->pc = 0x5933a4u;
    // NOP
    // 0x5933a8: 0x0  nop
    ctx->pc = 0x5933a8u;
    // NOP
    // 0x5933ac: 0x461fffa  bgez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x5933ACu;
    {
        const bool branch_taken_0x5933ac = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x5933B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5933ACu;
        // 0x5933b0: 0x2442fffc  addiu       $v0, $v0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5933ac) {
            ctx->pc = 0x593398u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_593398;
        }
    }
    ctx->pc = 0x5933B4u;
    // 0x5933b4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x5933b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x5933b8: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x5933b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x5933bc: 0x24424b08  addiu       $v0, $v0, 0x4B08
    ctx->pc = 0x5933bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19208));
    // 0x5933c0: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x5933c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x5933c4: 0x24420048  addiu       $v0, $v0, 0x48
    ctx->pc = 0x5933c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 72));
label_5933c8:
    // 0x5933c8: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x5933c8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x5933cc: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x5933ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x5933d0: 0x0  nop
    ctx->pc = 0x5933d0u;
    // NOP
    // 0x5933d4: 0x0  nop
    ctx->pc = 0x5933d4u;
    // NOP
    // 0x5933d8: 0x0  nop
    ctx->pc = 0x5933d8u;
    // NOP
    // 0x5933dc: 0x461fffa  bgez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x5933DCu;
    {
        const bool branch_taken_0x5933dc = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x5933E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5933DCu;
        // 0x5933e0: 0x2442fffc  addiu       $v0, $v0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5933dc) {
            ctx->pc = 0x5933C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5933c8;
        }
    }
    ctx->pc = 0x5933E4u;
    // 0x5933e4: 0x3e00008  jr          $ra
    ctx->pc = 0x5933E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5933E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5933ECu;
    // 0x5933ec: 0x0  nop
    ctx->pc = 0x5933ecu;
    // NOP
}
