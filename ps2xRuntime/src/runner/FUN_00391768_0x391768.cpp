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

// Function: FUN_00391768
// Address: 0x391768 - 0x391798
void FUN_00391768_0x391768(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00391768_0x391768");
#endif

    switch (ctx->pc) {
        case 0x391768u: goto label_391768;
        case 0x39176cu: goto label_39176c;
        case 0x391770u: goto label_391770;
        case 0x391774u: goto label_391774;
        case 0x391778u: goto label_391778;
        case 0x39177cu: goto label_39177c;
        case 0x391780u: goto label_391780;
        case 0x391784u: goto label_391784;
        case 0x391788u: goto label_391788;
        case 0x39178cu: goto label_39178c;
        case 0x391790u: goto label_391790;
        case 0x391794u: goto label_391794;
        default: break;
    }

    ctx->pc = 0x391768u;

label_391768:
    // 0x391768: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x391768u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39176c:
    // 0x39176c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x39176cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_391770:
    // 0x391770: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x391770u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_391774:
    // 0x391774: 0x8c86068c  lw          $a2, 0x68C($a0)
    ctx->pc = 0x391774u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1676)));
label_391778:
    // 0x391778: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x391778u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_39177c:
    // 0x39177c: 0x84440128  lh          $a0, 0x128($v0)
    ctx->pc = 0x39177cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 296)));
label_391780:
    // 0x391780: 0x8c43012c  lw          $v1, 0x12C($v0)
    ctx->pc = 0x391780u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 300)));
label_391784:
    // 0x391784: 0x60f809  jalr        $v1
label_391788:
    if (ctx->pc == 0x391788u) {
        ctx->pc = 0x391788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391784u;
        // 0x391788: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39178Cu;
        goto label_39178c;
    }
    ctx->pc = 0x391784u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x39178Cu);
        ctx->pc = 0x391788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391784u;
        // 0x391788: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x391784u, 0x39178Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39178Cu;
label_39178c:
    // 0x39178c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39178cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_391790:
    // 0x391790: 0x3e00008  jr          $ra
label_391794:
    if (ctx->pc == 0x391794u) {
        ctx->pc = 0x391794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391790u;
        // 0x391794: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391798u;
        goto label_fallthrough_0x391790;
    }
    ctx->pc = 0x391790u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x391794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391790u;
        // 0x391794: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x391790u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x391790:
    ctx->pc = 0x391798u;
}
