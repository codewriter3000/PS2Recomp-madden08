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

// Function: sub_00366228
// Address: 0x366228 - 0x366260
void sub_00366228_0x366228(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00366228_0x366228");
#endif

    switch (ctx->pc) {
        case 0x366230u: goto label_366230;
        default: break;
    }

    ctx->pc = 0x366228u;

    // 0x366228: 0x24840044  addiu       $a0, $a0, 0x44
    ctx->pc = 0x366228u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 68));
    // 0x36622c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x36622cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_366230:
    // 0x366230: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x366230u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x366234: 0x14a20004  bne         $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x366234u;
    {
        const bool branch_taken_0x366234 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x366238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366234u;
        // 0x366238: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x366234) {
            ctx->pc = 0x366248u;
            goto label_366248;
        }
    }
    ctx->pc = 0x36623Cu;
    // 0x36623c: 0xac800020  sw          $zero, 0x20($a0)
    ctx->pc = 0x36623cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 0));
    // 0x366240: 0x3e00008  jr          $ra
    ctx->pc = 0x366240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x366244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366240u;
        // 0x366244: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x366240u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x366248u;
label_366248:
    // 0x366248: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x366248u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x36624c: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x36624Cu;
    {
        const bool branch_taken_0x36624c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x366250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36624Cu;
        // 0x366250: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36624c) {
            ctx->pc = 0x366230u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_366230;
        }
    }
    ctx->pc = 0x366254u;
    // 0x366254: 0x3e00008  jr          $ra
    ctx->pc = 0x366254u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x366254u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36625Cu;
    // 0x36625c: 0x0  nop
    ctx->pc = 0x36625cu;
    // NOP
}
