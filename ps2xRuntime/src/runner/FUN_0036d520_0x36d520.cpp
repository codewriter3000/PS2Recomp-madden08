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

// Function: FUN_0036d520
// Address: 0x36d520 - 0x36d54c
void FUN_0036d520_0x36d520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036d520_0x36d520");
#endif

    switch (ctx->pc) {
        case 0x36d520u: goto label_36d520;
        case 0x36d524u: goto label_36d524;
        case 0x36d528u: goto label_36d528;
        case 0x36d52cu: goto label_36d52c;
        case 0x36d530u: goto label_36d530;
        case 0x36d534u: goto label_36d534;
        case 0x36d538u: goto label_36d538;
        case 0x36d53cu: goto label_36d53c;
        case 0x36d540u: goto label_36d540;
        case 0x36d544u: goto label_36d544;
        case 0x36d548u: goto label_36d548;
        default: break;
    }

    ctx->pc = 0x36d520u;

label_36d520:
    // 0x36d520: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x36d520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_36d524:
    // 0x36d524: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36d524u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36d528:
    // 0x36d528: 0x8c85000c  lw          $a1, 0xC($a0)
    ctx->pc = 0x36d528u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_36d52c:
    // 0x36d52c: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x36d52cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_36d530:
    // 0x36d530: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x36d530u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_36d534:
    // 0x36d534: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x36d534u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_36d538:
    // 0x36d538: 0x40f809  jalr        $v0
label_36d53c:
    if (ctx->pc == 0x36D53Cu) {
        ctx->pc = 0x36D53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D538u;
        // 0x36d53c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D540u;
        goto label_36d540;
    }
    ctx->pc = 0x36D538u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36D540u);
        ctx->pc = 0x36D53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D538u;
        // 0x36d53c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36D538u, 0x36D540u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36D540u;
label_36d540:
    // 0x36d540: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36d540u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36d544:
    // 0x36d544: 0x3e00008  jr          $ra
label_36d548:
    if (ctx->pc == 0x36D548u) {
        ctx->pc = 0x36D548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D544u;
        // 0x36d548: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D54Cu;
        goto label_fallthrough_0x36d544;
    }
    ctx->pc = 0x36D544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36D548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D544u;
        // 0x36d548: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36D544u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36d544:
    ctx->pc = 0x36D54Cu;
}
