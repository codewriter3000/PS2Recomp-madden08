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

// Function: sub_0038F850
// Address: 0x38f850 - 0x38f880
void sub_0038F850_0x38f850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0038F850_0x38f850");
#endif

    switch (ctx->pc) {
        case 0x38f850u: goto label_38f850;
        case 0x38f854u: goto label_38f854;
        case 0x38f858u: goto label_38f858;
        case 0x38f85cu: goto label_38f85c;
        case 0x38f860u: goto label_38f860;
        case 0x38f864u: goto label_38f864;
        case 0x38f868u: goto label_38f868;
        case 0x38f86cu: goto label_38f86c;
        case 0x38f870u: goto label_38f870;
        case 0x38f874u: goto label_38f874;
        case 0x38f878u: goto label_38f878;
        case 0x38f87cu: goto label_38f87c;
        default: break;
    }

    ctx->pc = 0x38f850u;

label_38f850:
    // 0x38f850: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x38f850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_38f854:
    // 0x38f854: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38f854u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38f858:
    // 0x38f858: 0x8c850044  lw          $a1, 0x44($a0)
    ctx->pc = 0x38f858u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
label_38f85c:
    // 0x38f85c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x38f85cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_38f860:
    // 0x38f860: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x38f860u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_38f864:
    // 0x38f864: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x38f864u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_38f868:
    // 0x38f868: 0x40f809  jalr        $v0
label_38f86c:
    if (ctx->pc == 0x38F86Cu) {
        ctx->pc = 0x38F86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F868u;
        // 0x38f86c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F870u;
        goto label_38f870;
    }
    ctx->pc = 0x38F868u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38F870u);
        ctx->pc = 0x38F86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F868u;
        // 0x38f86c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38F868u, 0x38F870u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38F870u;
label_38f870:
    // 0x38f870: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38f870u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38f874:
    // 0x38f874: 0x3e00008  jr          $ra
label_38f878:
    if (ctx->pc == 0x38F878u) {
        ctx->pc = 0x38F878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F874u;
        // 0x38f878: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F87Cu;
        goto label_38f87c;
    }
    ctx->pc = 0x38F874u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38F878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F874u;
        // 0x38f878: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38F874u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38F87Cu;
label_38f87c:
    // 0x38f87c: 0x0  nop
    ctx->pc = 0x38f87cu;
    // NOP
}
