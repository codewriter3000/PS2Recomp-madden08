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

// Function: sub_0038AEF0
// Address: 0x38aef0 - 0x38b020
void sub_0038AEF0_0x38aef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0038AEF0_0x38aef0");
#endif

    switch (ctx->pc) {
        case 0x38aef0u: goto label_38aef0;
        case 0x38aef4u: goto label_38aef4;
        case 0x38aef8u: goto label_38aef8;
        case 0x38aefcu: goto label_38aefc;
        case 0x38af00u: goto label_38af00;
        case 0x38af04u: goto label_38af04;
        case 0x38af08u: goto label_38af08;
        case 0x38af0cu: goto label_38af0c;
        case 0x38af10u: goto label_38af10;
        case 0x38af14u: goto label_38af14;
        case 0x38af18u: goto label_38af18;
        case 0x38af1cu: goto label_38af1c;
        case 0x38af20u: goto label_38af20;
        case 0x38af24u: goto label_38af24;
        case 0x38af28u: goto label_38af28;
        case 0x38af2cu: goto label_38af2c;
        case 0x38af30u: goto label_38af30;
        case 0x38af34u: goto label_38af34;
        case 0x38af38u: goto label_38af38;
        case 0x38af3cu: goto label_38af3c;
        case 0x38af40u: goto label_38af40;
        case 0x38af44u: goto label_38af44;
        case 0x38af48u: goto label_38af48;
        case 0x38af4cu: goto label_38af4c;
        case 0x38af50u: goto label_38af50;
        case 0x38af54u: goto label_38af54;
        case 0x38af58u: goto label_38af58;
        case 0x38af5cu: goto label_38af5c;
        case 0x38af60u: goto label_38af60;
        case 0x38af64u: goto label_38af64;
        case 0x38af68u: goto label_38af68;
        case 0x38af6cu: goto label_38af6c;
        case 0x38af70u: goto label_38af70;
        case 0x38af74u: goto label_38af74;
        case 0x38af78u: goto label_38af78;
        case 0x38af7cu: goto label_38af7c;
        case 0x38af80u: goto label_38af80;
        case 0x38af84u: goto label_38af84;
        case 0x38af88u: goto label_38af88;
        case 0x38af8cu: goto label_38af8c;
        case 0x38af90u: goto label_38af90;
        case 0x38af94u: goto label_38af94;
        case 0x38af98u: goto label_38af98;
        case 0x38af9cu: goto label_38af9c;
        case 0x38afa0u: goto label_38afa0;
        case 0x38afa4u: goto label_38afa4;
        case 0x38afa8u: goto label_38afa8;
        case 0x38afacu: goto label_38afac;
        case 0x38afb0u: goto label_38afb0;
        case 0x38afb4u: goto label_38afb4;
        case 0x38afb8u: goto label_38afb8;
        case 0x38afbcu: goto label_38afbc;
        case 0x38afc0u: goto label_38afc0;
        case 0x38afc4u: goto label_38afc4;
        case 0x38afc8u: goto label_38afc8;
        case 0x38afccu: goto label_38afcc;
        case 0x38afd0u: goto label_38afd0;
        case 0x38afd4u: goto label_38afd4;
        case 0x38afd8u: goto label_38afd8;
        case 0x38afdcu: goto label_38afdc;
        case 0x38afe0u: goto label_38afe0;
        case 0x38afe4u: goto label_38afe4;
        case 0x38afe8u: goto label_38afe8;
        case 0x38afecu: goto label_38afec;
        case 0x38aff0u: goto label_38aff0;
        case 0x38aff4u: goto label_38aff4;
        case 0x38aff8u: goto label_38aff8;
        case 0x38affcu: goto label_38affc;
        case 0x38b000u: goto label_38b000;
        case 0x38b004u: goto label_38b004;
        case 0x38b008u: goto label_38b008;
        case 0x38b00cu: goto label_38b00c;
        case 0x38b010u: goto label_38b010;
        case 0x38b014u: goto label_38b014;
        case 0x38b018u: goto label_38b018;
        case 0x38b01cu: goto label_38b01c;
        default: break;
    }

    ctx->pc = 0x38aef0u;

