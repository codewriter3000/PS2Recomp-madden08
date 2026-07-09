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

// Function: FUN_0025ad10
// Address: 0x25ad10 - 0x25aec0
void FUN_0025ad10_0x25ad10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0025ad10_0x25ad10");
#endif

    switch (ctx->pc) {
        case 0x25ad54u: goto label_25ad54;
        case 0x25ad74u: goto label_25ad74;
        case 0x25ad7cu: goto label_25ad7c;
        case 0x25ad90u: goto label_25ad90;
        case 0x25ada0u: goto label_25ada0;
        case 0x25ada8u: goto label_25ada8;
        case 0x25adbcu: goto label_25adbc;
        case 0x25adc4u: goto label_25adc4;
        case 0x25ade0u: goto label_25ade0;
        case 0x25adf8u: goto label_25adf8;
        case 0x25ae08u: goto label_25ae08;
        case 0x25ae2cu: goto label_25ae2c;
        case 0x25ae40u: goto label_25ae40;
        case 0x25ae64u: goto label_25ae64;
        case 0x25ae80u: goto label_25ae80;
        case 0x25ae88u: goto label_25ae88;
        case 0x25ae94u: goto label_25ae94;
        default: break;
    }

    ctx->pc = 0x25ad10u;

    // 0x25ad10: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x25ad10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x25ad14: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x25ad14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ad18: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x25ad18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x25ad1c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x25ad1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x25ad20: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x25ad20u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ad24: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x25ad24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x25ad28: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x25ad28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x25ad2c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x25ad2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ad30: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x25ad30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x25ad34: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x25ad34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ad38: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x25ad38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x25ad3c: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x25ad3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x25ad40: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x25ad40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x25ad44: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x25ad44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x25ad48: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x25ad48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x25ad4c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x25AD4Cu;
    SET_GPR_U32(ctx, 31, 0x25AD54u);
    ctx->pc = 0x25AD50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25AD4Cu;
    // 0x25ad50: 0x24137fff  addiu       $s3, $zero, 0x7FFF (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x25AD4Cu, 0x25AD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25AD54u;
label_25ad54:
    // 0x25ad54: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x25ad54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x25ad58: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x25ad58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x25ad5c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x25ad5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x25ad60: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x25ad60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x25ad64: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x25ad64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x25ad68: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x25ad68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ad6c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x25AD6Cu;
    SET_GPR_U32(ctx, 31, 0x25AD74u);
    ctx->pc = 0x25AD70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25AD6Cu;
    // 0x25ad70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x25AD6Cu, 0x25AD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25AD74u;
label_25ad74:
    // 0x25ad74: 0xc096af0  jal         func_25ABC0
    ctx->pc = 0x25AD74u;
    SET_GPR_U32(ctx, 31, 0x25AD7Cu);
    ctx->pc = 0x25AD78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25AD74u;
    // 0x25ad78: 0xafb30020  sw          $s3, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25ABC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25ABC0u, 0x25AD74u, 0x25AD7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25AD7Cu;
label_25ad7c:
    // 0x25ad7c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25ad7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25ad80: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x25ad80u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ad84: 0x24a55f60  addiu       $a1, $a1, 0x5F60
    ctx->pc = 0x25ad84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24416));
    // 0x25ad88: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25AD88u;
    SET_GPR_U32(ctx, 31, 0x25AD90u);
    ctx->pc = 0x25AD8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25AD88u;
    // 0x25ad8c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25AD88u, 0x25AD90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25AD90u;
label_25ad90:
    // 0x25ad90: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25ad90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25ad94: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25ad94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ad98: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25AD98u;
    SET_GPR_U32(ctx, 31, 0x25ADA0u);
    ctx->pc = 0x25AD9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25AD98u;
    // 0x25ad9c: 0x24a55f90  addiu       $a1, $a1, 0x5F90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25AD98u, 0x25ADA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25ADA0u;
label_25ada0:
    // 0x25ada0: 0xc096a48  jal         func_25A920
    ctx->pc = 0x25ADA0u;
    SET_GPR_U32(ctx, 31, 0x25ADA8u);
    ctx->pc = 0x25ADA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25ADA0u;
    // 0x25ada4: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25A920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25A920u, 0x25ADA0u, 0x25ADA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25ADA8u;
label_25ada8:
    // 0x25ada8: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25ada8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25adac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25adacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25adb0: 0x24a55fc0  addiu       $a1, $a1, 0x5FC0
    ctx->pc = 0x25adb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24512));
    // 0x25adb4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25ADB4u;
    SET_GPR_U32(ctx, 31, 0x25ADBCu);
    ctx->pc = 0x25ADB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25ADB4u;
    // 0x25adb8: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25ADB4u, 0x25ADBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25ADBCu;
label_25adbc:
    // 0x25adbc: 0xc096b1c  jal         func_25AC70
    ctx->pc = 0x25ADBCu;
    SET_GPR_U32(ctx, 31, 0x25ADC4u);
    ctx->pc = 0x25AC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25AC70u, 0x25ADBCu, 0x25ADC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25ADC4u;
label_25adc4:
    // 0x25adc4: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25adc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25adc8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x25adc8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25adcc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x25adccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25add0: 0x24a55fe8  addiu       $a1, $a1, 0x5FE8
    ctx->pc = 0x25add0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24552));
    // 0x25add4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x25add4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25add8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25ADD8u;
    SET_GPR_U32(ctx, 31, 0x25ADE0u);
    ctx->pc = 0x25ADDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25ADD8u;
    // 0x25addc: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25ADD8u, 0x25ADE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25ADE0u;
