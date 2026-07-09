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

// Function: sub_0028AD50
// Address: 0x28ad50 - 0x28ae78
void sub_0028AD50_0x28ad50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028AD50_0x28ad50");
#endif

    switch (ctx->pc) {
        case 0x28ade8u: goto label_28ade8;
        case 0x28ae18u: goto label_28ae18;
        case 0x28ae50u: goto label_28ae50;
        case 0x28ae58u: goto label_28ae58;
        default: break;
    }

    ctx->pc = 0x28ad50u;

    // 0x28ad50: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x28ad50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x28ad54: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x28ad54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x28ad58: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x28ad58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x28ad5c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x28ad5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x28ad60: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x28ad60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28ad64: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x28ad64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x28ad68: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x28ad68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x28ad6c: 0x241200ff  addiu       $s2, $zero, 0xFF
    ctx->pc = 0x28ad6cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x28ad70: 0x12020037  beq         $s0, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x28AD70u;
    {
        const bool branch_taken_0x28ad70 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x28AD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28AD70u;
        // 0x28ad74: 0x9791f808  lhu         $s1, -0x7F8($gp) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ad70) {
            ctx->pc = 0x28AE50u;
            goto label_28ae50;
        }
    }
    ctx->pc = 0x28AD78u;
    // 0x28ad78: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x28ad78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x28ad7c: 0x12220034  beq         $s1, $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x28AD7Cu;
    {
        const bool branch_taken_0x28ad7c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x28AD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28AD7Cu;
        // 0x28ad80: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ad7c) {
            ctx->pc = 0x28AE50u;
            goto label_28ae50;
        }
    }
    ctx->pc = 0x28AD84u;
    // 0x28ad84: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x28ad84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x28ad88: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x28ad88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x28ad8c: 0x24425968  addiu       $v0, $v0, 0x5968
    ctx->pc = 0x28ad8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22888));
    // 0x28ad90: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x28ad90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28ad94: 0xdc460010  ld          $a2, 0x10($v0)
    ctx->pc = 0x28ad94u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x28ad98: 0x24a55ce0  addiu       $a1, $a1, 0x5CE0
    ctx->pc = 0x28ad98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23776));
    // 0x28ad9c: 0xdc4a0020  ld          $t2, 0x20($v0)
    ctx->pc = 0x28ad9cu;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x28ada0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x28ada0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28ada4: 0xdc480018  ld          $t0, 0x18($v0)
    ctx->pc = 0x28ada4u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x28ada8: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x28ada8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x28adac: 0x6103f  dsra32      $v0, $a2, 0
    ctx->pc = 0x28adacu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 6) >> (32 + 0));
    // 0x28adb0: 0x1435024  and         $t2, $t2, $v1
    ctx->pc = 0x28adb0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & GPR_U64(ctx, 3));
    // 0x28adb4: 0xc33024  and         $a2, $a2, $v1
    ctx->pc = 0x28adb4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x28adb8: 0x1034024  and         $t0, $t0, $v1
    ctx->pc = 0x28adb8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 3));
    // 0x28adbc: 0x6303c  dsll32      $a2, $a2, 0
    ctx->pc = 0x28adbcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 0));
    // 0x28adc0: 0x6303f  dsra32      $a2, $a2, 0
    ctx->pc = 0x28adc0u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 0));
    // 0x28adc4: 0x8403c  dsll32      $t0, $t0, 0
    ctx->pc = 0x28adc4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 0));
    // 0x28adc8: 0x8403f  dsra32      $t0, $t0, 0
    ctx->pc = 0x28adc8u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 0));
    // 0x28adcc: 0xa503c  dsll32      $t2, $t2, 0
    ctx->pc = 0x28adccu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 0));
    // 0x28add0: 0xa503f  dsra32      $t2, $t2, 0
    ctx->pc = 0x28add0u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 0));
    // 0x28add4: 0x27a90014  addiu       $t1, $sp, 0x14
    ctx->pc = 0x28add4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x28add8: 0x27ab0018  addiu       $t3, $sp, 0x18
    ctx->pc = 0x28add8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x28addc: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x28addcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x28ade0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x28ADE0u;
    SET_GPR_U32(ctx, 31, 0x28ADE8u);
    ctx->pc = 0x28ADE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28ADE0u;
    // 0x28ade4: 0xafb00008  sw          $s0, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x28ADE0u, 0x28ADE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28ADE8u;
