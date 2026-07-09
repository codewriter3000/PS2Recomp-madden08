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

// Function: FUN_006c8878
// Address: 0x6c8878 - 0x6c8898
void FUN_006c8878_0x6c8878(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c8878_0x6c8878");
#endif

    switch (ctx->pc) {
        case 0x6c8888u: goto label_6c8888;
        default: break;
    }

    ctx->pc = 0x6c8878u;

    // 0x6c8878: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6c8878u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6c887c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6c887cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6c8880: 0xc1b1ffc  jal         func_6C7FF0
    ctx->pc = 0x6C8880u;
    SET_GPR_U32(ctx, 31, 0x6C8888u);
    ctx->pc = 0x6C7FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C7FF0u, 0x6C8880u, 0x6C8888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8888u;
label_6c8888:
    // 0x6c8888: 0x8f82bc94  lw          $v0, -0x436C($gp)
    ctx->pc = 0x6c8888u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950036)));
    // 0x6c888c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c888cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c8890: 0x3e00008  jr          $ra
    ctx->pc = 0x6C8890u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C8894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C8890u;
        // 0x6c8894: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C8890u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C8898u;
}