label_25ade0:
    // 0x25ade0: 0x97a30010  lhu         $v1, 0x10($sp)
    ctx->pc = 0x25ade0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25ade4: 0x1060001a  beqz        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x25ADE4u;
    {
        const bool branch_taken_0x25ade4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x25ADE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25ADE4u;
        // 0x25ade8: 0x3c160015  lui         $s6, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ade4) {
            ctx->pc = 0x25AE50u;
            goto label_25ae50;
        }
    }
    ctx->pc = 0x25ADECu;
    // 0x25adec: 0x3c150015  lui         $s5, 0x15
    ctx->pc = 0x25adecu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)21 << 16));
    // 0x25adf0: 0x3c140015  lui         $s4, 0x15
    ctx->pc = 0x25adf0u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)21 << 16));
    // 0x25adf4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x25adf4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_25adf8:
    // 0x25adf8: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x25adf8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x25adfc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25adfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ae00: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25AE00u;
    SET_GPR_U32(ctx, 31, 0x25AE08u);
    ctx->pc = 0x25AE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25AE00u;
    // 0x25ae04: 0x26c55f40  addiu       $a1, $s6, 0x5F40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 24384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25AE00u, 0x25AE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25AE08u;
label_25ae08:
    // 0x25ae08: 0x2718021  addu        $s0, $s3, $s1
    ctx->pc = 0x25ae08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
    // 0x25ae0c: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x25ae0cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25ae10: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x25ae10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x25ae14: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25ae14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ae18: 0x26a56010  addiu       $a1, $s5, 0x6010
    ctx->pc = 0x25ae18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 24592));
    // 0x25ae1c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x25ae1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ae20: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x25ae20u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ae24: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25AE24u;
    SET_GPR_U32(ctx, 31, 0x25AE2Cu);
    ctx->pc = 0x25AE28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25AE24u;
    // 0x25ae28: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25AE24u, 0x25AE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25AE2Cu;
label_25ae2c:
    // 0x25ae2c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x25ae2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ae30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25ae30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ae34: 0x26856040  addiu       $a1, $s4, 0x6040
    ctx->pc = 0x25ae34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 24640));
    // 0x25ae38: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25AE38u;
    SET_GPR_U32(ctx, 31, 0x25AE40u);
    ctx->pc = 0x25AE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25AE38u;
    // 0x25ae3c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25AE38u, 0x25AE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25AE40u;
label_25ae40:
    // 0x25ae40: 0x97a30010  lhu         $v1, 0x10($sp)
    ctx->pc = 0x25ae40u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25ae44: 0x223182b  sltu        $v1, $s1, $v1
    ctx->pc = 0x25ae44u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x25ae48: 0x1460ffeb  bnez        $v1, . + 4 + (-0x15 << 2)
    ctx->pc = 0x25AE48u;
    {
        const bool branch_taken_0x25ae48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x25AE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AE48u;
        // 0x25ae4c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ae48) {
            ctx->pc = 0x25ADF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_25adf8;
        }
    }
    ctx->pc = 0x25AE50u;
label_25ae50:
    // 0x25ae50: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x25ae50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25ae54: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x25AE54u;
    {
        const bool branch_taken_0x25ae54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25AE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AE54u;
        // 0x25ae58: 0x8f82e7d4  lw          $v0, -0x182C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961108)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ae54) {
            ctx->pc = 0x25AE68u;
            goto label_25ae68;
        }
    }
    ctx->pc = 0x25AE5Cu;
    // 0x25ae5c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x25AE5Cu;
    SET_GPR_U32(ctx, 31, 0x25AE64u);
    ctx->pc = 0x25AE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25AE5Cu;
    // 0x25ae60: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x25AE5Cu, 0x25AE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25AE64u;
label_25ae64:
    // 0x25ae64: 0x8f82e7d4  lw          $v0, -0x182C($gp)
    ctx->pc = 0x25ae64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961108)));
label_25ae68:
    // 0x25ae68: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25ae68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25ae6c: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x25ae6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ae70: 0x24a55cc0  addiu       $a1, $a1, 0x5CC0
    ctx->pc = 0x25ae70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23744));
    // 0x25ae74: 0x8c470018  lw          $a3, 0x18($v0)
    ctx->pc = 0x25ae74u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x25ae78: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25AE78u;
    SET_GPR_U32(ctx, 31, 0x25AE80u);
    ctx->pc = 0x25AE7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25AE78u;
    // 0x25ae7c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25AE78u, 0x25AE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25AE80u;
label_25ae80:
    // 0x25ae80: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x25AE80u;
    SET_GPR_U32(ctx, 31, 0x25AE88u);
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x25AE80u, 0x25AE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25AE88u;
label_25ae88:
    // 0x25ae88: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x25ae88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ae8c: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x25AE8Cu;
    SET_GPR_U32(ctx, 31, 0x25AE94u);
    ctx->pc = 0x25AE90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25AE8Cu;
    // 0x25ae90: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x25AE8Cu, 0x25AE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25AE94u;
label_25ae94:
    // 0x25ae94: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x25ae94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x25ae98: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x25ae98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x25ae9c: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x25ae9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x25aea0: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x25aea0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x25aea4: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x25aea4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x25aea8: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x25aea8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x25aeac: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x25aeacu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x25aeb0: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x25aeb0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x25aeb4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x25aeb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25aeb8: 0x3e00008  jr          $ra
    ctx->pc = 0x25AEB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25AEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AEB8u;
        // 0x25aebc: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25AEB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25AEC0u;
}
