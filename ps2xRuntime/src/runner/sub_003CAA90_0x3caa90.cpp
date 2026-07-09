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

// Function: sub_003CAA90
// Address: 0x3caa90 - 0x3cab90
void sub_003CAA90_0x3caa90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003CAA90_0x3caa90");
#endif

    switch (ctx->pc) {
        case 0x3caa90u: goto label_3caa90;
        case 0x3caa94u: goto label_3caa94;
        case 0x3caa98u: goto label_3caa98;
        case 0x3caa9cu: goto label_3caa9c;
        case 0x3caaa0u: goto label_3caaa0;
        case 0x3caaa4u: goto label_3caaa4;
        case 0x3caaa8u: goto label_3caaa8;
        case 0x3caaacu: goto label_3caaac;
        case 0x3caab0u: goto label_3caab0;
        case 0x3caab4u: goto label_3caab4;
        case 0x3caab8u: goto label_3caab8;
        case 0x3caabcu: goto label_3caabc;
        case 0x3caac0u: goto label_3caac0;
        case 0x3caac4u: goto label_3caac4;
        case 0x3caac8u: goto label_3caac8;
        case 0x3caaccu: goto label_3caacc;
        case 0x3caad0u: goto label_3caad0;
        case 0x3caad4u: goto label_3caad4;
        case 0x3caad8u: goto label_3caad8;
        case 0x3caadcu: goto label_3caadc;
        case 0x3caae0u: goto label_3caae0;
        case 0x3caae4u: goto label_3caae4;
        case 0x3caae8u: goto label_3caae8;
        case 0x3caaecu: goto label_3caaec;
        case 0x3caaf0u: goto label_3caaf0;
        case 0x3caaf4u: goto label_3caaf4;
        case 0x3caaf8u: goto label_3caaf8;
        case 0x3caafcu: goto label_3caafc;
        case 0x3cab00u: goto label_3cab00;
        case 0x3cab04u: goto label_3cab04;
        case 0x3cab08u: goto label_3cab08;
        case 0x3cab0cu: goto label_3cab0c;
        case 0x3cab10u: goto label_3cab10;
        case 0x3cab14u: goto label_3cab14;
        case 0x3cab18u: goto label_3cab18;
        case 0x3cab1cu: goto label_3cab1c;
        case 0x3cab20u: goto label_3cab20;
        case 0x3cab24u: goto label_3cab24;
        case 0x3cab28u: goto label_3cab28;
        case 0x3cab2cu: goto label_3cab2c;
        case 0x3cab30u: goto label_3cab30;
        case 0x3cab34u: goto label_3cab34;
        case 0x3cab38u: goto label_3cab38;
        case 0x3cab3cu: goto label_3cab3c;
        case 0x3cab40u: goto label_3cab40;
        case 0x3cab44u: goto label_3cab44;
        case 0x3cab48u: goto label_3cab48;
        case 0x3cab4cu: goto label_3cab4c;
        case 0x3cab50u: goto label_3cab50;
        case 0x3cab54u: goto label_3cab54;
        case 0x3cab58u: goto label_3cab58;
        case 0x3cab5cu: goto label_3cab5c;
        case 0x3cab60u: goto label_3cab60;
        case 0x3cab64u: goto label_3cab64;
        case 0x3cab68u: goto label_3cab68;
        case 0x3cab6cu: goto label_3cab6c;
        case 0x3cab70u: goto label_3cab70;
        case 0x3cab74u: goto label_3cab74;
        case 0x3cab78u: goto label_3cab78;
        case 0x3cab7cu: goto label_3cab7c;
        case 0x3cab80u: goto label_3cab80;
        case 0x3cab84u: goto label_3cab84;
        case 0x3cab88u: goto label_3cab88;
        case 0x3cab8cu: goto label_3cab8c;
        default: break;
    }

    ctx->pc = 0x3caa90u;

label_3caa90:
    // 0x3caa90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3caa90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3caa94:
    // 0x3caa94: 0x3c060019  lui         $a2, 0x19
    ctx->pc = 0x3caa94u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25 << 16));
label_3caa98:
    // 0x3caa98: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3caa98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3caa9c:
    // 0x3caa9c: 0x24c6b060  addiu       $a2, $a2, -0x4FA0
    ctx->pc = 0x3caa9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294946912));
