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

// Function: FUN_0036dc90
// Address: 0x36dc90 - 0x36dcd0
void FUN_0036dc90_0x36dc90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036dc90_0x36dc90");
#endif

    switch (ctx->pc) {
        case 0x36dc90u: goto label_36dc90;
        case 0x36dc94u: goto label_36dc94;
        case 0x36dc98u: goto label_36dc98;
        case 0x36dc9cu: goto label_36dc9c;
        case 0x36dca0u: goto label_36dca0;
        case 0x36dca4u: goto label_36dca4;
        case 0x36dca8u: goto label_36dca8;
        case 0x36dcacu: goto label_36dcac;
        case 0x36dcb0u: goto label_36dcb0;
        case 0x36dcb4u: goto label_36dcb4;
        case 0x36dcb8u: goto label_36dcb8;
        case 0x36dcbcu: goto label_36dcbc;
        case 0x36dcc0u: goto label_36dcc0;
        case 0x36dcc4u: goto label_36dcc4;
        case 0x36dcc8u: goto label_36dcc8;
        case 0x36dcccu: goto label_36dccc;
        default: break;
    }

    ctx->pc = 0x36dc90u;

label_36dc90:
    // 0x36dc90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x36dc90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_36dc94:
    // 0x36dc94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36dc94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36dc98:
    // 0x36dc98: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x36dc98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_36dc9c:
    // 0x36dc9c: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_36dca0:
    if (ctx->pc == 0x36DCA0u) {
        ctx->pc = 0x36DCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DC9Cu;
        // 0x36dca0: 0x8c86000c  lw          $a2, 0xC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DCA4u;
        goto label_36dca4;
    }
    ctx->pc = 0x36DC9Cu;
    {
        const bool branch_taken_0x36dc9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x36dc9c) {
            ctx->pc = 0x36DCA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36DC9Cu;
            // 0x36dca0: 0x8c86000c  lw          $a2, 0xC($a0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36DCB0u;
            goto label_36dcb0;
        }
    }
    ctx->pc = 0x36DCA4u;
label_36dca4:
    // 0x36dca4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x36dca4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_36dca8:
    // 0x36dca8: 0x10000006  b           . + 4 + (0x6 << 2)
label_36dcac:
    if (ctx->pc == 0x36DCACu) {
        ctx->pc = 0x36DCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DCA8u;
        // 0x36dcac: 0x24420618  addiu       $v0, $v0, 0x618 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1560));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DCB0u;
        goto label_36dcb0;
    }
    ctx->pc = 0x36DCA8u;
    {
        const bool branch_taken_0x36dca8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36DCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DCA8u;
        // 0x36dcac: 0x24420618  addiu       $v0, $v0, 0x618 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1560));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36dca8) {
            ctx->pc = 0x36DCC4u;
            goto label_36dcc4;
        }
    }
    ctx->pc = 0x36DCB0u;
label_36dcb0:
    // 0x36dcb0: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x36dcb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_36dcb4:
    // 0x36dcb4: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x36dcb4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_36dcb8:
    // 0x36dcb8: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x36dcb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_36dcbc:
    // 0x36dcbc: 0x40f809  jalr        $v0
label_36dcc0:
    if (ctx->pc == 0x36DCC0u) {
        ctx->pc = 0x36DCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DCBCu;
        // 0x36dcc0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DCC4u;
        goto label_36dcc4;
    }
    ctx->pc = 0x36DCBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36DCC4u);
        ctx->pc = 0x36DCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DCBCu;
        // 0x36dcc0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36DCBCu, 0x36DCC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36DCC4u;
label_36dcc4:
    // 0x36dcc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36dcc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36dcc8:
    // 0x36dcc8: 0x3e00008  jr          $ra
label_36dccc:
    if (ctx->pc == 0x36DCCCu) {
        ctx->pc = 0x36DCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DCC8u;
        // 0x36dccc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DCD0u;
        goto label_fallthrough_0x36dcc8;
    }
    ctx->pc = 0x36DCC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36DCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DCC8u;
        // 0x36dccc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36DCC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36dcc8:
    ctx->pc = 0x36DCD0u;
}
