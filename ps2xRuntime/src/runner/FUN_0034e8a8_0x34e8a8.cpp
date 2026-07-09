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

// Function: FUN_0034e8a8
// Address: 0x34e8a8 - 0x34e8d0
void FUN_0034e8a8_0x34e8a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0034e8a8_0x34e8a8");
#endif

    switch (ctx->pc) {
        case 0x34e8c4u: goto label_34e8c4;
        default: break;
    }

    ctx->pc = 0x34e8a8u;

    // 0x34e8a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x34e8a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x34e8ac: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x34e8acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x34e8b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34e8b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x34e8b4: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x34e8b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x34e8b8: 0x8c650038  lw          $a1, 0x38($v1)
    ctx->pc = 0x34e8b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
    // 0x34e8bc: 0xc0d37f0  jal         func_34DFC0
    ctx->pc = 0x34E8BCu;
    SET_GPR_U32(ctx, 31, 0x34E8C4u);
    ctx->pc = 0x34E8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E8BCu;
    // 0x34e8c0: 0x8ca4001c  lw          $a0, 0x1C($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34DFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34DFC0u, 0x34E8BCu, 0x34E8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E8C4u;
label_34e8c4:
    // 0x34e8c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34e8c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x34e8c8: 0x3e00008  jr          $ra
    ctx->pc = 0x34E8C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34E8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E8C8u;
        // 0x34e8cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E8C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34E8D0u;
}
