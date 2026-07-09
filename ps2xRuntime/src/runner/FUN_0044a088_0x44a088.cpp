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

// Function: FUN_0044a088
// Address: 0x44a088 - 0x44a0ac
void FUN_0044a088_0x44a088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0044a088_0x44a088");
#endif

    switch (ctx->pc) {
        case 0x44a0a0u: goto label_44a0a0;
        default: break;
    }

    ctx->pc = 0x44a088u;

    // 0x44a088: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44a088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x44a08c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x44a08cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x44a090: 0x8c84a50c  lw          $a0, -0x5AF4($a0)
    ctx->pc = 0x44a090u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x44a094: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44a094u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x44a098: 0xc1d1d2e  jal         func_7474B8
    ctx->pc = 0x44A098u;
    SET_GPR_U32(ctx, 31, 0x44A0A0u);
    ctx->pc = 0x7474B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7474B8u, 0x44A098u, 0x44A0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A0A0u;
label_44a0a0:
    // 0x44a0a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44a0a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x44a0a4: 0x3e00008  jr          $ra
    ctx->pc = 0x44A0A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44A0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A0A4u;
        // 0x44a0a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44A0A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44A0ACu;
}
