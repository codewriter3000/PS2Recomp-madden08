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

// Function: FUN_003ccc80
// Address: 0x3ccc80 - 0x3cccb8
void FUN_003ccc80_0x3ccc80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ccc80_0x3ccc80");
#endif

    switch (ctx->pc) {
        case 0x3ccc80u: goto label_3ccc80;
        case 0x3ccc84u: goto label_3ccc84;
        case 0x3ccc88u: goto label_3ccc88;
        case 0x3ccc8cu: goto label_3ccc8c;
        case 0x3ccc90u: goto label_3ccc90;
        case 0x3ccc94u: goto label_3ccc94;
        case 0x3ccc98u: goto label_3ccc98;
        case 0x3ccc9cu: goto label_3ccc9c;
        case 0x3ccca0u: goto label_3ccca0;
        case 0x3ccca4u: goto label_3ccca4;
        case 0x3ccca8u: goto label_3ccca8;
        case 0x3cccacu: goto label_3cccac;
        case 0x3cccb0u: goto label_3cccb0;
        case 0x3cccb4u: goto label_3cccb4;
        default: break;
    }

    ctx->pc = 0x3ccc80u;

label_3ccc80:
    // 0x3ccc80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3ccc80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3ccc84:
    // 0x3ccc84: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x3ccc84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3ccc88:
    // 0x3ccc88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ccc88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ccc8c:
    // 0x3ccc8c: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x3ccc8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_3ccc90:
    // 0x3ccc90: 0x8c640038  lw          $a0, 0x38($v1)
    ctx->pc = 0x3ccc90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
label_3ccc94:
    // 0x3ccc94: 0x8c850008  lw          $a1, 0x8($a0)
    ctx->pc = 0x3ccc94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_3ccc98:
    // 0x3ccc98: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3ccc98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3ccc9c:
    // 0x3ccc9c: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x3ccc9cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_3ccca0:
    // 0x3ccca0: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x3ccca0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_3ccca4:
    // 0x3ccca4: 0x40f809  jalr        $v0
label_3ccca8:
    if (ctx->pc == 0x3CCCA8u) {
        ctx->pc = 0x3CCCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCCA4u;
        // 0x3ccca8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CCCACu;
        goto label_3cccac;
    }
    ctx->pc = 0x3CCCA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3CCCACu);
        ctx->pc = 0x3CCCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCCA4u;
        // 0x3ccca8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CCCA4u, 0x3CCCACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CCCACu;
label_3cccac:
    // 0x3cccac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cccacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cccb0:
    // 0x3cccb0: 0x3e00008  jr          $ra
label_3cccb4:
    if (ctx->pc == 0x3CCCB4u) {
        ctx->pc = 0x3CCCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCCB0u;
        // 0x3cccb4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CCCB8u;
        goto label_fallthrough_0x3cccb0;
    }
    ctx->pc = 0x3CCCB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CCCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCCB0u;
        // 0x3cccb4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CCCB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3cccb0:
    ctx->pc = 0x3CCCB8u;
}