label_3caaa0:
    // 0x3caaa0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3caaa0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3caaa4:
    // 0x3caaa4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3caaa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3caaa8:
    // 0x3caaa8: 0xc0e3caa  jal         func_38F2A8
label_3caaac:
    if (ctx->pc == 0x3CAAACu) {
        ctx->pc = 0x3CAAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CAAA8u;
        // 0x3caaac: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CAAB0u;
        goto label_3caab0;
    }
    ctx->pc = 0x3CAAA8u;
    SET_GPR_U32(ctx, 31, 0x3CAAB0u);
    ctx->pc = 0x3CAAACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CAAA8u;
    // 0x3caaac: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F2A8u, 0x3CAAA8u, 0x3CAAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CAAB0u;
label_3caab0:
    // 0x3caab0: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3caab0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3caab4:
    // 0x3caab4: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x3caab4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_3caab8:
    // 0x3caab8: 0x24633d20  addiu       $v1, $v1, 0x3D20
    ctx->pc = 0x3caab8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15648));
label_3caabc:
    // 0x3caabc: 0x24843d40  addiu       $a0, $a0, 0x3D40
    ctx->pc = 0x3caabcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15680));
label_3caac0:
    // 0x3caac0: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x3caac0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_3caac4:
    // 0x3caac4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3caac4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3caac8:
    // 0x3caac8: 0xae040004  sw          $a0, 0x4($s0)
    ctx->pc = 0x3caac8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
label_3caacc:
    // 0x3caacc: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x3caaccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_3caad0:
    // 0x3caad0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3caad0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3caad4:
    // 0x3caad4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3caad4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3caad8:
    // 0x3caad8: 0x3e00008  jr          $ra
label_3caadc:
    if (ctx->pc == 0x3CAADCu) {
        ctx->pc = 0x3CAADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CAAD8u;
        // 0x3caadc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CAAE0u;
        goto label_3caae0;
    }
    ctx->pc = 0x3CAAD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CAADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CAAD8u;
        // 0x3caadc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CAAD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CAAE0u;
label_3caae0:
    // 0x3caae0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3caae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3caae4:
    // 0x3caae4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3caae4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3caae8:
    // 0x3caae8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3caae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3caaec:
    // 0x3caaec: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3caaecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3caaf0:
    // 0x3caaf0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3caaf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3caaf4:
    // 0x3caaf4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3caaf4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3caaf8:
    // 0x3caaf8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3caaf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3caafc:
    // 0x3caafc: 0x24423d20  addiu       $v0, $v0, 0x3D20
    ctx->pc = 0x3caafcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15648));
label_3cab00:
    // 0x3cab00: 0x24633d40  addiu       $v1, $v1, 0x3D40
    ctx->pc = 0x3cab00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15680));
label_3cab04:
    // 0x3cab04: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3cab04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3cab08:
    // 0x3cab08: 0x8e06001c  lw          $a2, 0x1C($s0)
    ctx->pc = 0x3cab08u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_3cab0c:
    // 0x3cab0c: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x3cab0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_3cab10:
    // 0x3cab10: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
label_3cab14:
    if (ctx->pc == 0x3CAB14u) {
        ctx->pc = 0x3CAB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CAB10u;
        // 0x3cab14: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CAB18u;
        goto label_3cab18;
    }
    ctx->pc = 0x3CAB10u;
    {
        const bool branch_taken_0x3cab10 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CAB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CAB10u;
        // 0x3cab14: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cab10) {
            ctx->pc = 0x3CAB3Cu;
            goto label_3cab3c;
        }
    }
    ctx->pc = 0x3CAB18u;
label_3cab18:
    // 0x3cab18: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3cab18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3cab1c:
    // 0x3cab1c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3cab1cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3cab20:
    // 0x3cab20: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3cab20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3cab24:
    // 0x3cab24: 0x60f809  jalr        $v1
label_3cab28:
    if (ctx->pc == 0x3CAB28u) {
        ctx->pc = 0x3CAB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CAB24u;
        // 0x3cab28: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CAB2Cu;
        goto label_3cab2c;
    }
    ctx->pc = 0x3CAB24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CAB2Cu);
        ctx->pc = 0x3CAB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CAB24u;
        // 0x3cab28: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CAB24u, 0x3CAB2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CAB2Cu;
label_3cab2c:
    // 0x3cab2c: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x3cab2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_3cab30:
    // 0x3cab30: 0xc115d5a  jal         func_457568
