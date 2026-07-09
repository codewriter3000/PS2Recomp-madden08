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

// Function: sub_00599720
// Address: 0x599720 - 0x599ca8
void sub_00599720_0x599720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00599720_0x599720");
#endif

    switch (ctx->pc) {
        case 0x599740u: goto label_599740;
        case 0x599764u: goto label_599764;
        case 0x59976cu: goto label_59976c;
        case 0x599794u: goto label_599794;
        case 0x5997b8u: goto label_5997b8;
        case 0x5998a4u: goto label_5998a4;
        case 0x599978u: goto label_599978;
        case 0x599984u: goto label_599984;
        case 0x59999cu: goto label_59999c;
        case 0x5999ecu: goto label_5999ec;
        case 0x5999f8u: goto label_5999f8;
        case 0x599a04u: goto label_599a04;
        case 0x599a10u: goto label_599a10;
        case 0x599a1cu: goto label_599a1c;
        case 0x599a28u: goto label_599a28;
        case 0x599a60u: goto label_599a60;
        case 0x599a80u: goto label_599a80;
        case 0x599a98u: goto label_599a98;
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

    ctx->pc = 0x599720u;

    // 0x599720: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x599720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x599724: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x599724u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x599728: 0x2442db78  addiu       $v0, $v0, -0x2488
    ctx->pc = 0x599728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957944));
    // 0x59972c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59972cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x599730: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x599730u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x599734: 0x24030015  addiu       $v1, $zero, 0x15
    ctx->pc = 0x599734u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x599738: 0x24420054  addiu       $v0, $v0, 0x54
    ctx->pc = 0x599738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 84));
    // 0x59973c: 0x0  nop
    ctx->pc = 0x59973cu;
    // NOP
label_599740:
    // 0x599740: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x599740u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x599744: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x599744u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x599748: 0x0  nop
    ctx->pc = 0x599748u;
    // NOP
    // 0x59974c: 0x0  nop
    ctx->pc = 0x59974cu;
    // NOP
    // 0x599750: 0x0  nop
    ctx->pc = 0x599750u;
    // NOP
    // 0x599754: 0x461fffa  bgez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x599754u;
    {
        const bool branch_taken_0x599754 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x599758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x599754u;
        // 0x599758: 0x2442fffc  addiu       $v0, $v0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x599754) {
            ctx->pc = 0x599740u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_599740;
        }
    }
    ctx->pc = 0x59975Cu;
    // 0x59975c: 0xc1df546  jal         func_77D518
    ctx->pc = 0x59975Cu;
    SET_GPR_U32(ctx, 31, 0x599764u);
    ctx->pc = 0x77D518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77D518u, 0x59975Cu, 0x599764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x599764u;
label_599764:
    // 0x599764: 0xc16624e  jal         func_598938
    ctx->pc = 0x599764u;
    SET_GPR_U32(ctx, 31, 0x59976Cu);
    ctx->pc = 0x598938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x598938u, 0x599764u, 0x59976Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59976Cu;
