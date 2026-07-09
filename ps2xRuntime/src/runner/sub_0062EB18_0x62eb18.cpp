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

// Function: sub_0062EB18
// Address: 0x62eb18 - 0x62ec98
void sub_0062EB18_0x62eb18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0062EB18_0x62eb18");
#endif

    switch (ctx->pc) {
        case 0x62eb68u: goto label_62eb68;
        case 0x62ec2cu: goto label_62ec2c;
        case 0x62ec3cu: goto label_62ec3c;
        default: break;
    }

    ctx->pc = 0x62eb18u;

    // 0x62eb18: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x62eb18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x62eb1c: 0xe7b40090  swc1        $f20, 0x90($sp)
    ctx->pc = 0x62eb1cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x62eb20: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x62eb20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x62eb24: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x62eb24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x62eb28: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x62eb28u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62eb2c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x62eb2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x62eb30: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x62eb30u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62eb34: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x62eb34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x62eb38: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x62eb38u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62eb3c: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x62eb3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x62eb40: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x62eb40u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62eb44: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x62eb44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x62eb48: 0x2417ffff  addiu       $s7, $zero, -0x1
    ctx->pc = 0x62eb48u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x62eb4c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x62eb4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x62eb50: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x62eb50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x62eb54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x62eb54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x62eb58: 0x3c0146ff  lui         $at, 0x46FF
    ctx->pc = 0x62eb58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18175 << 16));
    // 0x62eb5c: 0x3421fe00  ori         $at, $at, 0xFE00
    ctx->pc = 0x62eb5cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65024);
    // 0x62eb60: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x62eb60u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x62eb64: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x62eb64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_62eb68:
    // 0x62eb68: 0x262a821  addu        $s5, $s3, $v0
    ctx->pc = 0x62eb68u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x62eb6c: 0xc6a40000  lwc1        $f4, 0x0($s5)
    ctx->pc = 0x62eb6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x62eb70: 0x46142034  c.lt.s      $f4, $f20
    ctx->pc = 0x62eb70u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62eb74: 0x0  nop
    ctx->pc = 0x62eb74u;
    // NOP
    // 0x62eb78: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x62EB78u;
    {
        const bool branch_taken_0x62eb78 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x62eb78) {
            ctx->pc = 0x62EB90u;
            goto label_62eb90;
        }
    }
    ctx->pc = 0x62EB80u;
    // 0x62eb80: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x62eb80u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62eb84: 0x46002506  mov.s       $f20, $f4
    ctx->pc = 0x62eb84u;
    ctx->f[20] = FPU_MOV_S(ctx->f[4]);
    // 0x62eb88: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x62EB88u;
    {
        const bool branch_taken_0x62eb88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62EB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62EB88u;
        // 0x62eb8c: 0x26540001  addiu       $s4, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62eb88) {
            ctx->pc = 0x62EC50u;
            goto label_62ec50;
        }
    }
    ctx->pc = 0x62EB90u;
label_62eb90:
    // 0x62eb90: 0x46142032  c.eq.s      $f4, $f20
    ctx->pc = 0x62eb90u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[4], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62eb94: 0x0  nop
    ctx->pc = 0x62eb94u;
    // NOP
    // 0x62eb98: 0x4500002d  bc1f        . + 4 + (0x2D << 2)
    ctx->pc = 0x62EB98u;
    {
        const bool branch_taken_0x62eb98 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62EB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62EB98u;
        // 0x62eb9c: 0x26340001  addiu       $s4, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62eb98) {
            ctx->pc = 0x62EC50u;
            goto label_62ec50;
        }
    }
    ctx->pc = 0x62EBA0u;
    // 0x62eba0: 0x2622ffff  addiu       $v0, $s1, -0x1
    ctx->pc = 0x62eba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x62eba4: 0x2643ffff  addiu       $v1, $s2, -0x1
    ctx->pc = 0x62eba4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x62eba8: 0x26440001  addiu       $a0, $s2, 0x1
    ctx->pc = 0x62eba8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x62ebac: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x62ebacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x62ebb0: 0x30630007  andi        $v1, $v1, 0x7
    ctx->pc = 0x62ebb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
    // 0x62ebb4: 0x30840007  andi        $a0, $a0, 0x7
    ctx->pc = 0x62ebb4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
    // 0x62ebb8: 0x32850007  andi        $a1, $s4, 0x7
    ctx->pc = 0x62ebb8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)7);
    // 0x62ebbc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x62ebbcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x62ebc0: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x62ebc0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x62ebc4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x62ebc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x62ebc8: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x62ebc8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x62ebcc: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x62ebccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x62ebd0: 0x2652821  addu        $a1, $s3, $a1
    ctx->pc = 0x62ebd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 5)));
    // 0x62ebd4: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x62ebd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x62ebd8: 0x2642021  addu        $a0, $s3, $a0
    ctx->pc = 0x62ebd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    // 0x62ebdc: 0xc4420000  lwc1        $f2, 0x0($v0)
    ctx->pc = 0x62ebdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x62ebe0: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x62ebe0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62ebe4: 0xc4630000  lwc1        $f3, 0x0($v1)
    ctx->pc = 0x62ebe4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x62ebe8: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x62ebe8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62ebec: 0x46011080  add.s       $f2, $f2, $f1
    ctx->pc = 0x62ebecu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x62ebf0: 0x460018c0  add.s       $f3, $f3, $f0
    ctx->pc = 0x62ebf0u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x62ebf4: 0x46031034  c.lt.s      $f2, $f3
    ctx->pc = 0x62ebf4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62ebf8: 0x0  nop
    ctx->pc = 0x62ebf8u;
    // NOP
    // 0x62ebfc: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x62EBFCu;
    {
        const bool branch_taken_0x62ebfc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x62ebfc) {
            ctx->pc = 0x62EC0Cu;
            goto label_62ec0c;
        }
    }
    ctx->pc = 0x62EC04u;
    // 0x62ec04: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x62EC04u;
    {
        const bool branch_taken_0x62ec04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62EC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62EC04u;
        // 0x62ec08: 0x46002506  mov.s       $f20, $f4 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[4]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62ec04) {
            ctx->pc = 0x62EC4Cu;
            goto label_62ec4c;
        }
    }
    ctx->pc = 0x62EC0Cu;
