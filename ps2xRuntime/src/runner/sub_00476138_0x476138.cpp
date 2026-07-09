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

// Function: sub_00476138
// Address: 0x476138 - 0x476160
void sub_00476138_0x476138(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00476138_0x476138");
#endif

    switch (ctx->pc) {
        case 0x476150u: goto label_476150;
        default: break;
    }

    ctx->pc = 0x476138u;

    // 0x476138: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x476138u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47613c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x47613cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x476140: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x476140u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x476144: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x476144u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x476148: 0xc11d766  jal         func_475D98
    ctx->pc = 0x476148u;
    SET_GPR_U32(ctx, 31, 0x476150u);
    ctx->pc = 0x47614Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x476148u;
    // 0x47614c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x475D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x475D98u, 0x476148u, 0x476150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x476150u;
label_476150:
    // 0x476150: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x476150u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x476154: 0x3e00008  jr          $ra
    ctx->pc = 0x476154u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x476158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x476154u;
        // 0x476158: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x476154u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47615Cu;
    // 0x47615c: 0x0  nop
    ctx->pc = 0x47615cu;
    // NOP
}
