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

// Function: sub_007BF538
// Address: 0x7bf538 - 0x7bf558
void sub_007BF538_0x7bf538(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007BF538_0x7bf538");
#endif

    switch (ctx->pc) {
        case 0x7bf548u: goto label_7bf548;
        default: break;
    }

    ctx->pc = 0x7bf538u;

    // 0x7bf538: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7bf538u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7bf53c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7bf53cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7bf540: 0xc1f03ec  jal         func_7C0FB0
    ctx->pc = 0x7BF540u;
    SET_GPR_U32(ctx, 31, 0x7BF548u);
    ctx->pc = 0x7C0FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0FB0u, 0x7BF540u, 0x7BF548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF548u;
label_7bf548:
    // 0x7bf548: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7bf548u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7bf54c: 0x3e00008  jr          $ra
    ctx->pc = 0x7BF54Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BF550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BF54Cu;
        // 0x7bf550: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BF54Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BF554u;
    // 0x7bf554: 0x0  nop
    ctx->pc = 0x7bf554u;
    // NOP
}
