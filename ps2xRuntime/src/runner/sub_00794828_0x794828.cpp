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

// Function: sub_00794828
// Address: 0x794828 - 0x794868
void sub_00794828_0x794828(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00794828_0x794828");
#endif

    switch (ctx->pc) {
        case 0x794840u: goto label_794840;
        default: break;
    }

    ctx->pc = 0x794828u;

    // 0x794828: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x794828u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x79482c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x79482cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x794830: 0x244607c8  addiu       $a2, $v0, 0x7C8
    ctx->pc = 0x794830u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1992));
    // 0x794834: 0x2463b9c8  addiu       $v1, $v1, -0x4638
    ctx->pc = 0x794834u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949320));
    // 0x794838: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x794838u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x79483c: 0x0  nop
    ctx->pc = 0x79483cu;
    // NOP
label_794840:
    // 0x794840: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x794840u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x794844: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x794844u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x794848: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x794848u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x79484c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x79484cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x794850: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x794850u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x794854: 0x4a1fffa  bgez        $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x794854u;
    {
        const bool branch_taken_0x794854 = (GPR_S32(ctx, 5) >= 0);
        ctx->pc = 0x794858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794854u;
        // 0x794858: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x794854) {
            ctx->pc = 0x794840u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_794840;
        }
    }
    ctx->pc = 0x79485Cu;
    // 0x79485c: 0x3e00008  jr          $ra
    ctx->pc = 0x79485Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79485Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x794864u;
    // 0x794864: 0x0  nop
    ctx->pc = 0x794864u;
    // NOP
}
