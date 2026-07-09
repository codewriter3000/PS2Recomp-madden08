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

// Function: FUN_003bbcc0
// Address: 0x3bbcc0 - 0x3bbce0
void FUN_003bbcc0_0x3bbcc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003bbcc0_0x3bbcc0");
#endif

    switch (ctx->pc) {
        case 0x3bbcd4u: goto label_3bbcd4;
        default: break;
    }

    ctx->pc = 0x3bbcc0u;

    // 0x3bbcc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3bbcc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3bbcc4: 0x8f8245c8  lw          $v0, 0x45C8($gp)
    ctx->pc = 0x3bbcc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17864)));
    // 0x3bbcc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bbcc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3bbccc: 0xc0edc94  jal         func_3B7250
    ctx->pc = 0x3BBCCCu;
    SET_GPR_U32(ctx, 31, 0x3BBCD4u);
    ctx->pc = 0x3BBCD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BBCCCu;
    // 0x3bbcd0: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B7250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B7250u, 0x3BBCCCu, 0x3BBCD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BBCD4u;
label_3bbcd4:
    // 0x3bbcd4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bbcd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3bbcd8: 0x3e00008  jr          $ra
    ctx->pc = 0x3BBCD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BBCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBCD8u;
        // 0x3bbcdc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BBCD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BBCE0u;
}
