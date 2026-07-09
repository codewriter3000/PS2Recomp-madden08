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

// Function: FUN_00599778
// Address: 0x599778 - 0x5998b8
void FUN_00599778_0x599778(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00599778_0x599778");
#endif

    switch (ctx->pc) {
        case 0x599794u: goto label_599794;
        case 0x5997b8u: goto label_5997b8;
        case 0x5998a4u: goto label_5998a4;
        default: break;
    }

    ctx->pc = 0x599778u;

    // 0x599778: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x599778u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x59977c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x59977cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x599780: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x599780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x599784: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x599784u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x599788: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x599788u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x59978c: 0xc14745a  jal         func_51D168
    ctx->pc = 0x59978Cu;
    SET_GPR_U32(ctx, 31, 0x599794u);
    ctx->pc = 0x599790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59978Cu;
    // 0x599790: 0x8c840028  lw          $a0, 0x28($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D168u, 0x59978Cu, 0x599794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x599794u;
label_599794:
    // 0x599794: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x599794u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x599798: 0x27839758  addiu       $v1, $gp, -0x68A8
    ctx->pc = 0x599798u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940504));
    // 0x59979c: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x59979cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x5997a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5997a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5997a4: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x5997a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x5997a8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5997a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5997ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5997acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5997b0: 0xc14750a  jal         func_51D428
    ctx->pc = 0x5997B0u;
    SET_GPR_U32(ctx, 31, 0x5997B8u);
    ctx->pc = 0x5997B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5997B0u;
    // 0x5997b4: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x5997B0u, 0x5997B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5997B8u;
