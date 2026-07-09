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

// Function: FUN_0022e0e0
// Address: 0x22e0e0 - 0x22e118
void FUN_0022e0e0_0x22e0e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0022e0e0_0x22e0e0");
#endif

    switch (ctx->pc) {
        case 0x22e0f0u: goto label_22e0f0;
        case 0x22e0f8u: goto label_22e0f8;
        case 0x22e10cu: goto label_22e10c;
        default: break;
    }

    ctx->pc = 0x22e0e0u;

    // 0x22e0e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x22e0e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x22e0e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x22e0e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x22e0e8: 0xc08bc80  jal         func_22F200
    ctx->pc = 0x22E0E8u;
    SET_GPR_U32(ctx, 31, 0x22E0F0u);
    ctx->pc = 0x22F200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22F200u, 0x22E0E8u, 0x22E0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E0F0u;
label_22e0f0:
    // 0x22e0f0: 0xc08b85c  jal         func_22E170
    ctx->pc = 0x22E0F0u;
    SET_GPR_U32(ctx, 31, 0x22E0F8u);
    ctx->pc = 0x22E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E170u, 0x22E0F0u, 0x22E0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E0F8u;
label_22e0f8:
    // 0x22e0f8: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x22e0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x22e0fc: 0xaf80dbb8  sw          $zero, -0x2448($gp)
    ctx->pc = 0x22e0fcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294958008), GPR_U32(ctx, 0));
    // 0x22e100: 0xaf82db8c  sw          $v0, -0x2474($gp)
    ctx->pc = 0x22e100u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957964), GPR_U32(ctx, 2));
    // 0x22e104: 0xc08bb72  jal         func_22EDC8
    ctx->pc = 0x22E104u;
    SET_GPR_U32(ctx, 31, 0x22E10Cu);
    ctx->pc = 0x22E108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22E104u;
    // 0x22e108: 0xaf82db88  sw          $v0, -0x2478($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957960), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22EDC8u, 0x22E104u, 0x22E10Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E10Cu;
label_22e10c:
    // 0x22e10c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22e10cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22e110: 0x3e00008  jr          $ra
    ctx->pc = 0x22E110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22E114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E110u;
        // 0x22e114: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E110u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22E118u;
}
