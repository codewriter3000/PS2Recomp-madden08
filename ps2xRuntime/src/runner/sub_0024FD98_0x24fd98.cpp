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

// Function: sub_0024FD98
// Address: 0x24fd98 - 0x24fdc8
void sub_0024FD98_0x24fd98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024FD98_0x24fd98");
#endif

    switch (ctx->pc) {
        case 0x24fdb4u: goto label_24fdb4;
        default: break;
    }

    ctx->pc = 0x24fd98u;

    // 0x24fd98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24fd98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24fd9c: 0x8f86e5f0  lw          $a2, -0x1A10($gp)
    ctx->pc = 0x24fd9cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960624)));
    // 0x24fda0: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x24fda0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x24fda4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24fda4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24fda8: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x24fda8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x24fdac: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x24FDACu;
    SET_GPR_U32(ctx, 31, 0x24FDB4u);
    ctx->pc = 0x24FDB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24FDACu;
    // 0x24fdb0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x24FDACu, 0x24FDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FDB4u;
label_24fdb4:
    // 0x24fdb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24fdb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24fdb8: 0xaf80e5f0  sw          $zero, -0x1A10($gp)
    ctx->pc = 0x24fdb8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294960624), GPR_U32(ctx, 0));
    // 0x24fdbc: 0x3e00008  jr          $ra
    ctx->pc = 0x24FDBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24FDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FDBCu;
        // 0x24fdc0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24FDBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24FDC4u;
    // 0x24fdc4: 0x0  nop
    ctx->pc = 0x24fdc4u;
    // NOP
}
