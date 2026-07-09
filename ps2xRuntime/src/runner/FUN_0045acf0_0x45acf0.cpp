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

// Function: FUN_0045acf0
// Address: 0x45acf0 - 0x45ae10
void FUN_0045acf0_0x45acf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0045acf0_0x45acf0");
#endif

    switch (ctx->pc) {
        case 0x45acf0u: goto label_45acf0;
        case 0x45acf4u: goto label_45acf4;
        case 0x45acf8u: goto label_45acf8;
        case 0x45acfcu: goto label_45acfc;
        case 0x45ad00u: goto label_45ad00;
        case 0x45ad04u: goto label_45ad04;
        case 0x45ad08u: goto label_45ad08;
        case 0x45ad0cu: goto label_45ad0c;
        case 0x45ad10u: goto label_45ad10;
        case 0x45ad14u: goto label_45ad14;
        case 0x45ad18u: goto label_45ad18;
        case 0x45ad1cu: goto label_45ad1c;
        case 0x45ad20u: goto label_45ad20;
        case 0x45ad24u: goto label_45ad24;
        case 0x45ad28u: goto label_45ad28;
        case 0x45ad2cu: goto label_45ad2c;
        case 0x45ad30u: goto label_45ad30;
        case 0x45ad34u: goto label_45ad34;
        case 0x45ad38u: goto label_45ad38;
        case 0x45ad3cu: goto label_45ad3c;
        case 0x45ad40u: goto label_45ad40;
        case 0x45ad44u: goto label_45ad44;
        case 0x45ad48u: goto label_45ad48;
        case 0x45ad4cu: goto label_45ad4c;
        case 0x45ad50u: goto label_45ad50;
        case 0x45ad54u: goto label_45ad54;
        case 0x45ad58u: goto label_45ad58;
        case 0x45ad5cu: goto label_45ad5c;
        case 0x45ad60u: goto label_45ad60;
        case 0x45ad64u: goto label_45ad64;
        case 0x45ad68u: goto label_45ad68;
        case 0x45ad6cu: goto label_45ad6c;
        case 0x45ad70u: goto label_45ad70;
        case 0x45ad74u: goto label_45ad74;
        case 0x45ad78u: goto label_45ad78;
        case 0x45ad7cu: goto label_45ad7c;
        case 0x45ad80u: goto label_45ad80;
        case 0x45ad84u: goto label_45ad84;
        case 0x45ad88u: goto label_45ad88;
        case 0x45ad8cu: goto label_45ad8c;
        case 0x45ad90u: goto label_45ad90;
        case 0x45ad94u: goto label_45ad94;
        case 0x45ad98u: goto label_45ad98;
        case 0x45ad9cu: goto label_45ad9c;
        case 0x45ada0u: goto label_45ada0;
        case 0x45ada4u: goto label_45ada4;
        case 0x45ada8u: goto label_45ada8;
        case 0x45adacu: goto label_45adac;
        case 0x45adb0u: goto label_45adb0;
        case 0x45adb4u: goto label_45adb4;
        case 0x45adb8u: goto label_45adb8;
        case 0x45adbcu: goto label_45adbc;
        case 0x45adc0u: goto label_45adc0;
        case 0x45adc4u: goto label_45adc4;
        case 0x45adc8u: goto label_45adc8;
        case 0x45adccu: goto label_45adcc;
        case 0x45add0u: goto label_45add0;
        case 0x45add4u: goto label_45add4;
        case 0x45add8u: goto label_45add8;
        case 0x45addcu: goto label_45addc;
        case 0x45ade0u: goto label_45ade0;
        case 0x45ade4u: goto label_45ade4;
        case 0x45ade8u: goto label_45ade8;
        case 0x45adecu: goto label_45adec;
        case 0x45adf0u: goto label_45adf0;
        case 0x45adf4u: goto label_45adf4;
        case 0x45adf8u: goto label_45adf8;
        case 0x45adfcu: goto label_45adfc;
        case 0x45ae00u: goto label_45ae00;
        case 0x45ae04u: goto label_45ae04;
        case 0x45ae08u: goto label_45ae08;
        case 0x45ae0cu: goto label_45ae0c;
        default: break;
    }

    ctx->pc = 0x45acf0u;

label_45acf0:
    // 0x45acf0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x45acf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_45acf4:
    // 0x45acf4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x45acf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_45acf8:
    // 0x45acf8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x45acf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_45acfc:
    // 0x45acfc: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x45acfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_45ad00:
    // 0x45ad00: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x45ad00u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
