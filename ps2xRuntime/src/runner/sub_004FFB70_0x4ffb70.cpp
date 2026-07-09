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

// Function: sub_004FFB70
// Address: 0x4ffb70 - 0x4ffca0
void sub_004FFB70_0x4ffb70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004FFB70_0x4ffb70");
#endif

    switch (ctx->pc) {
        case 0x4ffb94u: goto label_4ffb94;
        case 0x4ffba4u: goto label_4ffba4;
        case 0x4ffbb8u: goto label_4ffbb8;
        case 0x4ffbc0u: goto label_4ffbc0;
        case 0x4ffbe4u: goto label_4ffbe4;
        case 0x4ffbf4u: goto label_4ffbf4;
        case 0x4ffc00u: goto label_4ffc00;
        case 0x4ffc18u: goto label_4ffc18;
        case 0x4ffc34u: goto label_4ffc34;
        case 0x4ffc80u: goto label_4ffc80;
        default: break;
    }

    ctx->pc = 0x4ffb70u;

    // 0x4ffb70: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x4ffb70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x4ffb74: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x4ffb74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x4ffb78: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x4ffb78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x4ffb7c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4ffb7cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ffb80: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x4ffb80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x4ffb84: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x4ffb84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x4ffb88: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4ffb88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4ffb8c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4FFB8Cu;
    SET_GPR_U32(ctx, 31, 0x4FFB94u);
    ctx->pc = 0x4FFB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FFB8Cu;
    // 0x4ffb90: 0x265301b0  addiu       $s3, $s2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4FFB8Cu, 0x4FFB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FFB94u;
label_4ffb94:
    // 0x4ffb94: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4ffb94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ffb98: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4ffb98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ffb9c: 0xc13fe4e  jal         func_4FF938
    ctx->pc = 0x4FFB9Cu;
    SET_GPR_U32(ctx, 31, 0x4FFBA4u);
    ctx->pc = 0x4FFBA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FFB9Cu;
    // 0x4ffba0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FF938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FF938u, 0x4FFB9Cu, 0x4FFBA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FFBA4u;
label_4ffba4:
    // 0x4ffba4: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x4ffba4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4ffba8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4ffba8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ffbac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4ffbacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ffbb0: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4FFBB0u;
    SET_GPR_U32(ctx, 31, 0x4FFBB8u);
    ctx->pc = 0x4FFBB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FFBB0u;
    // 0x4ffbb4: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4FFBB0u, 0x4FFBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FFBB8u;
label_4ffbb8:
    // 0x4ffbb8: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4FFBB8u;
    SET_GPR_U32(ctx, 31, 0x4FFBC0u);
    ctx->pc = 0x4FFBBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FFBB8u;
    // 0x4ffbbc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4FFBB8u, 0x4FFBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FFBC0u;
label_4ffbc0:
    // 0x4ffbc0: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x4ffbc0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x4ffbc4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4ffbc4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4ffbc8: 0x0  nop
    ctx->pc = 0x4ffbc8u;
    // NOP
    // 0x4ffbcc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4ffbccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ffbd0: 0x0  nop
    ctx->pc = 0x4ffbd0u;
    // NOP
    // 0x4ffbd4: 0x4500002a  bc1f        . + 4 + (0x2A << 2)
    ctx->pc = 0x4FFBD4u;
    {
        const bool branch_taken_0x4ffbd4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4FFBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FFBD4u;
        // 0x4ffbd8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ffbd4) {
            ctx->pc = 0x4FFC80u;
            goto label_4ffc80;
        }
    }
    ctx->pc = 0x4FFBDCu;
    // 0x4ffbdc: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4FFBDCu;
    SET_GPR_U32(ctx, 31, 0x4FFBE4u);
    ctx->pc = 0x4FFBE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FFBDCu;
    // 0x4ffbe0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4FFBDCu, 0x4FFBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FFBE4u;
label_4ffbe4:
    // 0x4ffbe4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4ffbe4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ffbe8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x4ffbe8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ffbec: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4FFBECu;
    SET_GPR_U32(ctx, 31, 0x4FFBF4u);
    ctx->pc = 0x4FFBF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FFBECu;
    // 0x4ffbf0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4FFBECu, 0x4FFBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FFBF4u;
