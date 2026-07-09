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

// Function: FUN_0036dcd0
// Address: 0x36dcd0 - 0x36dd10
void FUN_0036dcd0_0x36dcd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036dcd0_0x36dcd0");
#endif

    switch (ctx->pc) {
        case 0x36dcd0u: goto label_36dcd0;
        case 0x36dcd4u: goto label_36dcd4;
        case 0x36dcd8u: goto label_36dcd8;
        case 0x36dcdcu: goto label_36dcdc;
        case 0x36dce0u: goto label_36dce0;
        case 0x36dce4u: goto label_36dce4;
        case 0x36dce8u: goto label_36dce8;
        case 0x36dcecu: goto label_36dcec;
        case 0x36dcf0u: goto label_36dcf0;
        case 0x36dcf4u: goto label_36dcf4;
        case 0x36dcf8u: goto label_36dcf8;
        case 0x36dcfcu: goto label_36dcfc;
        case 0x36dd00u: goto label_36dd00;
        case 0x36dd04u: goto label_36dd04;
        case 0x36dd08u: goto label_36dd08;
        case 0x36dd0cu: goto label_36dd0c;
        default: break;
    }

    ctx->pc = 0x36dcd0u;

label_36dcd0:
    // 0x36dcd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x36dcd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_36dcd4:
    // 0x36dcd4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36dcd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36dcd8:
    // 0x36dcd8: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x36dcd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_36dcdc:
    // 0x36dcdc: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_36dce0:
    if (ctx->pc == 0x36DCE0u) {
        ctx->pc = 0x36DCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DCDCu;
        // 0x36dce0: 0x8c86000c  lw          $a2, 0xC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DCE4u;
        goto label_36dce4;
    }
    ctx->pc = 0x36DCDCu;
    {
        const bool branch_taken_0x36dcdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x36dcdc) {
            ctx->pc = 0x36DCE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36DCDCu;
            // 0x36dce0: 0x8c86000c  lw          $a2, 0xC($a0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36DCF0u;
            goto label_36dcf0;
        }
    }
    ctx->pc = 0x36DCE4u;
label_36dce4:
    // 0x36dce4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x36dce4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_36dce8:
    // 0x36dce8: 0x10000006  b           . + 4 + (0x6 << 2)
label_36dcec:
    if (ctx->pc == 0x36DCECu) {
        ctx->pc = 0x36DCECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DCE8u;
        // 0x36dcec: 0x24420618  addiu       $v0, $v0, 0x618 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1560));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DCF0u;
        goto label_36dcf0;
    }
    ctx->pc = 0x36DCE8u;
    {
        const bool branch_taken_0x36dce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36DCECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DCE8u;
        // 0x36dcec: 0x24420618  addiu       $v0, $v0, 0x618 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1560));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36dce8) {
            ctx->pc = 0x36DD04u;
            goto label_36dd04;
        }
    }
    ctx->pc = 0x36DCF0u;
label_36dcf0:
    // 0x36dcf0: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x36dcf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_36dcf4:
    // 0x36dcf4: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x36dcf4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_36dcf8:
    // 0x36dcf8: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x36dcf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_36dcfc:
    // 0x36dcfc: 0x40f809  jalr        $v0
label_36dd00:
    if (ctx->pc == 0x36DD00u) {
        ctx->pc = 0x36DD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DCFCu;
        // 0x36dd00: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DD04u;
        goto label_36dd04;
    }
    ctx->pc = 0x36DCFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36DD04u);
        ctx->pc = 0x36DD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DCFCu;
        // 0x36dd00: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36DCFCu, 0x36DD04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36DD04u;
label_36dd04:
    // 0x36dd04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36dd04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36dd08:
    // 0x36dd08: 0x3e00008  jr          $ra
label_36dd0c:
    if (ctx->pc == 0x36DD0Cu) {
        ctx->pc = 0x36DD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DD08u;
        // 0x36dd0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DD10u;
        goto label_fallthrough_0x36dd08;
    }
    ctx->pc = 0x36DD08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36DD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DD08u;
        // 0x36dd0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36DD08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36dd08:
    ctx->pc = 0x36DD10u;
}
