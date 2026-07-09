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

// Function: sub_0045C860
// Address: 0x45c860 - 0x45c890
void sub_0045C860_0x45c860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0045C860_0x45c860");
#endif

    switch (ctx->pc) {
        case 0x45c860u: goto label_45c860;
        case 0x45c864u: goto label_45c864;
        case 0x45c868u: goto label_45c868;
        case 0x45c86cu: goto label_45c86c;
        case 0x45c870u: goto label_45c870;
        case 0x45c874u: goto label_45c874;
        case 0x45c878u: goto label_45c878;
        case 0x45c87cu: goto label_45c87c;
        case 0x45c880u: goto label_45c880;
        case 0x45c884u: goto label_45c884;
        case 0x45c888u: goto label_45c888;
        case 0x45c88cu: goto label_45c88c;
        default: break;
    }

    ctx->pc = 0x45c860u;

label_45c860:
    // 0x45c860: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x45c860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_45c864:
    // 0x45c864: 0x8f8520f8  lw          $a1, 0x20F8($gp)
    ctx->pc = 0x45c864u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8440)));
label_45c868:
    // 0x45c868: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45c868u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45c86c:
    // 0x45c86c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x45c86cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_45c870:
    // 0x45c870: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x45c870u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_45c874:
    // 0x45c874: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x45c874u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_45c878:
    // 0x45c878: 0x40f809  jalr        $v0
label_45c87c:
    if (ctx->pc == 0x45C87Cu) {
        ctx->pc = 0x45C87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C878u;
        // 0x45c87c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45C880u;
        goto label_45c880;
    }
    ctx->pc = 0x45C878u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45C880u);
        ctx->pc = 0x45C87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C878u;
        // 0x45c87c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45C878u, 0x45C880u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45C880u;
label_45c880:
    // 0x45c880: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45c880u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45c884:
    // 0x45c884: 0x3e00008  jr          $ra
label_45c888:
    if (ctx->pc == 0x45C888u) {
        ctx->pc = 0x45C888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C884u;
        // 0x45c888: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45C88Cu;
        goto label_45c88c;
    }
    ctx->pc = 0x45C884u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45C888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C884u;
        // 0x45c888: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45C884u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45C88Cu;
label_45c88c:
    // 0x45c88c: 0x0  nop
    ctx->pc = 0x45c88cu;
    // NOP
}
