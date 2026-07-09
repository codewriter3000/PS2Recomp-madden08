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

// Function: sub_006FBDE0
// Address: 0x6fbde0 - 0x6fbe18
void sub_006FBDE0_0x6fbde0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006FBDE0_0x6fbde0");
#endif

    switch (ctx->pc) {
        case 0x6fbdf0u: goto label_6fbdf0;
        default: break;
    }

    ctx->pc = 0x6fbde0u;

    // 0x6fbde0: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6fbde0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6fbde4: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x6fbde4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6fbde8: 0x24428208  addiu       $v0, $v0, -0x7DF8
    ctx->pc = 0x6fbde8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935048));
    // 0x6fbdec: 0x24420018  addiu       $v0, $v0, 0x18
    ctx->pc = 0x6fbdecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
label_6fbdf0:
    // 0x6fbdf0: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x6fbdf0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x6fbdf4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x6fbdf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x6fbdf8: 0x0  nop
    ctx->pc = 0x6fbdf8u;
    // NOP
    // 0x6fbdfc: 0x0  nop
    ctx->pc = 0x6fbdfcu;
    // NOP
    // 0x6fbe00: 0x0  nop
    ctx->pc = 0x6fbe00u;
    // NOP
    // 0x6fbe04: 0x461fffa  bgez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6FBE04u;
    {
        const bool branch_taken_0x6fbe04 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x6FBE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FBE04u;
        // 0x6fbe08: 0x2442fffc  addiu       $v0, $v0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fbe04) {
            ctx->pc = 0x6FBDF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6fbdf0;
        }
    }
    ctx->pc = 0x6FBE0Cu;
    // 0x6fbe0c: 0x3e00008  jr          $ra
    ctx->pc = 0x6FBE0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FBE0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FBE14u;
    // 0x6fbe14: 0x0  nop
    ctx->pc = 0x6fbe14u;
    // NOP
}