label_3cab34:
    if (ctx->pc == 0x3CAB34u) {
        ctx->pc = 0x3CAB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CAB30u;
        // 0x3cab34: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CAB38u;
        goto label_3cab38;
    }
    ctx->pc = 0x3CAB30u;
    SET_GPR_U32(ctx, 31, 0x3CAB38u);
    ctx->pc = 0x3CAB34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CAB30u;
    // 0x3cab34: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3CAB30u, 0x3CAB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CAB38u;
label_3cab38:
    // 0x3cab38: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x3cab38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_3cab3c:
    // 0x3cab3c: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x3cab3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_3cab40:
    // 0x3cab40: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_3cab44:
    if (ctx->pc == 0x3CAB44u) {
        ctx->pc = 0x3CAB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CAB40u;
        // 0x3cab44: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CAB48u;
        goto label_3cab48;
    }
    ctx->pc = 0x3CAB40u;
    {
        const bool branch_taken_0x3cab40 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CAB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CAB40u;
        // 0x3cab44: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cab40) {
            ctx->pc = 0x3CAB54u;
            goto label_3cab54;
        }
    }
    ctx->pc = 0x3CAB48u;
label_3cab48:
    // 0x3cab48: 0xc115d3c  jal         func_4574F0
label_3cab4c:
    if (ctx->pc == 0x3CAB4Cu) {
        ctx->pc = 0x3CAB50u;
        goto label_3cab50;
    }
    ctx->pc = 0x3CAB48u;
    SET_GPR_U32(ctx, 31, 0x3CAB50u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CAB48u, 0x3CAB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CAB50u;
label_3cab50:
    // 0x3cab50: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3cab50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3cab54:
    // 0x3cab54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3cab54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3cab58:
    // 0x3cab58: 0x24423d58  addiu       $v0, $v0, 0x3D58
    ctx->pc = 0x3cab58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15704));
label_3cab5c:
    // 0x3cab5c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cab5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cab60:
    // 0x3cab60: 0xc0e3ccc  jal         func_38F330
label_3cab64:
    if (ctx->pc == 0x3CAB64u) {
        ctx->pc = 0x3CAB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CAB60u;
        // 0x3cab64: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CAB68u;
        goto label_3cab68;
    }
    ctx->pc = 0x3CAB60u;
    SET_GPR_U32(ctx, 31, 0x3CAB68u);
    ctx->pc = 0x3CAB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CAB60u;
    // 0x3cab64: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x3CAB60u, 0x3CAB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CAB68u;
label_3cab68:
    // 0x3cab68: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x3cab68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_3cab6c:
    // 0x3cab6c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_3cab70:
    if (ctx->pc == 0x3CAB70u) {
        ctx->pc = 0x3CAB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CAB6Cu;
        // 0x3cab70: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CAB74u;
        goto label_3cab74;
    }
    ctx->pc = 0x3CAB6Cu;
    {
        const bool branch_taken_0x3cab6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3cab6c) {
            ctx->pc = 0x3CAB70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3CAB6Cu;
            // 0x3cab70: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3CAB80u;
            goto label_3cab80;
        }
    }
    ctx->pc = 0x3CAB74u;
label_3cab74:
    // 0x3cab74: 0xc115cfa  jal         func_4573E8
label_3cab78:
    if (ctx->pc == 0x3CAB78u) {
        ctx->pc = 0x3CAB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CAB74u;
        // 0x3cab78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CAB7Cu;
        goto label_3cab7c;
    }
    ctx->pc = 0x3CAB74u;
    SET_GPR_U32(ctx, 31, 0x3CAB7Cu);
    ctx->pc = 0x3CAB78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CAB74u;
    // 0x3cab78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3CAB74u, 0x3CAB7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CAB7Cu;
label_3cab7c:
    // 0x3cab7c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3cab7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3cab80:
    // 0x3cab80: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3cab80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cab84:
    // 0x3cab84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cab84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cab88:
    // 0x3cab88: 0x3e00008  jr          $ra
label_3cab8c:
    if (ctx->pc == 0x3CAB8Cu) {
        ctx->pc = 0x3CAB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CAB88u;
        // 0x3cab8c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CAB90u;
        goto label_fallthrough_0x3cab88;
    }
    ctx->pc = 0x3CAB88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CAB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CAB88u;
        // 0x3cab8c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CAB88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3cab88:
    ctx->pc = 0x3CAB90u;
}
