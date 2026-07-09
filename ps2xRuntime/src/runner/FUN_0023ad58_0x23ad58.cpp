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

// Function: FUN_0023ad58
// Address: 0x23ad58 - 0x23b840
void FUN_0023ad58_0x23ad58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0023ad58_0x23ad58");
#endif

    switch (ctx->pc) {
        case 0x23adb8u: goto label_23adb8;
        case 0x23add0u: goto label_23add0;
        case 0x23add8u: goto label_23add8;
        case 0x23adf8u: goto label_23adf8;
        case 0x23ae00u: goto label_23ae00;
        case 0x23ae20u: goto label_23ae20;
        case 0x23ae30u: goto label_23ae30;
        case 0x23ae50u: goto label_23ae50;
        case 0x23ae80u: goto label_23ae80;
        case 0x23aea4u: goto label_23aea4;
        case 0x23aeacu: goto label_23aeac;
        case 0x23aebcu: goto label_23aebc;
        case 0x23aec4u: goto label_23aec4;
        case 0x23aeccu: goto label_23aecc;
        case 0x23aed4u: goto label_23aed4;
        case 0x23aee4u: goto label_23aee4;
        case 0x23aef4u: goto label_23aef4;
        case 0x23aefcu: goto label_23aefc;
        case 0x23af08u: goto label_23af08;
        case 0x23af14u: goto label_23af14;
        case 0x23afbcu: goto label_23afbc;
        case 0x23afccu: goto label_23afcc;
        case 0x23afdcu: goto label_23afdc;
        case 0x23afe4u: goto label_23afe4;
        case 0x23b004u: goto label_23b004;
        case 0x23b020u: goto label_23b020;
        case 0x23b040u: goto label_23b040;
        case 0x23b058u: goto label_23b058;
        case 0x23b06cu: goto label_23b06c;
        case 0x23b088u: goto label_23b088;
        case 0x23b090u: goto label_23b090;
        case 0x23b0b8u: goto label_23b0b8;
        case 0x23b0d0u: goto label_23b0d0;
        case 0x23b0e4u: goto label_23b0e4;
        case 0x23b1b0u: goto label_23b1b0;
        case 0x23b1b8u: goto label_23b1b8;
        case 0x23b1c0u: goto label_23b1c0;
        case 0x23b1d0u: goto label_23b1d0;
        case 0x23b1d8u: goto label_23b1d8;
        case 0x23b1f8u: goto label_23b1f8;
        case 0x23b208u: goto label_23b208;
        case 0x23b210u: goto label_23b210;
        case 0x23b244u: goto label_23b244;
        case 0x23b26cu: goto label_23b26c;
        case 0x23b27cu: goto label_23b27c;
        case 0x23b284u: goto label_23b284;
        case 0x23b2b8u: goto label_23b2b8;
        case 0x23b2e0u: goto label_23b2e0;
        case 0x23b2f8u: goto label_23b2f8;
        case 0x23b320u: goto label_23b320;
        case 0x23b33cu: goto label_23b33c;
        case 0x23b350u: goto label_23b350;
        case 0x23b370u: goto label_23b370;
        case 0x23b380u: goto label_23b380;
        case 0x23b390u: goto label_23b390;
        case 0x23b3a0u: goto label_23b3a0;
        case 0x23b3a8u: goto label_23b3a8;
        case 0x23b3bcu: goto label_23b3bc;
        case 0x23b3ccu: goto label_23b3cc;
        case 0x23b40cu: goto label_23b40c;
        case 0x23b420u: goto label_23b420;
        case 0x23b448u: goto label_23b448;
        case 0x23b45cu: goto label_23b45c;
        case 0x23b46cu: goto label_23b46c;
        case 0x23b490u: goto label_23b490;
        case 0x23b4a0u: goto label_23b4a0;
        case 0x23b4a8u: goto label_23b4a8;
        case 0x23b4ccu: goto label_23b4cc;
        case 0x23b4e0u: goto label_23b4e0;
        case 0x23b508u: goto label_23b508;
        case 0x23b524u: goto label_23b524;
        case 0x23b538u: goto label_23b538;
        case 0x23b558u: goto label_23b558;
        case 0x23b568u: goto label_23b568;
        case 0x23b578u: goto label_23b578;
        case 0x23b5a8u: goto label_23b5a8;
        case 0x23b5b0u: goto label_23b5b0;
        case 0x23b5c0u: goto label_23b5c0;
        case 0x23b5d0u: goto label_23b5d0;
        case 0x23b5d8u: goto label_23b5d8;
        case 0x23b624u: goto label_23b624;
        case 0x23b634u: goto label_23b634;
        case 0x23b63cu: goto label_23b63c;
        case 0x23b66cu: goto label_23b66c;
        case 0x23b674u: goto label_23b674;
        case 0x23b688u: goto label_23b688;
        case 0x23b690u: goto label_23b690;
        case 0x23b6a4u: goto label_23b6a4;
        case 0x23b6b4u: goto label_23b6b4;
        case 0x23b6c4u: goto label_23b6c4;
        case 0x23b704u: goto label_23b704;
        case 0x23b70cu: goto label_23b70c;
        case 0x23b714u: goto label_23b714;
        case 0x23b71cu: goto label_23b71c;
        case 0x23b734u: goto label_23b734;
        case 0x23b76cu: goto label_23b76c;
        case 0x23b77cu: goto label_23b77c;
        case 0x23b78cu: goto label_23b78c;
        case 0x23b794u: goto label_23b794;
        case 0x23b7a4u: goto label_23b7a4;
        case 0x23b7b8u: goto label_23b7b8;
        case 0x23b7d0u: goto label_23b7d0;
        case 0x23b7d8u: goto label_23b7d8;
        case 0x23b7e0u: goto label_23b7e0;
        case 0x23b7f4u: goto label_23b7f4;
        case 0x23b804u: goto label_23b804;
        case 0x23b80cu: goto label_23b80c;
        case 0x23b81cu: goto label_23b81c;
        default: break;
    }

    ctx->pc = 0x23ad58u;

    // 0x23ad58: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x23ad58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x23ad5c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x23ad5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ad60: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x23ad60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x23ad64: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x23ad64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x23ad68: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x23ad68u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ad6c: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x23ad6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x23ad70: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x23ad70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x23ad74: 0x30d200ff  andi        $s2, $a2, 0xFF
    ctx->pc = 0x23ad74u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x23ad78: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x23ad78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x23ad7c: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x23ad7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x23ad80: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x23ad80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x23ad84: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x23ad84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x23ad88: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x23ad88u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ad8c: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x23ad8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x23ad90: 0xafa00054  sw          $zero, 0x54($sp)
    ctx->pc = 0x23ad90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
    // 0x23ad94: 0xafa0005c  sw          $zero, 0x5C($sp)
    ctx->pc = 0x23ad94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 0));
    // 0x23ad98: 0xafa00058  sw          $zero, 0x58($sp)
    ctx->pc = 0x23ad98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 0));
    // 0x23ad9c: 0xafa00060  sw          $zero, 0x60($sp)
    ctx->pc = 0x23ad9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
    // 0x23ada0: 0xafa00064  sw          $zero, 0x64($sp)
    ctx->pc = 0x23ada0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 0));
    // 0x23ada4: 0xafa0006c  sw          $zero, 0x6C($sp)
    ctx->pc = 0x23ada4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 0));
    // 0x23ada8: 0xafa00070  sw          $zero, 0x70($sp)
    ctx->pc = 0x23ada8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 0));
    // 0x23adac: 0xafa00074  sw          $zero, 0x74($sp)
    ctx->pc = 0x23adacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 0));
    // 0x23adb0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x23ADB0u;
    SET_GPR_U32(ctx, 31, 0x23ADB8u);
    ctx->pc = 0x23ADB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23ADB0u;
    // 0x23adb4: 0xafa00078  sw          $zero, 0x78($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x23ADB0u, 0x23ADB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23ADB8u;
label_23adb8:
    // 0x23adb8: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x23adb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x23adbc: 0xa7a00050  sh          $zero, 0x50($sp)
    ctx->pc = 0x23adbcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 80), (uint16_t)GPR_U32(ctx, 0));
    // 0x23adc0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x23adc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x23adc4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23adc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23adc8: 0xc1ba58c  jal         func_6E9630
    ctx->pc = 0x23ADC8u;
    SET_GPR_U32(ctx, 31, 0x23ADD0u);
    ctx->pc = 0x23ADCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23ADC8u;
    // 0x23adcc: 0xafa30048  sw          $v1, 0x48($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9630u, 0x23ADC8u, 0x23ADD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23ADD0u;
label_23add0:
    // 0x23add0: 0xc1b85a8  jal         func_6E16A0
    ctx->pc = 0x23ADD0u;
    SET_GPR_U32(ctx, 31, 0x23ADD8u);
    ctx->pc = 0x6E16A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E16A0u, 0x23ADD0u, 0x23ADD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23ADD8u;
label_23add8:
    // 0x23add8: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x23add8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x23addc: 0x12220008  beq         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x23ADDCu;
    {
        const bool branch_taken_0x23addc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x23ADE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23ADDCu;
        // 0x23ade0: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23addc) {
            ctx->pc = 0x23AE00u;
            goto label_23ae00;
        }
    }
    ctx->pc = 0x23ADE4u;
    // 0x23ade4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23ade4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23ade8: 0x24a5a5c0  addiu       $a1, $a1, -0x5A40
    ctx->pc = 0x23ade8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944192));
    // 0x23adec: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x23adecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23adf0: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x23ADF0u;
    SET_GPR_U32(ctx, 31, 0x23ADF8u);
    ctx->pc = 0x23ADF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23ADF0u;
    // 0x23adf4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x23ADF0u, 0x23ADF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23ADF8u;
label_23adf8:
    // 0x23adf8: 0xc1ba590  jal         func_6E9640
    ctx->pc = 0x23ADF8u;
    SET_GPR_U32(ctx, 31, 0x23AE00u);
    ctx->pc = 0x6E9640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9640u, 0x23ADF8u, 0x23AE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AE00u;
label_23ae00:
    // 0x23ae00: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x23ae00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x23ae04: 0x16220004  bne         $s1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x23AE04u;
    {
        const bool branch_taken_0x23ae04 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x23AE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AE04u;
        // 0x23ae08: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ae04) {
            ctx->pc = 0x23AE18u;
            goto label_23ae18;
        }
    }
    ctx->pc = 0x23AE0Cu;
    // 0x23ae0c: 0x24110004  addiu       $s1, $zero, 0x4
    ctx->pc = 0x23ae0cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23ae10: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x23AE10u;
    {
        const bool branch_taken_0x23ae10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23AE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AE10u;
        // 0x23ae14: 0xa382de40  sb          $v0, -0x21C0($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294958656), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ae10) {
            ctx->pc = 0x23AE24u;
            goto label_23ae24;
        }
    }
    ctx->pc = 0x23AE18u;
label_23ae18:
    // 0x23ae18: 0xc1c0eec  jal         func_703BB0
    ctx->pc = 0x23AE18u;
    SET_GPR_U32(ctx, 31, 0x23AE20u);
    ctx->pc = 0x703BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703BB0u, 0x23AE18u, 0x23AE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AE20u;
label_23ae20:
    // 0x23ae20: 0xa380de40  sb          $zero, -0x21C0($gp)
    ctx->pc = 0x23ae20u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294958656), (uint8_t)GPR_U32(ctx, 0));
label_23ae24:
    // 0x23ae24: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x23ae24u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x23ae28: 0xc074286  jal         func_1D0A18
    ctx->pc = 0x23AE28u;
    SET_GPR_U32(ctx, 31, 0x23AE30u);
    ctx->pc = 0x23AE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23AE28u;
    // 0x23ae2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0A18u, 0x23AE28u, 0x23AE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AE30u;
