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

// Function: FUN_0038e850
// Address: 0x38e850 - 0x38e890
void FUN_0038e850_0x38e850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0038e850_0x38e850");
#endif

    switch (ctx->pc) {
        case 0x38e850u: goto label_38e850;
        case 0x38e854u: goto label_38e854;
        case 0x38e858u: goto label_38e858;
        case 0x38e85cu: goto label_38e85c;
        case 0x38e860u: goto label_38e860;
        case 0x38e864u: goto label_38e864;
        case 0x38e868u: goto label_38e868;
        case 0x38e86cu: goto label_38e86c;
        case 0x38e870u: goto label_38e870;
        case 0x38e874u: goto label_38e874;
        case 0x38e878u: goto label_38e878;
        case 0x38e87cu: goto label_38e87c;
        case 0x38e880u: goto label_38e880;
        case 0x38e884u: goto label_38e884;
        case 0x38e888u: goto label_38e888;
        case 0x38e88cu: goto label_38e88c;
        default: break;
    }

    ctx->pc = 0x38e850u;

label_38e850:
    // 0x38e850: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x38e850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_38e854:
    // 0x38e854: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38e854u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38e858:
    // 0x38e858: 0x8c850034  lw          $a1, 0x34($a0)
    ctx->pc = 0x38e858u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
label_38e85c:
    // 0x38e85c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x38e85cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_38e860:
    // 0x38e860: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x38e860u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_38e864:
    // 0x38e864: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x38e864u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_38e868:
    // 0x38e868: 0x40f809  jalr        $v0
label_38e86c:
    if (ctx->pc == 0x38E86Cu) {
        ctx->pc = 0x38E86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E868u;
        // 0x38e86c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E870u;
        goto label_38e870;
    }
    ctx->pc = 0x38E868u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38E870u);
        ctx->pc = 0x38E86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E868u;
        // 0x38e86c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38E868u, 0x38E870u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38E870u;
label_38e870:
    // 0x38e870: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38e870u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38e874:
    // 0x38e874: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x38e874u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_38e878:
    // 0x38e878: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x38e878u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_38e87c:
    // 0x38e87c: 0xa0f809  jalr        $a1
label_38e880:
    if (ctx->pc == 0x38E880u) {
        ctx->pc = 0x38E880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E87Cu;
        // 0x38e880: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E884u;
        goto label_38e884;
    }
    ctx->pc = 0x38E87Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38E884u);
        ctx->pc = 0x38E880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E87Cu;
        // 0x38e880: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38E87Cu, 0x38E884u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38E884u;
label_38e884:
    // 0x38e884: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38e884u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38e888:
    // 0x38e888: 0x3e00008  jr          $ra
label_38e88c:
    if (ctx->pc == 0x38E88Cu) {
        ctx->pc = 0x38E88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E888u;
        // 0x38e88c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E890u;
        goto label_fallthrough_0x38e888;
    }
    ctx->pc = 0x38E888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38E88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E888u;
        // 0x38e88c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38E888u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x38e888:
    ctx->pc = 0x38E890u;
}
