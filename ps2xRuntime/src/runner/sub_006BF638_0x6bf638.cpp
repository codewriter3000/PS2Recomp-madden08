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

// Function: sub_006BF638
// Address: 0x6bf638 - 0x6bf658
void sub_006BF638_0x6bf638(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006BF638_0x6bf638");
#endif

    switch (ctx->pc) {
        case 0x6bf648u: goto label_6bf648;
        default: break;
    }

    ctx->pc = 0x6bf638u;

    // 0x6bf638: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6bf638u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6bf63c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6bf63cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6bf640: 0xc1b0196  jal         func_6C0658
    ctx->pc = 0x6BF640u;
    SET_GPR_U32(ctx, 31, 0x6BF648u);
    ctx->pc = 0x6C0658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C0658u, 0x6BF640u, 0x6BF648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BF648u;
label_6bf648:
    // 0x6bf648: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6bf648u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6bf64c: 0x3e00008  jr          $ra
    ctx->pc = 0x6BF64Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BF650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BF64Cu;
        // 0x6bf650: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BF64Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BF654u;
    // 0x6bf654: 0x0  nop
    ctx->pc = 0x6bf654u;
    // NOP
}
