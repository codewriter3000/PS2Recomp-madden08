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

// Function: sub_0022EE08
// Address: 0x22ee08 - 0x22f068
void sub_0022EE08_0x22ee08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022EE08_0x22ee08");
#endif

    switch (ctx->pc) {
        case 0x22ee28u: goto label_22ee28;
        case 0x22ee48u: goto label_22ee48;
        case 0x22ee68u: goto label_22ee68;
        case 0x22ee78u: goto label_22ee78;
        case 0x22ee9cu: goto label_22ee9c;
        case 0x22eeccu: goto label_22eecc;
        case 0x22eee8u: goto label_22eee8;
        case 0x22eef8u: goto label_22eef8;
        case 0x22ef18u: goto label_22ef18;
        case 0x22ef44u: goto label_22ef44;
        case 0x22ef64u: goto label_22ef64;
        case 0x22ef90u: goto label_22ef90;
        case 0x22efa4u: goto label_22efa4;
        case 0x22efa8u: goto label_22efa8;
        case 0x22efbcu: goto label_22efbc;
        case 0x22efc8u: goto label_22efc8;
        case 0x22efdcu: goto label_22efdc;
        case 0x22eff0u: goto label_22eff0;
        case 0x22eff8u: goto label_22eff8;
        case 0x22f000u: goto label_22f000;
        case 0x22f014u: goto label_22f014;
        case 0x22f01cu: goto label_22f01c;
        case 0x22f024u: goto label_22f024;
        case 0x22f02cu: goto label_22f02c;
        case 0x22f034u: goto label_22f034;
        case 0x22f03cu: goto label_22f03c;
        case 0x22f044u: goto label_22f044;
        default: break;
    }

    ctx->pc = 0x22ee08u;

    // 0x22ee08: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x22ee08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x22ee0c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x22ee0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x22ee10: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x22ee10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x22ee14: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x22ee14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x22ee18: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x22ee18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x22ee1c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x22ee1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x22ee20: 0xc1ba58c  jal         func_6E9630
    ctx->pc = 0x22EE20u;
    SET_GPR_U32(ctx, 31, 0x22EE28u);
    ctx->pc = 0x22EE24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22EE20u;
    // 0x22ee24: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9630u, 0x22EE20u, 0x22EE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22EE28u;
label_22ee28:
    // 0x22ee28: 0x8f82dbb8  lw          $v0, -0x2448($gp)
    ctx->pc = 0x22ee28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958008)));
    // 0x22ee2c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x22EE2Cu;
    {
        const bool branch_taken_0x22ee2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x22EE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EE2Cu;
        // 0x22ee30: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ee2c) {
            ctx->pc = 0x22EE50u;
            goto label_22ee50;
        }
    }
    ctx->pc = 0x22EE34u;
    // 0x22ee34: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x22ee34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22ee38: 0x24a580b0  addiu       $a1, $a1, -0x7F50
    ctx->pc = 0x22ee38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934704));
    // 0x22ee3c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x22ee3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22ee40: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x22EE40u;
    SET_GPR_U32(ctx, 31, 0x22EE48u);
    ctx->pc = 0x22EE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22EE40u;
    // 0x22ee44: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x22EE40u, 0x22EE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22EE48u;
label_22ee48:
    // 0x22ee48: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x22EE48u;
    {
        const bool branch_taken_0x22ee48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22EE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EE48u;
        // 0x22ee4c: 0x3c044143  lui         $a0, 0x4143 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16707 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ee48) {
            ctx->pc = 0x22EE6Cu;
            goto label_22ee6c;
        }
    }
    ctx->pc = 0x22EE50u;
label_22ee50:
    // 0x22ee50: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x22ee50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x22ee54: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x22ee54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22ee58: 0x24a580d8  addiu       $a1, $a1, -0x7F28
    ctx->pc = 0x22ee58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934744));
    // 0x22ee5c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x22ee5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22ee60: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x22EE60u;
    SET_GPR_U32(ctx, 31, 0x22EE68u);
    ctx->pc = 0x22EE64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22EE60u;
    // 0x22ee64: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x22EE60u, 0x22EE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22EE68u;
