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

// Function: sub_003ADB30
// Address: 0x3adb30 - 0x3adc48
void sub_003ADB30_0x3adb30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003ADB30_0x3adb30");
#endif

    switch (ctx->pc) {
        case 0x3adb30u: goto label_3adb30;
        case 0x3adb34u: goto label_3adb34;
        case 0x3adb38u: goto label_3adb38;
        case 0x3adb3cu: goto label_3adb3c;
        case 0x3adb40u: goto label_3adb40;
        case 0x3adb44u: goto label_3adb44;
        case 0x3adb48u: goto label_3adb48;
        case 0x3adb4cu: goto label_3adb4c;
        case 0x3adb50u: goto label_3adb50;
        case 0x3adb54u: goto label_3adb54;
        case 0x3adb58u: goto label_3adb58;
        case 0x3adb5cu: goto label_3adb5c;
        case 0x3adb60u: goto label_3adb60;
        case 0x3adb64u: goto label_3adb64;
        case 0x3adb68u: goto label_3adb68;
        case 0x3adb6cu: goto label_3adb6c;
        case 0x3adb70u: goto label_3adb70;
        case 0x3adb74u: goto label_3adb74;
        case 0x3adb78u: goto label_3adb78;
        case 0x3adb7cu: goto label_3adb7c;
        case 0x3adb80u: goto label_3adb80;
        case 0x3adb84u: goto label_3adb84;
        case 0x3adb88u: goto label_3adb88;
        case 0x3adb8cu: goto label_3adb8c;
        case 0x3adb90u: goto label_3adb90;
        case 0x3adb94u: goto label_3adb94;
        case 0x3adb98u: goto label_3adb98;
        case 0x3adb9cu: goto label_3adb9c;
        case 0x3adba0u: goto label_3adba0;
        case 0x3adba4u: goto label_3adba4;
        case 0x3adba8u: goto label_3adba8;
        case 0x3adbacu: goto label_3adbac;
        case 0x3adbb0u: goto label_3adbb0;
        case 0x3adbb4u: goto label_3adbb4;
        case 0x3adbb8u: goto label_3adbb8;
        case 0x3adbbcu: goto label_3adbbc;
        case 0x3adbc0u: goto label_3adbc0;
        case 0x3adbc4u: goto label_3adbc4;
        case 0x3adbc8u: goto label_3adbc8;
        case 0x3adbccu: goto label_3adbcc;
        case 0x3adbd0u: goto label_3adbd0;
        case 0x3adbd4u: goto label_3adbd4;
        case 0x3adbd8u: goto label_3adbd8;
        case 0x3adbdcu: goto label_3adbdc;
        case 0x3adbe0u: goto label_3adbe0;
        case 0x3adbe4u: goto label_3adbe4;
        case 0x3adbe8u: goto label_3adbe8;
        case 0x3adbecu: goto label_3adbec;
        case 0x3adbf0u: goto label_3adbf0;
        case 0x3adbf4u: goto label_3adbf4;
        case 0x3adbf8u: goto label_3adbf8;
        case 0x3adbfcu: goto label_3adbfc;
        case 0x3adc00u: goto label_3adc00;
        case 0x3adc04u: goto label_3adc04;
        case 0x3adc08u: goto label_3adc08;
        case 0x3adc0cu: goto label_3adc0c;
        case 0x3adc10u: goto label_3adc10;
        case 0x3adc14u: goto label_3adc14;
        case 0x3adc18u: goto label_3adc18;
        case 0x3adc1cu: goto label_3adc1c;
        case 0x3adc20u: goto label_3adc20;
        case 0x3adc24u: goto label_3adc24;
        case 0x3adc28u: goto label_3adc28;
        case 0x3adc2cu: goto label_3adc2c;
        case 0x3adc30u: goto label_3adc30;
        case 0x3adc34u: goto label_3adc34;
        case 0x3adc38u: goto label_3adc38;
        case 0x3adc3cu: goto label_3adc3c;
        case 0x3adc40u: goto label_3adc40;
        case 0x3adc44u: goto label_3adc44;
        default: break;
    }

    ctx->pc = 0x3adb30u;

label_3adb30:
    // 0x3adb30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3adb30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3adb34:
    // 0x3adb34: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x3adb34u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_3adb38:
    // 0x3adb38: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3adb38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3adb3c:
    // 0x3adb3c: 0x24c675f8  addiu       $a2, $a2, 0x75F8
    ctx->pc = 0x3adb3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 30200));
label_3adb40:
    // 0x3adb40: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3adb40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3adb44:
    // 0x3adb44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3adb44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3adb48:
    // 0x3adb48: 0xc0e3caa  jal         func_38F2A8
