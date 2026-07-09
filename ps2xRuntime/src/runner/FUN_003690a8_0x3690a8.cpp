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

// Function: FUN_003690a8
// Address: 0x3690a8 - 0x3690e0
void FUN_003690a8_0x3690a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003690a8_0x3690a8");
#endif

    switch (ctx->pc) {
        case 0x3690d0u: goto label_3690d0;
        default: break;
    }

    ctx->pc = 0x3690a8u;

    // 0x3690a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3690a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3690ac: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x3690acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x3690b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3690b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3690b4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x3690b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3690b8: 0x3c06766f  lui         $a2, 0x766F
    ctx->pc = 0x3690b8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)30319 << 16));
    // 0x3690bc: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x3690bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x3690c0: 0x34c66970  ori         $a2, $a2, 0x6970
    ctx->pc = 0x3690c0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)26992);
    // 0x3690c4: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3690c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x3690c8: 0xc0d441c  jal         func_351070
    ctx->pc = 0x3690C8u;
    SET_GPR_U32(ctx, 31, 0x3690D0u);
    ctx->pc = 0x3690CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3690C8u;
    // 0x3690cc: 0x8c44002c  lw          $a0, 0x2C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x351070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x351070u, 0x3690C8u, 0x3690D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3690D0u;
label_3690d0:
    // 0x3690d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3690d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3690d4: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x3690d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3690d8: 0x3e00008  jr          $ra
    ctx->pc = 0x3690D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3690DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3690D8u;
        // 0x3690dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3690D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3690E0u;
}
