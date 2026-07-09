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

// Function: FUN_0034e8f8
// Address: 0x34e8f8 - 0x34e920
void FUN_0034e8f8_0x34e8f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0034e8f8_0x34e8f8");
#endif

    switch (ctx->pc) {
        case 0x34e914u: goto label_34e914;
        default: break;
    }

    ctx->pc = 0x34e8f8u;

    // 0x34e8f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x34e8f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x34e8fc: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x34e8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x34e900: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34e900u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x34e904: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x34e904u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x34e908: 0x8c670038  lw          $a3, 0x38($v1)
    ctx->pc = 0x34e908u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
    // 0x34e90c: 0xc0d388e  jal         func_34E238
    ctx->pc = 0x34E90Cu;
    SET_GPR_U32(ctx, 31, 0x34E914u);
    ctx->pc = 0x34E910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E90Cu;
    // 0x34e910: 0x8ce4001c  lw          $a0, 0x1C($a3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34E238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34E238u, 0x34E90Cu, 0x34E914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E914u;
label_34e914:
    // 0x34e914: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34e914u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x34e918: 0x3e00008  jr          $ra
    ctx->pc = 0x34E918u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34E91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E918u;
        // 0x34e91c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E918u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34E920u;
}
