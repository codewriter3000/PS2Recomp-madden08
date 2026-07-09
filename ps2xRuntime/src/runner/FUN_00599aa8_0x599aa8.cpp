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

// Function: FUN_00599aa8
// Address: 0x599aa8 - 0x599ca4
void FUN_00599aa8_0x599aa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00599aa8_0x599aa8");
#endif

    switch (ctx->pc) {
        case 0x599ad4u: goto label_599ad4;
        case 0x599ae0u: goto label_599ae0;
        case 0x599b08u: goto label_599b08;
        case 0x599b80u: goto label_599b80;
        case 0x599bb8u: goto label_599bb8;
        case 0x599bc4u: goto label_599bc4;
        case 0x599be8u: goto label_599be8;
        case 0x599c00u: goto label_599c00;
        case 0x599c10u: goto label_599c10;
        case 0x599c1cu: goto label_599c1c;
        case 0x599c24u: goto label_599c24;
        case 0x599c2cu: goto label_599c2c;
        case 0x599c34u: goto label_599c34;
        case 0x599c3cu: goto label_599c3c;
        case 0x599c44u: goto label_599c44;
        case 0x599c4cu: goto label_599c4c;
        case 0x599c54u: goto label_599c54;
        case 0x599c60u: goto label_599c60;
        case 0x599c68u: goto label_599c68;
        case 0x599c70u: goto label_599c70;
        case 0x599c78u: goto label_599c78;
        case 0x599c84u: goto label_599c84;
        default: break;
    }

    ctx->pc = 0x599aa8u;

    // 0x599aa8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x599aa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x599aac: 0x93829762  lbu         $v0, -0x689E($gp)
    ctx->pc = 0x599aacu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294940514)));
    // 0x599ab0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x599ab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x599ab4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x599ab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x599ab8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x599ab8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x599abc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x599abcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x599ac0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x599ac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x599ac4: 0x1040006f  beqz        $v0, . + 4 + (0x6F << 2)
    ctx->pc = 0x599AC4u;
    {
        const bool branch_taken_0x599ac4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x599AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x599AC4u;
        // 0x599ac8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x599ac4) {
            ctx->pc = 0x599C84u;
            goto label_599c84;
        }
    }
    ctx->pc = 0x599ACCu;
    // 0x599acc: 0xc1fd270  jal         func_7F49C0
    ctx->pc = 0x599ACCu;
    SET_GPR_U32(ctx, 31, 0x599AD4u);
    ctx->pc = 0x599AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x599ACCu;
    // 0x599ad0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F49C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F49C0u, 0x599ACCu, 0x599AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x599AD4u;
label_599ad4:
    // 0x599ad4: 0x8c500040  lw          $s0, 0x40($v0)
    ctx->pc = 0x599ad4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x599ad8: 0xc148bd2  jal         func_522F48
    ctx->pc = 0x599AD8u;
    SET_GPR_U32(ctx, 31, 0x599AE0u);
    ctx->pc = 0x599ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x599AD8u;
    // 0x599adc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522F48u, 0x599AD8u, 0x599AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x599AE0u;
label_599ae0:
    // 0x599ae0: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x599ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x599ae4: 0x10430024  beq         $v0, $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x599AE4u;
    {
        const bool branch_taken_0x599ae4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x599AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x599AE4u;
        // 0x599ae8: 0x93839760  lbu         $v1, -0x68A0($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294940512)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x599ae4) {
            ctx->pc = 0x599B78u;
            goto label_599b78;
        }
    }
    ctx->pc = 0x599AECu;
    // 0x599aec: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x599aecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x599af0: 0x14620021  bne         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x599AF0u;
    {
        const bool branch_taken_0x599af0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x599AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x599AF0u;
        // 0x599af4: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x599af0) {
            ctx->pc = 0x599B78u;
            goto label_599b78;
        }
    }
    ctx->pc = 0x599AF8u;
    // 0x599af8: 0x1080001f  beqz        $a0, . + 4 + (0x1F << 2)
    ctx->pc = 0x599AF8u;
    {
        const bool branch_taken_0x599af8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x599af8) {
            ctx->pc = 0x599B78u;
            goto label_599b78;
        }
    }
    ctx->pc = 0x599B00u;
    // 0x599b00: 0xc11e670  jal         func_4799C0
    ctx->pc = 0x599B00u;
    SET_GPR_U32(ctx, 31, 0x599B08u);
    ctx->pc = 0x4799C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4799C0u, 0x599B00u, 0x599B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x599B08u;
