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

// Function: sub_007DD2C8
// Address: 0x7dd2c8 - 0x7dd308
void sub_007DD2C8_0x7dd2c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DD2C8_0x7dd2c8");
#endif

    switch (ctx->pc) {
        case 0x7dd2f8u: goto label_7dd2f8;
        default: break;
    }

    ctx->pc = 0x7dd2c8u;

    // 0x7dd2c8: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7dd2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7dd2cc: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x7dd2ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x7dd2d0: 0x8c4498b8  lw          $a0, -0x6748($v0)
    ctx->pc = 0x7dd2d0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9598B8u));
    // 0x7dd2d4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7dd2d4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7dd2d8: 0x3463ff00  ori         $v1, $v1, 0xFF00
    ctx->pc = 0x7dd2d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65280);
    // 0x7dd2dc: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x7dd2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x7dd2e0: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x7dd2e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x7dd2e4: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x7dd2e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x7dd2e8: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7DD2E8u;
    {
        const bool branch_taken_0x7dd2e8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x7DD2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DD2E8u;
        // 0x7dd2ec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dd2e8) {
            ctx->pc = 0x7DD2F8u;
            goto label_7dd2f8;
        }
    }
    ctx->pc = 0x7DD2F0u;
    // 0x7dd2f0: 0xc1e2d90  jal         func_78B640
    ctx->pc = 0x7DD2F0u;
    SET_GPR_U32(ctx, 31, 0x7DD2F8u);
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x7DD2F0u, 0x7DD2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DD2F8u;
label_7dd2f8:
    // 0x7dd2f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7dd2f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7dd2fc: 0x3e00008  jr          $ra
    ctx->pc = 0x7DD2FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DD300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DD2FCu;
        // 0x7dd300: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DD2FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DD304u;
    // 0x7dd304: 0x0  nop
    ctx->pc = 0x7dd304u;
    // NOP
}
