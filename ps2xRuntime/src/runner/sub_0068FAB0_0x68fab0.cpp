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

// Function: sub_0068FAB0
// Address: 0x68fab0 - 0x68fad8
void sub_0068FAB0_0x68fab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0068FAB0_0x68fab0");
#endif

    switch (ctx->pc) {
        case 0x68fac8u: goto label_68fac8;
        default: break;
    }

    ctx->pc = 0x68fab0u;

    // 0x68fab0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x68fab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x68fab4: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x68fab4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x68fab8: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x68fab8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x68fabc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x68fabcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x68fac0: 0xc11e69c  jal         func_479A70
    ctx->pc = 0x68FAC0u;
    SET_GPR_U32(ctx, 31, 0x68FAC8u);
    ctx->pc = 0x479A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479A70u, 0x68FAC0u, 0x68FAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68FAC8u;
label_68fac8:
    // 0x68fac8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68fac8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68facc: 0x3e00008  jr          $ra
    ctx->pc = 0x68FACCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68FAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68FACCu;
        // 0x68fad0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68FACCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68FAD4u;
    // 0x68fad4: 0x0  nop
    ctx->pc = 0x68fad4u;
    // NOP
}