label_38aef0:
    // 0x38aef0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x38aef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_38aef4:
    // 0x38aef4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x38aef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_38aef8:
    // 0x38aef8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x38aef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_38aefc:
    // 0x38aefc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x38aefcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_38af00:
    // 0x38af00: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x38af00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_38af04:
    // 0x38af04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38af04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38af08:
    // 0x38af08: 0xc115ad6  jal         func_456B58
label_38af0c:
    if (ctx->pc == 0x38AF0Cu) {
        ctx->pc = 0x38AF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AF08u;
        // 0x38af0c: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38AF10u;
        goto label_38af10;
    }
    ctx->pc = 0x38AF08u;
    SET_GPR_U32(ctx, 31, 0x38AF10u);
    ctx->pc = 0x38AF0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38AF08u;
    // 0x38af0c: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x38AF08u, 0x38AF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38AF10u;
label_38af10:
    // 0x38af10: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x38af10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_38af14:
    // 0x38af14: 0x84640088  lh          $a0, 0x88($v1)
    ctx->pc = 0x38af14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
label_38af18:
    // 0x38af18: 0x8c65008c  lw          $a1, 0x8C($v1)
    ctx->pc = 0x38af18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
label_38af1c:
    // 0x38af1c: 0xa0f809  jalr        $a1
label_38af20:
    if (ctx->pc == 0x38AF20u) {
        ctx->pc = 0x38AF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AF1Cu;
        // 0x38af20: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38AF24u;
        goto label_38af24;
    }
    ctx->pc = 0x38AF1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38AF24u);
        ctx->pc = 0x38AF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AF1Cu;
        // 0x38af20: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38AF1Cu, 0x38AF24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38AF24u;
label_38af24:
    // 0x38af24: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x38af24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38af28:
    // 0x38af28: 0xc1169d8  jal         func_45A760
label_38af2c:
    if (ctx->pc == 0x38AF2Cu) {
        ctx->pc = 0x38AF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AF28u;
        // 0x38af2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38AF30u;
        goto label_38af30;
    }
    ctx->pc = 0x38AF28u;
    SET_GPR_U32(ctx, 31, 0x38AF30u);
    ctx->pc = 0x38AF2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38AF28u;
    // 0x38af2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45A760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45A760u, 0x38AF28u, 0x38AF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38AF30u;
label_38af30:
    // 0x38af30: 0x1440002a  bnez        $v0, . + 4 + (0x2A << 2)
label_38af34:
    if (ctx->pc == 0x38AF34u) {
        ctx->pc = 0x38AF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AF30u;
        // 0x38af34: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38AF38u;
        goto label_38af38;
    }
    ctx->pc = 0x38AF30u;
    {
        const bool branch_taken_0x38af30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x38AF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AF30u;
        // 0x38af34: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38af30) {
            ctx->pc = 0x38AFDCu;
            goto label_38afdc;
        }
    }
    ctx->pc = 0x38AF38u;
label_38af38:
    // 0x38af38: 0x2611005c  addiu       $s1, $s0, 0x5C
    ctx->pc = 0x38af38u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 92));
label_38af3c:
    // 0x38af3c: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x38af3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_38af40:
    // 0x38af40: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x38af40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_38af44:
    // 0x38af44: 0x54400026  bnel        $v0, $zero, . + 4 + (0x26 << 2)
label_38af48:
    if (ctx->pc == 0x38AF48u) {
        ctx->pc = 0x38AF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AF44u;
        // 0x38af48: 0x8e620028  lw          $v0, 0x28($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38AF4Cu;
        goto label_38af4c;
    }
    ctx->pc = 0x38AF44u;
    {
        const bool branch_taken_0x38af44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x38af44) {
            ctx->pc = 0x38AF48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38AF44u;
            // 0x38af48: 0x8e620028  lw          $v0, 0x28($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38AFE0u;
            goto label_38afe0;
        }
    }
    ctx->pc = 0x38AF4Cu;
label_38af4c:
    // 0x38af4c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x38af4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38af50:
    // 0x38af50: 0xc116efa  jal         func_45BBE8