label_4ffbf4:
    // 0x4ffbf4: 0xc7ad0010  lwc1        $f13, 0x10($sp)
    ctx->pc = 0x4ffbf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x4ffbf8: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4FFBF8u;
    SET_GPR_U32(ctx, 31, 0x4FFC00u);
    ctx->pc = 0x4FFBFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FFBF8u;
    // 0x4ffbfc: 0xc7ac0014  lwc1        $f12, 0x14($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4FFBF8u, 0x4FFC00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FFC00u;
label_4ffc00:
    // 0x4ffc00: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x4ffc00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x4ffc04: 0x8e4501c8  lw          $a1, 0x1C8($s2)
    ctx->pc = 0x4ffc04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4ffc08: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4ffc08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4ffc0c: 0x438824  and         $s1, $v0, $v1
    ctx->pc = 0x4ffc0cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4ffc10: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4FFC10u;
    SET_GPR_U32(ctx, 31, 0x4FFC18u);
    ctx->pc = 0x4FFC14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FFC10u;
    // 0x4ffc14: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4FFC10u, 0x4FFC18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FFC18u;
label_4ffc18:
    // 0x4ffc18: 0x3c030071  lui         $v1, 0x71
    ctx->pc = 0x4ffc18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)113 << 16));
    // 0x4ffc1c: 0x3463c71b  ori         $v1, $v1, 0xC71B
    ctx->pc = 0x4ffc1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)50971);
    // 0x4ffc20: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4ffc20u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4ffc24: 0x54600017  bnel        $v1, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x4FFC24u;
    {
        const bool branch_taken_0x4ffc24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4ffc24) {
            ctx->pc = 0x4FFC28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FFC24u;
            // 0x4ffc28: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FFC84u;
            goto label_4ffc84;
        }
    }
    ctx->pc = 0x4FFC2Cu;
    // 0x4ffc2c: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x4FFC2Cu;
    SET_GPR_U32(ctx, 31, 0x4FFC34u);
    ctx->pc = 0x4FFC30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FFC2Cu;
    // 0x4ffc30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4FFC2Cu, 0x4FFC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FFC34u;
label_4ffc34:
    // 0x4ffc34: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x4ffc34u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x4ffc38: 0x3c01420c  lui         $at, 0x420C
    ctx->pc = 0x4ffc38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16908 << 16));
    // 0x4ffc3c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ffc3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ffc40: 0x0  nop
    ctx->pc = 0x4ffc40u;
    // NOP
    // 0x4ffc44: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4ffc44u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ffc48: 0x0  nop
    ctx->pc = 0x4ffc48u;
    // NOP
    // 0x4ffc4c: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x4FFC4Cu;
    {
        const bool branch_taken_0x4ffc4c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4FFC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FFC4Cu;
        // 0x4ffc50: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ffc4c) {
            ctx->pc = 0x4FFC80u;
            goto label_4ffc80;
        }
    }
    ctx->pc = 0x4FFC54u;
    // 0x4ffc54: 0x3c013cea  lui         $at, 0x3CEA
    ctx->pc = 0x4ffc54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15594 << 16));
    // 0x4ffc58: 0x34210ea1  ori         $at, $at, 0xEA1
    ctx->pc = 0x4ffc58u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)3745);
    // 0x4ffc5c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4ffc5cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4ffc60: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4ffc60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4ffc64: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ffc64u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ffc68: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4ffc68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ffc6c: 0x460c0b02  mul.s       $f12, $f1, $f12
    ctx->pc = 0x4ffc6cu;
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[12]);
    // 0x4ffc70: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x4ffc70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4ffc74: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4ffc74u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ffc78: 0xc126968  jal         func_49A5A0
    ctx->pc = 0x4FFC78u;
    SET_GPR_U32(ctx, 31, 0x4FFC80u);
    ctx->pc = 0x4FFC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FFC78u;
    // 0x4ffc7c: 0x460c0301  sub.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A5A0u, 0x4FFC78u, 0x4FFC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FFC80u;
label_4ffc80:
    // 0x4ffc80: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x4ffc80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_4ffc84:
    // 0x4ffc84: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x4ffc84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4ffc88: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x4ffc88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4ffc8c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x4ffc8cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4ffc90: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4ffc90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4ffc94: 0x3e00008  jr          $ra
    ctx->pc = 0x4FFC94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4FFC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FFC94u;
        // 0x4ffc98: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4FFC94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4FFC9Cu;
    // 0x4ffc9c: 0x0  nop
    ctx->pc = 0x4ffc9cu;
    // NOP
}