label_23ae30:
    // 0x23ae30: 0x3c02006d  lui         $v0, 0x6D
    ctx->pc = 0x23ae30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)109 << 16));
    // 0x23ae34: 0x3c03006d  lui         $v1, 0x6D
    ctx->pc = 0x23ae34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)109 << 16));
    // 0x23ae38: 0x246399e0  addiu       $v1, $v1, -0x6620
    ctx->pc = 0x23ae38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941152));
    // 0x23ae3c: 0x244299c0  addiu       $v0, $v0, -0x6640
    ctx->pc = 0x23ae3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941120));
    // 0x23ae40: 0xafa30034  sw          $v1, 0x34($sp)
    ctx->pc = 0x23ae40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 3));
    // 0x23ae44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23ae44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ae48: 0xc074290  jal         func_1D0A40
    ctx->pc = 0x23AE48u;
    SET_GPR_U32(ctx, 31, 0x23AE50u);
    ctx->pc = 0x23AE4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23AE48u;
    // 0x23ae4c: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0A40u, 0x23AE48u, 0x23AE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AE50u;
label_23ae50:
    // 0x23ae50: 0x9383de41  lbu         $v1, -0x21BF($gp)
    ctx->pc = 0x23ae50u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294958657)));
    // 0x23ae54: 0x10710013  beq         $v1, $s1, . + 4 + (0x13 << 2)
    ctx->pc = 0x23AE54u;
    {
        const bool branch_taken_0x23ae54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        ctx->pc = 0x23AE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AE54u;
        // 0x23ae58: 0x240400ff  addiu       $a0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ae54) {
            ctx->pc = 0x23AEA4u;
            goto label_23aea4;
        }
    }
    ctx->pc = 0x23AE5Cu;
    // 0x23ae5c: 0x10640008  beq         $v1, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x23AE5Cu;
    {
        const bool branch_taken_0x23ae5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x23AE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AE5Cu;
        // 0x23ae60: 0x3c100015  lui         $s0, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ae5c) {
            ctx->pc = 0x23AE80u;
            goto label_23ae80;
        }
    }
    ctx->pc = 0x23AE64u;
    // 0x23ae64: 0x2602ac90  addiu       $v0, $s0, -0x5370
    ctx->pc = 0x23ae64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294945936));
    // 0x23ae68: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x23ae68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x23ae6c: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x23ae6cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23ae70: 0x10440004  beq         $v0, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x23AE70u;
    {
        const bool branch_taken_0x23ae70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x23AE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AE70u;
        // 0x23ae74: 0x2604ac90  addiu       $a0, $s0, -0x5370 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294945936));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ae70) {
            ctx->pc = 0x23AE84u;
            goto label_23ae84;
        }
    }
    ctx->pc = 0x23AE78u;
    // 0x23ae78: 0xc1ba500  jal         func_6E9400
    ctx->pc = 0x23AE78u;
    SET_GPR_U32(ctx, 31, 0x23AE80u);
    ctx->pc = 0x23AE7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23AE78u;
    // 0x23ae7c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9400u, 0x23AE78u, 0x23AE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AE80u;
label_23ae80:
    // 0x23ae80: 0x2604ac90  addiu       $a0, $s0, -0x5370
    ctx->pc = 0x23ae80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294945936));
label_23ae84:
    // 0x23ae84: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x23ae84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x23ae88: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x23ae88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x23ae8c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x23ae8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x23ae90: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x23ae90u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x23ae94: 0x10650003  beq         $v1, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x23AE94u;
    {
        const bool branch_taken_0x23ae94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x23AE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AE94u;
        // 0x23ae98: 0xa391de41  sb          $s1, -0x21BF($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294958657), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ae94) {
            ctx->pc = 0x23AEA4u;
            goto label_23aea4;
        }
    }
    ctx->pc = 0x23AE9Cu;
    // 0x23ae9c: 0xc1ba4ee  jal         func_6E93B8
    ctx->pc = 0x23AE9Cu;
    SET_GPR_U32(ctx, 31, 0x23AEA4u);
    ctx->pc = 0x23AEA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23AE9Cu;
    // 0x23aea0: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E93B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E93B8u, 0x23AE9Cu, 0x23AEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AEA4u;
label_23aea4:
    // 0x23aea4: 0xc19b536  jal         func_66D4D8
    ctx->pc = 0x23AEA4u;
    SET_GPR_U32(ctx, 31, 0x23AEACu);
    ctx->pc = 0x66D4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D4D8u, 0x23AEA4u, 0x23AEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AEACu;
label_23aeac:
    // 0x23aeac: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23AEACu;
    {
        const bool branch_taken_0x23aeac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23aeac) {
            ctx->pc = 0x23AEBCu;
            goto label_23aebc;
        }
    }
    ctx->pc = 0x23AEB4u;
    // 0x23aeb4: 0xc19b54c  jal         func_66D530
    ctx->pc = 0x23AEB4u;
    SET_GPR_U32(ctx, 31, 0x23AEBCu);
    ctx->pc = 0x66D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D530u, 0x23AEB4u, 0x23AEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AEBCu;
label_23aebc:
    // 0x23aebc: 0xc1b6e8c  jal         func_6DBA30
    ctx->pc = 0x23AEBCu;
    SET_GPR_U32(ctx, 31, 0x23AEC4u);
    ctx->pc = 0x6DBA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBA30u, 0x23AEBCu, 0x23AEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AEC4u;
label_23aec4:
    // 0x23aec4: 0xc19b510  jal         func_66D440
    ctx->pc = 0x23AEC4u;
    SET_GPR_U32(ctx, 31, 0x23AECCu);
    ctx->pc = 0x23AEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23AEC4u;
    // 0x23aec8: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D440u, 0x23AEC4u, 0x23AECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AECCu;
label_23aecc:
    // 0x23aecc: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x23AECCu;
    SET_GPR_U32(ctx, 31, 0x23AED4u);
    ctx->pc = 0x23AED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23AECCu;
    // 0x23aed0: 0x2404007c  addiu       $a0, $zero, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x23AECCu, 0x23AED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AED4u;
label_23aed4:
    // 0x23aed4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x23AED4u;
    {
        const bool branch_taken_0x23aed4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23aed4) {
            ctx->pc = 0x23AEECu;
            goto label_23aeec;
        }
    }
    ctx->pc = 0x23AEDCu;
    // 0x23aedc: 0xc184d4e  jal         func_613538
    ctx->pc = 0x23AEDCu;
    SET_GPR_U32(ctx, 31, 0x23AEE4u);
    ctx->pc = 0x23AEE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23AEDCu;
    // 0x23aee0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x613538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613538u, 0x23AEDCu, 0x23AEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AEE4u;
label_23aee4:
    // 0x23aee4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x23AEE4u;
    {
        const bool branch_taken_0x23aee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23aee4) {
            ctx->pc = 0x23AEF4u;
            goto label_23aef4;
        }
    }
    ctx->pc = 0x23AEECu;
label_23aeec:
    // 0x23aeec: 0xc184d4e  jal         func_613538
    ctx->pc = 0x23AEECu;
    SET_GPR_U32(ctx, 31, 0x23AEF4u);
    ctx->pc = 0x23AEF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23AEECu;
    // 0x23aef0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x613538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613538u, 0x23AEECu, 0x23AEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AEF4u;
label_23aef4:
    // 0x23aef4: 0xc1a2104  jal         func_688410
    ctx->pc = 0x23AEF4u;
    SET_GPR_U32(ctx, 31, 0x23AEFCu);
    ctx->pc = 0x688410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x688410u, 0x23AEF4u, 0x23AEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AEFCu;
label_23aefc:
    // 0x23aefc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23aefcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23af00: 0xc1a1e0c  jal         func_687830
    ctx->pc = 0x23AF00u;
    SET_GPR_U32(ctx, 31, 0x23AF08u);
    ctx->pc = 0x23AF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23AF00u;
    // 0x23af04: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x687830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687830u, 0x23AF00u, 0x23AF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AF08u;
label_23af08:
    // 0x23af08: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23af08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23af0c: 0xc1a1e0c  jal         func_687830
    ctx->pc = 0x23AF0Cu;
    SET_GPR_U32(ctx, 31, 0x23AF14u);
    ctx->pc = 0x23AF10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23AF0Cu;
    // 0x23af10: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x687830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687830u, 0x23AF0Cu, 0x23AF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AF14u;
label_23af14:
    // 0x23af14: 0x2e220032  sltiu       $v0, $s1, 0x32
    ctx->pc = 0x23af14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x23af18: 0x10400222  beqz        $v0, . + 4 + (0x222 << 2)
    ctx->pc = 0x23AF18u;
    {
        const bool branch_taken_0x23af18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23AF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AF18u;
        // 0x23af1c: 0x111880  sll         $v1, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23af18) {
            ctx->pc = 0x23B7A4u;
            goto label_23b7a4;
        }
    }
    ctx->pc = 0x23AF20u;
    // 0x23af20: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x23af20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x23af24: 0x2442aac0  addiu       $v0, $v0, -0x5540
    ctx->pc = 0x23af24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945472));
    // 0x23af28: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x23af28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23af2c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x23af2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x23af30: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x23af30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23af34: 0x800008  jr          $a0
    ctx->pc = 0x23AF34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x23AF3Cu: goto label_23af3c;
            case 0x23B0F8u: goto label_23b0f8;
            case 0x23B3C4u: goto label_23b3c4;
            case 0x23B580u: goto label_23b580;
            case 0x23B5E0u: goto label_23b5e0;
            case 0x23B61Cu: goto label_23b61c;
            case 0x23B62Cu: goto label_23b62c;
            case 0x23B634u: goto label_23b634;
            case 0x23B6BCu: goto label_23b6bc;
            case 0x23B724u: goto label_23b724;
            case 0x23B73Cu: goto label_23b73c;
            case 0x23B7A4u: goto label_23b7a4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23AF34u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x23AF3Cu;
label_23af3c:
    // 0x23af3c: 0x2e220025  sltiu       $v0, $s1, 0x25
    ctx->pc = 0x23af3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)37) ? 1 : 0);
    // 0x23af40: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x23AF40u;
    {
        const bool branch_taken_0x23af40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23AF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AF40u;
        // 0x23af44: 0x3c020015  lui         $v0, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23af40) {
            ctx->pc = 0x23AF94u;
            goto label_23af94;
        }
    }
    ctx->pc = 0x23AF48u;
    // 0x23af48: 0x2442ab90  addiu       $v0, $v0, -0x5470
    ctx->pc = 0x23af48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945680));
    // 0x23af4c: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x23af4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x23af50: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x23af50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x23af54: 0x600008  jr          $v1
    ctx->pc = 0x23AF54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x23AF5Cu: goto label_23af5c;
            case 0x23AF64u: goto label_23af64;
            case 0x23AF6Cu: goto label_23af6c;
            case 0x23AF74u: goto label_23af74;
            case 0x23AF7Cu: goto label_23af7c;
            case 0x23AF84u: goto label_23af84;
            case 0x23AF8Cu: goto label_23af8c;
            case 0x23AF94u: goto label_23af94;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23AF54u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x23AF5Cu;
label_23af5c:
    // 0x23af5c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x23AF5Cu;
    {
        const bool branch_taken_0x23af5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23AF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AF5Cu;
        // 0x23af60: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23af5c) {
            ctx->pc = 0x23AF90u;
            goto label_23af90;
        }
    }
    ctx->pc = 0x23AF64u;
label_23af64:
    // 0x23af64: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x23AF64u;
    {
        const bool branch_taken_0x23af64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23AF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AF64u;
        // 0x23af68: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23af64) {
            ctx->pc = 0x23AF94u;
            goto label_23af94;
        }
    }
    ctx->pc = 0x23AF6Cu;