label_28ade8:
    // 0x28ade8: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x28ade8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x28adec: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x28adecu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x28adf0: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x28adf0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28adf4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x28adf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28adf8: 0x8fa70014  lw          $a3, 0x14($sp)
    ctx->pc = 0x28adf8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x28adfc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x28adfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28ae00: 0x8fa80018  lw          $t0, 0x18($sp)
    ctx->pc = 0x28ae00u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x28ae04: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x28ae04u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x28ae08: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x28ae08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x28ae0c: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x28ae0cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x28ae10: 0xc071c60  jal         func_1C7180
    ctx->pc = 0x28AE10u;
    SET_GPR_U32(ctx, 31, 0x28AE18u);
    ctx->pc = 0x28AE14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28AE10u;
    // 0x28ae14: 0x27ab001c  addiu       $t3, $sp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C7180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C7180u, 0x28AE10u, 0x28AE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28AE18u;
label_28ae18:
    // 0x28ae18: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x28AE18u;
    {
        const bool branch_taken_0x28ae18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x28AE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28AE18u;
        // 0x28ae1c: 0x8fa6001c  lw          $a2, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ae18) {
            ctx->pc = 0x28AE50u;
            goto label_28ae50;
        }
    }
    ctx->pc = 0x28AE20u;
    // 0x28ae20: 0x24c2ffff  addiu       $v0, $a2, -0x1
    ctx->pc = 0x28ae20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x28ae24: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x28ae24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x28ae28: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x28AE28u;
    {
        const bool branch_taken_0x28ae28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28AE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28AE28u;
        // 0x28ae2c: 0x24c2fff9  addiu       $v0, $a2, -0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967289));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ae28) {
            ctx->pc = 0x28AE38u;
            goto label_28ae38;
        }
    }
    ctx->pc = 0x28AE30u;
    // 0x28ae30: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x28AE30u;
    {
        const bool branch_taken_0x28ae30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28AE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28AE30u;
        // 0x28ae34: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ae30) {
            ctx->pc = 0x28AE50u;
            goto label_28ae50;
        }
    }
    ctx->pc = 0x28AE38u;
label_28ae38:
    // 0x28ae38: 0x2c420013  sltiu       $v0, $v0, 0x13
    ctx->pc = 0x28ae38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
    // 0x28ae3c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x28AE3Cu;
    {
        const bool branch_taken_0x28ae3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28AE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28AE3Cu;
        // 0x28ae40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ae3c) {
            ctx->pc = 0x28AE50u;
            goto label_28ae50;
        }
    }
    ctx->pc = 0x28AE44u;
    // 0x28ae44: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x28ae44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28ae48: 0xc0a2b9e  jal         func_28AE78
    ctx->pc = 0x28AE48u;
    SET_GPR_U32(ctx, 31, 0x28AE50u);
    ctx->pc = 0x28AE4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28AE48u;
    // 0x28ae4c: 0x24120004  addiu       $s2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28AE78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28AE78u, 0x28AE48u, 0x28AE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28AE50u;
label_28ae50:
    // 0x28ae50: 0xc1c484a  jal         func_712128
    ctx->pc = 0x28AE50u;
    SET_GPR_U32(ctx, 31, 0x28AE58u);
    ctx->pc = 0x28AE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28AE50u;
    // 0x28ae54: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x28AE50u, 0x28AE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28AE58u;
label_28ae58:
    // 0x28ae58: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x28ae58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28ae5c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x28ae5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x28ae60: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x28ae60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x28ae64: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x28ae64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x28ae68: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x28ae68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x28ae6c: 0x3e00008  jr          $ra
    ctx->pc = 0x28AE6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28AE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28AE6Cu;
        // 0x28ae70: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28AE6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28AE74u;
    // 0x28ae74: 0x0  nop
    ctx->pc = 0x28ae74u;
    // NOP
}
