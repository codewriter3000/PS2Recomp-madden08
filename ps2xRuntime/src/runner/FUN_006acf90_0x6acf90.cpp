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

// Function: FUN_006acf90
// Address: 0x6acf90 - 0x6acfb0
void FUN_006acf90_0x6acf90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006acf90_0x6acf90");
#endif

    switch (ctx->pc) {
        case 0x6acfa0u: goto label_6acfa0;
        default: break;
    }

    ctx->pc = 0x6acf90u;

    // 0x6acf90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6acf90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6acf94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6acf94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6acf98: 0xc1aaf36  jal         func_6ABCD8
    ctx->pc = 0x6ACF98u;
    SET_GPR_U32(ctx, 31, 0x6ACFA0u);
    ctx->pc = 0x6ABCD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6ABCD8u, 0x6ACF98u, 0x6ACFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ACFA0u;
label_6acfa0:
    // 0x6acfa0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6acfa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6acfa4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x6acfa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6acfa8: 0x3e00008  jr          $ra
    ctx->pc = 0x6ACFA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6ACFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ACFA8u;
        // 0x6acfac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6ACFA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6ACFB0u;
}