label_3adb4c:
    if (ctx->pc == 0x3ADB4Cu) {
        ctx->pc = 0x3ADB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADB48u;
        // 0x3adb4c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ADB50u;
        goto label_3adb50;
    }
    ctx->pc = 0x3ADB48u;
    SET_GPR_U32(ctx, 31, 0x3ADB50u);
    ctx->pc = 0x3ADB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ADB48u;
    // 0x3adb4c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F2A8u, 0x3ADB48u, 0x3ADB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ADB50u;
label_3adb50:
    // 0x3adb50: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3adb50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3adb54:
    // 0x3adb54: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x3adb54u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_3adb58:
    // 0x3adb58: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x3adb58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
label_3adb5c:
    // 0x3adb5c: 0x246314e8  addiu       $v1, $v1, 0x14E8
    ctx->pc = 0x3adb5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5352));
label_3adb60:
    // 0x3adb60: 0x248414c8  addiu       $a0, $a0, 0x14C8
    ctx->pc = 0x3adb60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5320));
label_3adb64:
    // 0x3adb64: 0x24a51508  addiu       $a1, $a1, 0x1508
    ctx->pc = 0x3adb64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5384));
label_3adb68:
    // 0x3adb68: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x3adb68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_3adb6c:
    // 0x3adb6c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3adb6cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3adb70:
    // 0x3adb70: 0xae04001c  sw          $a0, 0x1C($s0)
    ctx->pc = 0x3adb70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 4));
label_3adb74:
    // 0x3adb74: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x3adb74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_3adb78:
    // 0x3adb78: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x3adb78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_3adb7c:
    // 0x3adb7c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3adb7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3adb80:
    // 0x3adb80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3adb80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3adb84:
    // 0x3adb84: 0x3e00008  jr          $ra
label_3adb88:
    if (ctx->pc == 0x3ADB88u) {
        ctx->pc = 0x3ADB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADB84u;
        // 0x3adb88: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ADB8Cu;
        goto label_3adb8c;
    }
    ctx->pc = 0x3ADB84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3ADB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADB84u;
        // 0x3adb88: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ADB84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3ADB8Cu;
label_3adb8c:
    // 0x3adb8c: 0x0  nop
    ctx->pc = 0x3adb8cu;
    // NOP
label_3adb90:
    // 0x3adb90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3adb90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3adb94:
    // 0x3adb94: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3adb94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3adb98:
    // 0x3adb98: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3adb98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3adb9c:
    // 0x3adb9c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3adb9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3adba0:
    // 0x3adba0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3adba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3adba4:
    // 0x3adba4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3adba4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3adba8:
    // 0x3adba8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3adba8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3adbac:
    // 0x3adbac: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x3adbacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_3adbb0:
    // 0x3adbb0: 0x244214e8  addiu       $v0, $v0, 0x14E8
    ctx->pc = 0x3adbb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5352));
label_3adbb4:
    // 0x3adbb4: 0x246314c8  addiu       $v1, $v1, 0x14C8
    ctx->pc = 0x3adbb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5320));
label_3adbb8:
    // 0x3adbb8: 0x24841508  addiu       $a0, $a0, 0x1508
    ctx->pc = 0x3adbb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5384));
label_3adbbc:
    // 0x3adbbc: 0x8e060020  lw          $a2, 0x20($s0)
    ctx->pc = 0x3adbbcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_3adbc0:
    // 0x3adbc0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3adbc0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3adbc4:
    // 0x3adbc4: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x3adbc4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_3adbc8:
    // 0x3adbc8: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x3adbc8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
label_3adbcc:
    // 0x3adbcc: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3adbd0:
    if (ctx->pc == 0x3ADBD0u) {
        ctx->pc = 0x3ADBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADBCCu;
        // 0x3adbd0: 0xae040004  sw          $a0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ADBD4u;
        goto label_3adbd4;
    }
    ctx->pc = 0x3ADBCCu;
    {
        const bool branch_taken_0x3adbcc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ADBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADBCCu;
        // 0x3adbd0: 0xae040004  sw          $a0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3adbcc) {
            ctx->pc = 0x3ADBE8u;
            goto label_3adbe8;
        }
    }
    ctx->pc = 0x3ADBD4u;
label_3adbd4:
    // 0x3adbd4: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3adbd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3adbd8:
    // 0x3adbd8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3adbd8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3adbdc:
    // 0x3adbdc: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3adbdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3adbe0:
    // 0x3adbe0: 0x60f809  jalr        $v1
