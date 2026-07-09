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

// Function: sub_00765DA0
// Address: 0x765da0 - 0x765dc8
void sub_00765DA0_0x765da0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00765DA0_0x765da0");
#endif

    switch (ctx->pc) {
        case 0x765db0u: goto label_765db0;
        case 0x765db8u: goto label_765db8;
        default: break;
    }

    ctx->pc = 0x765da0u;

    // 0x765da0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x765da0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x765da4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x765da4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x765da8: 0xc1d9722  jal         func_765C88
    ctx->pc = 0x765DA8u;
    SET_GPR_U32(ctx, 31, 0x765DB0u);
    ctx->pc = 0x765C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x765C88u, 0x765DA8u, 0x765DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x765DB0u;
label_765db0:
    // 0x765db0: 0xc1d9578  jal         func_7655E0
    ctx->pc = 0x765DB0u;
    SET_GPR_U32(ctx, 31, 0x765DB8u);
    ctx->pc = 0x765DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x765DB0u;
    // 0x765db4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7655E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7655E0u, 0x765DB0u, 0x765DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x765DB8u;
label_765db8:
    // 0x765db8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x765db8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x765dbc: 0x3e00008  jr          $ra
    ctx->pc = 0x765DBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x765DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x765DBCu;
        // 0x765dc0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x765DBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x765DC4u;
    // 0x765dc4: 0x0  nop
    ctx->pc = 0x765dc4u;
    // NOP
}