label_62ec0c:
    // 0x62ec0c: 0x46031032  c.eq.s      $f2, $f3
    ctx->pc = 0x62ec0cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[2], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62ec10: 0x0  nop
    ctx->pc = 0x62ec10u;
    // NOP
    // 0x62ec14: 0x4502000f  bc1fl       . + 4 + (0xF << 2)
    ctx->pc = 0x62EC14u;
    {
        const bool branch_taken_0x62ec14 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x62ec14) {
            ctx->pc = 0x62EC18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62EC14u;
            // 0x62ec18: 0x329100ff  andi        $s1, $s4, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 17, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x62EC54u;
            goto label_62ec54;
        }
    }
    ctx->pc = 0x62EC1Cu;
    // 0x62ec1c: 0x12d7000c  beq         $s6, $s7, . + 4 + (0xC << 2)
    ctx->pc = 0x62EC1Cu;
    {
        const bool branch_taken_0x62ec1c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 23));
        ctx->pc = 0x62EC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62EC1Cu;
        // 0x62ec20: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62ec1c) {
            ctx->pc = 0x62EC50u;
            goto label_62ec50;
        }
    }
    ctx->pc = 0x62EC24u;
    // 0x62ec24: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x62EC24u;
    SET_GPR_U32(ctx, 31, 0x62EC2Cu);
    ctx->pc = 0x62EC28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62EC24u;
    // 0x62ec28: 0x112d40  sll         $a1, $s1, 21 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 17), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x62EC24u, 0x62EC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62EC2Cu;
label_62ec2c:
    // 0x62ec2c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x62ec2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62ec30: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x62ec30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62ec34: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x62EC34u;
    SET_GPR_U32(ctx, 31, 0x62EC3Cu);
    ctx->pc = 0x62EC38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62EC34u;
    // 0x62ec38: 0x122d40  sll         $a1, $s2, 21 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 18), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x62EC34u, 0x62EC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62EC3Cu;
label_62ec3c:
    // 0x62ec3c: 0x202802a  slt         $s0, $s0, $v0
    ctx->pc = 0x62ec3cu;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x62ec40: 0x52000004  beql        $s0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x62EC40u;
    {
        const bool branch_taken_0x62ec40 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x62ec40) {
            ctx->pc = 0x62EC44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62EC40u;
            // 0x62ec44: 0x329100ff  andi        $s1, $s4, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 17, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x62EC54u;
            goto label_62ec54;
        }
    }
    ctx->pc = 0x62EC48u;
    // 0x62ec48: 0xc6b40000  lwc1        $f20, 0x0($s5)
    ctx->pc = 0x62ec48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_62ec4c:
    // 0x62ec4c: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x62ec4cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_62ec50:
    // 0x62ec50: 0x329100ff  andi        $s1, $s4, 0xFF
    ctx->pc = 0x62ec50u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
label_62ec54:
    // 0x62ec54: 0x2e220008  sltiu       $v0, $s1, 0x8
    ctx->pc = 0x62ec54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x62ec58: 0x1440ffc3  bnez        $v0, . + 4 + (-0x3D << 2)
    ctx->pc = 0x62EC58u;
    {
        const bool branch_taken_0x62ec58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x62EC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62EC58u;
        // 0x62ec5c: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62ec58) {
            ctx->pc = 0x62EB68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_62eb68;
        }
    }
    ctx->pc = 0x62EC60u;
    // 0x62ec60: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x62ec60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62ec64: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x62ec64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x62ec68: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x62ec68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x62ec6c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x62ec6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x62ec70: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x62ec70u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x62ec74: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x62ec74u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x62ec78: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x62ec78u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x62ec7c: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x62ec7cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x62ec80: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x62ec80u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x62ec84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x62ec84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x62ec88: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x62ec88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x62ec8c: 0x3e00008  jr          $ra
    ctx->pc = 0x62EC8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x62EC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62EC8Cu;
        // 0x62ec90: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x62EC8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x62EC94u;
    // 0x62ec94: 0x0  nop
    ctx->pc = 0x62ec94u;
    // NOP
}