label_22ee68:
    // 0x22ee68: 0x3c044143  lui         $a0, 0x4143
    ctx->pc = 0x22ee68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16707 << 16));
label_22ee6c:
    // 0x22ee6c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x22ee6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ee70: 0xc18dde6  jal         func_637798
    ctx->pc = 0x22EE70u;
    SET_GPR_U32(ctx, 31, 0x22EE78u);
    ctx->pc = 0x22EE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22EE70u;
    // 0x22ee74: 0x3484544f  ori         $a0, $a0, 0x544F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21583);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x22EE70u, 0x22EE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22EE78u;
label_22ee78:
    // 0x22ee78: 0x8f83dbb8  lw          $v1, -0x2448($gp)
    ctx->pc = 0x22ee78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958008)));
    // 0x22ee7c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x22EE7Cu;
    {
        const bool branch_taken_0x22ee7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x22EE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EE7Cu;
        // 0x22ee80: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ee7c) {
            ctx->pc = 0x22EE9Cu;
            goto label_22ee9c;
        }
    }
    ctx->pc = 0x22EE84u;
    // 0x22ee84: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22ee84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ee88: 0x24a580f8  addiu       $a1, $a1, -0x7F08
    ctx->pc = 0x22ee88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934776));
    // 0x22ee8c: 0x240603f1  addiu       $a2, $zero, 0x3F1
    ctx->pc = 0x22ee8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    // 0x22ee90: 0x24070192  addiu       $a3, $zero, 0x192
    ctx->pc = 0x22ee90u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 402));
    // 0x22ee94: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22EE94u;
    SET_GPR_U32(ctx, 31, 0x22EE9Cu);
    ctx->pc = 0x22EE98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22EE94u;
    // 0x22ee98: 0x24080193  addiu       $t0, $zero, 0x193 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 403));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22EE94u, 0x22EE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22EE9Cu;
label_22ee9c:
    // 0x22ee9c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x22ee9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x22eea0: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22eea0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22eea4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x22eea4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x22eea8: 0x24a57c78  addiu       $a1, $a1, 0x7C78
    ctx->pc = 0x22eea8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31864));
    // 0x22eeac: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x22eeacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x22eeb0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22eeb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22eeb4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x22eeb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x22eeb8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x22eeb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22eebc: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x22eebcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x22eec0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x22eec0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22eec4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22EEC4u;
    SET_GPR_U32(ctx, 31, 0x22EECCu);
    ctx->pc = 0x22EEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22EEC4u;
    // 0x22eec8: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22EEC4u, 0x22EECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22EECCu;
label_22eecc:
    // 0x22eecc: 0x24030015  addiu       $v1, $zero, 0x15
    ctx->pc = 0x22eeccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x22eed0: 0x10430020  beq         $v0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x22EED0u;
    {
        const bool branch_taken_0x22eed0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x22EED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EED0u;
        // 0x22eed4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22eed0) {
            ctx->pc = 0x22EF54u;
            goto label_22ef54;
        }
    }
    ctx->pc = 0x22EED8u;
    // 0x22eed8: 0x3c120014  lui         $s2, 0x14
    ctx->pc = 0x22eed8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)20 << 16));
    // 0x22eedc: 0x24110015  addiu       $s1, $zero, 0x15
    ctx->pc = 0x22eedcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x22eee0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22eee0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22eee4: 0x0  nop
    ctx->pc = 0x22eee4u;
    // NOP
label_22eee8:
    // 0x22eee8: 0x264578a0  addiu       $a1, $s2, 0x78A0
    ctx->pc = 0x22eee8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 30880));
    // 0x22eeec: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x22eeecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22eef0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22EEF0u;
    SET_GPR_U32(ctx, 31, 0x22EEF8u);
    ctx->pc = 0x22EEF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22EEF0u;
    // 0x22eef4: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22EEF0u, 0x22EEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22EEF8u;
