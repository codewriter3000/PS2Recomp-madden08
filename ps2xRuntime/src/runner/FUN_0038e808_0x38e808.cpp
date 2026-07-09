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

// Function: FUN_0038e808
// Address: 0x38e808 - 0x38e848
void FUN_0038e808_0x38e808(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0038e808_0x38e808");
#endif

    switch (ctx->pc) {
        case 0x38e808u: goto label_38e808;
        case 0x38e80cu: goto label_38e80c;
        case 0x38e810u: goto label_38e810;
        case 0x38e814u: goto label_38e814;
        case 0x38e818u: goto label_38e818;
        case 0x38e81cu: goto label_38e81c;
        case 0x38e820u: goto label_38e820;
        case 0x38e824u: goto label_38e824;
        case 0x38e828u: goto label_38e828;
        case 0x38e82cu: goto label_38e82c;
        case 0x38e830u: goto label_38e830;
        case 0x38e834u: goto label_38e834;
        case 0x38e838u: goto label_38e838;
        case 0x38e83cu: goto label_38e83c;
        case 0x38e840u: goto label_38e840;
        case 0x38e844u: goto label_38e844;
        default: break;
    }

    ctx->pc = 0x38e808u;

label_38e808:
    // 0x38e808: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x38e808u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_38e80c:
    // 0x38e80c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38e80cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38e810:
    // 0x38e810: 0x8c850034  lw          $a1, 0x34($a0)
    ctx->pc = 0x38e810u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
label_38e814:
    // 0x38e814: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x38e814u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_38e818:
    // 0x38e818: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x38e818u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_38e81c:
    // 0x38e81c: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x38e81cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_38e820:
    // 0x38e820: 0x40f809  jalr        $v0
label_38e824:
    if (ctx->pc == 0x38E824u) {
        ctx->pc = 0x38E824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E820u;
        // 0x38e824: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E828u;
        goto label_38e828;
    }
    ctx->pc = 0x38E820u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38E828u);
        ctx->pc = 0x38E824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E820u;
        // 0x38e824: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38E820u, 0x38E828u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38E828u;
label_38e828:
    // 0x38e828: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38e828u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38e82c:
    // 0x38e82c: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x38e82cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_38e830:
    // 0x38e830: 0x8c650024  lw          $a1, 0x24($v1)
    ctx->pc = 0x38e830u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_38e834:
    // 0x38e834: 0xa0f809  jalr        $a1
label_38e838:
    if (ctx->pc == 0x38E838u) {
        ctx->pc = 0x38E838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E834u;
        // 0x38e838: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E83Cu;
        goto label_38e83c;
    }
    ctx->pc = 0x38E834u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38E83Cu);
        ctx->pc = 0x38E838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E834u;
        // 0x38e838: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38E834u, 0x38E83Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38E83Cu;
label_38e83c:
    // 0x38e83c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38e83cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38e840:
    // 0x38e840: 0x3e00008  jr          $ra
label_38e844:
    if (ctx->pc == 0x38E844u) {
        ctx->pc = 0x38E844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E840u;
        // 0x38e844: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E848u;
        goto label_fallthrough_0x38e840;
    }
    ctx->pc = 0x38E840u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38E844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E840u;
        // 0x38e844: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38E840u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x38e840:
    ctx->pc = 0x38E848u;
}