label_45ad04:
    // 0x45ad04: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x45ad04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_45ad08:
    // 0x45ad08: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x45ad08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_45ad0c:
    // 0x45ad0c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x45ad0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_45ad10:
    // 0x45ad10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45ad10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45ad14:
    // 0x45ad14: 0x24c65848  addiu       $a2, $a2, 0x5848
    ctx->pc = 0x45ad14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 22600));
label_45ad18:
    // 0x45ad18: 0x24425820  addiu       $v0, $v0, 0x5820
    ctx->pc = 0x45ad18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22560));
label_45ad1c:
    // 0x45ad1c: 0x24635808  addiu       $v1, $v1, 0x5808
    ctx->pc = 0x45ad1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 22536));
label_45ad20:
    // 0x45ad20: 0xae06001c  sw          $a2, 0x1C($s0)
    ctx->pc = 0x45ad20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 6));
label_45ad24:
    // 0x45ad24: 0x26110020  addiu       $s1, $s0, 0x20
    ctx->pc = 0x45ad24u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
label_45ad28:
    // 0x45ad28: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x45ad28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
label_45ad2c:
    // 0x45ad2c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x45ad2cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_45ad30:
    // 0x45ad30: 0xae030028  sw          $v1, 0x28($s0)
    ctx->pc = 0x45ad30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 3));
label_45ad34:
    // 0x45ad34: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x45ad34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_45ad38:
    // 0x45ad38: 0x8f8720f0  lw          $a3, 0x20F0($gp)
    ctx->pc = 0x45ad38u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_45ad3c:
    // 0x45ad3c: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x45ad3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_45ad40:
    // 0x45ad40: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x45ad40u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_45ad44:
    // 0x45ad44: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x45ad44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_45ad48:
    // 0x45ad48: 0x60f809  jalr        $v1
label_45ad4c:
    if (ctx->pc == 0x45AD4Cu) {
        ctx->pc = 0x45AD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45AD48u;
        // 0x45ad4c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45AD50u;
        goto label_45ad50;
    }
    ctx->pc = 0x45AD48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x45AD50u);
        ctx->pc = 0x45AD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45AD48u;
        // 0x45ad4c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45AD48u, 0x45AD50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45AD50u;
label_45ad50:
    // 0x45ad50: 0xc116b84  jal         func_45AE10
label_45ad54:
    if (ctx->pc == 0x45AD54u) {
        ctx->pc = 0x45AD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45AD50u;
        // 0x45ad54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45AD58u;
        goto label_45ad58;
    }
    ctx->pc = 0x45AD50u;
    SET_GPR_U32(ctx, 31, 0x45AD58u);
    ctx->pc = 0x45AD54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45AD50u;
    // 0x45ad54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45AE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45AE10u, 0x45AD50u, 0x45AD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45AD58u;
label_45ad58:
    // 0x45ad58: 0xc0f8aac  jal         func_3E2AB0
label_45ad5c:
    if (ctx->pc == 0x45AD5Cu) {
        ctx->pc = 0x45AD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45AD58u;
        // 0x45ad5c: 0x8e040080  lw          $a0, 0x80($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45AD60u;
        goto label_45ad60;
    }
    ctx->pc = 0x45AD58u;
    SET_GPR_U32(ctx, 31, 0x45AD60u);
    ctx->pc = 0x45AD5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45AD58u;
    // 0x45ad5c: 0x8e040080  lw          $a0, 0x80($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E2AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E2AB0u, 0x45AD58u, 0x45AD60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45AD60u;
label_45ad60:
    // 0x45ad60: 0x8e04007c  lw          $a0, 0x7C($s0)
    ctx->pc = 0x45ad60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 124)));
label_45ad64:
    // 0x45ad64: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_45ad68:
    if (ctx->pc == 0x45AD68u) {
        ctx->pc = 0x45AD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45AD64u;
        // 0x45ad68: 0x8e040094  lw          $a0, 0x94($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 148)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45AD6Cu;
        goto label_45ad6c;
    }
    ctx->pc = 0x45AD64u;
    {
        const bool branch_taken_0x45ad64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x45ad64) {
            ctx->pc = 0x45AD68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45AD64u;
            // 0x45ad68: 0x8e040094  lw          $a0, 0x94($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 148)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45AD78u;
            goto label_45ad78;
        }
    }
    ctx->pc = 0x45AD6Cu;
label_45ad6c:
    // 0x45ad6c: 0xc0fec52  jal         func_3FB148
