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

// Function: FUN_00522db0
// Address: 0x522db0 - 0x522df0
void FUN_00522db0_0x522db0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00522db0_0x522db0");
#endif

    ctx->pc = 0x522db0u;

    // 0x522db0: 0x8c830098  lw          $v1, 0x98($a0)
    ctx->pc = 0x522db0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 152)));
    // 0x522db4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x522db4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x522db8: 0x50620009  beql        $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x522DB8u;
    {
        const bool branch_taken_0x522db8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x522db8) {
            ctx->pc = 0x522DBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x522DB8u;
            // 0x522dbc: 0x8c8200d4  lw          $v0, 0xD4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 212)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x522DE0u;
            goto label_522de0;
        }
    }
    ctx->pc = 0x522DC0u;
    // 0x522dc0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x522DC0u;
    {
        const bool branch_taken_0x522dc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x522DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x522DC0u;
        // 0x522dc4: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x522dc0) {
            ctx->pc = 0x522DD0u;
            goto label_522dd0;
        }
    }
    ctx->pc = 0x522DC8u;
    // 0x522dc8: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x522DC8u;
    {
        const bool branch_taken_0x522dc8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x522dc8) {
            ctx->pc = 0x522DE8u;
            goto label_522de8;
        }
    }
    ctx->pc = 0x522DD0u;
label_522dd0:
    // 0x522dd0: 0x8c8200d8  lw          $v0, 0xD8($a0)
    ctx->pc = 0x522dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 216)));
    // 0x522dd4: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x522dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x522dd8: 0x3e00008  jr          $ra
    ctx->pc = 0x522DD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x522DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x522DD8u;
        // 0x522ddc: 0xac8200d8  sw          $v0, 0xD8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 216), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x522DD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x522DE0u;
label_522de0:
    // 0x522de0: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x522de0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x522de4: 0xac8200d4  sw          $v0, 0xD4($a0)
    ctx->pc = 0x522de4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 212), GPR_U32(ctx, 2));
label_522de8:
    // 0x522de8: 0x3e00008  jr          $ra
    ctx->pc = 0x522DE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x522DE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x522DF0u;
}