label_59976c:
    // 0x59976c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59976cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x599770: 0x3e00008  jr          $ra
    ctx->pc = 0x599770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x599774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x599770u;
        // 0x599774: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x599770u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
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
    // 0x5998b8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5998b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5998bc: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x5998bcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5998c0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5998c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5998c4: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x5998c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x5998c8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5998c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5998cc: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5998ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5998d0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5998d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5998d4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5998d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5998d8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x5998d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x5998dc: 0x244294c8  addiu       $v0, $v0, -0x6B38
    ctx->pc = 0x5998dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939848));
    // 0x5998e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5998e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5998e4: 0x3c01c196  lui         $at, 0xC196
    ctx->pc = 0x5998e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49558 << 16));
    // 0x5998e8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5998e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5998ec: 0x8d250008  lw          $a1, 0x8($t1)
    ctx->pc = 0x5998ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x5998f0: 0xe62000b4  swc1        $f0, 0xB4($s1)
    ctx->pc = 0x5998f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 180), bits); }
    // 0x5998f4: 0xa31818  mult        $v1, $a1, $v1
    ctx->pc = 0x5998f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5998f8: 0xae250020  sw          $a1, 0x20($s1)
    ctx->pc = 0x5998f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 5));
    // 0x5998fc: 0xae2000b8  sw          $zero, 0xB8($s1)
    ctx->pc = 0x5998fcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 184), GPR_U32(ctx, 0));
    // 0x599900: 0x434021  addu        $t0, $v0, $v1
    ctx->pc = 0x599900u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x599904: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x599904u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x599908: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x599908u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59990c: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x59990cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x599910: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x599910u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x599914: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x599914u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x599918: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x599918u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59991c: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x59991cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x599920: 0x8c440010  lw          $a0, 0x10($v0)
    ctx->pc = 0x599920u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x599924: 0xc4c20008  lwc1        $f2, 0x8($a2)
    ctx->pc = 0x599924u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x599928: 0x8ce3000c  lw          $v1, 0xC($a3)
    ctx->pc = 0x599928u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x59992c: 0x8d050014  lw          $a1, 0x14($t0)
    ctx->pc = 0x59992cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 20)));
    // 0x599930: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x599930u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x599934: 0xe6210008  swc1        $f1, 0x8($s1)
    ctx->pc = 0x599934u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x599938: 0xe622000c  swc1        $f2, 0xC($s1)
    ctx->pc = 0x599938u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
    // 0x59993c: 0xae230024  sw          $v1, 0x24($s1)
    ctx->pc = 0x59993cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 3));
    // 0x599940: 0xae240028  sw          $a0, 0x28($s1)
    ctx->pc = 0x599940u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 4));
    // 0x599944: 0xae25002c  sw          $a1, 0x2C($s1)
    ctx->pc = 0x599944u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 5));
    // 0x599948: 0x8d22000c  lw          $v0, 0xC($t1)
    ctx->pc = 0x599948u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
    // 0x59994c: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x59994Cu;
    {
        const bool branch_taken_0x59994c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x599950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59994Cu;
        // 0x599950: 0x26320030  addiu       $s2, $s1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59994c) {
            ctx->pc = 0x5999A4u;
            goto label_5999a4;
        }
    }
    ctx->pc = 0x599954u;
    // 0x599954: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x599954u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x599958: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x599958u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x59995c: 0x3c100092  lui         $s0, 0x92
    ctx->pc = 0x59995cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)146 << 16));
    // 0x599960: 0xae240018  sw          $a0, 0x18($s1)
    ctx->pc = 0x599960u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 4));
    // 0x599964: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x599964u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x599968: 0x8d220004  lw          $v0, 0x4($t1)
    ctx->pc = 0x599968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x59996c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x59996cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x599970: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x599970u;
    SET_GPR_U32(ctx, 31, 0x599978u);
    ctx->pc = 0x599974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x599970u;
    // 0x599974: 0xae22001c  sw          $v0, 0x1C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x599970u, 0x599978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x599978u;
label_599978:
    // 0x599978: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x599978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59997c: 0xc206380  jal         func_818E00
    ctx->pc = 0x59997Cu;
    SET_GPR_U32(ctx, 31, 0x599984u);
    ctx->pc = 0x599980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59997Cu;
    // 0x599980: 0xae2200b0  sw          $v0, 0xB0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 176), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818E00u, 0x59997Cu, 0x599984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x599984u;
label_599984:
    // 0x599984: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x599984u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x599988: 0x8e2400b0  lw          $a0, 0xB0($s1)
    ctx->pc = 0x599988u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
    // 0x59998c: 0x24c66ed8  addiu       $a2, $a2, 0x6ED8
    ctx->pc = 0x59998cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 28376));
    // 0x599990: 0x2605dbd0  addiu       $a1, $s0, -0x2430
    ctx->pc = 0x599990u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294958032));
    // 0x599994: 0xc205af8  jal         func_816BE0
    ctx->pc = 0x599994u;
    SET_GPR_U32(ctx, 31, 0x59999Cu);
    ctx->pc = 0x599998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x599994u;
    // 0x599998: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x816BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x816BE0u, 0x599994u, 0x59999Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59999Cu;
