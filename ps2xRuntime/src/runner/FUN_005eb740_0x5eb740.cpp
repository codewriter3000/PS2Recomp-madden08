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

// Function: FUN_005eb740
// Address: 0x5eb740 - 0x5eb780
void FUN_005eb740_0x5eb740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005eb740_0x5eb740");
#endif

    switch (ctx->pc) {
        case 0x5eb750u: goto label_5eb750;
        default: break;
    }

    ctx->pc = 0x5eb740u;

    // 0x5eb740: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x5eb740u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x5eb744: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5eb744u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eb748: 0x24426888  addiu       $v0, $v0, 0x6888
    ctx->pc = 0x5eb748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26760));
    // 0x5eb74c: 0x24430004  addiu       $v1, $v0, 0x4
    ctx->pc = 0x5eb74cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_5eb750:
    // 0x5eb750: 0x8c62fffc  lw          $v0, -0x4($v1)
    ctx->pc = 0x5eb750u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    // 0x5eb754: 0x14440005  bne         $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5EB754u;
    {
        const bool branch_taken_0x5eb754 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x5EB758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB754u;
        // 0x5eb758: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eb754) {
            ctx->pc = 0x5EB76Cu;
            goto label_5eb76c;
        }
    }
    ctx->pc = 0x5EB75Cu;
    // 0x5eb75c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x5eb75cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5eb760: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5eb760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5eb764: 0x3e00008  jr          $ra
    ctx->pc = 0x5EB764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5EB768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB764u;
        // 0x5eb768: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EB764u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5EB76Cu;
label_5eb76c:
    // 0x5eb76c: 0x2ca20008  sltiu       $v0, $a1, 0x8
    ctx->pc = 0x5eb76cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x5eb770: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x5EB770u;
    {
        const bool branch_taken_0x5eb770 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5EB774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB770u;
        // 0x5eb774: 0x2463000c  addiu       $v1, $v1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eb770) {
            ctx->pc = 0x5EB750u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5eb750;
        }
    }
    ctx->pc = 0x5EB778u;
    // 0x5eb778: 0x3e00008  jr          $ra
    ctx->pc = 0x5EB778u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EB778u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5EB780u;
}
