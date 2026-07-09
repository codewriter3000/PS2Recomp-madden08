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

// Function: sub_0068BDD8
// Address: 0x68bdd8 - 0x68be10
void sub_0068BDD8_0x68bdd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0068BDD8_0x68bdd8");
#endif

    switch (ctx->pc) {
        case 0x68bdf8u: goto label_68bdf8;
        case 0x68be00u: goto label_68be00;
        default: break;
    }

    ctx->pc = 0x68bdd8u;

    // 0x68bdd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x68bdd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x68bddc: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x68bddcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x68bde0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x68bde0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x68bde4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x68bde4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68bde8: 0x24a5c900  addiu       $a1, $a1, -0x3700
    ctx->pc = 0x68bde8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953216));
    // 0x68bdec: 0x2786aed0  addiu       $a2, $gp, -0x5130
    ctx->pc = 0x68bdecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294946512));
    // 0x68bdf0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x68BDF0u;
    SET_GPR_U32(ctx, 31, 0x68BDF8u);
    ctx->pc = 0x68BDF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68BDF0u;
    // 0x68bdf4: 0xaf80aecc  sw          $zero, -0x5134($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294946508), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x68BDF0u, 0x68BDF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68BDF8u;
label_68bdf8:
    // 0x68bdf8: 0xc1a3070  jal         func_68C1C0
    ctx->pc = 0x68BDF8u;
    SET_GPR_U32(ctx, 31, 0x68BE00u);
    ctx->pc = 0x68C1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68C1C0u, 0x68BDF8u, 0x68BE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68BE00u;
label_68be00:
    // 0x68be00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68be00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68be04: 0x3e00008  jr          $ra
    ctx->pc = 0x68BE04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68BE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68BE04u;
        // 0x68be08: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68BE04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68BE0Cu;
    // 0x68be0c: 0x0  nop
    ctx->pc = 0x68be0cu;
    // NOP
}
