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

// Function: sub_005E7450
// Address: 0x5e7450 - 0x5e7480
void sub_005E7450_0x5e7450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005E7450_0x5e7450");
#endif

    switch (ctx->pc) {
        case 0x5e7464u: goto label_5e7464;
        default: break;
    }

    ctx->pc = 0x5e7450u;

    // 0x5e7450: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5e7450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5e7454: 0xaf849a38  sw          $a0, -0x65C8($gp)
    ctx->pc = 0x5e7454u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941240), GPR_U32(ctx, 4));
    // 0x5e7458: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5e7458u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5e745c: 0xc179b9a  jal         func_5E6E68
    ctx->pc = 0x5E745Cu;
    SET_GPR_U32(ctx, 31, 0x5E7464u);
    ctx->pc = 0x5E6E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E6E68u, 0x5E745Cu, 0x5E7464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E7464u;
label_5e7464:
    // 0x5e7464: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5e7464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e7468: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e7468u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e746c: 0xaf809a3c  sw          $zero, -0x65C4($gp)
    ctx->pc = 0x5e746cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941244), GPR_U32(ctx, 0));
    // 0x5e7470: 0xa3829a40  sb          $v0, -0x65C0($gp)
    ctx->pc = 0x5e7470u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941248), (uint8_t)GPR_U32(ctx, 2));
    // 0x5e7474: 0x3e00008  jr          $ra
    ctx->pc = 0x5E7474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E7478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E7474u;
        // 0x5e7478: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E7474u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E747Cu;
    // 0x5e747c: 0x0  nop
    ctx->pc = 0x5e747cu;
    // NOP
}
