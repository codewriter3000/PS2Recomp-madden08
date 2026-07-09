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

// Function: sub_0057C758
// Address: 0x57c758 - 0x57c778
void sub_0057C758_0x57c758(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057C758_0x57c758");
#endif

    ctx->pc = 0x57c758u;

    // 0x57c758: 0x8f839360  lw          $v1, -0x6CA0($gp)
    ctx->pc = 0x57c758u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939488)));
    // 0x57c75c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x57C75Cu;
    {
        const bool branch_taken_0x57c75c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x57C760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57C75Cu;
        // 0x57c760: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57c75c) {
            ctx->pc = 0x57C76Cu;
            goto label_57c76c;
        }
    }
    ctx->pc = 0x57C764u;
    // 0x57c764: 0x90620148  lbu         $v0, 0x148($v1)
    ctx->pc = 0x57c764u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 328)));
    // 0x57c768: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x57c768u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_57c76c:
    // 0x57c76c: 0x3e00008  jr          $ra
    ctx->pc = 0x57C76Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57C76Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57C774u;
    // 0x57c774: 0x0  nop
    ctx->pc = 0x57c774u;
    // NOP
}
