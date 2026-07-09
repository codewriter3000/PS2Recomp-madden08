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

// Function: sub_0033A320
// Address: 0x33a320 - 0x33a360
void sub_0033A320_0x33a320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0033A320_0x33a320");
#endif

    switch (ctx->pc) {
        case 0x33a338u: goto label_33a338;
        default: break;
    }

    ctx->pc = 0x33a320u;

    // 0x33a320: 0x10a0000c  beqz        $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x33A320u;
    {
        const bool branch_taken_0x33a320 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x33a320) {
            ctx->pc = 0x33A354u;
            goto label_33a354;
        }
    }
    ctx->pc = 0x33A328u;
    // 0x33a328: 0x80a20000  lb          $v0, 0x0($a1)
    ctx->pc = 0x33a328u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x33a32c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x33A32Cu;
    {
        const bool branch_taken_0x33a32c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33A330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A32Cu;
        // 0x33a330: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a32c) {
            ctx->pc = 0x33A354u;
            goto label_33a354;
        }
    }
    ctx->pc = 0x33A334u;
    // 0x33a334: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x33a334u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_33a338:
    // 0x33a338: 0xa41021  addu        $v0, $a1, $a0
    ctx->pc = 0x33a338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x33a33c: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x33a33cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33a340: 0x0  nop
    ctx->pc = 0x33a340u;
    // NOP
    // 0x33a344: 0x0  nop
    ctx->pc = 0x33a344u;
    // NOP
    // 0x33a348: 0x0  nop
    ctx->pc = 0x33a348u;
    // NOP
    // 0x33a34c: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x33A34Cu;
    {
        const bool branch_taken_0x33a34c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x33A350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A34Cu;
        // 0x33a350: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a34c) {
            ctx->pc = 0x33A338u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_33a338;
        }
    }
    ctx->pc = 0x33A354u;
label_33a354:
    // 0x33a354: 0x3e00008  jr          $ra
    ctx->pc = 0x33A354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33A354u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33A35Cu;
    // 0x33a35c: 0x0  nop
    ctx->pc = 0x33a35cu;
    // NOP
}
