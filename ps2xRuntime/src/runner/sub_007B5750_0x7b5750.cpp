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

// Function: sub_007B5750
// Address: 0x7b5750 - 0x7b5788
void sub_007B5750_0x7b5750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B5750_0x7b5750");
#endif

    switch (ctx->pc) {
        case 0x7b5760u: goto label_7b5760;
        default: break;
    }

    ctx->pc = 0x7b5750u;

    // 0x7b5750: 0x42042  srl         $a0, $a0, 1
    ctx->pc = 0x7b5750u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x7b5754: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7B5754u;
    {
        const bool branch_taken_0x7b5754 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B5758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5754u;
        // 0x7b5758: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b5754) {
            ctx->pc = 0x7B577Cu;
            goto label_7b577c;
        }
    }
    ctx->pc = 0x7B575Cu;
    // 0x7b575c: 0x0  nop
    ctx->pc = 0x7b575cu;
    // NOP
label_7b5760:
    // 0x7b5760: 0x42042  srl         $a0, $a0, 1
    ctx->pc = 0x7b5760u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x7b5764: 0x0  nop
    ctx->pc = 0x7b5764u;
    // NOP
    // 0x7b5768: 0x0  nop
    ctx->pc = 0x7b5768u;
    // NOP
    // 0x7b576c: 0x0  nop
    ctx->pc = 0x7b576cu;
    // NOP
    // 0x7b5770: 0x0  nop
    ctx->pc = 0x7b5770u;
    // NOP
    // 0x7b5774: 0x1480fffa  bnez        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7B5774u;
    {
        const bool branch_taken_0x7b5774 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B5778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5774u;
        // 0x7b5778: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b5774) {
            ctx->pc = 0x7B5760u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b5760;
        }
    }
    ctx->pc = 0x7B577Cu;
label_7b577c:
    // 0x7b577c: 0x3e00008  jr          $ra
    ctx->pc = 0x7B577Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B577Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B5784u;
    // 0x7b5784: 0x0  nop
    ctx->pc = 0x7b5784u;
    // NOP
}