label_45ad70:
    if (ctx->pc == 0x45AD70u) {
        ctx->pc = 0x45AD74u;
        goto label_45ad74;
    }
    ctx->pc = 0x45AD6Cu;
    SET_GPR_U32(ctx, 31, 0x45AD74u);
    ctx->pc = 0x3FB148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FB148u, 0x45AD6Cu, 0x45AD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45AD74u;
label_45ad74:
    // 0x45ad74: 0x8e040094  lw          $a0, 0x94($s0)
    ctx->pc = 0x45ad74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 148)));
label_45ad78:
    // 0x45ad78: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_45ad7c:
    if (ctx->pc == 0x45AD7Cu) {
        ctx->pc = 0x45AD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45AD78u;
        // 0x45ad7c: 0x8e040088  lw          $a0, 0x88($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 136)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45AD80u;
        goto label_45ad80;
    }
    ctx->pc = 0x45AD78u;
    {
        const bool branch_taken_0x45ad78 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x45ad78) {
            ctx->pc = 0x45AD7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45AD78u;
            // 0x45ad7c: 0x8e040088  lw          $a0, 0x88($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 136)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45AD8Cu;
            goto label_45ad8c;
        }
    }
    ctx->pc = 0x45AD80u;
label_45ad80:
    // 0x45ad80: 0xc115d3c  jal         func_4574F0
label_45ad84:
    if (ctx->pc == 0x45AD84u) {
        ctx->pc = 0x45AD88u;
        goto label_45ad88;
    }
    ctx->pc = 0x45AD80u;
    SET_GPR_U32(ctx, 31, 0x45AD88u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x45AD80u, 0x45AD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45AD88u;
label_45ad88:
    // 0x45ad88: 0x8e040088  lw          $a0, 0x88($s0)
    ctx->pc = 0x45ad88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 136)));
label_45ad8c:
    // 0x45ad8c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_45ad90:
    if (ctx->pc == 0x45AD90u) {
        ctx->pc = 0x45AD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45AD8Cu;
        // 0x45ad90: 0x26040054  addiu       $a0, $s0, 0x54 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 84));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45AD94u;
        goto label_45ad94;
    }
    ctx->pc = 0x45AD8Cu;
    {
        const bool branch_taken_0x45ad8c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x45ad8c) {
            ctx->pc = 0x45AD90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45AD8Cu;
            // 0x45ad90: 0x26040054  addiu       $a0, $s0, 0x54 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 84));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45ADA0u;
            goto label_45ada0;
        }
    }
    ctx->pc = 0x45AD94u;
label_45ad94:
    // 0x45ad94: 0xc115d3c  jal         func_4574F0
label_45ad98:
    if (ctx->pc == 0x45AD98u) {
        ctx->pc = 0x45AD9Cu;
        goto label_45ad9c;
    }
    ctx->pc = 0x45AD94u;
    SET_GPR_U32(ctx, 31, 0x45AD9Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x45AD94u, 0x45AD9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45AD9Cu;
label_45ad9c:
    // 0x45ad9c: 0x26040054  addiu       $a0, $s0, 0x54
    ctx->pc = 0x45ad9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 84));
label_45ada0:
    // 0x45ada0: 0xc119ee2  jal         func_467B88
label_45ada4:
    if (ctx->pc == 0x45ADA4u) {
        ctx->pc = 0x45ADA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45ADA0u;
        // 0x45ada4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45ADA8u;
        goto label_45ada8;
    }
    ctx->pc = 0x45ADA0u;
    SET_GPR_U32(ctx, 31, 0x45ADA8u);
    ctx->pc = 0x45ADA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45ADA0u;
    // 0x45ada4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x467B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x467B88u, 0x45ADA0u, 0x45ADA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45ADA8u;
label_45ada8:
    // 0x45ada8: 0x2604002c  addiu       $a0, $s0, 0x2C
    ctx->pc = 0x45ada8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
label_45adac:
    // 0x45adac: 0xc119d5c  jal         func_467570
label_45adb0:
    if (ctx->pc == 0x45ADB0u) {
        ctx->pc = 0x45ADB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45ADACu;
        // 0x45adb0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45ADB4u;
        goto label_45adb4;
    }
    ctx->pc = 0x45ADACu;
    SET_GPR_U32(ctx, 31, 0x45ADB4u);
    ctx->pc = 0x45ADB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45ADACu;
    // 0x45adb0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x467570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x467570u, 0x45ADACu, 0x45ADB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45ADB4u;
label_45adb4:
    // 0x45adb4: 0x26040024  addiu       $a0, $s0, 0x24
    ctx->pc = 0x45adb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
