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

// Function: sub_003CA910
// Address: 0x3ca910 - 0x3ca940
void sub_003CA910_0x3ca910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003CA910_0x3ca910");
#endif

    switch (ctx->pc) {
        case 0x3ca918u: goto label_3ca918;
        default: break;
    }

    ctx->pc = 0x3ca910u;

    // 0x3ca910: 0x2484002c  addiu       $a0, $a0, 0x2C
    ctx->pc = 0x3ca910u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 44));
    // 0x3ca914: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x3ca914u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ca918:
    // 0x3ca918: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x3ca918u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x3ca91c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x3ca91cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x3ca920: 0x2c620064  sltiu       $v0, $v1, 0x64
    ctx->pc = 0x3ca920u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)100) ? 1 : 0);
    // 0x3ca924: 0x0  nop
    ctx->pc = 0x3ca924u;
    // NOP
    // 0x3ca928: 0x0  nop
    ctx->pc = 0x3ca928u;
    // NOP
    // 0x3ca92c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3CA92Cu;
    {
        const bool branch_taken_0x3ca92c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3CA930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA92Cu;
        // 0x3ca930: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ca92c) {
            ctx->pc = 0x3CA918u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ca918;
        }
    }
    ctx->pc = 0x3CA934u;
    // 0x3ca934: 0x3e00008  jr          $ra
    ctx->pc = 0x3CA934u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CA934u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CA93Cu;
    // 0x3ca93c: 0x0  nop
    ctx->pc = 0x3ca93cu;
    // NOP
}