label_23af6c:
    // 0x23af6c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x23AF6Cu;
    {
        const bool branch_taken_0x23af6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23AF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AF6Cu;
        // 0x23af70: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23af6c) {
            ctx->pc = 0x23AF90u;
            goto label_23af90;
        }
    }
    ctx->pc = 0x23AF74u;
label_23af74:
    // 0x23af74: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x23AF74u;
    {
        const bool branch_taken_0x23af74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23AF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AF74u;
        // 0x23af78: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23af74) {
            ctx->pc = 0x23AF90u;
            goto label_23af90;
        }
    }
    ctx->pc = 0x23AF7Cu;
label_23af7c:
    // 0x23af7c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x23AF7Cu;
    {
        const bool branch_taken_0x23af7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23AF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AF7Cu;
        // 0x23af80: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23af7c) {
            ctx->pc = 0x23AF90u;
            goto label_23af90;
        }
    }
    ctx->pc = 0x23AF84u;
label_23af84:
    // 0x23af84: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x23AF84u;
    {
        const bool branch_taken_0x23af84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23AF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AF84u;
        // 0x23af88: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23af84) {
            ctx->pc = 0x23AF90u;
            goto label_23af90;
        }
    }
    ctx->pc = 0x23AF8Cu;
label_23af8c:
    // 0x23af8c: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x23af8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_23af90:
    // 0x23af90: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x23af90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
label_23af94:
    // 0x23af94: 0x3c020006  lui         $v0, 0x6
    ctx->pc = 0x23af94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)6 << 16));
    // 0x23af98: 0x3c030085  lui         $v1, 0x85
    ctx->pc = 0x23af98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)133 << 16));
    // 0x23af9c: 0x24632008  addiu       $v1, $v1, 0x2008
    ctx->pc = 0x23af9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8200));
    // 0x23afa0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x23afa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23afa4: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x23afa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x23afa8: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x23afa8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x23afac: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x23afacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x23afb0: 0xafa5001c  sw          $a1, 0x1C($sp)
    ctx->pc = 0x23afb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 5));
    // 0x23afb4: 0xc19c100  jal         func_670400
    ctx->pc = 0x23AFB4u;
    SET_GPR_U32(ctx, 31, 0x23AFBCu);
    ctx->pc = 0x23AFB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23AFB4u;
    // 0x23afb8: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x670400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x670400u, 0x23AFB4u, 0x23AFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AFBCu;
label_23afbc:
    // 0x23afbc: 0x3c045343  lui         $a0, 0x5343
    ctx->pc = 0x23afbcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21315 << 16));
    // 0x23afc0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x23afc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23afc4: 0xc18de00  jal         func_637800
    ctx->pc = 0x23AFC4u;
    SET_GPR_U32(ctx, 31, 0x23AFCCu);
    ctx->pc = 0x23AFC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23AFC4u;
    // 0x23afc8: 0x3484494f  ori         $a0, $a0, 0x494F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18767);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637800u, 0x23AFC4u, 0x23AFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AFCCu;
label_23afcc:
    // 0x23afcc: 0x3c04544e  lui         $a0, 0x544E
    ctx->pc = 0x23afccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21582 << 16));
    // 0x23afd0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x23afd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23afd4: 0xc18dde6  jal         func_637798
    ctx->pc = 0x23AFD4u;
    SET_GPR_U32(ctx, 31, 0x23AFDCu);
    ctx->pc = 0x23AFD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23AFD4u;
    // 0x23afd8: 0x3484464f  ori         $a0, $a0, 0x464F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17999);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x23AFD4u, 0x23AFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AFDCu;
label_23afdc:
    // 0x23afdc: 0xc18ea28  jal         func_63A8A0
    ctx->pc = 0x23AFDCu;
    SET_GPR_U32(ctx, 31, 0x23AFE4u);
    ctx->pc = 0x23AFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23AFDCu;
    // 0x23afe0: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A8A0u, 0x23AFDCu, 0x23AFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AFE4u;
label_23afe4:
    // 0x23afe4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x23afe4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23afe8: 0x1623003f  bne         $s1, $v1, . + 4 + (0x3F << 2)
    ctx->pc = 0x23AFE8u;
    {
        const bool branch_taken_0x23afe8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 3));
        ctx->pc = 0x23AFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AFE8u;
        // 0x23afec: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23afe8) {
            ctx->pc = 0x23B0E8u;
            goto label_23b0e8;
        }
    }
    ctx->pc = 0x23AFF0u;
    // 0x23aff0: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23aff0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23aff4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23aff4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23aff8: 0x24a5a6d0  addiu       $a1, $a1, -0x5930
    ctx->pc = 0x23aff8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944464));
    // 0x23affc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23AFFCu;
    SET_GPR_U32(ctx, 31, 0x23B004u);
    ctx->pc = 0x23B000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23AFFCu;
    // 0x23b000: 0x27a60054  addiu       $a2, $sp, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23AFFCu, 0x23B004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B004u;
label_23b004:
    // 0x23b004: 0x8fa30054  lw          $v1, 0x54($sp)
    ctx->pc = 0x23b004u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x23b008: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x23B008u;
    {
        const bool branch_taken_0x23b008 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B008u;
        // 0x23b00c: 0x9382de40  lbu         $v0, -0x21C0($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294958656)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b008) {
            ctx->pc = 0x23B018u;
            goto label_23b018;
        }
    }
    ctx->pc = 0x23B010u;
    // 0x23b010: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x23B010u;
    {
        const bool branch_taken_0x23b010 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b010) {
            ctx->pc = 0x23B014u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23B010u;
            // 0x23b014: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23B028u;
            goto label_23b028;
        }
    }
    ctx->pc = 0x23B018u;
label_23b018:
    // 0x23b018: 0xc1b8c28  jal         func_6E30A0
    ctx->pc = 0x23B018u;
    SET_GPR_U32(ctx, 31, 0x23B020u);
    ctx->pc = 0x23B01Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B018u;
    // 0x23b01c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E30A0u, 0x23B018u, 0x23B020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B020u;
label_23b020:
    // 0x23b020: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x23b020u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    // 0x23b024: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23b024u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
label_23b028:
    // 0x23b028: 0x8fa70054  lw          $a3, 0x54($sp)
    ctx->pc = 0x23b028u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x23b02c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x23b02cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b030: 0x27a60058  addiu       $a2, $sp, 0x58
    ctx->pc = 0x23b030u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x23b034: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23b034u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b038: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23B038u;
    SET_GPR_U32(ctx, 31, 0x23B040u);
    ctx->pc = 0x23B03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B038u;
    // 0x23b03c: 0x24a59fa0  addiu       $a1, $a1, -0x6060 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942624));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23B038u, 0x23B040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B040u;
label_23b040:
    // 0x23b040: 0x8fa50054  lw          $a1, 0x54($sp)
    ctx->pc = 0x23b040u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x23b044: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23b044u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b048: 0x8fa80058  lw          $t0, 0x58($sp)
    ctx->pc = 0x23b048u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x23b04c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x23b04cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b050: 0xc18eabe  jal         func_63AAF8
    ctx->pc = 0x23B050u;
    SET_GPR_U32(ctx, 31, 0x23B058u);
    ctx->pc = 0x23B054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B050u;
    // 0x23b054: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63AAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63AAF8u, 0x23B050u, 0x23B058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B058u;
label_23b058:
    // 0x23b058: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23b058u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23b05c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23b05cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b060: 0x24a5a6f8  addiu       $a1, $a1, -0x5908
    ctx->pc = 0x23b060u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944504));
    // 0x23b064: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23B064u;
    SET_GPR_U32(ctx, 31, 0x23B06Cu);
    ctx->pc = 0x23B068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B064u;
    // 0x23b068: 0x27a6005c  addiu       $a2, $sp, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23B064u, 0x23B06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B06Cu;
label_23b06c:
    // 0x23b06c: 0x8fa3005c  lw          $v1, 0x5C($sp)
    ctx->pc = 0x23b06cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x23b070: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x23B070u;
    {
        const bool branch_taken_0x23b070 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B070u;
        // 0x23b074: 0x9382de40  lbu         $v0, -0x21C0($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294958656)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b070) {
            ctx->pc = 0x23B080u;
            goto label_23b080;
        }
    }
    ctx->pc = 0x23B078u;
    // 0x23b078: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x23B078u;
    {
        const bool branch_taken_0x23b078 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B078u;
        // 0x23b07c: 0x27b00060  addiu       $s0, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b078) {
            ctx->pc = 0x23B0A4u;
            goto label_23b0a4;
        }
    }
    ctx->pc = 0x23B080u;
label_23b080:
    // 0x23b080: 0x27b00060  addiu       $s0, $sp, 0x60
    ctx->pc = 0x23b080u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x23b084: 0x0  nop
    ctx->pc = 0x23b084u;
    // NOP
label_23b088:
    // 0x23b088: 0xc1b8c28  jal         func_6E30A0
    ctx->pc = 0x23B088u;
    SET_GPR_U32(ctx, 31, 0x23B090u);
    ctx->pc = 0x23B08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B088u;
    // 0x23b08c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E30A0u, 0x23B088u, 0x23B090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B090u;
label_23b090:
    // 0x23b090: 0x8fa30054  lw          $v1, 0x54($sp)
    ctx->pc = 0x23b090u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x23b094: 0x0  nop
    ctx->pc = 0x23b094u;
    // NOP
    // 0x23b098: 0x0  nop
    ctx->pc = 0x23b098u;
    // NOP
    // 0x23b09c: 0x1043fffa  beq         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x23B09Cu;
    {
        const bool branch_taken_0x23b09c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x23B0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B09Cu;
        // 0x23b0a0: 0xafa2005c  sw          $v0, 0x5C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b09c) {
            ctx->pc = 0x23B088u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_23b088;
        }
    }
    ctx->pc = 0x23B0A4u;
label_23b0a4:
    // 0x23b0a4: 0x8fa7005c  lw          $a3, 0x5C($sp)
    ctx->pc = 0x23b0a4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x23b0a8: 0x26459fa0  addiu       $a1, $s2, -0x6060
    ctx->pc = 0x23b0a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294942624));
    // 0x23b0ac: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x23b0acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b0b0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23B0B0u;
    SET_GPR_U32(ctx, 31, 0x23B0B8u);
    ctx->pc = 0x23B0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B0B0u;
    // 0x23b0b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23B0B0u, 0x23B0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B0B8u;
label_23b0b8:
    // 0x23b0b8: 0x8fa5005c  lw          $a1, 0x5C($sp)
    ctx->pc = 0x23b0b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x23b0bc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23b0bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23b0c0: 0x8fa80060  lw          $t0, 0x60($sp)
    ctx->pc = 0x23b0c0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x23b0c4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x23b0c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b0c8: 0xc18eabe  jal         func_63AAF8
    ctx->pc = 0x23B0C8u;
    SET_GPR_U32(ctx, 31, 0x23B0D0u);
    ctx->pc = 0x23B0CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B0C8u;
    // 0x23b0cc: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63AAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63AAF8u, 0x23B0C8u, 0x23B0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B0D0u;
label_23b0d0:
    // 0x23b0d0: 0x9383de40  lbu         $v1, -0x21C0($gp)
    ctx->pc = 0x23b0d0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294958656)));
    // 0x23b0d4: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x23B0D4u;
    {
        const bool branch_taken_0x23b0d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B0D4u;
        // 0x23b0d8: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b0d4) {
            ctx->pc = 0x23B0E8u;
            goto label_23b0e8;
        }
    }
    ctx->pc = 0x23B0DCu;
    // 0x23b0dc: 0xc19b6a0  jal         func_66DA80
    ctx->pc = 0x23B0DCu;
    SET_GPR_U32(ctx, 31, 0x23B0E4u);
    ctx->pc = 0x66DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA80u, 0x23B0DCu, 0x23B0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B0E4u;
