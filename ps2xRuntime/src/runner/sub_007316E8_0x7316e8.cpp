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

// Function: sub_007316E8
// Address: 0x7316e8 - 0x731710
void sub_007316E8_0x7316e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007316E8_0x7316e8");
#endif

    switch (ctx->pc) {
        case 0x7316f8u: goto label_7316f8;
        default: break;
    }

    ctx->pc = 0x7316e8u;

    // 0x7316e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7316e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7316ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7316ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7316f0: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x7316F0u;
    SET_GPR_U32(ctx, 31, 0x7316F8u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x7316F0u, 0x7316F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7316F8u;
label_7316f8:
    // 0x7316f8: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x7316f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x7316fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7316fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x731700: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x731700u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x731704: 0x3e00008  jr          $ra
    ctx->pc = 0x731704u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x731708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731704u;
        // 0x731708: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x731704u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x73170Cu;
    // 0x73170c: 0x0  nop
    ctx->pc = 0x73170cu;
    // NOP
}