label_22eef8:
    // 0x22eef8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x22eef8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22eefc: 0x16000012  bnez        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x22EEFCu;
    {
        const bool branch_taken_0x22eefc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x22EF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EEFCu;
        // 0x22ef00: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22eefc) {
            ctx->pc = 0x22EF48u;
            goto label_22ef48;
        }
    }
    ctx->pc = 0x22EF04u;
    // 0x22ef04: 0x8f82db88  lw          $v0, -0x2478($gp)
    ctx->pc = 0x22ef04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957960)));
    // 0x22ef08: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x22EF08u;
    {
        const bool branch_taken_0x22ef08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x22ef08) {
            ctx->pc = 0x22EF24u;
            goto label_22ef24;
        }
    }
    ctx->pc = 0x22EF10u;
    // 0x22ef10: 0xc08793a  jal         func_21E4E8
    ctx->pc = 0x22EF10u;
    SET_GPR_U32(ctx, 31, 0x22EF18u);
    ctx->pc = 0x21E4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E8u, 0x22EF10u, 0x22EF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22EF18u;
label_22ef18:
    // 0x22ef18: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x22ef18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ef1c: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x22EF1Cu;
    {
        const bool branch_taken_0x22ef1c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x22EF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EF1Cu;
        // 0x22ef20: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ef1c) {
            ctx->pc = 0x22EF2Cu;
            goto label_22ef2c;
        }
    }
    ctx->pc = 0x22EF24u;
label_22ef24:
    // 0x22ef24: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x22EF24u;
    {
        const bool branch_taken_0x22ef24 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x22EF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EF24u;
        // 0x22ef28: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ef24) {
            ctx->pc = 0x22EF48u;
            goto label_22ef48;
        }
    }
    ctx->pc = 0x22EF2Cu;
label_22ef2c:
    // 0x22ef2c: 0x3c055941  lui         $a1, 0x5941
    ctx->pc = 0x22ef2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22849 << 16));
    // 0x22ef30: 0x3c065448  lui         $a2, 0x5448
    ctx->pc = 0x22ef30u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21576 << 16));
    // 0x22ef34: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x22ef34u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x22ef38: 0x34c64344  ori         $a2, $a2, 0x4344
    ctx->pc = 0x22ef38u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17220);
    // 0x22ef3c: 0xc19297e  jal         func_64A5F8
    ctx->pc = 0x22EF3Cu;
    SET_GPR_U32(ctx, 31, 0x22EF44u);
    ctx->pc = 0x22EF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22EF3Cu;
    // 0x22ef40: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64A5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64A5F8u, 0x22EF3Cu, 0x22EF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22EF44u;
label_22ef44:
    // 0x22ef44: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x22ef44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_22ef48:
    // 0x22ef48: 0x1611ffe7  bne         $s0, $s1, . + 4 + (-0x19 << 2)
    ctx->pc = 0x22EF48u;
    {
        const bool branch_taken_0x22ef48 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        ctx->pc = 0x22EF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EF48u;
        // 0x22ef4c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ef48) {
            ctx->pc = 0x22EEE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_22eee8;
        }
    }
    ctx->pc = 0x22EF50u;
    // 0x22ef50: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x22ef50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22ef54:
    // 0x22ef54: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x22EF54u;
    {
        const bool branch_taken_0x22ef54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x22EF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EF54u;
        // 0x22ef58: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ef54) {
            ctx->pc = 0x22EF80u;
            goto label_22ef80;
        }
    }
    ctx->pc = 0x22EF5Cu;
    // 0x22ef5c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x22EF5Cu;
    SET_GPR_U32(ctx, 31, 0x22EF64u);
    ctx->pc = 0x22EF60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22EF5Cu;
    // 0x22ef60: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x22EF5Cu, 0x22EF64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22EF64u;