label_59999c:
    // 0x59999c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x59999Cu;
    {
        const bool branch_taken_0x59999c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5999A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59999Cu;
        // 0x5999a0: 0x8e2300b0  lw          $v1, 0xB0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59999c) {
            ctx->pc = 0x5999C4u;
            goto label_5999c4;
        }
    }
    ctx->pc = 0x5999A4u;
label_5999a4:
    // 0x5999a4: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x5999a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x5999a8: 0x3c130092  lui         $s3, 0x92
    ctx->pc = 0x5999a8u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)146 << 16));
    // 0x5999ac: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x5999acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x5999b0: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x5999b0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    // 0x5999b4: 0x8d23000c  lw          $v1, 0xC($t1)
    ctx->pc = 0x5999b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
    // 0x5999b8: 0x8c6200b0  lw          $v0, 0xB0($v1)
    ctx->pc = 0x5999b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 176)));
    // 0x5999bc: 0xae2200b0  sw          $v0, 0xB0($s1)
    ctx->pc = 0x5999bcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 176), GPR_U32(ctx, 2));
    // 0x5999c0: 0x8e2300b0  lw          $v1, 0xB0($s1)
    ctx->pc = 0x5999c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
label_5999c4:
    // 0x5999c4: 0x90620007  lbu         $v0, 0x7($v1)
    ctx->pc = 0x5999c4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 7)));
    // 0x5999c8: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x5999c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x5999cc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5999ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5999d0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5999d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5999d4: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5999D4u;
    {
        const bool branch_taken_0x5999d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5999d4) {
            ctx->pc = 0x5999D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5999D4u;
            // 0x5999d8: 0xc4600058  lwc1        $f0, 0x58($v1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5999DCu;
            goto label_5999dc;
        }
    }
    ctx->pc = 0x5999DCu;
label_5999dc:
    // 0x5999dc: 0xe62000bc  swc1        $f0, 0xBC($s1)
    ctx->pc = 0x5999dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 188), bits); }
    // 0x5999e0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5999e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5999e4: 0xc205f4e  jal         func_817D38
    ctx->pc = 0x5999E4u;
    SET_GPR_U32(ctx, 31, 0x5999ECu);
    ctx->pc = 0x5999E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5999E4u;
    // 0x5999e8: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817D38u, 0x5999E4u, 0x5999ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5999ECu;
label_5999ec:
    // 0x5999ec: 0x8e2500b0  lw          $a1, 0xB0($s1)
    ctx->pc = 0x5999ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
    // 0x5999f0: 0xc205fcc  jal         func_817F30
    ctx->pc = 0x5999F0u;
    SET_GPR_U32(ctx, 31, 0x5999F8u);
    ctx->pc = 0x5999F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5999F0u;
    // 0x5999f4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817F30u, 0x5999F0u, 0x5999F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5999F8u;
label_5999f8:
    // 0x5999f8: 0x2665dbd0  addiu       $a1, $s3, -0x2430
    ctx->pc = 0x5999f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294958032));
    // 0x5999fc: 0xc2061d4  jal         func_818750
    ctx->pc = 0x5999FCu;
    SET_GPR_U32(ctx, 31, 0x599A04u);
    ctx->pc = 0x599A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5999FCu;
    // 0x599a00: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818750u, 0x5999FCu, 0x599A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x599A04u;
label_599a04:
    // 0x599a04: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x599a04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x599a08: 0xc205f2c  jal         func_817CB0
    ctx->pc = 0x599A08u;
    SET_GPR_U32(ctx, 31, 0x599A10u);
    ctx->pc = 0x599A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x599A08u;
    // 0x599a0c: 0x2405020b  addiu       $a1, $zero, 0x20B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 523));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817CB0u, 0x599A08u, 0x599A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x599A10u;
