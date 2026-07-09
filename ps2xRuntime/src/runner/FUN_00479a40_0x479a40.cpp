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

// Function: FUN_00479a40
// Address: 0x479a40 - 0x479a70
void FUN_00479a40_0x479a40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00479a40_0x479a40");
#endif

    ctx->pc = 0x479a40u;

    // 0x479a40: 0x8c831c44  lw          $v1, 0x1C44($a0)
    ctx->pc = 0x479a40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7236)));
    // 0x479a44: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x479a44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x479a48: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x479A48u;
    {
        const bool branch_taken_0x479a48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x479A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479A48u;
        // 0x479a4c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x479a48) {
            ctx->pc = 0x479A5Cu;
            goto label_479a5c;
        }
    }
    ctx->pc = 0x479A50u;
    // 0x479a50: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x479a50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x479a54: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x479A54u;
    {
        const bool branch_taken_0x479a54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x479a54) {
            ctx->pc = 0x479A68u;
            goto label_479a68;
        }
    }
    ctx->pc = 0x479A5Cu;
label_479a5c:
    // 0x479a5c: 0x8c831c28  lw          $v1, 0x1C28($a0)
    ctx->pc = 0x479a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7208)));
    // 0x479a60: 0x8c821c34  lw          $v0, 0x1C34($a0)
    ctx->pc = 0x479a60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7220)));
    // 0x479a64: 0x432823  subu        $a1, $v0, $v1
    ctx->pc = 0x479a64u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_479a68:
    // 0x479a68: 0x3e00008  jr          $ra
    ctx->pc = 0x479A68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x479A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479A68u;
        // 0x479a6c: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x479A68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x479A70u;
}
