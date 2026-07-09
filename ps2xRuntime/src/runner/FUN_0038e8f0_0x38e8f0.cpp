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

// Function: FUN_0038e8f0
// Address: 0x38e8f0 - 0x38e930
void FUN_0038e8f0_0x38e8f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0038e8f0_0x38e8f0");
#endif

    switch (ctx->pc) {
        case 0x38e8f0u: goto label_38e8f0;
        case 0x38e8f4u: goto label_38e8f4;
        case 0x38e8f8u: goto label_38e8f8;
        case 0x38e8fcu: goto label_38e8fc;
        case 0x38e900u: goto label_38e900;
        case 0x38e904u: goto label_38e904;
        case 0x38e908u: goto label_38e908;
        case 0x38e90cu: goto label_38e90c;
        case 0x38e910u: goto label_38e910;
        case 0x38e914u: goto label_38e914;
        case 0x38e918u: goto label_38e918;
        case 0x38e91cu: goto label_38e91c;
        case 0x38e920u: goto label_38e920;
        case 0x38e924u: goto label_38e924;
        case 0x38e928u: goto label_38e928;
        case 0x38e92cu: goto label_38e92c;
        default: break;
    }

    ctx->pc = 0x38e8f0u;

label_38e8f0:
    // 0x38e8f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x38e8f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_38e8f4:
    // 0x38e8f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38e8f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38e8f8:
    // 0x38e8f8: 0x8c850034  lw          $a1, 0x34($a0)
    ctx->pc = 0x38e8f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
label_38e8fc:
    // 0x38e8fc: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x38e8fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_38e900:
    // 0x38e900: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x38e900u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_38e904:
    // 0x38e904: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x38e904u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_38e908:
    // 0x38e908: 0x40f809  jalr        $v0
label_38e90c:
    if (ctx->pc == 0x38E90Cu) {
        ctx->pc = 0x38E90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E908u;
        // 0x38e90c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E910u;
        goto label_38e910;
    }
    ctx->pc = 0x38E908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38E910u);
        ctx->pc = 0x38E90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E908u;
        // 0x38e90c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38E908u, 0x38E910u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38E910u;
label_38e910:
    // 0x38e910: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38e910u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38e914:
    // 0x38e914: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x38e914u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_38e918:
    // 0x38e918: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x38e918u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_38e91c:
    // 0x38e91c: 0xa0f809  jalr        $a1
label_38e920:
    if (ctx->pc == 0x38E920u) {
        ctx->pc = 0x38E920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E91Cu;
        // 0x38e920: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E924u;
        goto label_38e924;
    }
    ctx->pc = 0x38E91Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38E924u);
        ctx->pc = 0x38E920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E91Cu;
        // 0x38e920: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38E91Cu, 0x38E924u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38E924u;
label_38e924:
    // 0x38e924: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38e924u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38e928:
    // 0x38e928: 0x3e00008  jr          $ra
label_38e92c:
    if (ctx->pc == 0x38E92Cu) {
        ctx->pc = 0x38E92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E928u;
        // 0x38e92c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E930u;
        goto label_fallthrough_0x38e928;
    }
    ctx->pc = 0x38E928u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38E92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E928u;
        // 0x38e92c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38E928u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x38e928:
    ctx->pc = 0x38E930u;
}