label_599a10:
    // 0x599a10: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x599a10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x599a14: 0xc2062c6  jal         func_818B18
    ctx->pc = 0x599A14u;
    SET_GPR_U32(ctx, 31, 0x599A1Cu);
    ctx->pc = 0x599A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x599A14u;
    // 0x599a18: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818B18u, 0x599A14u, 0x599A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x599A1Cu;
label_599a1c:
    // 0x599a1c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x599a1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x599a20: 0xc206200  jal         func_818800
    ctx->pc = 0x599A20u;
    SET_GPR_U32(ctx, 31, 0x599A28u);
    ctx->pc = 0x599A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x599A20u;
    // 0x599a24: 0x24050038  addiu       $a1, $zero, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818800u, 0x599A20u, 0x599A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x599A28u;
label_599a28:
    // 0x599a28: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x599a28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x599a2c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x599a2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x599a30: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x599a30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x599a34: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x599a34u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x599a38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x599a38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x599a3c: 0x3e00008  jr          $ra
    ctx->pc = 0x599A3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x599A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x599A3Cu;
        // 0x599a40: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x599A3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x599A44u;
    // 0x599a44: 0x0  nop
    ctx->pc = 0x599a44u;
    // NOP
    // 0x599a48: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x599a48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x599a4c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x599a4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x599a50: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x599a50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x599a54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x599a54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x599a58: 0xc205f86  jal         func_817E18
    ctx->pc = 0x599A58u;
    SET_GPR_U32(ctx, 31, 0x599A60u);
    ctx->pc = 0x599A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x599A58u;
    // 0x599a5c: 0x26040030  addiu       $a0, $s0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817E18u, 0x599A58u, 0x599A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x599A60u;
label_599a60:
    // 0x599a60: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x599a60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x599a64: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x599a64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x599a68: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x599A68u;
    {
        const bool branch_taken_0x599a68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x599a68) {
            ctx->pc = 0x599A6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x599A68u;
            // 0x599a6c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x599A9Cu;
            goto label_599a9c;
        }
    }
    ctx->pc = 0x599A70u;
    // 0x599a70: 0x3c040092  lui         $a0, 0x92
    ctx->pc = 0x599a70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
    // 0x599a74: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x599a74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x599a78: 0xc205bc2  jal         func_816F08
    ctx->pc = 0x599A78u;
    SET_GPR_U32(ctx, 31, 0x599A80u);
    ctx->pc = 0x599A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x599A78u;
    // 0x599a7c: 0x2484dbd0  addiu       $a0, $a0, -0x2430 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958032));
    ctx->in_delay_slot = false;
    ctx->pc = 0x816F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x816F08u, 0x599A78u, 0x599A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x599A80u;
label_599a80:
    // 0x599a80: 0x8e0200b0  lw          $v0, 0xB0($s0)
    ctx->pc = 0x599a80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 176)));
    // 0x599a84: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x599A84u;
    {
        const bool branch_taken_0x599a84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x599a84) {
            ctx->pc = 0x599A88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x599A84u;
            // 0x599a88: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x599A9Cu;
            goto label_599a9c;
        }
    }
    ctx->pc = 0x599A8Cu;
    // 0x599a8c: 0x8e05001c  lw          $a1, 0x1C($s0)
    ctx->pc = 0x599a8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x599a90: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x599A90u;
    SET_GPR_U32(ctx, 31, 0x599A98u);
    ctx->pc = 0x599A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x599A90u;
    // 0x599a94: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x599A90u, 0x599A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x599A98u;
label_599a98:
    // 0x599a98: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x599a98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_599a9c:
    // 0x599a9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x599a9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x599aa0: 0x3e00008  jr          $ra
    ctx->pc = 0x599AA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x599AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x599AA0u;
        // 0x599aa4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x599AA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x599AA8u;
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
    // 0x599ca4: 0x0  nop
    ctx->pc = 0x599ca4u;
    // NOP
}
