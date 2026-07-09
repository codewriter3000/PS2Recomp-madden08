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

// Function: FUN_00792d60
// Address: 0x792d60 - 0x792d90
void FUN_00792d60_0x792d60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00792d60_0x792d60");
#endif

    ctx->pc = 0x792d60u;

    // 0x792d60: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x792d60u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x792d64: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x792d64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x792d68: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x792d68u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x792d6c: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x792d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x792d70: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x792D70u;
    {
        const bool branch_taken_0x792d70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x792d70) {
            ctx->pc = 0x792D74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x792D70u;
            // 0x792d74: 0xac850000  sw          $a1, 0x0($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x792D7Cu;
            goto label_792d7c;
        }
    }
    ctx->pc = 0x792D78u;
    // 0x792d78: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x792d78u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_792d7c:
    // 0x792d7c: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x792d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x792d80: 0xac850004  sw          $a1, 0x4($a0)
    ctx->pc = 0x792d80u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
    // 0x792d84: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x792d84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x792d88: 0x3e00008  jr          $ra
    ctx->pc = 0x792D88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x792D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x792D88u;
        // 0x792d8c: 0xac820008  sw          $v0, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x792D88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x792D90u;
}
