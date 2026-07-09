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

// Function: sub_007DADA0
// Address: 0x7dada0 - 0x7dadd8
void sub_007DADA0_0x7dada0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DADA0_0x7dada0");
#endif

    switch (ctx->pc) {
        case 0x7dadb0u: goto label_7dadb0;
        default: break;
    }

    ctx->pc = 0x7dada0u;

    // 0x7dada0: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7dada0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7dada4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7dada4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dada8: 0x24429870  addiu       $v0, $v0, -0x6790
    ctx->pc = 0x7dada8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940784));
    // 0x7dadac: 0x24430004  addiu       $v1, $v0, 0x4
    ctx->pc = 0x7dadacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_7dadb0:
    // 0x7dadb0: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x7dadb0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x7dadb4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x7dadb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x7dadb8: 0x2c820002  sltiu       $v0, $a0, 0x2
    ctx->pc = 0x7dadb8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x7dadbc: 0x0  nop
    ctx->pc = 0x7dadbcu;
    // NOP
    // 0x7dadc0: 0x0  nop
    ctx->pc = 0x7dadc0u;
    // NOP
    // 0x7dadc4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7DADC4u;
    {
        const bool branch_taken_0x7dadc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DADC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DADC4u;
        // 0x7dadc8: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dadc4) {
            ctx->pc = 0x7DADB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7dadb0;
        }
    }
    ctx->pc = 0x7DADCCu;
    // 0x7dadcc: 0x3e00008  jr          $ra
    ctx->pc = 0x7DADCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DADCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DADD4u;
    // 0x7dadd4: 0x0  nop
    ctx->pc = 0x7dadd4u;
    // NOP
}