label_599b08:
    // 0x599b08: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x599B08u;
    {
        const bool branch_taken_0x599b08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x599b08) {
            ctx->pc = 0x599B78u;
            goto label_599b78;
        }
    }
    ctx->pc = 0x599B10u;
    // 0x599b10: 0xc6020008  lwc1        $f2, 0x8($s0)
    ctx->pc = 0x599b10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x599b14: 0xc6230008  lwc1        $f3, 0x8($s1)
    ctx->pc = 0x599b14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x599b18: 0x46001045  abs.s       $f1, $f2
    ctx->pc = 0x599b18u;
    ctx->f[1] = FPU_ABS_S(ctx->f[2]);
    // 0x599b1c: 0x46001805  abs.s       $f0, $f3
    ctx->pc = 0x599b1cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[3]);
    // 0x599b20: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x599b20u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x599b24: 0x0  nop
    ctx->pc = 0x599b24u;
    // NOP
    // 0x599b28: 0x45000013  bc1f        . + 4 + (0x13 << 2)
    ctx->pc = 0x599B28u;
    {
        const bool branch_taken_0x599b28 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x599b28) {
            ctx->pc = 0x599B78u;
            goto label_599b78;
        }
    }
    ctx->pc = 0x599B30u;
    // 0x599b30: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x599b30u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x599b34: 0x0  nop
    ctx->pc = 0x599b34u;
    // NOP
    // 0x599b38: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x599b38u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x599b3c: 0x0  nop
    ctx->pc = 0x599b3cu;
    // NOP
    // 0x599b40: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x599B40u;
    {
        const bool branch_taken_0x599b40 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x599b40) {
            ctx->pc = 0x599B58u;
            goto label_599b58;
        }
    }
    ctx->pc = 0x599B48u;
    // 0x599b48: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x599b48u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x599b4c: 0x0  nop
    ctx->pc = 0x599b4cu;
    // NOP
    // 0x599b50: 0x45030009  bc1tl       . + 4 + (0x9 << 2)
    ctx->pc = 0x599B50u;
    {
        const bool branch_taken_0x599b50 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x599b50) {
            ctx->pc = 0x599B54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x599B50u;
            // 0x599b54: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x599B78u;
            goto label_599b78;
        }
    }
    ctx->pc = 0x599B58u;
label_599b58:
    // 0x599b58: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x599b58u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x599b5c: 0x0  nop
    ctx->pc = 0x599b5cu;
    // NOP
    // 0x599b60: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x599B60u;
    {
        const bool branch_taken_0x599b60 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x599b60) {
            ctx->pc = 0x599B78u;
            goto label_599b78;
        }
    }
    ctx->pc = 0x599B68u;
    // 0x599b68: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x599b68u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x599b6c: 0x0  nop
    ctx->pc = 0x599b6cu;
    // NOP
    // 0x599b70: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x599B70u;
    {
        const bool branch_taken_0x599b70 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x599b70) {
            ctx->pc = 0x599B74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x599B70u;
            // 0x599b74: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x599B78u;
            goto label_599b78;
        }
    }
    ctx->pc = 0x599B78u;
label_599b78:
    // 0x599b78: 0xc1ecbda  jal         func_7B2F68
    ctx->pc = 0x599B78u;
    SET_GPR_U32(ctx, 31, 0x599B80u);
    ctx->pc = 0x7B2F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2F68u, 0x599B78u, 0x599B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x599B80u;