label_38af54:
    if (ctx->pc == 0x38AF54u) {
        ctx->pc = 0x38AF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AF50u;
        // 0x38af54: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38AF58u;
        goto label_38af58;
    }
    ctx->pc = 0x38AF50u;
    SET_GPR_U32(ctx, 31, 0x38AF58u);
    ctx->pc = 0x38AF54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38AF50u;
    // 0x38af54: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x38AF50u, 0x38AF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38AF58u;
label_38af58:
    // 0x38af58: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x38af58u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_38af5c:
    // 0x38af5c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x38af5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38af60:
    // 0x38af60: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x38af60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_38af64:
    // 0x38af64: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x38af64u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_38af68:
    // 0x38af68: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x38af68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_38af6c:
    // 0x38af6c: 0x40f809  jalr        $v0
label_38af70:
    if (ctx->pc == 0x38AF70u) {
        ctx->pc = 0x38AF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AF6Cu;
        // 0x38af70: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38AF74u;
        goto label_38af74;
    }
    ctx->pc = 0x38AF6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38AF74u);
        ctx->pc = 0x38AF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AF6Cu;
        // 0x38af70: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38AF6Cu, 0x38AF74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38AF74u;
label_38af74:
    // 0x38af74: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38af74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38af78:
    // 0x38af78: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x38af78u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_38af7c:
    // 0x38af7c: 0x8c650044  lw          $a1, 0x44($v1)
    ctx->pc = 0x38af7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_38af80:
    // 0x38af80: 0xa0f809  jalr        $a1
label_38af84:
    if (ctx->pc == 0x38AF84u) {
        ctx->pc = 0x38AF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AF80u;
        // 0x38af84: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38AF88u;
        goto label_38af88;
    }
    ctx->pc = 0x38AF80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38AF88u);
        ctx->pc = 0x38AF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AF80u;
        // 0x38af84: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38AF80u, 0x38AF88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38AF88u;
label_38af88:
    // 0x38af88: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
label_38af8c:
    if (ctx->pc == 0x38AF8Cu) {
        ctx->pc = 0x38AF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AF88u;
        // 0x38af8c: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38AF90u;
        goto label_38af90;
    }
    ctx->pc = 0x38AF88u;
    {
        const bool branch_taken_0x38af88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x38af88) {
            ctx->pc = 0x38AF8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38AF88u;
            // 0x38af8c: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38AFA4u;
            goto label_38afa4;
        }
    }
    ctx->pc = 0x38AF90u;
label_38af90:
    // 0x38af90: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x38af90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38af94:
    // 0x38af94: 0xc116efa  jal         func_45BBE8
label_38af98:
    if (ctx->pc == 0x38AF98u) {
        ctx->pc = 0x38AF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AF94u;
        // 0x38af98: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38AF9Cu;
        goto label_38af9c;
    }
    ctx->pc = 0x38AF94u;
    SET_GPR_U32(ctx, 31, 0x38AF9Cu);
    ctx->pc = 0x38AF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38AF94u;
    // 0x38af98: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x38AF94u, 0x38AF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38AF9Cu;
label_38af9c:
    // 0x38af9c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x38af9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38afa0:
    // 0x38afa0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x38afa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_38afa4:
    // 0x38afa4: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x38afa4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_38afa8:
    // 0x38afa8: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x38afa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_38afac:
    // 0x38afac: 0x40f809  jalr        $v0
label_38afb0:
    if (ctx->pc == 0x38AFB0u) {
        ctx->pc = 0x38AFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AFACu;
        // 0x38afb0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38AFB4u;
        goto label_38afb4;
    }
    ctx->pc = 0x38AFACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38AFB4u);
        ctx->pc = 0x38AFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AFACu;
        // 0x38afb0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38AFACu, 0x38AFB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38AFB4u;
label_38afb4:
    // 0x38afb4: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
label_38afb8:
    if (ctx->pc == 0x38AFB8u) {
        ctx->pc = 0x38AFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AFB4u;
        // 0x38afb8: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38AFBCu;
        goto label_38afbc;
    }
    ctx->pc = 0x38AFB4u;
    {
        const bool branch_taken_0x38afb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x38afb4) {
            ctx->pc = 0x38AFB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38AFB4u;
            // 0x38afb8: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38AFC4u;
            goto label_38afc4;
        }
    }
    ctx->pc = 0x38AFBCu;