label_5997b8:
    // 0x5997b8: 0xc6010008  lwc1        $f1, 0x8($s0)
    ctx->pc = 0x5997b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5997bc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5997bcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5997c0: 0x0  nop
    ctx->pc = 0x5997c0u;
    // NOP
    // 0x5997c4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5997c4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5997c8: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x5997c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x5997cc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5997ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5997d0: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x5997D0u;
    {
        const bool branch_taken_0x5997d0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5997d0) {
            ctx->pc = 0x5997D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5997D0u;
            // 0x5997d4: 0x46000980  add.s       $f6, $f1, $f0 (Delay Slot)
            ctx->f[6] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5997E8u;
            goto label_5997e8;
        }
    }
    ctx->pc = 0x5997D8u;
    // 0x5997d8: 0x3c01bf40  lui         $at, 0xBF40
    ctx->pc = 0x5997d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48960 << 16));
    // 0x5997dc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5997dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5997e0: 0x0  nop
    ctx->pc = 0x5997e0u;
    // NOP
    // 0x5997e4: 0x46000980  add.s       $f6, $f1, $f0
    ctx->pc = 0x5997e4u;
    ctx->f[6] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_5997e8:
    // 0x5997e8: 0xc6020004  lwc1        $f2, 0x4($s0)
    ctx->pc = 0x5997e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5997ec: 0xc7a50030  lwc1        $f5, 0x30($sp)
    ctx->pc = 0x5997ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x5997f0: 0x8f839758  lw          $v1, -0x68A8($gp)
    ctx->pc = 0x5997f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940504)));
    // 0x5997f4: 0x46022881  sub.s       $f2, $f5, $f2
    ctx->pc = 0x5997f4u;
    ctx->f[2] = FPU_SUB_S(ctx->f[5], ctx->f[2]);
    // 0x5997f8: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x5997f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x5997fc: 0x8c426ecc  lw          $v0, 0x6ECC($v0)
    ctx->pc = 0x5997fcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x906ECCu));
    // 0x599800: 0x3c0140b9  lui         $at, 0x40B9
    ctx->pc = 0x599800u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16569 << 16));
    // 0x599804: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x599804u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x599808: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x599808u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x59980c: 0xc44000b4  lwc1        $f0, 0xB4($v0)
    ctx->pc = 0x59980cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x599810: 0x46001085  abs.s       $f2, $f2
    ctx->pc = 0x599810u;
    ctx->f[2] = FPU_ABS_S(ctx->f[2]);
    // 0x599814: 0xc46100b4  lwc1        $f1, 0xB4($v1)
    ctx->pc = 0x599814u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x599818: 0x3c014196  lui         $at, 0x4196
    ctx->pc = 0x599818u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16790 << 16));
    // 0x59981c: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x59981cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x599820: 0x46010028  max.s       $f0, $f0, $f1
    ctx->pc = 0x599820u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[1]);
    // 0x599824: 0x46041036  c.le.s      $f2, $f4
    ctx->pc = 0x599824u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x599828: 0x0  nop
    ctx->pc = 0x599828u;
    // NOP
    // 0x59982c: 0x4500001d  bc1f        . + 4 + (0x1D << 2)
    ctx->pc = 0x59982Cu;
    {
        const bool branch_taken_0x59982c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x599830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59982Cu;
        // 0x599830: 0x460300c0  add.s       $f3, $f0, $f3 (Delay Slot)
        ctx->f[3] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x59982c) {
            ctx->pc = 0x5998A4u;
            goto label_5998a4;
        }
    }
    ctx->pc = 0x599834u;
    // 0x599834: 0xc7a20034  lwc1        $f2, 0x34($sp)
    ctx->pc = 0x599834u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x599838: 0x46003045  abs.s       $f1, $f6
    ctx->pc = 0x599838u;
    ctx->f[1] = FPU_ABS_S(ctx->f[6]);
    // 0x59983c: 0x46001005  abs.s       $f0, $f2
    ctx->pc = 0x59983cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[2]);
    // 0x599840: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x599840u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x599844: 0x0  nop
    ctx->pc = 0x599844u;
    // NOP
    // 0x599848: 0x45000016  bc1f        . + 4 + (0x16 << 2)
    ctx->pc = 0x599848u;
    {
        const bool branch_taken_0x599848 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x59984Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x599848u;
        // 0x59984c: 0xc7a10038  lwc1        $f1, 0x38($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x599848) {
            ctx->pc = 0x5998A4u;
            goto label_5998a4;
        }
    }
    ctx->pc = 0x599850u;
    // 0x599850: 0x46030834  c.lt.s      $f1, $f3
    ctx->pc = 0x599850u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x599854: 0x0  nop
    ctx->pc = 0x599854u;
    // NOP
    // 0x599858: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x599858u;
    {
        const bool branch_taken_0x599858 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x59985Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x599858u;
        // 0x59985c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x599858) {
            ctx->pc = 0x5998A4u;
            goto label_5998a4;
        }
    }
    ctx->pc = 0x599860u;
    // 0x599860: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x599860u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x599864: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x599864u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x599868: 0x3c013a83  lui         $at, 0x3A83
    ctx->pc = 0x599868u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14979 << 16));
    // 0x59986c: 0x3421126f  ori         $at, $at, 0x126F
    ctx->pc = 0x59986cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4719);
    // 0x599870: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x599870u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x599874: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x599874u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x599878: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x599878u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x59987c: 0xe7a50000  swc1        $f5, 0x0($sp)
    ctx->pc = 0x59987cu;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x599880: 0xe7a10008  swc1        $f1, 0x8($sp)
    ctx->pc = 0x599880u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x599884: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x599884u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x599888: 0xe7a5000c  swc1        $f5, 0xC($sp)
    ctx->pc = 0x599888u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x59988c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x59988cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x599890: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x599890u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x599894: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x599894u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x599898: 0xe7a10014  swc1        $f1, 0x14($sp)
    ctx->pc = 0x599898u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x59989c: 0xc1478b0  jal         func_51E2C0
    ctx->pc = 0x59989Cu;
    SET_GPR_U32(ctx, 31, 0x5998A4u);
    ctx->pc = 0x5998A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59989Cu;
    // 0x5998a0: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51E2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51E2C0u, 0x59989Cu, 0x5998A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5998A4u;
label_5998a4:
    // 0x5998a4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x5998a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5998a8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x5998a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5998ac: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x5998acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5998b0: 0x3e00008  jr          $ra
    ctx->pc = 0x5998B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5998B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5998B0u;
        // 0x5998b4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5998B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5998B8u;
}
