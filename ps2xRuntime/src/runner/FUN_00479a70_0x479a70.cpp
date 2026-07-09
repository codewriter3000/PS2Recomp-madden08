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

// Function: FUN_00479a70
// Address: 0x479a70 - 0x479aa0
void FUN_00479a70_0x479a70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00479a70_0x479a70");
#endif

    ctx->pc = 0x479a70u;

    // 0x479a70: 0x8c831c44  lw          $v1, 0x1C44($a0)
    ctx->pc = 0x479a70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7236)));
    // 0x479a74: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x479a74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x479a78: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x479A78u;
    {
        const bool branch_taken_0x479a78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x479A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479A78u;
        // 0x479a7c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x479a78) {
            ctx->pc = 0x479A8Cu;
            goto label_479a8c;
        }
    }
    ctx->pc = 0x479A80u;
    // 0x479a80: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x479a80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x479a84: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x479A84u;
    {
        const bool branch_taken_0x479a84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x479a84) {
            ctx->pc = 0x479A98u;
            goto label_479a98;
        }
    }
    ctx->pc = 0x479A8Cu;
label_479a8c:
    // 0x479a8c: 0x8c831c28  lw          $v1, 0x1C28($a0)
    ctx->pc = 0x479a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7208)));
    // 0x479a90: 0x8c821c2c  lw          $v0, 0x1C2C($a0)
    ctx->pc = 0x479a90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7212)));
    // 0x479a94: 0x432823  subu        $a1, $v0, $v1
    ctx->pc = 0x479a94u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_479a98:
    // 0x479a98: 0x3e00008  jr          $ra
    ctx->pc = 0x479A98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x479A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479A98u;
        // 0x479a9c: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x479A98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x479AA0u;
}