label_23b0e4:
    // 0x23b0e4: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x23b0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_23b0e8:
    // 0x23b0e8: 0x122201b3  beq         $s1, $v0, . + 4 + (0x1B3 << 2)
    ctx->pc = 0x23B0E8u;
    {
        const bool branch_taken_0x23b0e8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x23b0e8) {
            ctx->pc = 0x23B7B8u;
            goto label_23b7b8;
        }
    }
    ctx->pc = 0x23B0F0u;
    // 0x23b0f0: 0x1000018d  b           . + 4 + (0x18D << 2)
    ctx->pc = 0x23B0F0u;
    {
        const bool branch_taken_0x23b0f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B0F0u;
        // 0x23b0f4: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b0f0) {
            ctx->pc = 0x23B728u;
            goto label_23b728;
        }
    }
    ctx->pc = 0x23B0F8u;
label_23b0f8:
    // 0x23b0f8: 0x2402002f  addiu       $v0, $zero, 0x2F
    ctx->pc = 0x23b0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x23b0fc: 0x12220015  beq         $s1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x23B0FCu;
    {
        const bool branch_taken_0x23b0fc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x23B100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B0FCu;
        // 0x23b100: 0x2e220030  sltiu       $v0, $s1, 0x30 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)48) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b0fc) {
            ctx->pc = 0x23B154u;
            goto label_23b154;
        }
    }
    ctx->pc = 0x23B104u;
    // 0x23b104: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x23B104u;
    {
        const bool branch_taken_0x23b104 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B104u;
        // 0x23b108: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b104) {
            ctx->pc = 0x23B11Cu;
            goto label_23b11c;
        }
    }
    ctx->pc = 0x23B10Cu;
    // 0x23b10c: 0x12220008  beq         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x23B10Cu;
    {
        const bool branch_taken_0x23b10c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x23B110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B10Cu;
        // 0x23b110: 0x3c020012  lui         $v0, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b10c) {
            ctx->pc = 0x23B130u;
            goto label_23b130;
        }
    }
    ctx->pc = 0x23B114u;
    // 0x23b114: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x23B114u;
    {
        const bool branch_taken_0x23b114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b114) {
            ctx->pc = 0x23B1B0u;
            goto label_23b1b0;
        }
    }
    ctx->pc = 0x23B11Cu;
label_23b11c:
    // 0x23b11c: 0x24020031  addiu       $v0, $zero, 0x31
    ctx->pc = 0x23b11cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x23b120: 0x12220017  beq         $s1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x23B120u;
    {
        const bool branch_taken_0x23b120 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x23B124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B120u;
        // 0x23b124: 0x3c020012  lui         $v0, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b120) {
            ctx->pc = 0x23B180u;
            goto label_23b180;
        }
    }
    ctx->pc = 0x23B128u;
    // 0x23b128: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x23B128u;
    {
        const bool branch_taken_0x23b128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b128) {
            ctx->pc = 0x23B1B0u;
            goto label_23b1b0;
        }
    }
    ctx->pc = 0x23B130u;
label_23b130:
    // 0x23b130: 0x3c030085  lui         $v1, 0x85
    ctx->pc = 0x23b130u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)133 << 16));
    // 0x23b134: 0x24632008  addiu       $v1, $v1, 0x2008
    ctx->pc = 0x23b134u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8200));
    // 0x23b138: 0x3442c000  ori         $v0, $v0, 0xC000
    ctx->pc = 0x23b138u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x23b13c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x23b13cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23b140: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x23b140u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x23b144: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x23b144u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x23b148: 0xafa4001c  sw          $a0, 0x1C($sp)
    ctx->pc = 0x23b148u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 4));
    // 0x23b14c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x23B14Cu;
    {
        const bool branch_taken_0x23b14c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B14Cu;
        // 0x23b150: 0xafb10010  sw          $s1, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b14c) {
            ctx->pc = 0x23B1B0u;
            goto label_23b1b0;
        }
    }
    ctx->pc = 0x23B154u;
label_23b154:
    // 0x23b154: 0x3c020012  lui         $v0, 0x12
    ctx->pc = 0x23b154u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
    // 0x23b158: 0x3c030085  lui         $v1, 0x85
    ctx->pc = 0x23b158u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)133 << 16));
    // 0x23b15c: 0x24632008  addiu       $v1, $v1, 0x2008
    ctx->pc = 0x23b15cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8200));
    // 0x23b160: 0x3442c000  ori         $v0, $v0, 0xC000
    ctx->pc = 0x23b160u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x23b164: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x23b164u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23b168: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x23b168u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x23b16c: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x23b16cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x23b170: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x23b170u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x23b174: 0xafa4001c  sw          $a0, 0x1C($sp)
    ctx->pc = 0x23b174u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 4));
    // 0x23b178: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x23B178u;
    {
        const bool branch_taken_0x23b178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B178u;
        // 0x23b17c: 0xafa50010  sw          $a1, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b178) {
            ctx->pc = 0x23B1B0u;
            goto label_23b1b0;
        }
    }
    ctx->pc = 0x23B180u;
label_23b180:
    // 0x23b180: 0x3c030085  lui         $v1, 0x85
    ctx->pc = 0x23b180u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)133 << 16));
    // 0x23b184: 0x24632008  addiu       $v1, $v1, 0x2008
    ctx->pc = 0x23b184u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8200));
    // 0x23b188: 0x3442c000  ori         $v0, $v0, 0xC000
    ctx->pc = 0x23b188u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x23b18c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x23b18cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23b190: 0x24060019  addiu       $a2, $zero, 0x19
    ctx->pc = 0x23b190u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x23b194: 0x3c040041  lui         $a0, 0x41
    ctx->pc = 0x23b194u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65 << 16));
    // 0x23b198: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x23b198u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x23b19c: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x23b19cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x23b1a0: 0x24845e48  addiu       $a0, $a0, 0x5E48
    ctx->pc = 0x23b1a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24136));
    // 0x23b1a4: 0xafa5001c  sw          $a1, 0x1C($sp)
    ctx->pc = 0x23b1a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 5));
    // 0x23b1a8: 0xc19e356  jal         func_678D58
    ctx->pc = 0x23B1A8u;
    SET_GPR_U32(ctx, 31, 0x23B1B0u);
    ctx->pc = 0x23B1ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B1A8u;
    // 0x23b1ac: 0xafa60010  sw          $a2, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x678D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x678D58u, 0x23B1A8u, 0x23B1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B1B0u;
label_23b1b0:
    // 0x23b1b0: 0xc08ee10  jal         func_23B840
    ctx->pc = 0x23B1B0u;
    SET_GPR_U32(ctx, 31, 0x23B1B8u);
    ctx->pc = 0x23B1B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B1B0u;
    // 0x23b1b4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23B840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B840u, 0x23B1B0u, 0x23B1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B1B8u;
label_23b1b8:
    // 0x23b1b8: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x23B1B8u;
    SET_GPR_U32(ctx, 31, 0x23B1C0u);
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x23B1B8u, 0x23B1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B1C0u;
label_23b1c0:
    // 0x23b1c0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x23b1c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x23b1c4: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x23b1c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x23b1c8: 0xc19cbd2  jal         func_672F48
    ctx->pc = 0x23B1C8u;
    SET_GPR_U32(ctx, 31, 0x23B1D0u);
    ctx->pc = 0x23B1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B1C8u;
    // 0x23b1cc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x672F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x672F48u, 0x23B1C8u, 0x23B1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B1D0u;
label_23b1d0:
    // 0x23b1d0: 0xc1c484a  jal         func_712128
    ctx->pc = 0x23B1D0u;
    SET_GPR_U32(ctx, 31, 0x23B1D8u);
    ctx->pc = 0x23B1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B1D0u;
    // 0x23b1d4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x23B1D0u, 0x23B1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B1D8u;
label_23b1d8:
    // 0x23b1d8: 0x16400173  bnez        $s2, . + 4 + (0x173 << 2)
    ctx->pc = 0x23B1D8u;
    {
        const bool branch_taken_0x23b1d8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x23B1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B1D8u;
        // 0x23b1dc: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b1d8) {
            ctx->pc = 0x23B7A8u;
            goto label_23b7a8;
        }
    }
    ctx->pc = 0x23B1E0u;
    // 0x23b1e0: 0x3a250002  xori        $a1, $s1, 0x2
    ctx->pc = 0x23b1e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)2);
    // 0x23b1e4: 0x3c044643  lui         $a0, 0x4643
    ctx->pc = 0x23b1e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17987 << 16));
    // 0x23b1e8: 0xa3a00052  sb          $zero, 0x52($sp)
    ctx->pc = 0x23b1e8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 82), (uint8_t)GPR_U32(ctx, 0));
    // 0x23b1ec: 0x2ca50001  sltiu       $a1, $a1, 0x1
    ctx->pc = 0x23b1ecu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x23b1f0: 0xc18de00  jal         func_637800
    ctx->pc = 0x23B1F0u;
    SET_GPR_U32(ctx, 31, 0x23B1F8u);
    ctx->pc = 0x23B1F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B1F0u;
    // 0x23b1f4: 0x3484464f  ori         $a0, $a0, 0x464F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17999);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637800u, 0x23B1F0u, 0x23B1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B1F8u;
label_23b1f8:
    // 0x23b1f8: 0x3c045343  lui         $a0, 0x5343
    ctx->pc = 0x23b1f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21315 << 16));
    // 0x23b1fc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x23b1fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23b200: 0xc18de00  jal         func_637800
    ctx->pc = 0x23B200u;
    SET_GPR_U32(ctx, 31, 0x23B208u);
    ctx->pc = 0x23B204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B200u;
    // 0x23b204: 0x3484494f  ori         $a0, $a0, 0x494F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18767);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637800u, 0x23B200u, 0x23B208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B208u;
label_23b208:
    // 0x23b208: 0xc19b6a0  jal         func_66DA80
    ctx->pc = 0x23B208u;
    SET_GPR_U32(ctx, 31, 0x23B210u);
    ctx->pc = 0x66DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA80u, 0x23B208u, 0x23B210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B210u;
label_23b210:
    // 0x23b210: 0x24030031  addiu       $v1, $zero, 0x31
    ctx->pc = 0x23b210u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x23b214: 0x1623000d  bne         $s1, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x23B214u;
    {
        const bool branch_taken_0x23b214 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 3));
        ctx->pc = 0x23B218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B214u;
        // 0x23b218: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b214) {
            ctx->pc = 0x23B24Cu;
            goto label_23b24c;
        }
    }
    ctx->pc = 0x23B21Cu;
    // 0x23b21c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23b21cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23b220: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23b220u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b224: 0x24a5a720  addiu       $a1, $a1, -0x58E0
    ctx->pc = 0x23b224u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944544));
    // 0x23b228: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x23b228u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x23b22c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x23b22cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b230: 0x24080010  addiu       $t0, $zero, 0x10
    ctx->pc = 0x23b230u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x23b234: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x23b234u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23b238: 0x240a0003  addiu       $t2, $zero, 0x3
    ctx->pc = 0x23b238u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23b23c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23B23Cu;
    SET_GPR_U32(ctx, 31, 0x23B244u);
    ctx->pc = 0x23B240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B23Cu;
    // 0x23b240: 0x240b0011  addiu       $t3, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23B23Cu, 0x23B244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B244u;
label_23b244:
    // 0x23b244: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x23B244u;
    {
        const bool branch_taken_0x23b244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B244u;
        // 0x23b248: 0x97a50050  lhu         $a1, 0x50($sp) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b244) {
            ctx->pc = 0x23B270u;
            goto label_23b270;
        }
    }
    ctx->pc = 0x23B24Cu;
