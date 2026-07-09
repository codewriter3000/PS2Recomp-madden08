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

// Function: FUN_002edc60
// Address: 0x2edc60 - 0x2edc98
void FUN_002edc60_0x2edc60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002edc60_0x2edc60");
#endif

    switch (ctx->pc) {
        case 0x2edc70u: goto label_2edc70;
        default: break;
    }

    ctx->pc = 0x2edc60u;

    // 0x2edc60: 0x8c86000c  lw          $a2, 0xC($a0)
    ctx->pc = 0x2edc60u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x2edc64: 0x18c0000a  blez        $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x2EDC64u;
    {
        const bool branch_taken_0x2edc64 = (GPR_S32(ctx, 6) <= 0);
        ctx->pc = 0x2EDC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDC64u;
        // 0x2edc68: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2edc64) {
            ctx->pc = 0x2EDC90u;
            goto label_2edc90;
        }
    }
    ctx->pc = 0x2EDC6Cu;
    // 0x2edc6c: 0x8c840010  lw          $a0, 0x10($a0)
    ctx->pc = 0x2edc6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_2edc70:
    // 0x2edc70: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2edc70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2edc74: 0x54450003  bnel        $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2EDC74u;
    {
        const bool branch_taken_0x2edc74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x2edc74) {
            ctx->pc = 0x2EDC78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EDC74u;
            // 0x2edc78: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EDC84u;
            goto label_2edc84;
        }
    }
    ctx->pc = 0x2EDC7Cu;
    // 0x2edc7c: 0x3e00008  jr          $ra
    ctx->pc = 0x2EDC7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EDC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDC7Cu;
        // 0x2edc80: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EDC7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EDC84u;
label_2edc84:
    // 0x2edc84: 0x66102a  slt         $v0, $v1, $a2
    ctx->pc = 0x2edc84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x2edc88: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2EDC88u;
    {
        const bool branch_taken_0x2edc88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EDC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDC88u;
        // 0x2edc8c: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2edc88) {
            ctx->pc = 0x2EDC70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2edc70;
        }
    }
    ctx->pc = 0x2EDC90u;
label_2edc90:
    // 0x2edc90: 0x3e00008  jr          $ra
    ctx->pc = 0x2EDC90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EDC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDC90u;
        // 0x2edc94: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EDC90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EDC98u;
}
