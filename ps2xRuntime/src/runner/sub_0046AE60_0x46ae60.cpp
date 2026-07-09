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

// Function: sub_0046AE60
// Address: 0x46ae60 - 0x46aec8
void sub_0046AE60_0x46ae60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0046AE60_0x46ae60");
#endif

    switch (ctx->pc) {
        case 0x46ae70u: goto label_46ae70;
        case 0x46ae80u: goto label_46ae80;
        case 0x46ae98u: goto label_46ae98;
        default: break;
    }

    ctx->pc = 0x46ae60u;

    // 0x46ae60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x46ae60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x46ae64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46ae64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46ae68: 0xc1f46c0  jal         func_7D1B00
    ctx->pc = 0x46AE68u;
    SET_GPR_U32(ctx, 31, 0x46AE70u);
    ctx->pc = 0x7D1B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1B00u, 0x46AE68u, 0x46AE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46AE70u;
label_46ae70:
    // 0x46ae70: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x46ae70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46ae74: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x46ae74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46ae78: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x46AE78u;
    SET_GPR_U32(ctx, 31, 0x46AE80u);
    ctx->pc = 0x46AE7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46AE78u;
    // 0x46ae7c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x46AE78u, 0x46AE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46AE80u;
label_46ae80:
    // 0x46ae80: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x46ae80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x46ae84: 0xaf82819c  sw          $v0, -0x7E64($gp)
    ctx->pc = 0x46ae84u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294934940), GPR_U32(ctx, 2));
    // 0x46ae88: 0x24633578  addiu       $v1, $v1, 0x3578
    ctx->pc = 0x46ae88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 13688));
    // 0x46ae8c: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x46ae8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x46ae90: 0x24630012  addiu       $v1, $v1, 0x12
    ctx->pc = 0x46ae90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18));
    // 0x46ae94: 0x0  nop
    ctx->pc = 0x46ae94u;
    // NOP
label_46ae98:
    // 0x46ae98: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x46ae98u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x46ae9c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x46ae9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x46aea0: 0x0  nop
    ctx->pc = 0x46aea0u;
    // NOP
    // 0x46aea4: 0x0  nop
    ctx->pc = 0x46aea4u;
    // NOP
    // 0x46aea8: 0x0  nop
    ctx->pc = 0x46aea8u;
    // NOP
    // 0x46aeac: 0x441fffa  bgez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x46AEACu;
    {
        const bool branch_taken_0x46aeac = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x46AEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46AEACu;
        // 0x46aeb0: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46aeac) {
            ctx->pc = 0x46AE98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_46ae98;
        }
    }
    ctx->pc = 0x46AEB4u;
    // 0x46aeb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46aeb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46aeb8: 0x24020026  addiu       $v0, $zero, 0x26
    ctx->pc = 0x46aeb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x46aebc: 0x3e00008  jr          $ra
    ctx->pc = 0x46AEBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46AEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46AEBCu;
        // 0x46aec0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46AEBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46AEC4u;
    // 0x46aec4: 0x0  nop
    ctx->pc = 0x46aec4u;
    // NOP
}