label_23b24c:
    // 0x23b24c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23b24cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b250: 0x24a5a798  addiu       $a1, $a1, -0x5868
    ctx->pc = 0x23b250u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944664));
    // 0x23b254: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x23b254u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x23b258: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x23b258u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b25c: 0x24080010  addiu       $t0, $zero, 0x10
    ctx->pc = 0x23b25cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x23b260: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x23b260u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23b264: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23B264u;
    SET_GPR_U32(ctx, 31, 0x23B26Cu);
    ctx->pc = 0x23B268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B264u;
    // 0x23b268: 0x240a0011  addiu       $t2, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23B264u, 0x23B26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B26Cu;
label_23b26c:
    // 0x23b26c: 0x97a50050  lhu         $a1, 0x50($sp)
    ctx->pc = 0x23b26cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
label_23b270:
    // 0x23b270: 0x3c04544e  lui         $a0, 0x544E
    ctx->pc = 0x23b270u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21582 << 16));
    // 0x23b274: 0xc18dde6  jal         func_637798
    ctx->pc = 0x23B274u;
    SET_GPR_U32(ctx, 31, 0x23B27Cu);
    ctx->pc = 0x23B278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B274u;
    // 0x23b278: 0x3484464f  ori         $a0, $a0, 0x464F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17999);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x23B274u, 0x23B27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B27Cu;
label_23b27c:
    // 0x23b27c: 0xc18ea28  jal         func_63A8A0
    ctx->pc = 0x23B27Cu;
    SET_GPR_U32(ctx, 31, 0x23B284u);
    ctx->pc = 0x23B280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B27Cu;
    // 0x23b280: 0x97a40050  lhu         $a0, 0x50($sp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A8A0u, 0x23B27Cu, 0x23B284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B284u;
label_23b284:
    // 0x23b284: 0x24030031  addiu       $v1, $zero, 0x31
    ctx->pc = 0x23b284u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x23b288: 0x1623000d  bne         $s1, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x23B288u;
    {
        const bool branch_taken_0x23b288 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 3));
        ctx->pc = 0x23B28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B288u;
        // 0x23b28c: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b288) {
            ctx->pc = 0x23B2C0u;
            goto label_23b2c0;
        }
    }
    ctx->pc = 0x23B290u;
    // 0x23b290: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23b290u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23b294: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23b294u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b298: 0x24a5a800  addiu       $a1, $a1, -0x5800
    ctx->pc = 0x23b298u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944768));
    // 0x23b29c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x23b29cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b2a0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x23b2a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b2a4: 0x24080010  addiu       $t0, $zero, 0x10
    ctx->pc = 0x23b2a4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x23b2a8: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x23b2a8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23b2ac: 0x240a0003  addiu       $t2, $zero, 0x3
    ctx->pc = 0x23b2acu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23b2b0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23B2B0u;
    SET_GPR_U32(ctx, 31, 0x23B2B8u);
    ctx->pc = 0x23B2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B2B0u;
    // 0x23b2b4: 0x240b0011  addiu       $t3, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23B2B0u, 0x23B2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B2B8u;
label_23b2b8:
    // 0x23b2b8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x23B2B8u;
    {
        const bool branch_taken_0x23b2b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B2B8u;
        // 0x23b2bc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b2b8) {
            ctx->pc = 0x23B2E4u;
            goto label_23b2e4;
        }
    }
    ctx->pc = 0x23B2C0u;
label_23b2c0:
    // 0x23b2c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23b2c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b2c4: 0x24a5a8a8  addiu       $a1, $a1, -0x5758
    ctx->pc = 0x23b2c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944936));
    // 0x23b2c8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x23b2c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b2cc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x23b2ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b2d0: 0x24080010  addiu       $t0, $zero, 0x10
    ctx->pc = 0x23b2d0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x23b2d4: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x23b2d4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23b2d8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23B2D8u;
    SET_GPR_U32(ctx, 31, 0x23B2E0u);
    ctx->pc = 0x23B2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B2D8u;
    // 0x23b2dc: 0x240a0011  addiu       $t2, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23B2D8u, 0x23B2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B2E0u;
label_23b2e0:
    // 0x23b2e0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x23b2e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_23b2e4:
    // 0x23b2e4: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x23B2E4u;
    {
        const bool branch_taken_0x23b2e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x23B2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B2E4u;
        // 0x23b2e8: 0x27b50052  addiu       $s5, $sp, 0x52 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 82));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b2e4) {
            ctx->pc = 0x23B35Cu;
            goto label_23b35c;
        }
    }
    ctx->pc = 0x23B2ECu;
    // 0x23b2ec: 0x3c130015  lui         $s3, 0x15
    ctx->pc = 0x23b2ecu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)21 << 16));
    // 0x23b2f0: 0x27b20078  addiu       $s2, $sp, 0x78
    ctx->pc = 0x23b2f0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x23b2f4: 0x0  nop
    ctx->pc = 0x23b2f4u;
    // NOP
label_23b2f8:
    // 0x23b2f8: 0xafb20000  sw          $s2, 0x0($sp)
    ctx->pc = 0x23b2f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
    // 0x23b2fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23b2fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b300: 0x2665a940  addiu       $a1, $s3, -0x56C0
    ctx->pc = 0x23b300u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294945088));
    // 0x23b304: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x23b304u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b308: 0x27a70064  addiu       $a3, $sp, 0x64
    ctx->pc = 0x23b308u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x23b30c: 0x27a80068  addiu       $t0, $sp, 0x68
    ctx->pc = 0x23b30cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x23b310: 0x27a9006c  addiu       $t1, $sp, 0x6C
    ctx->pc = 0x23b310u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x23b314: 0x27aa0070  addiu       $t2, $sp, 0x70
    ctx->pc = 0x23b314u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x23b318: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23B318u;
    SET_GPR_U32(ctx, 31, 0x23B320u);
    ctx->pc = 0x23B31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B318u;
    // 0x23b31c: 0x27ab0074  addiu       $t3, $sp, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23B318u, 0x23B320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B320u;
label_23b320:
    // 0x23b320: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x23B320u;
    {
        const bool branch_taken_0x23b320 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x23B324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B320u;
        // 0x23b324: 0x8fa50064  lw          $a1, 0x64($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b320) {
            ctx->pc = 0x23B35Cu;
            goto label_23b35c;
        }
    }
    ctx->pc = 0x23B328u;
    // 0x23b328: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23b328u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b32c: 0x8fa70068  lw          $a3, 0x68($sp)
    ctx->pc = 0x23b32cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x23b330: 0x8fa8006c  lw          $t0, 0x6C($sp)
    ctx->pc = 0x23b330u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x23b334: 0xc18eabe  jal         func_63AAF8
    ctx->pc = 0x23B334u;
    SET_GPR_U32(ctx, 31, 0x23B33Cu);
    ctx->pc = 0x23B338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B334u;
    // 0x23b338: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63AAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63AAF8u, 0x23B334u, 0x23B33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B33Cu;
label_23b33c:
    // 0x23b33c: 0x8fa50070  lw          $a1, 0x70($sp)
    ctx->pc = 0x23b33cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x23b340: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23b340u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b344: 0x8fa60074  lw          $a2, 0x74($sp)
    ctx->pc = 0x23b344u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x23b348: 0xc18ead2  jal         func_63AB48
    ctx->pc = 0x23B348u;
    SET_GPR_U32(ctx, 31, 0x23B350u);
    ctx->pc = 0x23B34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B348u;
    // 0x23b34c: 0x8fa70078  lw          $a3, 0x78($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63AB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63AB48u, 0x23B348u, 0x23B350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B350u;
label_23b350:
    // 0x23b350: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x23b350u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x23b354: 0x1040ffe8  beqz        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x23B354u;
    {
        const bool branch_taken_0x23b354 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B354u;
        // 0x23b358: 0x307000ff  andi        $s0, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b354) {
            ctx->pc = 0x23B2F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_23b2f8;
        }
    }
    ctx->pc = 0x23B35Cu;
label_23b35c:
    // 0x23b35c: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x23b35cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23b360: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x23B360u;
    {
        const bool branch_taken_0x23b360 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B360u;
        // 0x23b364: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b360) {
            ctx->pc = 0x23B374u;
            goto label_23b374;
        }
    }
    ctx->pc = 0x23B368u;
    // 0x23b368: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x23B368u;
    SET_GPR_U32(ctx, 31, 0x23B370u);
    ctx->pc = 0x23B36Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B368u;
    // 0x23b36c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x23B368u, 0x23B370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B370u;
label_23b370:
    // 0x23b370: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x23b370u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_23b374:
    // 0x23b374: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23b374u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b378: 0xc069702  jal         func_1A5C08
    ctx->pc = 0x23B378u;
    SET_GPR_U32(ctx, 31, 0x23B380u);
    ctx->pc = 0x23B37Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B378u;
    // 0x23b37c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5C08u, 0x23B378u, 0x23B380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B380u;
label_23b380:
    // 0x23b380: 0x3c045450  lui         $a0, 0x5450
    ctx->pc = 0x23b380u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21584 << 16));
    // 0x23b384: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x23b384u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x23b388: 0xc18dde6  jal         func_637798
    ctx->pc = 0x23B388u;
    SET_GPR_U32(ctx, 31, 0x23B390u);
    ctx->pc = 0x23B38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B388u;
    // 0x23b38c: 0x3484464f  ori         $a0, $a0, 0x464F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17999);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x23B388u, 0x23B390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B390u;
label_23b390:
    // 0x23b390: 0x3c045457  lui         $a0, 0x5457
    ctx->pc = 0x23b390u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21591 << 16));
    // 0x23b394: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x23b394u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23b398: 0xc18dde6  jal         func_637798
    ctx->pc = 0x23B398u;
    SET_GPR_U32(ctx, 31, 0x23B3A0u);
    ctx->pc = 0x23B39Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B398u;
    // 0x23b39c: 0x34844e4f  ori         $a0, $a0, 0x4E4F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20047);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x23B398u, 0x23B3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B3A0u;
label_23b3a0:
    // 0x23b3a0: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x23B3A0u;
    SET_GPR_U32(ctx, 31, 0x23B3A8u);
    ctx->pc = 0x23B3A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B3A0u;
    // 0x23b3a4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x23B3A0u, 0x23B3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B3A8u;
label_23b3a8:
    // 0x23b3a8: 0x93a30052  lbu         $v1, 0x52($sp)
    ctx->pc = 0x23b3a8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 82)));
    // 0x23b3ac: 0x106000fe  beqz        $v1, . + 4 + (0xFE << 2)
    ctx->pc = 0x23B3ACu;
    {
        const bool branch_taken_0x23b3ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B3ACu;
        // 0x23b3b0: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b3ac) {
            ctx->pc = 0x23B7A8u;
            goto label_23b7a8;
        }
    }
    ctx->pc = 0x23B3B4u;
    // 0x23b3b4: 0xc06426a  jal         func_1909A8
    ctx->pc = 0x23B3B4u;
    SET_GPR_U32(ctx, 31, 0x23B3BCu);
    ctx->pc = 0x1909A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1909A8u, 0x23B3B4u, 0x23B3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B3BCu;
label_23b3bc:
    // 0x23b3bc: 0x100000fa  b           . + 4 + (0xFA << 2)
    ctx->pc = 0x23B3BCu;
    {
        const bool branch_taken_0x23b3bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B3BCu;
        // 0x23b3c0: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b3bc) {
            ctx->pc = 0x23B7A8u;
            goto label_23b7a8;
        }
    }
    ctx->pc = 0x23B3C4u;