label_3adbe4:
    if (ctx->pc == 0x3ADBE4u) {
        ctx->pc = 0x3ADBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADBE0u;
        // 0x3adbe4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ADBE8u;
        goto label_3adbe8;
    }
    ctx->pc = 0x3ADBE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3ADBE8u);
        ctx->pc = 0x3ADBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADBE0u;
        // 0x3adbe4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ADBE0u, 0x3ADBE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3ADBE8u;
label_3adbe8:
    // 0x3adbe8: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x3adbe8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_3adbec:
    // 0x3adbec: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_3adbf0:
    if (ctx->pc == 0x3ADBF0u) {
        ctx->pc = 0x3ADBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADBECu;
        // 0x3adbf0: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ADBF4u;
        goto label_3adbf4;
    }
    ctx->pc = 0x3ADBECu;
    {
        const bool branch_taken_0x3adbec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ADBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADBECu;
        // 0x3adbf0: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3adbec) {
            ctx->pc = 0x3ADC00u;
            goto label_3adc00;
        }
    }
    ctx->pc = 0x3ADBF4u;
label_3adbf4:
    // 0x3adbf4: 0xc115d3c  jal         func_4574F0
label_3adbf8:
    if (ctx->pc == 0x3ADBF8u) {
        ctx->pc = 0x3ADBFCu;
        goto label_3adbfc;
    }
    ctx->pc = 0x3ADBF4u;
    SET_GPR_U32(ctx, 31, 0x3ADBFCu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3ADBF4u, 0x3ADBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ADBFCu;
label_3adbfc:
    // 0x3adbfc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3adbfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3adc00:
    // 0x3adc00: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3adc00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3adc04:
    // 0x3adc04: 0x24421520  addiu       $v0, $v0, 0x1520
    ctx->pc = 0x3adc04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5408));
label_3adc08:
    // 0x3adc08: 0x24631540  addiu       $v1, $v1, 0x1540
    ctx->pc = 0x3adc08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5440));
label_3adc0c:
    // 0x3adc0c: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x3adc0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
label_3adc10:
    // 0x3adc10: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3adc10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3adc14:
    // 0x3adc14: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x3adc14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_3adc18:
    // 0x3adc18: 0xc0e3ccc  jal         func_38F330
label_3adc1c:
    if (ctx->pc == 0x3ADC1Cu) {
        ctx->pc = 0x3ADC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADC18u;
        // 0x3adc1c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ADC20u;
        goto label_3adc20;
    }
    ctx->pc = 0x3ADC18u;
    SET_GPR_U32(ctx, 31, 0x3ADC20u);
    ctx->pc = 0x3ADC1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ADC18u;
    // 0x3adc1c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x3ADC18u, 0x3ADC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ADC20u;
label_3adc20:
    // 0x3adc20: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x3adc20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_3adc24:
    // 0x3adc24: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_3adc28:
    if (ctx->pc == 0x3ADC28u) {
        ctx->pc = 0x3ADC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADC24u;
        // 0x3adc28: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ADC2Cu;
        goto label_3adc2c;
    }
    ctx->pc = 0x3ADC24u;
    {
        const bool branch_taken_0x3adc24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3adc24) {
            ctx->pc = 0x3ADC28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3ADC24u;
            // 0x3adc28: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3ADC38u;
            goto label_3adc38;
        }
    }
    ctx->pc = 0x3ADC2Cu;
label_3adc2c:
    // 0x3adc2c: 0xc115cfa  jal         func_4573E8
label_3adc30:
    if (ctx->pc == 0x3ADC30u) {
        ctx->pc = 0x3ADC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADC2Cu;
        // 0x3adc30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ADC34u;
        goto label_3adc34;
    }
    ctx->pc = 0x3ADC2Cu;
    SET_GPR_U32(ctx, 31, 0x3ADC34u);
    ctx->pc = 0x3ADC30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ADC2Cu;
    // 0x3adc30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3ADC2Cu, 0x3ADC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ADC34u;
label_3adc34:
    // 0x3adc34: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3adc34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3adc38:
    // 0x3adc38: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3adc38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3adc3c:
    // 0x3adc3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3adc3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3adc40:
    // 0x3adc40: 0x3e00008  jr          $ra
label_3adc44:
    if (ctx->pc == 0x3ADC44u) {
        ctx->pc = 0x3ADC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADC40u;
        // 0x3adc44: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ADC48u;
        goto label_fallthrough_0x3adc40;
    }
    ctx->pc = 0x3ADC40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3ADC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADC40u;
        // 0x3adc44: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ADC40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3adc40:
    ctx->pc = 0x3ADC48u;
}
