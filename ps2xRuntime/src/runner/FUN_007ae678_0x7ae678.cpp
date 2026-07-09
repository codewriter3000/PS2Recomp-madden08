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

// Function: FUN_007ae678
// Address: 0x7ae678 - 0x7ae6b0
void FUN_007ae678_0x7ae678(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007ae678_0x7ae678");
#endif

    switch (ctx->pc) {
        case 0x7ae688u: goto label_7ae688;
        default: break;
    }

    ctx->pc = 0x7ae678u;

    // 0x7ae678: 0x80820000  lb          $v0, 0x0($a0)
    ctx->pc = 0x7ae678u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7ae67c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7AE67Cu;
    {
        const bool branch_taken_0x7ae67c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AE680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE67Cu;
        // 0x7ae680: 0x24830001  addiu       $v1, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ae67c) {
            ctx->pc = 0x7AE6A4u;
            goto label_7ae6a4;
        }
    }
    ctx->pc = 0x7AE684u;
    // 0x7ae684: 0x0  nop
    ctx->pc = 0x7ae684u;
    // NOP
label_7ae688:
    // 0x7ae688: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x7ae688u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7ae68c: 0x0  nop
    ctx->pc = 0x7ae68cu;
    // NOP
    // 0x7ae690: 0x0  nop
    ctx->pc = 0x7ae690u;
    // NOP
    // 0x7ae694: 0x0  nop
    ctx->pc = 0x7ae694u;
    // NOP
    // 0x7ae698: 0x0  nop
    ctx->pc = 0x7ae698u;
    // NOP
    // 0x7ae69c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7AE69Cu;
    {
        const bool branch_taken_0x7ae69c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7AE6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE69Cu;
        // 0x7ae6a0: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ae69c) {
            ctx->pc = 0x7AE688u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ae688;
        }
    }
    ctx->pc = 0x7AE6A4u;
label_7ae6a4:
    // 0x7ae6a4: 0x641023  subu        $v0, $v1, $a0
    ctx->pc = 0x7ae6a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x7ae6a8: 0x3e00008  jr          $ra
    ctx->pc = 0x7AE6A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AE6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE6A8u;
        // 0x7ae6ac: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AE6A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AE6B0u;
}
