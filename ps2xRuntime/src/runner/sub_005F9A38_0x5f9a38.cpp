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

// Function: sub_005F9A38
// Address: 0x5f9a38 - 0x5f9a68
void sub_005F9A38_0x5f9a38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005F9A38_0x5f9a38");
#endif

    switch (ctx->pc) {
        case 0x5f9a40u: goto label_5f9a40;
        default: break;
    }

    ctx->pc = 0x5f9a38u;

    // 0x5f9a38: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x5f9a38u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f9a3c: 0x0  nop
    ctx->pc = 0x5f9a3cu;
    // NOP
label_5f9a40:
    // 0x5f9a40: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x5f9a40u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x5f9a44: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x5f9a44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x5f9a48: 0x2c620004  sltiu       $v0, $v1, 0x4
    ctx->pc = 0x5f9a48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x5f9a4c: 0x0  nop
    ctx->pc = 0x5f9a4cu;
    // NOP
    // 0x5f9a50: 0x0  nop
    ctx->pc = 0x5f9a50u;
    // NOP
    // 0x5f9a54: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x5F9A54u;
    {
        const bool branch_taken_0x5f9a54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F9A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9A54u;
        // 0x5f9a58: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f9a54) {
            ctx->pc = 0x5F9A40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5f9a40;
        }
    }
    ctx->pc = 0x5F9A5Cu;
    // 0x5f9a5c: 0x3e00008  jr          $ra
    ctx->pc = 0x5F9A5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F9A5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F9A64u;
    // 0x5f9a64: 0x0  nop
    ctx->pc = 0x5f9a64u;
    // NOP
}