label_22ef64:
    // 0x22ef64: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x22ef64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x22ef68: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x22ef68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x22ef6c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x22ef6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x22ef70: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x22ef70u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x22ef74: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x22ef74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x22ef78: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x22ef78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x22ef7c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x22ef7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
label_22ef80:
    // 0x22ef80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22ef80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ef84: 0x24a58138  addiu       $a1, $a1, -0x7EC8
    ctx->pc = 0x22ef84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934840));
    // 0x22ef88: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22EF88u;
    SET_GPR_U32(ctx, 31, 0x22EF90u);
    ctx->pc = 0x22EF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22EF88u;
    // 0x22ef8c: 0x240603f1  addiu       $a2, $zero, 0x3F1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22EF88u, 0x22EF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22EF90u;
label_22ef90:
    // 0x22ef90: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x22ef90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ef94: 0x16000014  bnez        $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x22EF94u;
    {
        const bool branch_taken_0x22ef94 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x22ef94) {
            ctx->pc = 0x22EFE8u;
            goto label_22efe8;
        }
    }
    ctx->pc = 0x22EF9Cu;
    // 0x22ef9c: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x22EF9Cu;
    SET_GPR_U32(ctx, 31, 0x22EFA4u);
    ctx->pc = 0x22EFA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22EF9Cu;
    // 0x22efa0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x22EF9Cu, 0x22EFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22EFA4u;
label_22efa4:
    // 0x22efa4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x22efa4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_22efa8:
    // 0x22efa8: 0x253102b  sltu        $v0, $s2, $s3
    ctx->pc = 0x22efa8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x22efac: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x22EFACu;
    {
        const bool branch_taken_0x22efac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22efac) {
            ctx->pc = 0x22EFE8u;
            goto label_22efe8;
        }
    }
    ctx->pc = 0x22EFB4u;
    // 0x22efb4: 0xc194700  jal         func_651C00
    ctx->pc = 0x22EFB4u;
    SET_GPR_U32(ctx, 31, 0x22EFBCu);
    ctx->pc = 0x22EFB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22EFB4u;
    // 0x22efb8: 0x3244ffff  andi        $a0, $s2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x22EFB4u, 0x22EFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22EFBCu;
label_22efbc:
    // 0x22efbc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x22efbcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22efc0: 0xc1910c0  jal         func_644300
    ctx->pc = 0x22EFC0u;
    SET_GPR_U32(ctx, 31, 0x22EFC8u);
    ctx->pc = 0x22EFC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22EFC0u;
    // 0x22efc4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x644300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x644300u, 0x22EFC0u, 0x22EFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22EFC8u;
label_22efc8:
    // 0x22efc8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x22efc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22efcc: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x22EFCCu;
    {
        const bool branch_taken_0x22efcc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x22efcc) {
            ctx->pc = 0x22EFE8u;
            goto label_22efe8;
        }
    }
    ctx->pc = 0x22EFD4u;
    // 0x22efd4: 0xc18f378  jal         func_63CDE0
    ctx->pc = 0x22EFD4u;
    SET_GPR_U32(ctx, 31, 0x22EFDCu);
    ctx->pc = 0x22EFD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22EFD4u;
    // 0x22efd8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63CDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63CDE0u, 0x22EFD4u, 0x22EFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22EFDCu;
label_22efdc:
    // 0x22efdc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x22efdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22efe0: 0x1200fff1  beqz        $s0, . + 4 + (-0xF << 2)
    ctx->pc = 0x22EFE0u;
    {
        const bool branch_taken_0x22efe0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x22EFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EFE0u;
        // 0x22efe4: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22efe0) {
            ctx->pc = 0x22EFA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_22efa8;
        }
    }
    ctx->pc = 0x22EFE8u;
label_22efe8:
    // 0x22efe8: 0xc08bc80  jal         func_22F200
    ctx->pc = 0x22EFE8u;
    SET_GPR_U32(ctx, 31, 0x22EFF0u);
    ctx->pc = 0x22F200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22F200u, 0x22EFE8u, 0x22EFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22EFF0u;
