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

// Function: sub_003CCCB8
// Address: 0x3cccb8 - 0x3cccf8
void sub_003CCCB8_0x3cccb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003CCCB8_0x3cccb8");
#endif

    switch (ctx->pc) {
        case 0x3cccb8u: goto label_3cccb8;
        case 0x3cccbcu: goto label_3cccbc;
        case 0x3cccc0u: goto label_3cccc0;
        case 0x3cccc4u: goto label_3cccc4;
        case 0x3cccc8u: goto label_3cccc8;
        case 0x3cccccu: goto label_3ccccc;
        case 0x3cccd0u: goto label_3cccd0;
        case 0x3cccd4u: goto label_3cccd4;
        case 0x3cccd8u: goto label_3cccd8;
        case 0x3cccdcu: goto label_3cccdc;
        case 0x3ccce0u: goto label_3ccce0;
        case 0x3ccce4u: goto label_3ccce4;
        case 0x3ccce8u: goto label_3ccce8;
        case 0x3cccecu: goto label_3cccec;
        case 0x3cccf0u: goto label_3cccf0;
        case 0x3cccf4u: goto label_3cccf4;
        default: break;
    }

    ctx->pc = 0x3cccb8u;

label_3cccb8:
    // 0x3cccb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3cccb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3cccbc:
    // 0x3cccbc: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x3cccbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3cccc0:
    // 0x3cccc0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cccc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cccc4:
    // 0x3cccc4: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x3cccc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_3cccc8:
    // 0x3cccc8: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x3cccc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_3ccccc:
    // 0x3ccccc: 0xc0dab3e  jal         func_36ACF8
label_3cccd0:
    if (ctx->pc == 0x3CCCD0u) {
        ctx->pc = 0x3CCCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCCCCu;
        // 0x3cccd0: 0x8c640028  lw          $a0, 0x28($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CCCD4u;
        goto label_3cccd4;
    }
    ctx->pc = 0x3CCCCCu;
    SET_GPR_U32(ctx, 31, 0x3CCCD4u);
    ctx->pc = 0x3CCCD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CCCCCu;
    // 0x3cccd0: 0x8c640028  lw          $a0, 0x28($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36ACF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36ACF8u, 0x3CCCCCu, 0x3CCCD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CCCD4u;
label_3cccd4:
    // 0x3cccd4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3cccd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3cccd8:
    // 0x3cccd8: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3cccd8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3cccdc:
    // 0x3cccdc: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x3cccdcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3ccce0:
    // 0x3ccce0: 0xa0f809  jalr        $a1
label_3ccce4:
    if (ctx->pc == 0x3CCCE4u) {
        ctx->pc = 0x3CCCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCCE0u;
        // 0x3ccce4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CCCE8u;
        goto label_3ccce8;
    }
    ctx->pc = 0x3CCCE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3CCCE8u);
        ctx->pc = 0x3CCCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCCE0u;
        // 0x3ccce4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CCCE0u, 0x3CCCE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CCCE8u;
label_3ccce8:
    // 0x3ccce8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ccce8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cccec:
    // 0x3cccec: 0x3e00008  jr          $ra
label_3cccf0:
    if (ctx->pc == 0x3CCCF0u) {
        ctx->pc = 0x3CCCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCCECu;
        // 0x3cccf0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CCCF4u;
        goto label_3cccf4;
    }
    ctx->pc = 0x3CCCECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CCCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCCECu;
        // 0x3cccf0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CCCECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CCCF4u;
label_3cccf4:
    // 0x3cccf4: 0x0  nop
    ctx->pc = 0x3cccf4u;
    // NOP
}