label_38afbc:
    // 0x38afbc: 0x10000007  b           . + 4 + (0x7 << 2)
label_38afc0:
    if (ctx->pc == 0x38AFC0u) {
        ctx->pc = 0x38AFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AFBCu;
        // 0x38afc0: 0x24120003  addiu       $s2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38AFC4u;
        goto label_38afc4;
    }
    ctx->pc = 0x38AFBCu;
    {
        const bool branch_taken_0x38afbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38AFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AFBCu;
        // 0x38afc0: 0x24120003  addiu       $s2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38afbc) {
            ctx->pc = 0x38AFDCu;
            goto label_38afdc;
        }
    }
    ctx->pc = 0x38AFC4u;
label_38afc4:
    // 0x38afc4: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x38afc4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_38afc8:
    // 0x38afc8: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x38afc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_38afcc:
    // 0x38afcc: 0x40f809  jalr        $v0
label_38afd0:
    if (ctx->pc == 0x38AFD0u) {
        ctx->pc = 0x38AFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AFCCu;
        // 0x38afd0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38AFD4u;
        goto label_38afd4;
    }
    ctx->pc = 0x38AFCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38AFD4u);
        ctx->pc = 0x38AFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AFCCu;
        // 0x38afd0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38AFCCu, 0x38AFD4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38AFD4u;
label_38afd4:
    // 0x38afd4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x38afd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_38afd8:
    // 0x38afd8: 0x62900b  movn        $s2, $v1, $v0
    ctx->pc = 0x38afd8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 3));
label_38afdc:
    // 0x38afdc: 0x8e620028  lw          $v0, 0x28($s3)
    ctx->pc = 0x38afdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
label_38afe0:
    // 0x38afe0: 0x12420007  beq         $s2, $v0, . + 4 + (0x7 << 2)
label_38afe4:
    if (ctx->pc == 0x38AFE4u) {
        ctx->pc = 0x38AFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AFE0u;
        // 0x38afe4: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38AFE8u;
        goto label_38afe8;
    }
    ctx->pc = 0x38AFE0u;
    {
        const bool branch_taken_0x38afe0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x38AFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AFE0u;
        // 0x38afe4: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38afe0) {
            ctx->pc = 0x38B000u;
            goto label_38b000;
        }
    }
    ctx->pc = 0x38AFE8u;
label_38afe8:
    // 0x38afe8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38afe8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_38afec:
    // 0x38afec: 0xae720028  sw          $s2, 0x28($s3)
    ctx->pc = 0x38afecu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 40), GPR_U32(ctx, 18));
label_38aff0:
    // 0x38aff0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x38aff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_38aff4:
    // 0x38aff4: 0x24a50b68  addiu       $a1, $a1, 0xB68
    ctx->pc = 0x38aff4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2920));
label_38aff8:
    // 0x38aff8: 0xc0e3cea  jal         func_38F3A8
label_38affc:
    if (ctx->pc == 0x38AFFCu) {
        ctx->pc = 0x38AFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AFF8u;
        // 0x38affc: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B000u;
        goto label_38b000;
    }
    ctx->pc = 0x38AFF8u;
    SET_GPR_U32(ctx, 31, 0x38B000u);
    ctx->pc = 0x38AFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38AFF8u;
    // 0x38affc: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38AFF8u, 0x38B000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38B000u;
label_38b000:
    // 0x38b000: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x38b000u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_38b004:
    // 0x38b004: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x38b004u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_38b008:
    // 0x38b008: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x38b008u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38b00c:
    // 0x38b00c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x38b00cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38b010:
    // 0x38b010: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38b010u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38b014:
    // 0x38b014: 0x3e00008  jr          $ra
label_38b018:
    if (ctx->pc == 0x38B018u) {
        ctx->pc = 0x38B018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B014u;
        // 0x38b018: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B01Cu;
        goto label_38b01c;
    }
    ctx->pc = 0x38B014u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38B018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B014u;
        // 0x38b018: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38B014u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38B01Cu;
label_38b01c:
    // 0x38b01c: 0x0  nop
    ctx->pc = 0x38b01cu;
    // NOP
}
