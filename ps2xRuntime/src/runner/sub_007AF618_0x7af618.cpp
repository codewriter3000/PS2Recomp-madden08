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

// Function: sub_007AF618
// Address: 0x7af618 - 0x7af638
void sub_007AF618_0x7af618(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007AF618_0x7af618");
#endif

    switch (ctx->pc) {
        case 0x7af628u: goto label_7af628;
        default: break;
    }

    ctx->pc = 0x7af618u;

    // 0x7af618: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7af618u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7af61c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7af61cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7af620: 0xc1ebcc2  jal         func_7AF308
    ctx->pc = 0x7AF620u;
    SET_GPR_U32(ctx, 31, 0x7AF628u);
    ctx->pc = 0x7AF308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF308u, 0x7AF620u, 0x7AF628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AF628u;
label_7af628:
    // 0x7af628: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7af628u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7af62c: 0x3e00008  jr          $ra
    ctx->pc = 0x7AF62Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AF630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AF62Cu;
        // 0x7af630: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AF62Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AF634u;
    // 0x7af634: 0x0  nop
    ctx->pc = 0x7af634u;
    // NOP
}
