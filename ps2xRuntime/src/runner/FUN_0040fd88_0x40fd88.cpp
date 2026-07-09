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

// Function: FUN_0040fd88
// Address: 0x40fd88 - 0x40fdc8
void FUN_0040fd88_0x40fd88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0040fd88_0x40fd88");
#endif

    switch (ctx->pc) {
        case 0x40fd98u: goto label_40fd98;
        case 0x40fdacu: goto label_40fdac;
        case 0x40fdb4u: goto label_40fdb4;
        case 0x40fdbcu: goto label_40fdbc;
        default: break;
    }

    ctx->pc = 0x40fd88u;

    // 0x40fd88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x40fd88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x40fd8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x40fd8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x40fd90: 0xc103d88  jal         func_40F620
    ctx->pc = 0x40FD90u;
    SET_GPR_U32(ctx, 31, 0x40FD98u);
    ctx->pc = 0x40FD94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40FD90u;
    // 0x40fd94: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40F620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40F620u, 0x40FD90u, 0x40FD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40FD98u;
label_40fd98:
    // 0x40fd98: 0x8f830918  lw          $v1, 0x918($gp)
    ctx->pc = 0x40fd98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
    // 0x40fd9c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x40fd9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x40fda0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x40fda0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x40fda4: 0xc104384  jal         func_410E10
    ctx->pc = 0x40FDA4u;
    SET_GPR_U32(ctx, 31, 0x40FDACu);
    ctx->pc = 0x40FDA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40FDA4u;
    // 0x40fda8: 0xa0620050  sb          $v0, 0x50($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 80), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410E10u, 0x40FDA4u, 0x40FDACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40FDACu;
label_40fdac:
    // 0x40fdac: 0xc104340  jal         func_410D00
    ctx->pc = 0x40FDACu;
    SET_GPR_U32(ctx, 31, 0x40FDB4u);
    ctx->pc = 0x410D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410D00u, 0x40FDACu, 0x40FDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40FDB4u;
label_40fdb4:
    // 0x40fdb4: 0xc18ea1e  jal         func_63A878
    ctx->pc = 0x40FDB4u;
    SET_GPR_U32(ctx, 31, 0x40FDBCu);
    ctx->pc = 0x40FDB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40FDB4u;
    // 0x40fdb8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A878u, 0x40FDB4u, 0x40FDBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40FDBCu;
label_40fdbc:
    // 0x40fdbc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x40fdbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x40fdc0: 0x3e00008  jr          $ra
    ctx->pc = 0x40FDC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40FDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40FDC0u;
        // 0x40fdc4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40FDC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40FDC8u;
}
