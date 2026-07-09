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

// Function: sub_00499A38
// Address: 0x499a38 - 0x499a80
void sub_00499A38_0x499a38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00499A38_0x499a38");
#endif

    switch (ctx->pc) {
        case 0x499a58u: goto label_499a58;
        default: break;
    }

    ctx->pc = 0x499a38u;

    // 0x499a38: 0xac800478  sw          $zero, 0x478($a0)
    ctx->pc = 0x499a38u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 1144), GPR_U32(ctx, 0));
    // 0x499a3c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x499a3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499a40: 0xac80047c  sw          $zero, 0x47C($a0)
    ctx->pc = 0x499a40u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 1148), GPR_U32(ctx, 0));
    // 0x499a44: 0x24830488  addiu       $v1, $a0, 0x488
    ctx->pc = 0x499a44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1160));
    // 0x499a48: 0xac800480  sw          $zero, 0x480($a0)
    ctx->pc = 0x499a48u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 1152), GPR_U32(ctx, 0));
    // 0x499a4c: 0xac800484  sw          $zero, 0x484($a0)
    ctx->pc = 0x499a4cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 1156), GPR_U32(ctx, 0));
    // 0x499a50: 0xa0800494  sb          $zero, 0x494($a0)
    ctx->pc = 0x499a50u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1172), (uint8_t)GPR_U32(ctx, 0));
    // 0x499a54: 0xa0800495  sb          $zero, 0x495($a0)
    ctx->pc = 0x499a54u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1173), (uint8_t)GPR_U32(ctx, 0));
label_499a58:
    // 0x499a58: 0xa4600000  sh          $zero, 0x0($v1)
    ctx->pc = 0x499a58u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x499a5c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x499a5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x499a60: 0x2ca20006  sltiu       $v0, $a1, 0x6
    ctx->pc = 0x499a60u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x499a64: 0x0  nop
    ctx->pc = 0x499a64u;
    // NOP
    // 0x499a68: 0x0  nop
    ctx->pc = 0x499a68u;
    // NOP
    // 0x499a6c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x499A6Cu;
    {
        const bool branch_taken_0x499a6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x499A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x499A6Cu;
        // 0x499a70: 0x24630002  addiu       $v1, $v1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x499a6c) {
            ctx->pc = 0x499A58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_499a58;
        }
    }
    ctx->pc = 0x499A74u;
    // 0x499a74: 0x3e00008  jr          $ra
    ctx->pc = 0x499A74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x499A74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x499A7Cu;
    // 0x499a7c: 0x0  nop
    ctx->pc = 0x499a7cu;
    // NOP
}