label_23b3c4:
    // 0x23b3c4: 0xc08ee10  jal         func_23B840
    ctx->pc = 0x23B3C4u;
    SET_GPR_U32(ctx, 31, 0x23B3CCu);
    ctx->pc = 0x23B3C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B3C4u;
    // 0x23b3c8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23B840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B840u, 0x23B3C4u, 0x23B3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B3CCu;
label_23b3cc:
    // 0x23b3cc: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x23b3ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x23b3d0: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x23B3D0u;
    {
        const bool branch_taken_0x23b3d0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x23B3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B3D0u;
        // 0x23b3d4: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b3d0) {
            ctx->pc = 0x23B3E8u;
            goto label_23b3e8;
        }
    }
    ctx->pc = 0x23B3D8u;
    // 0x23b3d8: 0x12220013  beq         $s1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x23B3D8u;
    {
        const bool branch_taken_0x23b3d8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x23B3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B3D8u;
        // 0x23b3dc: 0x3c020012  lui         $v0, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b3d8) {
            ctx->pc = 0x23B428u;
            goto label_23b428;
        }
    }
    ctx->pc = 0x23B3E0u;
    // 0x23b3e0: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x23B3E0u;
    {
        const bool branch_taken_0x23b3e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b3e0) {
            ctx->pc = 0x23B45Cu;
            goto label_23b45c;
        }
    }
    ctx->pc = 0x23B3E8u;
label_23b3e8:
    // 0x23b3e8: 0x3c020012  lui         $v0, 0x12
    ctx->pc = 0x23b3e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
    // 0x23b3ec: 0x3c030085  lui         $v1, 0x85
    ctx->pc = 0x23b3ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)133 << 16));
    // 0x23b3f0: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x23b3f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23b3f4: 0x24632008  addiu       $v1, $v1, 0x2008
    ctx->pc = 0x23b3f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8200));
    // 0x23b3f8: 0x3442c000  ori         $v0, $v0, 0xC000
    ctx->pc = 0x23b3f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x23b3fc: 0xafa4001c  sw          $a0, 0x1C($sp)
    ctx->pc = 0x23b3fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 4));
    // 0x23b400: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x23b400u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x23b404: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x23B404u;
    SET_GPR_U32(ctx, 31, 0x23B40Cu);
    ctx->pc = 0x23B408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B404u;
    // 0x23b408: 0xafa30018  sw          $v1, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x23B404u, 0x23B40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B40Cu;
label_23b40c:
    // 0x23b40c: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x23b40cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x23b410: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x23b410u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x23b414: 0xafb10010  sw          $s1, 0x10($sp)
    ctx->pc = 0x23b414u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 17));
    // 0x23b418: 0xc19cbd2  jal         func_672F48
    ctx->pc = 0x23B418u;
    SET_GPR_U32(ctx, 31, 0x23B420u);
    ctx->pc = 0x23B41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B418u;
    // 0x23b41c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x672F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x672F48u, 0x23B418u, 0x23B420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B420u;
label_23b420:
    // 0x23b420: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x23B420u;
    {
        const bool branch_taken_0x23b420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b420) {
            ctx->pc = 0x23B45Cu;
            goto label_23b45c;
        }
    }
    ctx->pc = 0x23B428u;
label_23b428:
    // 0x23b428: 0x3c030085  lui         $v1, 0x85
    ctx->pc = 0x23b428u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)133 << 16));
    // 0x23b42c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x23b42cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23b430: 0x24632008  addiu       $v1, $v1, 0x2008
    ctx->pc = 0x23b430u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8200));
    // 0x23b434: 0x3442c000  ori         $v0, $v0, 0xC000
    ctx->pc = 0x23b434u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x23b438: 0xafa4001c  sw          $a0, 0x1C($sp)
    ctx->pc = 0x23b438u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 4));
    // 0x23b43c: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x23b43cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x23b440: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x23B440u;
    SET_GPR_U32(ctx, 31, 0x23B448u);
    ctx->pc = 0x23B444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B440u;
    // 0x23b444: 0xafa30018  sw          $v1, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x23B440u, 0x23B448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B448u;
label_23b448:
    // 0x23b448: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x23b448u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x23b44c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x23b44cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x23b450: 0xafb10010  sw          $s1, 0x10($sp)
    ctx->pc = 0x23b450u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 17));
    // 0x23b454: 0xc19cbd2  jal         func_672F48
    ctx->pc = 0x23B454u;
    SET_GPR_U32(ctx, 31, 0x23B45Cu);
    ctx->pc = 0x23B458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B454u;
    // 0x23b458: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x672F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x672F48u, 0x23B454u, 0x23B45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B45Cu;
label_23b45c:
    // 0x23b45c: 0x164000d2  bnez        $s2, . + 4 + (0xD2 << 2)
    ctx->pc = 0x23B45Cu;
    {
        const bool branch_taken_0x23b45c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x23B460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B45Cu;
        // 0x23b460: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b45c) {
            ctx->pc = 0x23B7A8u;
            goto label_23b7a8;
        }
    }
    ctx->pc = 0x23B464u;
    // 0x23b464: 0xc19b6a0  jal         func_66DA80
    ctx->pc = 0x23B464u;
    SET_GPR_U32(ctx, 31, 0x23B46Cu);
    ctx->pc = 0x23B468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B464u;
    // 0x23b468: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA80u, 0x23B464u, 0x23B46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B46Cu;
label_23b46c:
    // 0x23b46c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23b46cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23b470: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x23b470u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x23b474: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x23b474u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b478: 0x24080007  addiu       $t0, $zero, 0x7
    ctx->pc = 0x23b478u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x23b47c: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x23b47cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23b480: 0x240a0003  addiu       $t2, $zero, 0x3
    ctx->pc = 0x23b480u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23b484: 0x24a5a9b8  addiu       $a1, $a1, -0x5648
    ctx->pc = 0x23b484u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945208));
    // 0x23b488: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23B488u;
    SET_GPR_U32(ctx, 31, 0x23B490u);
    ctx->pc = 0x23B48Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B488u;
    // 0x23b48c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23B488u, 0x23B490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B490u;
label_23b490:
    // 0x23b490: 0x97a50050  lhu         $a1, 0x50($sp)
    ctx->pc = 0x23b490u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x23b494: 0x3c04544e  lui         $a0, 0x544E
    ctx->pc = 0x23b494u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21582 << 16));
    // 0x23b498: 0xc18dde6  jal         func_637798
    ctx->pc = 0x23B498u;
    SET_GPR_U32(ctx, 31, 0x23B4A0u);
    ctx->pc = 0x23B49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B498u;
    // 0x23b49c: 0x3484464f  ori         $a0, $a0, 0x464F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17999);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x23B498u, 0x23B4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B4A0u;
label_23b4a0:
    // 0x23b4a0: 0xc18ea28  jal         func_63A8A0
    ctx->pc = 0x23B4A0u;
    SET_GPR_U32(ctx, 31, 0x23B4A8u);
    ctx->pc = 0x23B4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B4A0u;
    // 0x23b4a4: 0x97a40050  lhu         $a0, 0x50($sp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A8A0u, 0x23B4A0u, 0x23B4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B4A8u;
label_23b4a8:
    // 0x23b4a8: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23b4a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23b4ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23b4acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b4b0: 0x24a5aa28  addiu       $a1, $a1, -0x55D8
    ctx->pc = 0x23b4b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945320));
    // 0x23b4b4: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x23b4b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b4b8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x23b4b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b4bc: 0x24080007  addiu       $t0, $zero, 0x7
    ctx->pc = 0x23b4bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x23b4c0: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x23b4c0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23b4c4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23B4C4u;
    SET_GPR_U32(ctx, 31, 0x23B4CCu);
    ctx->pc = 0x23B4C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B4C4u;
    // 0x23b4c8: 0x240a0003  addiu       $t2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23B4C4u, 0x23B4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B4CCu;
label_23b4cc:
    // 0x23b4cc: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x23B4CCu;
    {
        const bool branch_taken_0x23b4cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x23B4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B4CCu;
        // 0x23b4d0: 0x8fa20040  lw          $v0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b4cc) {
            ctx->pc = 0x23B548u;
            goto label_23b548;
        }
    }
    ctx->pc = 0x23B4D4u;
    // 0x23b4d4: 0x3c130015  lui         $s3, 0x15
    ctx->pc = 0x23b4d4u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)21 << 16));
    // 0x23b4d8: 0x27b20078  addiu       $s2, $sp, 0x78
    ctx->pc = 0x23b4d8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x23b4dc: 0x0  nop
    ctx->pc = 0x23b4dcu;
    // NOP
label_23b4e0:
    // 0x23b4e0: 0xafb20000  sw          $s2, 0x0($sp)
    ctx->pc = 0x23b4e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
    // 0x23b4e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23b4e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b4e8: 0x2665a940  addiu       $a1, $s3, -0x56C0
    ctx->pc = 0x23b4e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294945088));
    // 0x23b4ec: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x23b4ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b4f0: 0x27a70064  addiu       $a3, $sp, 0x64
    ctx->pc = 0x23b4f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x23b4f4: 0x27a80068  addiu       $t0, $sp, 0x68
    ctx->pc = 0x23b4f4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x23b4f8: 0x27a9006c  addiu       $t1, $sp, 0x6C
    ctx->pc = 0x23b4f8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x23b4fc: 0x27aa0070  addiu       $t2, $sp, 0x70
    ctx->pc = 0x23b4fcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x23b500: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23B500u;
    SET_GPR_U32(ctx, 31, 0x23B508u);
    ctx->pc = 0x23B504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B500u;
    // 0x23b504: 0x27ab0074  addiu       $t3, $sp, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23B500u, 0x23B508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B508u;
label_23b508:
    // 0x23b508: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x23B508u;
    {
        const bool branch_taken_0x23b508 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x23B50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B508u;
        // 0x23b50c: 0x8fa50064  lw          $a1, 0x64($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b508) {
            ctx->pc = 0x23B544u;
            goto label_23b544;
        }
    }
    ctx->pc = 0x23B510u;
    // 0x23b510: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23b510u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b514: 0x8fa70068  lw          $a3, 0x68($sp)
    ctx->pc = 0x23b514u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x23b518: 0x8fa8006c  lw          $t0, 0x6C($sp)
    ctx->pc = 0x23b518u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x23b51c: 0xc18eabe  jal         func_63AAF8
    ctx->pc = 0x23B51Cu;
    SET_GPR_U32(ctx, 31, 0x23B524u);
    ctx->pc = 0x23B520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B51Cu;
    // 0x23b520: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63AAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63AAF8u, 0x23B51Cu, 0x23B524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B524u;
label_23b524:
    // 0x23b524: 0x8fa50070  lw          $a1, 0x70($sp)
    ctx->pc = 0x23b524u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x23b528: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23b528u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b52c: 0x8fa60074  lw          $a2, 0x74($sp)
    ctx->pc = 0x23b52cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x23b530: 0xc18ead2  jal         func_63AB48
    ctx->pc = 0x23B530u;
    SET_GPR_U32(ctx, 31, 0x23B538u);
    ctx->pc = 0x23B534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B530u;
    // 0x23b534: 0x8fa70078  lw          $a3, 0x78($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63AB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63AB48u, 0x23B530u, 0x23B538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B538u;
label_23b538:
    // 0x23b538: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x23b538u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x23b53c: 0x1040ffe8  beqz        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x23B53Cu;
    {
        const bool branch_taken_0x23b53c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B53Cu;
        // 0x23b540: 0x307000ff  andi        $s0, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b53c) {
            ctx->pc = 0x23B4E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_23b4e0;
        }
    }
    ctx->pc = 0x23B544u;
