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

// Function: sub_001D37B0
// Address: 0x1d37b0 - 0x1d37d8
void sub_001D37B0_0x1d37b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D37B0_0x1d37b0");
#endif

    switch (ctx->pc) {
        case 0x1d37c0u: goto label_1d37c0;
        default: break;
    }

    ctx->pc = 0x1d37b0u;

    // 0x1d37b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d37b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d37b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1d37b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1d37b8: 0xc074dce  jal         func_1D3738
    ctx->pc = 0x1D37B8u;
    SET_GPR_U32(ctx, 31, 0x1D37C0u);
    ctx->pc = 0x1D37BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D37B8u;
    // 0x1d37bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3738u, 0x1D37B8u, 0x1D37C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D37C0u;
label_1d37c0:
    // 0x1d37c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1d37c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d37c4: 0xaf80d7e4  sw          $zero, -0x281C($gp)
    ctx->pc = 0x1d37c4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957028), GPR_U32(ctx, 0));
    // 0x1d37c8: 0xaf80d7e8  sw          $zero, -0x2818($gp)
    ctx->pc = 0x1d37c8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957032), GPR_U32(ctx, 0));
    // 0x1d37cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1D37CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D37D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D37CCu;
        // 0x1d37d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D37CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D37D4u;
    // 0x1d37d4: 0x0  nop
    ctx->pc = 0x1d37d4u;
    // NOP
}
