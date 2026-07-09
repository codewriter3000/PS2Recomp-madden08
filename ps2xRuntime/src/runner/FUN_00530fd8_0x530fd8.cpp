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

// Function: FUN_00530fd8
// Address: 0x530fd8 - 0x530ff4
void FUN_00530fd8_0x530fd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00530fd8_0x530fd8");
#endif

    switch (ctx->pc) {
        case 0x530fe8u: goto label_530fe8;
        default: break;
    }

    ctx->pc = 0x530fd8u;

    // 0x530fd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x530fd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x530fdc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x530fdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x530fe0: 0xc148c7c  jal         func_5231F0
    ctx->pc = 0x530FE0u;
    SET_GPR_U32(ctx, 31, 0x530FE8u);
    ctx->pc = 0x5231F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5231F0u, 0x530FE0u, 0x530FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530FE8u;
label_530fe8:
    // 0x530fe8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x530fe8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x530fec: 0x3e00008  jr          $ra
    ctx->pc = 0x530FECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x530FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x530FECu;
        // 0x530ff0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x530FECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x530FF4u;
}
