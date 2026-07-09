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

// Function: FUN_003cc780
// Address: 0x3cc780 - 0x3cc7d0
void FUN_003cc780_0x3cc780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003cc780_0x3cc780");
#endif

    switch (ctx->pc) {
        case 0x3cc7a8u: goto label_3cc7a8;
        case 0x3cc7bcu: goto label_3cc7bc;
        default: break;
    }

    ctx->pc = 0x3cc780u;

    // 0x3cc780: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3cc780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3cc784: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x3cc784u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cc788: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3cc788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3cc78c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x3cc78cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3cc790: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x3cc790u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x3cc794: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3cc794u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cc798: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x3cc798u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cc79c: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x3cc79cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x3cc7a0: 0xc0f977e  jal         func_3E5DF8
    ctx->pc = 0x3CC7A0u;
    SET_GPR_U32(ctx, 31, 0x3CC7A8u);
    ctx->pc = 0x3CC7A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CC7A0u;
    // 0x3cc7a4: 0x8e050018  lw          $a1, 0x18($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E5DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E5DF8u, 0x3CC7A0u, 0x3CC7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CC7A8u;
label_3cc7a8:
    // 0x3cc7a8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3CC7A8u;
    {
        const bool branch_taken_0x3cc7a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3CC7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC7A8u;
        // 0x3cc7ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cc7a8) {
            ctx->pc = 0x3CC7C0u;
            goto label_3cc7c0;
        }
    }
    ctx->pc = 0x3CC7B0u;
    // 0x3cc7b0: 0x8e040188  lw          $a0, 0x188($s0)
    ctx->pc = 0x3cc7b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 392)));
    // 0x3cc7b4: 0xc0f36ea  jal         func_3CDBA8
    ctx->pc = 0x3CC7B4u;
    SET_GPR_U32(ctx, 31, 0x3CC7BCu);
    ctx->pc = 0x3CC7B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CC7B4u;
    // 0x3cc7b8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CDBA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CDBA8u, 0x3CC7B4u, 0x3CC7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CC7BCu;
label_3cc7bc:
    // 0x3cc7bc: 0x8e020188  lw          $v0, 0x188($s0)
    ctx->pc = 0x3cc7bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 392)));
label_3cc7c0:
    // 0x3cc7c0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3cc7c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3cc7c4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x3cc7c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3cc7c8: 0x3e00008  jr          $ra
    ctx->pc = 0x3CC7C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CC7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC7C8u;
        // 0x3cc7cc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CC7C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CC7D0u;
}