label_45adb8:
    // 0x45adb8: 0xc115d7a  jal         func_4575E8
label_45adbc:
    if (ctx->pc == 0x45ADBCu) {
        ctx->pc = 0x45ADBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45ADB8u;
        // 0x45adbc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45ADC0u;
        goto label_45adc0;
    }
    ctx->pc = 0x45ADB8u;
    SET_GPR_U32(ctx, 31, 0x45ADC0u);
    ctx->pc = 0x45ADBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45ADB8u;
    // 0x45adbc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4575E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4575E8u, 0x45ADB8u, 0x45ADC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45ADC0u;
label_45adc0:
    // 0x45adc0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x45adc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_45adc4:
    // 0x45adc4: 0xc117150  jal         func_45C540
label_45adc8:
    if (ctx->pc == 0x45ADC8u) {
        ctx->pc = 0x45ADC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45ADC4u;
        // 0x45adc8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45ADCCu;
        goto label_45adcc;
    }
    ctx->pc = 0x45ADC4u;
    SET_GPR_U32(ctx, 31, 0x45ADCCu);
    ctx->pc = 0x45ADC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45ADC4u;
    // 0x45adc8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C540u, 0x45ADC4u, 0x45ADCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45ADCCu;
label_45adcc:
    // 0x45adcc: 0x2604001c  addiu       $a0, $s0, 0x1C
    ctx->pc = 0x45adccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
label_45add0:
    // 0x45add0: 0xc117162  jal         func_45C588
label_45add4:
    if (ctx->pc == 0x45ADD4u) {
        ctx->pc = 0x45ADD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45ADD0u;
        // 0x45add4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45ADD8u;
        goto label_45add8;
    }
    ctx->pc = 0x45ADD0u;
    SET_GPR_U32(ctx, 31, 0x45ADD8u);
    ctx->pc = 0x45ADD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45ADD0u;
    // 0x45add4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C588u, 0x45ADD0u, 0x45ADD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45ADD8u;
label_45add8:
    // 0x45add8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x45add8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45addc:
    // 0x45addc: 0xc116ff8  jal         func_45BFE0
label_45ade0:
    if (ctx->pc == 0x45ADE0u) {
        ctx->pc = 0x45ADE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45ADDCu;
        // 0x45ade0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45ADE4u;
        goto label_45ade4;
    }
    ctx->pc = 0x45ADDCu;
    SET_GPR_U32(ctx, 31, 0x45ADE4u);
    ctx->pc = 0x45ADE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45ADDCu;
    // 0x45ade0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BFE0u, 0x45ADDCu, 0x45ADE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45ADE4u;
label_45ade4:
    // 0x45ade4: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x45ade4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
label_45ade8:
    // 0x45ade8: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_45adec:
    if (ctx->pc == 0x45ADECu) {
        ctx->pc = 0x45ADECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45ADE8u;
        // 0x45adec: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45ADF0u;
        goto label_45adf0;
    }
    ctx->pc = 0x45ADE8u;
    {
        const bool branch_taken_0x45ade8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x45ade8) {
            ctx->pc = 0x45ADECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45ADE8u;
            // 0x45adec: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45ADFCu;
            goto label_45adfc;
        }
    }
    ctx->pc = 0x45ADF0u;
label_45adf0:
    // 0x45adf0: 0xc115cfa  jal         func_4573E8
label_45adf4:
    if (ctx->pc == 0x45ADF4u) {
        ctx->pc = 0x45ADF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45ADF0u;
        // 0x45adf4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45ADF8u;
        goto label_45adf8;
    }
    ctx->pc = 0x45ADF0u;
    SET_GPR_U32(ctx, 31, 0x45ADF8u);
    ctx->pc = 0x45ADF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45ADF0u;
    // 0x45adf4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x45ADF0u, 0x45ADF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45ADF8u;
label_45adf8:
    // 0x45adf8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x45adf8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_45adfc:
    // 0x45adfc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x45adfcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45ae00:
    // 0x45ae00: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x45ae00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_45ae04:
    // 0x45ae04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45ae04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45ae08:
    // 0x45ae08: 0x3e00008  jr          $ra
label_45ae0c:
    if (ctx->pc == 0x45AE0Cu) {
        ctx->pc = 0x45AE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45AE08u;
        // 0x45ae0c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45AE10u;
        goto label_fallthrough_0x45ae08;
    }
    ctx->pc = 0x45AE08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45AE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45AE08u;
        // 0x45ae0c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45AE08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x45ae08:
    ctx->pc = 0x45AE10u;
}
