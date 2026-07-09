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

// Function: sub_00393838
// Address: 0x393838 - 0x393868
void sub_00393838_0x393838(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00393838_0x393838");
#endif

    switch (ctx->pc) {
        case 0x393838u: goto label_393838;
        case 0x39383cu: goto label_39383c;
        case 0x393840u: goto label_393840;
        case 0x393844u: goto label_393844;
        case 0x393848u: goto label_393848;
        case 0x39384cu: goto label_39384c;
        case 0x393850u: goto label_393850;
        case 0x393854u: goto label_393854;
        case 0x393858u: goto label_393858;
        case 0x39385cu: goto label_39385c;
        case 0x393860u: goto label_393860;
        case 0x393864u: goto label_393864;
        default: break;
    }

    ctx->pc = 0x393838u;

label_393838:
    // 0x393838: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x393838u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39383c:
    // 0x39383c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39383cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_393840:
    // 0x393840: 0x8c85001c  lw          $a1, 0x1C($a0)
    ctx->pc = 0x393840u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_393844:
    // 0x393844: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x393844u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_393848:
    // 0x393848: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x393848u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_39384c:
    // 0x39384c: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x39384cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_393850:
    // 0x393850: 0x40f809  jalr        $v0
label_393854:
    if (ctx->pc == 0x393854u) {
        ctx->pc = 0x393854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393850u;
        // 0x393854: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393858u;
        goto label_393858;
    }
    ctx->pc = 0x393850u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x393858u);
        ctx->pc = 0x393854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393850u;
        // 0x393854: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x393850u, 0x393858u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x393858u;
label_393858:
    // 0x393858: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x393858u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39385c:
    // 0x39385c: 0x3e00008  jr          $ra
label_393860:
    if (ctx->pc == 0x393860u) {
        ctx->pc = 0x393860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39385Cu;
        // 0x393860: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393864u;
        goto label_393864;
    }
    ctx->pc = 0x39385Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x393860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39385Cu;
        // 0x393860: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39385Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x393864u;
label_393864:
    // 0x393864: 0x0  nop
    ctx->pc = 0x393864u;
    // NOP
}
