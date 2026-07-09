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

// Function: sub_00456AF0
// Address: 0x456af0 - 0x456b58
void sub_00456AF0_0x456af0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00456AF0_0x456af0");
#endif

    switch (ctx->pc) {
        case 0x456af0u: goto label_456af0;
        case 0x456af4u: goto label_456af4;
        case 0x456af8u: goto label_456af8;
        case 0x456afcu: goto label_456afc;
        case 0x456b00u: goto label_456b00;
        case 0x456b04u: goto label_456b04;
        case 0x456b08u: goto label_456b08;
        case 0x456b0cu: goto label_456b0c;
        case 0x456b10u: goto label_456b10;
        case 0x456b14u: goto label_456b14;
        case 0x456b18u: goto label_456b18;
        case 0x456b1cu: goto label_456b1c;
        case 0x456b20u: goto label_456b20;
        case 0x456b24u: goto label_456b24;
        case 0x456b28u: goto label_456b28;
        case 0x456b2cu: goto label_456b2c;
        case 0x456b30u: goto label_456b30;
        case 0x456b34u: goto label_456b34;
        case 0x456b38u: goto label_456b38;
        case 0x456b3cu: goto label_456b3c;
        case 0x456b40u: goto label_456b40;
        case 0x456b44u: goto label_456b44;
        case 0x456b48u: goto label_456b48;
        case 0x456b4cu: goto label_456b4c;
        case 0x456b50u: goto label_456b50;
        case 0x456b54u: goto label_456b54;
        default: break;
    }

    ctx->pc = 0x456af0u;

label_456af0:
    // 0x456af0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x456af0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_456af4:
    // 0x456af4: 0x8f8620f0  lw          $a2, 0x20F0($gp)
    ctx->pc = 0x456af4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_456af8:
    // 0x456af8: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_456afc:
    if (ctx->pc == 0x456AFCu) {
        ctx->pc = 0x456AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456AF8u;
        // 0x456afc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456B00u;
        goto label_456b00;
    }
    ctx->pc = 0x456AF8u;
    {
        const bool branch_taken_0x456af8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x456AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456AF8u;
        // 0x456afc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x456af8) {
            ctx->pc = 0x456B18u;
            goto label_456b18;
        }
    }
    ctx->pc = 0x456B00u;
label_456b00:
    // 0x456b00: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x456b00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_456b04:
    // 0x456b04: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x456b04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_456b08:
    // 0x456b08: 0x84440128  lh          $a0, 0x128($v0)
    ctx->pc = 0x456b08u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 296)));
label_456b0c:
    // 0x456b0c: 0x8c43012c  lw          $v1, 0x12C($v0)
    ctx->pc = 0x456b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 300)));
label_456b10:
    // 0x456b10: 0x60f809  jalr        $v1
label_456b14:
    if (ctx->pc == 0x456B14u) {
        ctx->pc = 0x456B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456B10u;
        // 0x456b14: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456B18u;
        goto label_456b18;
    }
    ctx->pc = 0x456B10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x456B18u);
        ctx->pc = 0x456B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456B10u;
        // 0x456b14: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x456B10u, 0x456B18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x456B18u;
label_456b18:
    // 0x456b18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x456b18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_456b1c:
    // 0x456b1c: 0x3e00008  jr          $ra
label_456b20:
    if (ctx->pc == 0x456B20u) {
        ctx->pc = 0x456B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456B1Cu;
        // 0x456b20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456B24u;
        goto label_456b24;
    }
    ctx->pc = 0x456B1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x456B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456B1Cu;
        // 0x456b20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x456B1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x456B24u;
label_456b24:
    // 0x456b24: 0x0  nop
    ctx->pc = 0x456b24u;
    // NOP
label_456b28:
    // 0x456b28: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x456b28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_456b2c:
    // 0x456b2c: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x456b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_456b30:
    // 0x456b30: 0x3e00008  jr          $ra
label_456b34:
    if (ctx->pc == 0x456B34u) {
        ctx->pc = 0x456B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456B30u;
        // 0x456b34: 0x8c620008  lw          $v0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456B38u;
        goto label_456b38;
    }
    ctx->pc = 0x456B30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x456B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456B30u;
        // 0x456b34: 0x8c620008  lw          $v0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x456B30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x456B38u;
label_456b38:
    // 0x456b38: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x456b38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_456b3c:
    // 0x456b3c: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x456b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_456b40:
    // 0x456b40: 0x3e00008  jr          $ra
label_456b44:
    if (ctx->pc == 0x456B44u) {
        ctx->pc = 0x456B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456B40u;
        // 0x456b44: 0x8c620010  lw          $v0, 0x10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456B48u;
        goto label_456b48;
    }
    ctx->pc = 0x456B40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x456B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456B40u;
        // 0x456b44: 0x8c620010  lw          $v0, 0x10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x456B40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x456B48u;
label_456b48:
    // 0x456b48: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x456b48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_456b4c:
    // 0x456b4c: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x456b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_456b50:
    // 0x456b50: 0x3e00008  jr          $ra
label_456b54:
    if (ctx->pc == 0x456B54u) {
        ctx->pc = 0x456B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456B50u;
        // 0x456b54: 0x8c620028  lw          $v0, 0x28($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456B58u;
        goto label_fallthrough_0x456b50;
    }
    ctx->pc = 0x456B50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x456B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456B50u;
        // 0x456b54: 0x8c620028  lw          $v0, 0x28($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x456B50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x456b50:
    ctx->pc = 0x456B58u;
}
