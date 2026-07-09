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

// Function: FUN_00396de8
// Address: 0x396de8 - 0x396e04
void FUN_00396de8_0x396de8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00396de8_0x396de8");
#endif

    switch (ctx->pc) {
        case 0x396df8u: goto label_396df8;
        default: break;
    }

    ctx->pc = 0x396de8u;

    // 0x396de8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x396de8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x396dec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x396decu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x396df0: 0xc0e4518  jal         func_391460
    ctx->pc = 0x396DF0u;
    SET_GPR_U32(ctx, 31, 0x396DF8u);
    ctx->pc = 0x391460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x391460u, 0x396DF0u, 0x396DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x396DF8u;
label_396df8:
    // 0x396df8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x396df8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x396dfc: 0x3e00008  jr          $ra
    ctx->pc = 0x396DFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x396E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396DFCu;
        // 0x396e00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396DFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x396E04u;
}
