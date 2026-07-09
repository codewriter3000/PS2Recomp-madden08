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

// Function: sub_0033B040
// Address: 0x33b040 - 0x33b078
void sub_0033B040_0x33b040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0033B040_0x33b040");
#endif

    ctx->pc = 0x33b040u;

    // 0x33b040: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x33B040u;
    {
        const bool branch_taken_0x33b040 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x33b040) {
            ctx->pc = 0x33B06Cu;
            goto label_33b06c;
        }
    }
    ctx->pc = 0x33B048u;
    // 0x33b048: 0x8ca50004  lw          $a1, 0x4($a1)
    ctx->pc = 0x33b048u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x33b04c: 0x18a00007  blez        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x33B04Cu;
    {
        const bool branch_taken_0x33b04c = (GPR_S32(ctx, 5) <= 0);
        ctx->pc = 0x33B050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B04Cu;
        // 0x33b050: 0x28a20008  slti        $v0, $a1, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b04c) {
            ctx->pc = 0x33B06Cu;
            goto label_33b06c;
        }
    }
    ctx->pc = 0x33B054u;
    // 0x33b054: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x33B054u;
    {
        const bool branch_taken_0x33b054 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x33B058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B054u;
        // 0x33b058: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b054) {
            ctx->pc = 0x33B064u;
            goto label_33b064;
        }
    }
    ctx->pc = 0x33B05Cu;
    // 0x33b05c: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x33B05Cu;
    {
        const bool branch_taken_0x33b05c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x33b05c) {
            ctx->pc = 0x33B06Cu;
            goto label_33b06c;
        }
    }
    ctx->pc = 0x33B064u;
label_33b064:
    // 0x33b064: 0x3e00008  jr          $ra
    ctx->pc = 0x33B064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33B068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B064u;
        // 0x33b068: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33B064u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33B06Cu;
label_33b06c:
    // 0x33b06c: 0x3e00008  jr          $ra
    ctx->pc = 0x33B06Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33B070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B06Cu;
        // 0x33b070: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33B06Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33B074u;
    // 0x33b074: 0x0  nop
    ctx->pc = 0x33b074u;
    // NOP
}
