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

// Function: FUN_0033a918
// Address: 0x33a918 - 0x33a948
void FUN_0033a918_0x33a918(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0033a918_0x33a918");
#endif

    switch (ctx->pc) {
        case 0x33a920u: goto label_33a920;
        default: break;
    }

    ctx->pc = 0x33a918u;

    // 0x33a918: 0x24840bc0  addiu       $a0, $a0, 0xBC0
    ctx->pc = 0x33a918u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3008));
    // 0x33a91c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x33a91cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33a920:
    // 0x33a920: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x33a920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x33a924: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x33A924u;
    {
        const bool branch_taken_0x33a924 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x33A928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A924u;
        // 0x33a928: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a924) {
            ctx->pc = 0x33A934u;
            goto label_33a934;
        }
    }
    ctx->pc = 0x33A92Cu;
    // 0x33a92c: 0x3e00008  jr          $ra
    ctx->pc = 0x33A92Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33A930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A92Cu;
        // 0x33a930: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33A92Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33A934u;
label_33a934:
    // 0x33a934: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x33a934u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x33a938: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x33A938u;
    {
        const bool branch_taken_0x33a938 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x33A93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A938u;
        // 0x33a93c: 0x248400b8  addiu       $a0, $a0, 0xB8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 184));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a938) {
            ctx->pc = 0x33A920u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_33a920;
        }
    }
    ctx->pc = 0x33A940u;
    // 0x33a940: 0x3e00008  jr          $ra
    ctx->pc = 0x33A940u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33A944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A940u;
        // 0x33a944: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33A940u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33A948u;
}
