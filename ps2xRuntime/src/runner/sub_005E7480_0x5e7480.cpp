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

// Function: sub_005E7480
// Address: 0x5e7480 - 0x5e74b0
void sub_005E7480_0x5e7480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005E7480_0x5e7480");
#endif

    switch (ctx->pc) {
        case 0x5e7490u: goto label_5e7490;
        case 0x5e7498u: goto label_5e7498;
        default: break;
    }

    ctx->pc = 0x5e7480u;

    // 0x5e7480: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5e7480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5e7484: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5e7484u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5e7488: 0xc179d2e  jal         func_5E74B8
    ctx->pc = 0x5E7488u;
    SET_GPR_U32(ctx, 31, 0x5E7490u);
    ctx->pc = 0x5E748Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E7488u;
    // 0x5e748c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E74B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E74B8u, 0x5E7488u, 0x5E7490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E7490u;
label_5e7490:
    // 0x5e7490: 0xc179bae  jal         func_5E6EB8
    ctx->pc = 0x5E7490u;
    SET_GPR_U32(ctx, 31, 0x5E7498u);
    ctx->pc = 0x5E6EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E6EB8u, 0x5E7490u, 0x5E7498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E7498u;
label_5e7498:
    // 0x5e7498: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e7498u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e749c: 0xaf809a38  sw          $zero, -0x65C8($gp)
    ctx->pc = 0x5e749cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941240), GPR_U32(ctx, 0));
    // 0x5e74a0: 0xa3809a40  sb          $zero, -0x65C0($gp)
    ctx->pc = 0x5e74a0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941248), (uint8_t)GPR_U32(ctx, 0));
    // 0x5e74a4: 0x3e00008  jr          $ra
    ctx->pc = 0x5E74A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E74A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E74A4u;
        // 0x5e74a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E74A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E74ACu;
    // 0x5e74ac: 0x0  nop
    ctx->pc = 0x5e74acu;
    // NOP
}
