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

// Function: sub_00219AA8
// Address: 0x219aa8 - 0x219be0
void sub_00219AA8_0x219aa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00219AA8_0x219aa8");
#endif

    switch (ctx->pc) {
        case 0x219ad0u: goto label_219ad0;
        case 0x219ad8u: goto label_219ad8;
        case 0x219af4u: goto label_219af4;
        case 0x219b00u: goto label_219b00;
        case 0x219b20u: goto label_219b20;
        case 0x219b2cu: goto label_219b2c;
        case 0x219b40u: goto label_219b40;
        case 0x219b50u: goto label_219b50;
        case 0x219b80u: goto label_219b80;
        case 0x219bacu: goto label_219bac;
        case 0x219bbcu: goto label_219bbc;
        case 0x219bc4u: goto label_219bc4;
        default: break;
    }

    ctx->pc = 0x219aa8u;

    // 0x219aa8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x219aa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x219aac: 0x3c054741  lui         $a1, 0x4741
    ctx->pc = 0x219aacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18241 << 16));
    // 0x219ab0: 0x3c060600  lui         $a2, 0x600
    ctx->pc = 0x219ab0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1536 << 16));
    // 0x219ab4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x219ab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x219ab8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x219ab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x219abc: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x219abcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x219ac0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x219ac0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x219ac4: 0x34a5454c  ori         $a1, $a1, 0x454C
    ctx->pc = 0x219ac4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17740);
    // 0x219ac8: 0xc18dc2c  jal         func_6370B0
    ctx->pc = 0x219AC8u;
    SET_GPR_U32(ctx, 31, 0x219AD0u);
    ctx->pc = 0x219ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219AC8u;
    // 0x219acc: 0x34c60070  ori         $a2, $a2, 0x70 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)112);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6370B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6370B0u, 0x219AC8u, 0x219AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219AD0u;
label_219ad0:
    // 0x219ad0: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x219AD0u;
    SET_GPR_U32(ctx, 31, 0x219AD8u);
    ctx->pc = 0x219AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219AD0u;
    // 0x219ad4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x219AD0u, 0x219AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219AD8u;
label_219ad8:
    // 0x219ad8: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x219ad8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x219adc: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x219ADCu;
    {
        const bool branch_taken_0x219adc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x219AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219ADCu;
        // 0x219ae0: 0xa7a30010  sh          $v1, 0x10($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x219adc) {
            ctx->pc = 0x219AF8u;
            goto label_219af8;
        }
    }
    ctx->pc = 0x219AE4u;
    // 0x219ae4: 0x3c044741  lui         $a0, 0x4741
    ctx->pc = 0x219ae4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18241 << 16));
    // 0x219ae8: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x219ae8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x219aec: 0xc18d9f4  jal         func_6367D0
    ctx->pc = 0x219AECu;
    SET_GPR_U32(ctx, 31, 0x219AF4u);
    ctx->pc = 0x219AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219AECu;
    // 0x219af0: 0x3484454c  ori         $a0, $a0, 0x454C (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17740);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6367D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6367D0u, 0x219AECu, 0x219AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219AF4u;
label_219af4:
    // 0x219af4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x219af4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_219af8:
    // 0x219af8: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x219AF8u;
    SET_GPR_U32(ctx, 31, 0x219B00u);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x219AF8u, 0x219B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219B00u;
label_219b00:
    // 0x219b00: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x219B00u;
    {
        const bool branch_taken_0x219b00 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x219B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219B00u;
        // 0x219b04: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x219b00) {
            ctx->pc = 0x219B24u;
            goto label_219b24;
        }
    }
    ctx->pc = 0x219B08u;
    // 0x219b08: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x219b08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219b0c: 0x24a5efb0  addiu       $a1, $a1, -0x1050
    ctx->pc = 0x219b0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963120));
    // 0x219b10: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x219b10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219b14: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x219b14u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219b18: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x219B18u;
    SET_GPR_U32(ctx, 31, 0x219B20u);
    ctx->pc = 0x219B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219B18u;
    // 0x219b1c: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x219B18u, 0x219B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219B20u;
label_219b20:
    // 0x219b20: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x219b20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_219b24:
    // 0x219b24: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x219B24u;
    SET_GPR_U32(ctx, 31, 0x219B2Cu);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x219B24u, 0x219B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219B2Cu;
label_219b2c:
    // 0x219b2c: 0x16000018  bnez        $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x219B2Cu;
    {
        const bool branch_taken_0x219b2c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x219B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219B2Cu;
        // 0x219b30: 0x97a30010  lhu         $v1, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x219b2c) {
            ctx->pc = 0x219B90u;
            goto label_219b90;
        }
    }
    ctx->pc = 0x219B34u;
    // 0x219b34: 0x3c110014  lui         $s1, 0x14
    ctx->pc = 0x219b34u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)20 << 16));
    // 0x219b38: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x219b38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219b3c: 0x0  nop
    ctx->pc = 0x219b3cu;
    // NOP