label_23b544:
    // 0x23b544: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x23b544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_23b548:
    // 0x23b548: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x23B548u;
    {
        const bool branch_taken_0x23b548 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B548u;
        // 0x23b54c: 0x3c044643  lui         $a0, 0x4643 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17987 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b548) {
            ctx->pc = 0x23B55Cu;
            goto label_23b55c;
        }
    }
    ctx->pc = 0x23B550u;
    // 0x23b550: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x23B550u;
    SET_GPR_U32(ctx, 31, 0x23B558u);
    ctx->pc = 0x23B554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B550u;
    // 0x23b554: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x23B550u, 0x23B558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B558u;
label_23b558:
    // 0x23b558: 0x3c044643  lui         $a0, 0x4643
    ctx->pc = 0x23b558u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17987 << 16));
label_23b55c:
    // 0x23b55c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x23b55cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b560: 0xc18de00  jal         func_637800
    ctx->pc = 0x23B560u;
    SET_GPR_U32(ctx, 31, 0x23B568u);
    ctx->pc = 0x23B564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B560u;
    // 0x23b564: 0x3484464f  ori         $a0, $a0, 0x464F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17999);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637800u, 0x23B560u, 0x23B568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B568u;
label_23b568:
    // 0x23b568: 0x3c045343  lui         $a0, 0x5343
    ctx->pc = 0x23b568u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21315 << 16));
    // 0x23b56c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x23b56cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23b570: 0xc18de00  jal         func_637800
    ctx->pc = 0x23B570u;
    SET_GPR_U32(ctx, 31, 0x23B578u);
    ctx->pc = 0x23B574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B570u;
    // 0x23b574: 0x3484494f  ori         $a0, $a0, 0x494F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18767);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637800u, 0x23B570u, 0x23B578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B578u;
label_23b578:
    // 0x23b578: 0x1000008b  b           . + 4 + (0x8B << 2)
    ctx->pc = 0x23B578u;
    {
        const bool branch_taken_0x23b578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B578u;
        // 0x23b57c: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b578) {
            ctx->pc = 0x23B7A8u;
            goto label_23b7a8;
        }
    }
    ctx->pc = 0x23B580u;
label_23b580:
    // 0x23b580: 0x3c020006  lui         $v0, 0x6
    ctx->pc = 0x23b580u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)6 << 16));
    // 0x23b584: 0x3c030085  lui         $v1, 0x85
    ctx->pc = 0x23b584u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)133 << 16));
    // 0x23b588: 0x24632008  addiu       $v1, $v1, 0x2008
    ctx->pc = 0x23b588u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8200));
    // 0x23b58c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x23b58cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23b590: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x23b590u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x23b594: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x23b594u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x23b598: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x23b598u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x23b59c: 0xafa5001c  sw          $a1, 0x1C($sp)
    ctx->pc = 0x23b59cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 5));
    // 0x23b5a0: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x23b5a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x23b5a4: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x23b5a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
label_23b5a8:
    // 0x23b5a8: 0xc19c100  jal         func_670400
    ctx->pc = 0x23B5A8u;
    SET_GPR_U32(ctx, 31, 0x23B5B0u);
    ctx->pc = 0x670400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x670400u, 0x23B5A8u, 0x23B5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B5B0u;
label_23b5b0:
    // 0x23b5b0: 0x3c045343  lui         $a0, 0x5343
    ctx->pc = 0x23b5b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21315 << 16));
    // 0x23b5b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x23b5b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b5b8: 0xc18de00  jal         func_637800
    ctx->pc = 0x23B5B8u;
    SET_GPR_U32(ctx, 31, 0x23B5C0u);
    ctx->pc = 0x23B5BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B5B8u;
    // 0x23b5bc: 0x3484494f  ori         $a0, $a0, 0x494F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18767);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637800u, 0x23B5B8u, 0x23B5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B5C0u;
label_23b5c0:
    // 0x23b5c0: 0x3c04544e  lui         $a0, 0x544E
    ctx->pc = 0x23b5c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21582 << 16));
    // 0x23b5c4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x23b5c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23b5c8: 0xc18dde6  jal         func_637798
    ctx->pc = 0x23B5C8u;
    SET_GPR_U32(ctx, 31, 0x23B5D0u);
    ctx->pc = 0x23B5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B5C8u;
    // 0x23b5cc: 0x3484464f  ori         $a0, $a0, 0x464F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17999);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x23B5C8u, 0x23B5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B5D0u;
label_23b5d0:
    // 0x23b5d0: 0xc18ea28  jal         func_63A8A0
    ctx->pc = 0x23B5D0u;
    SET_GPR_U32(ctx, 31, 0x23B5D8u);
    ctx->pc = 0x23B5D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B5D0u;
    // 0x23b5d4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A8A0u, 0x23B5D0u, 0x23B5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B5D8u;
label_23b5d8:
    // 0x23b5d8: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x23B5D8u;
    {
        const bool branch_taken_0x23b5d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B5D8u;
        // 0x23b5dc: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b5d8) {
            ctx->pc = 0x23B728u;
            goto label_23b728;
        }
    }
    ctx->pc = 0x23B5E0u;
label_23b5e0:
    // 0x23b5e0: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x23b5e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x23b5e4: 0x3a220014  xori        $v0, $s1, 0x14
    ctx->pc = 0x23b5e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)20);
    // 0x23b5e8: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x23b5e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
    // 0x23b5ec: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x23b5ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x23b5f0: 0xc2280a  movz        $a1, $a2, $v0
    ctx->pc = 0x23b5f0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 6));
    // 0x23b5f4: 0x24842008  addiu       $a0, $a0, 0x2008
    ctx->pc = 0x23b5f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8200));
    // 0x23b5f8: 0x3c030006  lui         $v1, 0x6
    ctx->pc = 0x23b5f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)6 << 16));
    // 0x23b5fc: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x23b5fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x23b600: 0x34634000  ori         $v1, $v1, 0x4000
    ctx->pc = 0x23b600u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16384);
    // 0x23b604: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x23b604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23b608: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x23b608u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x23b60c: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x23b60cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x23b610: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x23b610u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x23b614: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x23B614u;
    {
        const bool branch_taken_0x23b614 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B614u;
        // 0x23b618: 0xafa2001c  sw          $v0, 0x1C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b614) {
            ctx->pc = 0x23B5A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_23b5a8;
        }
    }
    ctx->pc = 0x23B61Cu;
label_23b61c:
    // 0x23b61c: 0xc1b6362  jal         func_6D8D88
    ctx->pc = 0x23B61Cu;
    SET_GPR_U32(ctx, 31, 0x23B624u);
    ctx->pc = 0x23B620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B61Cu;
    // 0x23b620: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8D88u, 0x23B61Cu, 0x23B624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B624u;
label_23b624:
    // 0x23b624: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x23B624u;
    {
        const bool branch_taken_0x23b624 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B624u;
        // 0x23b628: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b624) {
            ctx->pc = 0x23B7A8u;
            goto label_23b7a8;
        }
    }
    ctx->pc = 0x23B62Cu;
label_23b62c:
    // 0x23b62c: 0xc1b6362  jal         func_6D8D88
    ctx->pc = 0x23B62Cu;
    SET_GPR_U32(ctx, 31, 0x23B634u);
    ctx->pc = 0x23B630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B62Cu;
    // 0x23b630: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8D88u, 0x23B62Cu, 0x23B634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B634u;
label_23b634:
    // 0x23b634: 0xc08ee10  jal         func_23B840
    ctx->pc = 0x23B634u;
    SET_GPR_U32(ctx, 31, 0x23B63Cu);
    ctx->pc = 0x23B638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B634u;
    // 0x23b638: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23B840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B840u, 0x23B634u, 0x23B63Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B63Cu;
label_23b63c:
    // 0x23b63c: 0x3c020006  lui         $v0, 0x6
    ctx->pc = 0x23b63cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)6 << 16));
    // 0x23b640: 0x3c030085  lui         $v1, 0x85
    ctx->pc = 0x23b640u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)133 << 16));
    // 0x23b644: 0x24632008  addiu       $v1, $v1, 0x2008
    ctx->pc = 0x23b644u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8200));
    // 0x23b648: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x23b648u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23b64c: 0x2406000e  addiu       $a2, $zero, 0xE
    ctx->pc = 0x23b64cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x23b650: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x23b650u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x23b654: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x23b654u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x23b658: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x23b658u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x23b65c: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x23b65cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x23b660: 0xafa5001c  sw          $a1, 0x1C($sp)
    ctx->pc = 0x23b660u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 5));
    // 0x23b664: 0xc086778  jal         func_219DE0
    ctx->pc = 0x23B664u;
    SET_GPR_U32(ctx, 31, 0x23B66Cu);
    ctx->pc = 0x23B668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B664u;
    // 0x23b668: 0xafa60010  sw          $a2, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x219DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219DE0u, 0x23B664u, 0x23B66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B66Cu;
label_23b66c:
    // 0x23b66c: 0xc08e96a  jal         func_23A5A8
    ctx->pc = 0x23B66Cu;
    SET_GPR_U32(ctx, 31, 0x23B674u);
    ctx->pc = 0x23B670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B66Cu;
    // 0x23b670: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23A5A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23A5A8u, 0x23B66Cu, 0x23B674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B674u;
label_23b674:
    // 0x23b674: 0x24020025  addiu       $v0, $zero, 0x25
    ctx->pc = 0x23b674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x23b678: 0x16220006  bne         $s1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x23B678u;
    {
        const bool branch_taken_0x23b678 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x23B67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B678u;
        // 0x23b67c: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b678) {
            ctx->pc = 0x23B694u;
            goto label_23b694;
        }
    }
    ctx->pc = 0x23B680u;
    // 0x23b680: 0xc1b6362  jal         func_6D8D88
    ctx->pc = 0x23B680u;
    SET_GPR_U32(ctx, 31, 0x23B688u);
    ctx->pc = 0x23B684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B680u;
    // 0x23b684: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8D88u, 0x23B680u, 0x23B688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B688u;
label_23b688:
    // 0x23b688: 0xc0b0314  jal         func_2C0C50
    ctx->pc = 0x23B688u;
    SET_GPR_U32(ctx, 31, 0x23B690u);
    ctx->pc = 0x2C0C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C0C50u, 0x23B688u, 0x23B690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B690u;
label_23b690:
    // 0x23b690: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x23b690u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_23b694:
    // 0x23b694: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x23B694u;
    {
        const bool branch_taken_0x23b694 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x23b694) {
            ctx->pc = 0x23B6ACu;
            goto label_23b6ac;
        }
    }
    ctx->pc = 0x23B69Cu;
    // 0x23b69c: 0xc08ee10  jal         func_23B840
    ctx->pc = 0x23B69Cu;
    SET_GPR_U32(ctx, 31, 0x23B6A4u);
    ctx->pc = 0x23B6A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B69Cu;
    // 0x23b6a0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23B840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B840u, 0x23B69Cu, 0x23B6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B6A4u;
label_23b6a4:
    // 0x23b6a4: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x23B6A4u;
    {
        const bool branch_taken_0x23b6a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B6A4u;
        // 0x23b6a8: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b6a4) {
            ctx->pc = 0x23B7A8u;
            goto label_23b7a8;
        }
    }
    ctx->pc = 0x23B6ACu;
label_23b6ac:
    // 0x23b6ac: 0xc08ee10  jal         func_23B840
    ctx->pc = 0x23B6ACu;
    SET_GPR_U32(ctx, 31, 0x23B6B4u);
    ctx->pc = 0x23B6B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B6ACu;
    // 0x23b6b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23B840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B840u, 0x23B6ACu, 0x23B6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B6B4u;
label_23b6b4:
    // 0x23b6b4: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x23B6B4u;
    {
        const bool branch_taken_0x23b6b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B6B4u;
        // 0x23b6b8: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b6b4) {
            ctx->pc = 0x23B7A8u;
            goto label_23b7a8;
        }
    }
    ctx->pc = 0x23B6BCu;
