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

// Function: FUN_0046edd8
// Address: 0x46edd8 - 0x46edf8
void FUN_0046edd8_0x46edd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0046edd8_0x46edd8");
#endif

    switch (ctx->pc) {
        case 0x46edecu: goto label_46edec;
        default: break;
    }

    ctx->pc = 0x46edd8u;

    // 0x46edd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x46edd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x46eddc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x46eddcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x46ede0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46ede0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46ede4: 0xc11bc40  jal         func_46F100
    ctx->pc = 0x46EDE4u;
    SET_GPR_U32(ctx, 31, 0x46EDECu);
    ctx->pc = 0x46EDE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46EDE4u;
    // 0x46ede8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F100u, 0x46EDE4u, 0x46EDECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46EDECu;
label_46edec:
    // 0x46edec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46edecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46edf0: 0x3e00008  jr          $ra
    ctx->pc = 0x46EDF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46EDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46EDF0u;
        // 0x46edf4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46EDF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46EDF8u;
}