label_219b40:
    // 0x219b40: 0x2625f018  addiu       $a1, $s1, -0xFE8
    ctx->pc = 0x219b40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294963224));
    // 0x219b44: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x219b44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219b48: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x219B48u;
    SET_GPR_U32(ctx, 31, 0x219B50u);
    ctx->pc = 0x219B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219B48u;
    // 0x219b4c: 0x27a70014  addiu       $a3, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x219B48u, 0x219B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219B50u;
label_219b50:
    // 0x219b50: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x219b50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219b54: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x219B54u;
    {
        const bool branch_taken_0x219b54 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x219B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219B54u;
        // 0x219b58: 0x8fa50014  lw          $a1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x219b54) {
            ctx->pc = 0x219B8Cu;
            goto label_219b8c;
        }
    }
    ctx->pc = 0x219B5Cu;
    // 0x219b5c: 0x3c075453  lui         $a3, 0x5453
    ctx->pc = 0x219b5cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)21587 << 16));
    // 0x219b60: 0x97a40010  lhu         $a0, 0x10($sp)
    ctx->pc = 0x219b60u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x219b64: 0x3c090600  lui         $t1, 0x600
    ctx->pc = 0x219b64u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)1536 << 16));
    // 0x219b68: 0x34e74f52  ori         $a3, $a3, 0x4F52
    ctx->pc = 0x219b68u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)20306);
    // 0x219b6c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x219b6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219b70: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x219b70u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x219b74: 0x35290070  ori         $t1, $t1, 0x70
    ctx->pc = 0x219b74u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)112);
    // 0x219b78: 0xc18da08  jal         func_636820
    ctx->pc = 0x219B78u;
    SET_GPR_U32(ctx, 31, 0x219B80u);
    ctx->pc = 0x219B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219B78u;
    // 0x219b7c: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x636820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x636820u, 0x219B78u, 0x219B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219B80u;
label_219b80:
    // 0x219b80: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x219b80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219b84: 0x1200ffee  beqz        $s0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x219B84u;
    {
        const bool branch_taken_0x219b84 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x219B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219B84u;
        // 0x219b88: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x219b84) {
            ctx->pc = 0x219B40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_219b40;
        }
    }
    ctx->pc = 0x219B8Cu;
label_219b8c:
    // 0x219b8c: 0x97a30010  lhu         $v1, 0x10($sp)
    ctx->pc = 0x219b8cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
label_219b90:
    // 0x219b90: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x219b90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x219b94: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x219B94u;
    {
        const bool branch_taken_0x219b94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x219b94) {
            ctx->pc = 0x219BBCu;
            goto label_219bbc;
        }
    }
    ctx->pc = 0x219B9Cu;
    // 0x219b9c: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x219B9Cu;
    {
        const bool branch_taken_0x219b9c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x219b9c) {
            ctx->pc = 0x219BB4u;
            goto label_219bb4;
        }
    }
    ctx->pc = 0x219BA4u;
    // 0x219ba4: 0xc18dbf0  jal         func_636FC0
    ctx->pc = 0x219BA4u;
    SET_GPR_U32(ctx, 31, 0x219BACu);
    ctx->pc = 0x219BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219BA4u;
    // 0x219ba8: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x636FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x636FC0u, 0x219BA4u, 0x219BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219BACu;
label_219bac:
    // 0x219bac: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x219BACu;
    {
        const bool branch_taken_0x219bac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x219BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219BACu;
        // 0x219bb0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x219bac) {
            ctx->pc = 0x219BBCu;
            goto label_219bbc;
        }
    }
    ctx->pc = 0x219BB4u;
label_219bb4:
    // 0x219bb4: 0xc18dbf0  jal         func_636FC0
    ctx->pc = 0x219BB4u;
    SET_GPR_U32(ctx, 31, 0x219BBCu);
    ctx->pc = 0x219BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219BB4u;
    // 0x219bb8: 0x97a40010  lhu         $a0, 0x10($sp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x636FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x636FC0u, 0x219BB4u, 0x219BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219BBCu;
label_219bbc:
    // 0x219bbc: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x219BBCu;
    SET_GPR_U32(ctx, 31, 0x219BC4u);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x219BBCu, 0x219BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219BC4u;
label_219bc4:
    // 0x219bc4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x219bc4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219bc8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x219bc8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x219bcc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x219bccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x219bd0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x219bd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x219bd4: 0x3e00008  jr          $ra
    ctx->pc = 0x219BD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x219BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219BD4u;
        // 0x219bd8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x219BD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x219BDCu;
    // 0x219bdc: 0x0  nop
    ctx->pc = 0x219bdcu;
    // NOP
}