label_23b6bc:
    // 0x23b6bc: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x23B6BCu;
    SET_GPR_U32(ctx, 31, 0x23B6C4u);
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x23B6BCu, 0x23B6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B6C4u;
label_23b6c4:
    // 0x23b6c4: 0x3c034741  lui         $v1, 0x4741
    ctx->pc = 0x23b6c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18241 << 16));
    // 0x23b6c8: 0x3463454c  ori         $v1, $v1, 0x454C
    ctx->pc = 0x23b6c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)17740);
    // 0x23b6cc: 0x14430036  bne         $v0, $v1, . + 4 + (0x36 << 2)
    ctx->pc = 0x23B6CCu;
    {
        const bool branch_taken_0x23b6cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x23B6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B6CCu;
        // 0x23b6d0: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b6cc) {
            ctx->pc = 0x23B7A8u;
            goto label_23b7a8;
        }
    }
    ctx->pc = 0x23B6D4u;
    // 0x23b6d4: 0x3c020006  lui         $v0, 0x6
    ctx->pc = 0x23b6d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)6 << 16));
    // 0x23b6d8: 0x3c030085  lui         $v1, 0x85
    ctx->pc = 0x23b6d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)133 << 16));
    // 0x23b6dc: 0x24632008  addiu       $v1, $v1, 0x2008
    ctx->pc = 0x23b6dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8200));
    // 0x23b6e0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x23b6e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23b6e4: 0x2406000e  addiu       $a2, $zero, 0xE
    ctx->pc = 0x23b6e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x23b6e8: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x23b6e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x23b6ec: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x23b6ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x23b6f0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23b6f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23b6f4: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x23b6f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x23b6f8: 0xafa5001c  sw          $a1, 0x1C($sp)
    ctx->pc = 0x23b6f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 5));
    // 0x23b6fc: 0xc08ee10  jal         func_23B840
    ctx->pc = 0x23B6FCu;
    SET_GPR_U32(ctx, 31, 0x23B704u);
    ctx->pc = 0x23B700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B6FCu;
    // 0x23b700: 0xafa60010  sw          $a2, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23B840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B840u, 0x23B6FCu, 0x23B704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B704u;
label_23b704:
    // 0x23b704: 0xc086778  jal         func_219DE0
    ctx->pc = 0x23B704u;
    SET_GPR_U32(ctx, 31, 0x23B70Cu);
    ctx->pc = 0x23B708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B704u;
    // 0x23b708: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x219DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219DE0u, 0x23B704u, 0x23B70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B70Cu;
label_23b70c:
    // 0x23b70c: 0xc08e96a  jal         func_23A5A8
    ctx->pc = 0x23B70Cu;
    SET_GPR_U32(ctx, 31, 0x23B714u);
    ctx->pc = 0x23B710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B70Cu;
    // 0x23b710: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23A5A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23A5A8u, 0x23B70Cu, 0x23B714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B714u;
label_23b714:
    // 0x23b714: 0xc09aa94  jal         func_26AA50
    ctx->pc = 0x23B714u;
    SET_GPR_U32(ctx, 31, 0x23B71Cu);
    ctx->pc = 0x26AA50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26AA50u, 0x23B714u, 0x23B71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B71Cu;
label_23b71c:
    // 0x23b71c: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x23B71Cu;
    {
        const bool branch_taken_0x23b71c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B71Cu;
        // 0x23b720: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b71c) {
            ctx->pc = 0x23B7A8u;
            goto label_23b7a8;
        }
    }
    ctx->pc = 0x23B724u;
label_23b724:
    // 0x23b724: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x23b724u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_23b728:
    // 0x23b728: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x23b728u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b72c: 0xc1c22ae  jal         func_708AB8
    ctx->pc = 0x23B72Cu;
    SET_GPR_U32(ctx, 31, 0x23B734u);
    ctx->pc = 0x23B730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B72Cu;
    // 0x23b730: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708AB8u, 0x23B72Cu, 0x23B734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B734u;
label_23b734:
    // 0x23b734: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x23B734u;
    {
        const bool branch_taken_0x23b734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B734u;
        // 0x23b738: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b734) {
            ctx->pc = 0x23B7A8u;
            goto label_23b7a8;
        }
    }
    ctx->pc = 0x23B73Cu;
label_23b73c:
    // 0x23b73c: 0x3c020006  lui         $v0, 0x6
    ctx->pc = 0x23b73cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)6 << 16));
    // 0x23b740: 0x3c030085  lui         $v1, 0x85
    ctx->pc = 0x23b740u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)133 << 16));
    // 0x23b744: 0x2406000d  addiu       $a2, $zero, 0xD
    ctx->pc = 0x23b744u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x23b748: 0x24632008  addiu       $v1, $v1, 0x2008
    ctx->pc = 0x23b748u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8200));
    // 0x23b74c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x23b74cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23b750: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x23b750u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x23b754: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x23b754u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x23b758: 0xafa5001c  sw          $a1, 0x1C($sp)
    ctx->pc = 0x23b758u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 5));
    // 0x23b75c: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x23b75cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    // 0x23b760: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x23b760u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x23b764: 0xc19c100  jal         func_670400
    ctx->pc = 0x23B764u;
    SET_GPR_U32(ctx, 31, 0x23B76Cu);
    ctx->pc = 0x23B768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B764u;
    // 0x23b768: 0xafa30018  sw          $v1, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x670400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x670400u, 0x23B764u, 0x23B76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B76Cu;
label_23b76c:
    // 0x23b76c: 0x3c045343  lui         $a0, 0x5343
    ctx->pc = 0x23b76cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21315 << 16));
    // 0x23b770: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x23b770u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b774: 0xc18de00  jal         func_637800
    ctx->pc = 0x23B774u;
    SET_GPR_U32(ctx, 31, 0x23B77Cu);
    ctx->pc = 0x23B778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B774u;
    // 0x23b778: 0x3484494f  ori         $a0, $a0, 0x494F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18767);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637800u, 0x23B774u, 0x23B77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B77Cu;
label_23b77c:
    // 0x23b77c: 0x3c04544e  lui         $a0, 0x544E
    ctx->pc = 0x23b77cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21582 << 16));
    // 0x23b780: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x23b780u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23b784: 0xc18dde6  jal         func_637798
    ctx->pc = 0x23B784u;
    SET_GPR_U32(ctx, 31, 0x23B78Cu);
    ctx->pc = 0x23B788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B784u;
    // 0x23b788: 0x3484464f  ori         $a0, $a0, 0x464F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17999);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x23B784u, 0x23B78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B78Cu;
label_23b78c:
    // 0x23b78c: 0xc18ea28  jal         func_63A8A0
    ctx->pc = 0x23B78Cu;
    SET_GPR_U32(ctx, 31, 0x23B794u);
    ctx->pc = 0x23B790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B78Cu;
    // 0x23b790: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A8A0u, 0x23B78Cu, 0x23B794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B794u;
label_23b794:
    // 0x23b794: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x23b794u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x23b798: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x23b798u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b79c: 0xc1c22ae  jal         func_708AB8
    ctx->pc = 0x23B79Cu;
    SET_GPR_U32(ctx, 31, 0x23B7A4u);
    ctx->pc = 0x23B7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B79Cu;
    // 0x23b7a0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708AB8u, 0x23B79Cu, 0x23B7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B7A4u;
label_23b7a4:
    // 0x23b7a4: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x23b7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_23b7a8:
    // 0x23b7a8: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23B7A8u;
    {
        const bool branch_taken_0x23b7a8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x23b7a8) {
            ctx->pc = 0x23B7B8u;
            goto label_23b7b8;
        }
    }
    ctx->pc = 0x23B7B0u;
    // 0x23b7b0: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x23B7B0u;
    SET_GPR_U32(ctx, 31, 0x23B7B8u);
    ctx->pc = 0x23B7B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B7B0u;
    // 0x23b7b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x23B7B0u, 0x23B7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B7B8u;
label_23b7b8:
    // 0x23b7b8: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x23B7B8u;
    {
        const bool branch_taken_0x23b7b8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B7B8u;
        // 0x23b7bc: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b7b8) {
            ctx->pc = 0x23B7C8u;
            goto label_23b7c8;
        }
    }
    ctx->pc = 0x23B7C0u;
    // 0x23b7c0: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23B7C0u;
    {
        const bool branch_taken_0x23b7c0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x23b7c0) {
            ctx->pc = 0x23B7D0u;
            goto label_23b7d0;
        }
    }
    ctx->pc = 0x23B7C8u;
label_23b7c8:
    // 0x23b7c8: 0xc08e86a  jal         func_23A1A8
    ctx->pc = 0x23B7C8u;
    SET_GPR_U32(ctx, 31, 0x23B7D0u);
    ctx->pc = 0x23A1A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23A1A8u, 0x23B7C8u, 0x23B7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B7D0u;
label_23b7d0:
    // 0x23b7d0: 0xc1ba58c  jal         func_6E9630
    ctx->pc = 0x23B7D0u;
    SET_GPR_U32(ctx, 31, 0x23B7D8u);
    ctx->pc = 0x23B7D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B7D0u;
    // 0x23b7d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9630u, 0x23B7D0u, 0x23B7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B7D8u;
label_23b7d8:
    // 0x23b7d8: 0xc1b6e8c  jal         func_6DBA30
    ctx->pc = 0x23B7D8u;
    SET_GPR_U32(ctx, 31, 0x23B7E0u);
    ctx->pc = 0x6DBA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBA30u, 0x23B7D8u, 0x23B7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B7E0u;
label_23b7e0:
    // 0x23b7e0: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x23b7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x23b7e4: 0x1622000e  bne         $s1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x23B7E4u;
    {
        const bool branch_taken_0x23b7e4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x23B7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B7E4u;
        // 0x23b7e8: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b7e4) {
            ctx->pc = 0x23B820u;
            goto label_23b820;
        }
    }
    ctx->pc = 0x23B7ECu;
    // 0x23b7ec: 0xc120878  jal         func_4821E0
    ctx->pc = 0x23B7ECu;
    SET_GPR_U32(ctx, 31, 0x23B7F4u);
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x23B7ECu, 0x23B7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B7F4u;
label_23b7f4:
    // 0x23b7f4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x23b7f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b7f8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x23b7f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23b7fc: 0xc1eed86  jal         func_7BB618
    ctx->pc = 0x23B7FCu;
    SET_GPR_U32(ctx, 31, 0x23B804u);
    ctx->pc = 0x23B800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B7FCu;
    // 0x23b800: 0x2406000b  addiu       $a2, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB618u, 0x23B7FCu, 0x23B804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B804u;
label_23b804:
    // 0x23b804: 0xc120878  jal         func_4821E0
    ctx->pc = 0x23B804u;
    SET_GPR_U32(ctx, 31, 0x23B80Cu);
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x23B804u, 0x23B80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B80Cu;
label_23b80c:
    // 0x23b80c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x23b80cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b810: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x23b810u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x23b814: 0xc1eed86  jal         func_7BB618
    ctx->pc = 0x23B814u;
    SET_GPR_U32(ctx, 31, 0x23B81Cu);
    ctx->pc = 0x23B818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B814u;
    // 0x23b818: 0x24060011  addiu       $a2, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB618u, 0x23B814u, 0x23B81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B81Cu;
label_23b81c:
    // 0x23b81c: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x23b81cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_23b820:
    // 0x23b820: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x23b820u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x23b824: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x23b824u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x23b828: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x23b828u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x23b82c: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x23b82cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x23b830: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x23b830u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x23b834: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x23b834u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x23b838: 0x3e00008  jr          $ra
    ctx->pc = 0x23B838u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23B83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B838u;
        // 0x23b83c: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B838u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23B840u;
}
