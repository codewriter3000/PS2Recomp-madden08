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

// Function: sub_0045C710
// Address: 0x45c710 - 0x45c740
void sub_0045C710_0x45c710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0045C710_0x45c710");
#endif

    switch (ctx->pc) {
        case 0x45c710u: goto label_45c710;
        case 0x45c714u: goto label_45c714;
        case 0x45c718u: goto label_45c718;
        case 0x45c71cu: goto label_45c71c;
        case 0x45c720u: goto label_45c720;
        case 0x45c724u: goto label_45c724;
        case 0x45c728u: goto label_45c728;
        case 0x45c72cu: goto label_45c72c;
        case 0x45c730u: goto label_45c730;
        case 0x45c734u: goto label_45c734;
        case 0x45c738u: goto label_45c738;
        case 0x45c73cu: goto label_45c73c;
        default: break;
    }

    ctx->pc = 0x45c710u;

label_45c710:
    // 0x45c710: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x45c710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_45c714:
    // 0x45c714: 0x8f8520f8  lw          $a1, 0x20F8($gp)
    ctx->pc = 0x45c714u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8440)));
label_45c718:
    // 0x45c718: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45c718u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45c71c:
    // 0x45c71c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x45c71cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_45c720:
    // 0x45c720: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x45c720u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_45c724:
    // 0x45c724: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x45c724u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_45c728:
    // 0x45c728: 0x40f809  jalr        $v0
label_45c72c:
    if (ctx->pc == 0x45C72Cu) {
        ctx->pc = 0x45C72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C728u;
        // 0x45c72c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45C730u;
        goto label_45c730;
    }
    ctx->pc = 0x45C728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45C730u);
        ctx->pc = 0x45C72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C728u;
        // 0x45c72c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45C728u, 0x45C730u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45C730u;
label_45c730:
    // 0x45c730: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45c730u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45c734:
    // 0x45c734: 0x3e00008  jr          $ra
label_45c738:
    if (ctx->pc == 0x45C738u) {
        ctx->pc = 0x45C738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C734u;
        // 0x45c738: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45C73Cu;
        goto label_45c73c;
    }
    ctx->pc = 0x45C734u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45C738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C734u;
        // 0x45c738: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45C734u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45C73Cu;
label_45c73c:
    // 0x45c73c: 0x0  nop
    ctx->pc = 0x45c73cu;
    // NOP
}