label_22eff0:
    // 0x22eff0: 0xc08b85c  jal         func_22E170
    ctx->pc = 0x22EFF0u;
    SET_GPR_U32(ctx, 31, 0x22EFF8u);
    ctx->pc = 0x22E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E170u, 0x22EFF0u, 0x22EFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22EFF8u;
label_22eff8:
    // 0x22eff8: 0xc08bb72  jal         func_22EDC8
    ctx->pc = 0x22EFF8u;
    SET_GPR_U32(ctx, 31, 0x22F000u);
    ctx->pc = 0x22EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22EDC8u, 0x22EFF8u, 0x22F000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F000u;
label_22f000:
    // 0x22f000: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x22F000u;
    {
        const bool branch_taken_0x22f000 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x22F004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F000u;
        // 0x22f004: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f000) {
            ctx->pc = 0x22F014u;
            goto label_22f014;
        }
    }
    ctx->pc = 0x22F008u;
    // 0x22f008: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22f008u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f00c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22F00Cu;
    SET_GPR_U32(ctx, 31, 0x22F014u);
    ctx->pc = 0x22F010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F00Cu;
    // 0x22f010: 0x24a58160  addiu       $a1, $a1, -0x7EA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22F00Cu, 0x22F014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F014u;
label_22f014:
    // 0x22f014: 0xc06a2f4  jal         func_1A8BD0
    ctx->pc = 0x22F014u;
    SET_GPR_U32(ctx, 31, 0x22F01Cu);
    ctx->pc = 0x1A8BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8BD0u, 0x22F014u, 0x22F01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F01Cu;
label_22f01c:
    // 0x22f01c: 0xc19e0d6  jal         func_678358
    ctx->pc = 0x22F01Cu;
    SET_GPR_U32(ctx, 31, 0x22F024u);
    ctx->pc = 0x22F020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F01Cu;
    // 0x22f020: 0x8f84dbb8  lw          $a0, -0x2448($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958008)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x678358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x678358u, 0x22F01Cu, 0x22F024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F024u;
label_22f024:
    // 0x22f024: 0xc19b6a0  jal         func_66DA80
    ctx->pc = 0x22F024u;
    SET_GPR_U32(ctx, 31, 0x22F02Cu);
    ctx->pc = 0x22F028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F024u;
    // 0x22f028: 0xaf80dbb8  sw          $zero, -0x2448($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294958008), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA80u, 0x22F024u, 0x22F02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F02Cu;
label_22f02c:
    // 0x22f02c: 0xc18ce54  jal         func_633950
    ctx->pc = 0x22F02Cu;
    SET_GPR_U32(ctx, 31, 0x22F034u);
    ctx->pc = 0x22F030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F02Cu;
    // 0x22f030: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633950u, 0x22F02Cu, 0x22F034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F034u;
label_22f034:
    // 0x22f034: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x22F034u;
    SET_GPR_U32(ctx, 31, 0x22F03Cu);
    ctx->pc = 0x22F038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F034u;
    // 0x22f038: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x22F034u, 0x22F03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F03Cu;
label_22f03c:
    // 0x22f03c: 0xc1ba58c  jal         func_6E9630
    ctx->pc = 0x22F03Cu;
    SET_GPR_U32(ctx, 31, 0x22F044u);
    ctx->pc = 0x22F040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F03Cu;
    // 0x22f040: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9630u, 0x22F03Cu, 0x22F044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F044u;
label_22f044:
    // 0x22f044: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x22f044u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x22f048: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22f048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22f04c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x22f04cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x22f050: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x22f050u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22f054: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x22f054u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22f058: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x22f058u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22f05c: 0x3e00008  jr          $ra
    ctx->pc = 0x22F05Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22F060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F05Cu;
        // 0x22f060: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22F05Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22F064u;
    // 0x22f064: 0x0  nop
    ctx->pc = 0x22f064u;
    // NOP
}