label_599b80:
    // 0x599b80: 0xc62000b4  lwc1        $f0, 0xB4($s1)
    ctx->pc = 0x599b80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x599b84: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x599b84u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x599b88: 0xc62100bc  lwc1        $f1, 0xBC($s1)
    ctx->pc = 0x599b88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 188)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x599b8c: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x599b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x599b90: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x599b90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x599b94: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x599b94u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x599b98: 0x8c43006c  lw          $v1, 0x6C($v0)
    ctx->pc = 0x599b98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
    // 0x599b9c: 0x1240000b  beqz        $s2, . + 4 + (0xB << 2)
    ctx->pc = 0x599B9Cu;
    {
        const bool branch_taken_0x599b9c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x599BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x599B9Cu;
        // 0x599ba0: 0xe4600098  swc1        $f0, 0x98($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 152), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x599b9c) {
            ctx->pc = 0x599BCCu;
            goto label_599bcc;
        }
    }
    ctx->pc = 0x599BA4u;
    // 0x599ba4: 0x26300030  addiu       $s0, $s1, 0x30
    ctx->pc = 0x599ba4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x599ba8: 0x24051008  addiu       $a1, $zero, 0x1008
    ctx->pc = 0x599ba8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4104));
    // 0x599bac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x599bacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x599bb0: 0xc205f2c  jal         func_817CB0
    ctx->pc = 0x599BB0u;
    SET_GPR_U32(ctx, 31, 0x599BB8u);
    ctx->pc = 0x599BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x599BB0u;
    // 0x599bb4: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817CB0u, 0x599BB0u, 0x599BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x599BB8u;
label_599bb8:
    // 0x599bb8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x599bb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x599bbc: 0xc2061dc  jal         func_818770
    ctx->pc = 0x599BBCu;
    SET_GPR_U32(ctx, 31, 0x599BC4u);
    ctx->pc = 0x599BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x599BBCu;
    // 0x599bc0: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818770u, 0x599BBCu, 0x599BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x599BC4u;
label_599bc4:
    // 0x599bc4: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x599BC4u;
    {
        const bool branch_taken_0x599bc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x599bc4) {
            ctx->pc = 0x599C1Cu;
            goto label_599c1c;
        }
    }
    ctx->pc = 0x599BCCu;
label_599bcc:
    // 0x599bcc: 0x93829761  lbu         $v0, -0x689F($gp)
    ctx->pc = 0x599bccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294940513)));
    // 0x599bd0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x599BD0u;
    {
        const bool branch_taken_0x599bd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x599BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x599BD0u;
        // 0x599bd4: 0x26220030  addiu       $v0, $s1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x599bd0) {
            ctx->pc = 0x599BF0u;
            goto label_599bf0;
        }
    }
    ctx->pc = 0x599BD8u;
    // 0x599bd8: 0x24051008  addiu       $a1, $zero, 0x1008
    ctx->pc = 0x599bd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4104));
    // 0x599bdc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x599bdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x599be0: 0xc205f38  jal         func_817CE0
    ctx->pc = 0x599BE0u;
    SET_GPR_U32(ctx, 31, 0x599BE8u);
    ctx->pc = 0x599BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x599BE0u;
    // 0x599be4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817CE0u, 0x599BE0u, 0x599BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x599BE8u;
label_599be8:
    // 0x599be8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x599BE8u;
    {
        const bool branch_taken_0x599be8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x599BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x599BE8u;
        // 0x599bec: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x599be8) {
            ctx->pc = 0x599C14u;
            goto label_599c14;
        }
    }
    ctx->pc = 0x599BF0u;
label_599bf0:
    // 0x599bf0: 0x26300030  addiu       $s0, $s1, 0x30
    ctx->pc = 0x599bf0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x599bf4: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x599bf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x599bf8: 0xc205f38  jal         func_817CE0
    ctx->pc = 0x599BF8u;
    SET_GPR_U32(ctx, 31, 0x599C00u);
    ctx->pc = 0x599BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x599BF8u;
    // 0x599bfc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817CE0u, 0x599BF8u, 0x599C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x599C00u;
label_599c00:
    // 0x599c00: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x599c00u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x599c04: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x599c04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x599c08: 0xc205f2c  jal         func_817CB0
    ctx->pc = 0x599C08u;
    SET_GPR_U32(ctx, 31, 0x599C10u);
    ctx->pc = 0x599C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x599C08u;
    // 0x599c0c: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817CB0u, 0x599C08u, 0x599C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x599C10u;
label_599c10:
    // 0x599c10: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x599c10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_599c14:
    // 0x599c14: 0xc2061dc  jal         func_818770
    ctx->pc = 0x599C14u;
    SET_GPR_U32(ctx, 31, 0x599C1Cu);
    ctx->pc = 0x599C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x599C14u;
    // 0x599c18: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818770u, 0x599C14u, 0x599C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x599C1Cu;
