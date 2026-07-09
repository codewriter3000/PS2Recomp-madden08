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

// Function: sub_00561960
// Address: 0x561960 - 0x561988
void sub_00561960_0x561960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00561960_0x561960");
#endif

    switch (ctx->pc) {
        case 0x561978u: goto label_561978;
        default: break;
    }

    ctx->pc = 0x561960u;

    // 0x561960: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x561960u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x561964: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x561964u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x561968: 0x8f849000  lw          $a0, -0x7000($gp)
    ctx->pc = 0x561968u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
    // 0x56196c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x56196cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x561970: 0xc15cc58  jal         func_573160
    ctx->pc = 0x561970u;
    SET_GPR_U32(ctx, 31, 0x561978u);
    ctx->pc = 0x573160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x573160u, 0x561970u, 0x561978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561978u;
label_561978:
    // 0x561978: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x561978u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x56197c: 0x3e00008  jr          $ra
    ctx->pc = 0x56197Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x561980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56197Cu;
        // 0x561980: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x56197Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x561984u;
    // 0x561984: 0x0  nop
    ctx->pc = 0x561984u;
    // NOP
}