label_599c1c:
    // 0x599c1c: 0xc1fd296  jal         func_7F4A58
    ctx->pc = 0x599C1Cu;
    SET_GPR_U32(ctx, 31, 0x599C24u);
    ctx->pc = 0x7F4A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A58u, 0x599C1Cu, 0x599C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x599C24u;
label_599c24:
    // 0x599c24: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x599C24u;
    SET_GPR_U32(ctx, 31, 0x599C2Cu);
    ctx->pc = 0x599C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x599C24u;
    // 0x599c28: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x599C24u, 0x599C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x599C2Cu;
label_599c2c:
    // 0x599c2c: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x599C2Cu;
    SET_GPR_U32(ctx, 31, 0x599C34u);
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x599C2Cu, 0x599C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x599C34u;
label_599c34:
    // 0x599c34: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x599C34u;
    SET_GPR_U32(ctx, 31, 0x599C3Cu);
    ctx->pc = 0x599C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x599C34u;
    // 0x599c38: 0x26240004  addiu       $a0, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x599C34u, 0x599C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x599C3Cu;
label_599c3c:
    // 0x599c3c: 0xc1f11cc  jal         func_7C4730
    ctx->pc = 0x599C3Cu;
    SET_GPR_U32(ctx, 31, 0x599C44u);
    ctx->pc = 0x599C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x599C3Cu;
    // 0x599c40: 0x8e240024  lw          $a0, 0x24($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4730u, 0x599C3Cu, 0x599C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x599C44u;
label_599c44:
    // 0x599c44: 0xc1f11e0  jal         func_7C4780
    ctx->pc = 0x599C44u;
    SET_GPR_U32(ctx, 31, 0x599C4Cu);
    ctx->pc = 0x599C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x599C44u;
    // 0x599c48: 0x8e240028  lw          $a0, 0x28($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4780u, 0x599C44u, 0x599C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x599C4Cu;
label_599c4c:
    // 0x599c4c: 0xc1f11f4  jal         func_7C47D0
    ctx->pc = 0x599C4Cu;
    SET_GPR_U32(ctx, 31, 0x599C54u);
    ctx->pc = 0x599C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x599C4Cu;
    // 0x599c50: 0x8e24002c  lw          $a0, 0x2C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C47D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C47D0u, 0x599C4Cu, 0x599C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x599C54u;
label_599c54:
    // 0x599c54: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x599c54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x599c58: 0xc206010  jal         func_818040
    ctx->pc = 0x599C58u;
    SET_GPR_U32(ctx, 31, 0x599C60u);
    ctx->pc = 0x599C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x599C58u;
    // 0x599c5c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818040u, 0x599C58u, 0x599C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x599C60u;
label_599c60:
    // 0x599c60: 0xc1fd296  jal         func_7F4A58
    ctx->pc = 0x599C60u;
    SET_GPR_U32(ctx, 31, 0x599C68u);
    ctx->pc = 0x7F4A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A58u, 0x599C60u, 0x599C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x599C68u;
label_599c68:
    // 0x599c68: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x599C68u;
    SET_GPR_U32(ctx, 31, 0x599C70u);
    ctx->pc = 0x599C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x599C68u;
    // 0x599c6c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x599C68u, 0x599C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x599C70u;
label_599c70:
    // 0x599c70: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x599C70u;
    SET_GPR_U32(ctx, 31, 0x599C78u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x599C70u, 0x599C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x599C78u;
label_599c78:
    // 0x599c78: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x599c78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x599c7c: 0xc20612c  jal         func_8184B0
    ctx->pc = 0x599C7Cu;
    SET_GPR_U32(ctx, 31, 0x599C84u);
    ctx->pc = 0x599C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x599C7Cu;
    // 0x599c80: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8184B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8184B0u, 0x599C7Cu, 0x599C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x599C84u;
label_599c84:
    // 0x599c84: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x599c84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x599c88: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x599c88u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x599c8c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x599c8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x599c90: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x599c90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x599c94: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x599c94u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x599c98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x599c98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x599c9c: 0x3e00008  jr          $ra
    ctx->pc = 0x599C9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x599CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x599C9Cu;
        // 0x599ca0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x599C9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x599CA4u;
}
