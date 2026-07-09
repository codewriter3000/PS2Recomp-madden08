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

// Function: sub_0058D6E8
// Address: 0x58d6e8 - 0x58da28
void sub_0058D6E8_0x58d6e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0058D6E8_0x58d6e8");
#endif

    switch (ctx->pc) {
        case 0x58d714u: goto label_58d714;
        case 0x58d71cu: goto label_58d71c;
        case 0x58d724u: goto label_58d724;
        case 0x58d72cu: goto label_58d72c;
        case 0x58d738u: goto label_58d738;
        case 0x58da04u: goto label_58da04;
        default: break;
    }

    ctx->pc = 0x58d6e8u;

    // 0x58d6e8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x58d6e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x58d6ec: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x58d6ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x58d6f0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x58d6f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x58d6f4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x58d6f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58d6f8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x58d6f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x58d6fc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x58d6fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58d700: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x58d700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x58d704: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x58d704u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58d708: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x58d708u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x58d70c: 0xc1fd296  jal         func_7F4A58
    ctx->pc = 0x58D70Cu;
    SET_GPR_U32(ctx, 31, 0x58D714u);
    ctx->pc = 0x58D710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58D70Cu;
    // 0x58d710: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A58u, 0x58D70Cu, 0x58D714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D714u;
label_58d714:
    // 0x58d714: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x58D714u;
    SET_GPR_U32(ctx, 31, 0x58D71Cu);
    ctx->pc = 0x58D718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58D714u;
    // 0x58d718: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x58D714u, 0x58D71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D71Cu;
label_58d71c:
    // 0x58d71c: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x58D71Cu;
    SET_GPR_U32(ctx, 31, 0x58D724u);
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x58D71Cu, 0x58D724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D724u;
label_58d724:
    // 0x58d724: 0xc1f138a  jal         func_7C4E28
    ctx->pc = 0x58D724u;
    SET_GPR_U32(ctx, 31, 0x58D72Cu);
    ctx->pc = 0x58D728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58D724u;
    // 0x58d728: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4E28u, 0x58D724u, 0x58D72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D72Cu;
label_58d72c:
    // 0x58d72c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x58d72cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58d730: 0xc1fd050  jal         func_7F4140
    ctx->pc = 0x58D730u;
    SET_GPR_U32(ctx, 31, 0x58D738u);
    ctx->pc = 0x58D734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58D730u;
    // 0x58d734: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4140u, 0x58D730u, 0x58D738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D738u;
label_58d738:
    // 0x58d738: 0xc7a1000c  lwc1        $f1, 0xC($sp)
    ctx->pc = 0x58d738u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x58d73c: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x58d73cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x58d740: 0x46000887  neg.s       $f2, $f1
    ctx->pc = 0x58d740u;
    ctx->f[2] = FPU_NEG_S(ctx->f[1]);
    // 0x58d744: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x58d744u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x58d748: 0x0  nop
    ctx->pc = 0x58d748u;
    // NOP
    // 0x58d74c: 0x4501000d  bc1t        . + 4 + (0xD << 2)
    ctx->pc = 0x58D74Cu;
    {
        const bool branch_taken_0x58d74c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x58d74c) {
            ctx->pc = 0x58D784u;
            goto label_58d784;
        }
    }
    ctx->pc = 0x58D754u;
    // 0x58d754: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x58d754u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x58d758: 0x0  nop
    ctx->pc = 0x58d758u;
    // NOP
    // 0x58d75c: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x58D75Cu;
    {
        const bool branch_taken_0x58d75c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x58D760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58D75Cu;
        // 0x58d760: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x58d75c) {
            ctx->pc = 0x58D784u;
            goto label_58d784;
        }
    }
    ctx->pc = 0x58D764u;
    // 0x58d764: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x58d764u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x58d768: 0x0  nop
    ctx->pc = 0x58d768u;
    // NOP
    // 0x58d76c: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x58D76Cu;
    {
        const bool branch_taken_0x58d76c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x58d76c) {
            ctx->pc = 0x58D784u;
            goto label_58d784;
        }
    }
    ctx->pc = 0x58D774u;
    // 0x58d774: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x58d774u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x58d778: 0x0  nop
    ctx->pc = 0x58d778u;
    // NOP
    // 0x58d77c: 0x4500009f  bc1f        . + 4 + (0x9F << 2)
    ctx->pc = 0x58D77Cu;
    {
        const bool branch_taken_0x58d77c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x58d77c) {
            ctx->pc = 0x58D9FCu;
            goto label_58d9fc;
        }
    }
    ctx->pc = 0x58D784u;
label_58d784:
    // 0x58d784: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x58d784u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x58d788: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x58d788u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x58d78c: 0x46000805  abs.s       $f0, $f1
    ctx->pc = 0x58d78cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[1]);
    // 0x58d790: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x58d790u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x58d794: 0x0  nop
    ctx->pc = 0x58d794u;
    // NOP
    // 0x58d798: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x58D798u;
    {
        const bool branch_taken_0x58d798 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x58d798) {
            ctx->pc = 0x58D7C8u;
            goto label_58d7c8;
        }
    }
    ctx->pc = 0x58D7A0u;
    // 0x58d7a0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x58d7a0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x58d7a4: 0x0  nop
    ctx->pc = 0x58d7a4u;
    // NOP
    // 0x58d7a8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x58d7a8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x58d7ac: 0x0  nop
    ctx->pc = 0x58d7acu;
    // NOP
    // 0x58d7b0: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x58D7B0u;
    {
        const bool branch_taken_0x58d7b0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x58D7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58D7B0u;
        // 0x58d7b4: 0x46001106  mov.s       $f4, $f2 (Delay Slot)
        ctx->f[4] = FPU_MOV_S(ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x58d7b0) {
            ctx->pc = 0x58D7D4u;
            goto label_58d7d4;
        }
    }
    ctx->pc = 0x58D7B8u;
    // 0x58d7b8: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x58d7b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x58d7bc: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x58d7bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x58d7c0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x58D7C0u;
    {
        const bool branch_taken_0x58d7c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58D7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58D7C0u;
        // 0x58d7c4: 0xc7a30000  lwc1        $f3, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x58d7c0) {
            ctx->pc = 0x58D7DCu;
            goto label_58d7dc;
        }
    }
    ctx->pc = 0x58D7C8u;
label_58d7c8:
    // 0x58d7c8: 0x0  nop
    ctx->pc = 0x58d7c8u;
    // NOP
    // 0x58d7cc: 0x0  nop
    ctx->pc = 0x58d7ccu;
    // NOP
    // 0x58d7d0: 0x46011103  div.s       $f4, $f2, $f1
    ctx->pc = 0x58d7d0u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[4] = copysignf(INFINITY, ctx->f[2] * 0.0f); } else ctx->f[4] = ctx->f[2] / ctx->f[1];
label_58d7d4:
    // 0x58d7d4: 0xc7a1000c  lwc1        $f1, 0xC($sp)
    ctx->pc = 0x58d7d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x58d7d8: 0xc7a30000  lwc1        $f3, 0x0($sp)
    ctx->pc = 0x58d7d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_58d7dc:
    // 0x58d7dc: 0x46040842  mul.s       $f1, $f1, $f4
    ctx->pc = 0x58d7dcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x58d7e0: 0xc7a20004  lwc1        $f2, 0x4($sp)
    ctx->pc = 0x58d7e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x58d7e4: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x58d7e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x58d7e8: 0x460418c2  mul.s       $f3, $f3, $f4
    ctx->pc = 0x58d7e8u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[4]);
    // 0x58d7ec: 0x44803800  mtc1        $zero, $f7
    ctx->pc = 0x58d7ecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x58d7f0: 0x46041082  mul.s       $f2, $f2, $f4
    ctx->pc = 0x58d7f0u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[4]);
    // 0x58d7f4: 0xe7a1000c  swc1        $f1, 0xC($sp)
    ctx->pc = 0x58d7f4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x58d7f8: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x58d7f8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x58d7fc: 0xe7a30000  swc1        $f3, 0x0($sp)
    ctx->pc = 0x58d7fcu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x58d800: 0x46070834  c.lt.s      $f1, $f7
    ctx->pc = 0x58d800u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[7])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x58d804: 0xe7a20004  swc1        $f2, 0x4($sp)
    ctx->pc = 0x58d804u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x58d808: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x58D808u;
    {
        const bool branch_taken_0x58d808 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x58D80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58D808u;
        // 0x58d80c: 0xe7a00008  swc1        $f0, 0x8($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x58d808) {
            ctx->pc = 0x58D82Cu;
            goto label_58d82c;
        }
    }
    ctx->pc = 0x58D810u;
    // 0x58d810: 0x46001847  neg.s       $f1, $f3
    ctx->pc = 0x58d810u;
    ctx->f[1] = FPU_NEG_S(ctx->f[3]);
    // 0x58d814: 0x3c01bf66  lui         $at, 0xBF66
    ctx->pc = 0x58d814u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48998 << 16));
    // 0x58d818: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x58d818u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x58d81c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x58d81cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x58d820: 0x0  nop
    ctx->pc = 0x58d820u;
    // NOP
    // 0x58d824: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x58d824u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x58d828: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x58d828u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_58d82c:
    // 0x58d82c: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x58d82cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x58d830: 0x3c013f33  lui         $at, 0x3F33
    ctx->pc = 0x58d830u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16179 << 16));
    // 0x58d834: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x58d834u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x58d838: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x58d838u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x58d83c: 0x0  nop
    ctx->pc = 0x58d83cu;
    // NOP
    // 0x58d840: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x58d840u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x58d844: 0x0  nop
    ctx->pc = 0x58d844u;
    // NOP
    // 0x58d848: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x58D848u;
    {
        const bool branch_taken_0x58d848 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x58d848) {
            ctx->pc = 0x58D874u;
            goto label_58d874;
        }
    }
    ctx->pc = 0x58D850u;
    // 0x58d850: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x58d850u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x58d854: 0x3c013ca3  lui         $at, 0x3CA3
    ctx->pc = 0x58d854u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15523 << 16));
    // 0x58d858: 0x3421d70b  ori         $at, $at, 0xD70B
    ctx->pc = 0x58d858u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55051);
    // 0x58d85c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x58d85cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x58d860: 0x0  nop
    ctx->pc = 0x58d860u;
    // NOP
    // 0x58d864: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x58d864u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x58d868: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x58d868u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x58d86c: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x58d86cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x58d870: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x58d870u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_58d874:
    // 0x58d874: 0x3c01bf33  lui         $at, 0xBF33
    ctx->pc = 0x58d874u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48947 << 16));
    // 0x58d878: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x58d878u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x58d87c: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x58d87cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x58d880: 0x0  nop
    ctx->pc = 0x58d880u;
    // NOP
    // 0x58d884: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x58d884u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x58d888: 0x0  nop
    ctx->pc = 0x58d888u;
    // NOP
    // 0x58d88c: 0x4502000a  bc1fl       . + 4 + (0xA << 2)
    ctx->pc = 0x58D88Cu;
    {
        const bool branch_taken_0x58d88c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x58d88c) {
            ctx->pc = 0x58D890u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58D88Cu;
            // 0x58d890: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x58D8B8u;
            goto label_58d8b8;
        }
    }
    ctx->pc = 0x58D894u;
    // 0x58d894: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x58d894u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x58d898: 0x3c013ca3  lui         $at, 0x3CA3
    ctx->pc = 0x58d898u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15523 << 16));
    // 0x58d89c: 0x3421d70b  ori         $at, $at, 0xD70B
    ctx->pc = 0x58d89cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55051);
    // 0x58d8a0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x58d8a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x58d8a4: 0x0  nop
    ctx->pc = 0x58d8a4u;
    // NOP
    // 0x58d8a8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x58d8a8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x58d8ac: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x58d8acu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x58d8b0: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x58d8b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x58d8b4: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x58d8b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_58d8b8:
    // 0x58d8b8: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x58d8b8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x58d8bc: 0x0  nop
    ctx->pc = 0x58d8bcu;
    // NOP
    // 0x58d8c0: 0x4502000a  bc1fl       . + 4 + (0xA << 2)
    ctx->pc = 0x58D8C0u;
    {
        const bool branch_taken_0x58d8c0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x58d8c0) {
            ctx->pc = 0x58D8C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58D8C0u;
            // 0x58d8c4: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x58D8ECu;
            goto label_58d8ec;
        }
    }
    ctx->pc = 0x58D8C8u;
    // 0x58d8c8: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x58d8c8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x58d8cc: 0x3c013da3  lui         $at, 0x3DA3
    ctx->pc = 0x58d8ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15779 << 16));
    // 0x58d8d0: 0x3421d70b  ori         $at, $at, 0xD70B
    ctx->pc = 0x58d8d0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55051);
    // 0x58d8d4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x58d8d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x58d8d8: 0x0  nop
    ctx->pc = 0x58d8d8u;
    // NOP
    // 0x58d8dc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x58d8dcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x58d8e0: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x58d8e0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x58d8e4: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x58d8e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x58d8e8: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x58d8e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_58d8ec:
    // 0x58d8ec: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x58d8ecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x58d8f0: 0x0  nop
    ctx->pc = 0x58d8f0u;
    // NOP
    // 0x58d8f4: 0x4502000a  bc1fl       . + 4 + (0xA << 2)
    ctx->pc = 0x58D8F4u;
    {
        const bool branch_taken_0x58d8f4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x58d8f4) {
            ctx->pc = 0x58D8F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58D8F4u;
            // 0x58d8f8: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x58D920u;
            goto label_58d920;
        }
    }
    ctx->pc = 0x58D8FCu;
    // 0x58d8fc: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x58d8fcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x58d900: 0x3c013da3  lui         $at, 0x3DA3
    ctx->pc = 0x58d900u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15779 << 16));
    // 0x58d904: 0x3421d70b  ori         $at, $at, 0xD70B
    ctx->pc = 0x58d904u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55051);
    // 0x58d908: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x58d908u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x58d90c: 0x0  nop
    ctx->pc = 0x58d90cu;
    // NOP
    // 0x58d910: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x58d910u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x58d914: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x58d914u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x58d918: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x58d918u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x58d91c: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x58d91cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_58d920:
    // 0x58d920: 0x3c013f66  lui         $at, 0x3F66
    ctx->pc = 0x58d920u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16230 << 16));
    // 0x58d924: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x58d924u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x58d928: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x58d928u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x58d92c: 0x0  nop
    ctx->pc = 0x58d92cu;
    // NOP
    // 0x58d930: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x58d930u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x58d934: 0x0  nop
    ctx->pc = 0x58d934u;
    // NOP
    // 0x58d938: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x58D938u;
    {
        const bool branch_taken_0x58d938 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x58d938) {
            ctx->pc = 0x58D93Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58D938u;
            // 0x58d93c: 0xe7a20000  swc1        $f2, 0x0($sp) (Delay Slot)
            { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x58D940u;
            goto label_58d940;
        }
    }
    ctx->pc = 0x58D940u;
label_58d940:
    // 0x58d940: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x58d940u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x58d944: 0x3c01bf66  lui         $at, 0xBF66
    ctx->pc = 0x58d944u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48998 << 16));
    // 0x58d948: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x58d948u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x58d94c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x58d94cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x58d950: 0x0  nop
    ctx->pc = 0x58d950u;
    // NOP
    // 0x58d954: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x58d954u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x58d958: 0x0  nop
    ctx->pc = 0x58d958u;
    // NOP
    // 0x58d95c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x58D95Cu;
    {
        const bool branch_taken_0x58d95c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x58d95c) {
            ctx->pc = 0x58D960u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58D95Cu;
            // 0x58d960: 0xe7a10000  swc1        $f1, 0x0($sp) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x58D964u;
            goto label_58d964;
        }
    }
    ctx->pc = 0x58D964u;
label_58d964:
    // 0x58d964: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x58d964u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x58d968: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x58d968u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x58d96c: 0x0  nop
    ctx->pc = 0x58d96cu;
    // NOP
    // 0x58d970: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x58D970u;
    {
        const bool branch_taken_0x58d970 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x58d970) {
            ctx->pc = 0x58D974u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58D970u;
            // 0x58d974: 0xe7a20004  swc1        $f2, 0x4($sp) (Delay Slot)
            { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x58D978u;
            goto label_58d978;
        }
    }
    ctx->pc = 0x58D978u;
label_58d978:
    // 0x58d978: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x58d978u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x58d97c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x58d97cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x58d980: 0x0  nop
    ctx->pc = 0x58d980u;
    // NOP
    // 0x58d984: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x58D984u;
    {
        const bool branch_taken_0x58d984 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x58d984) {
            ctx->pc = 0x58D988u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58D984u;
            // 0x58d988: 0xe7a10004  swc1        $f1, 0x4($sp) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x58D98Cu;
            goto label_58d98c;
        }
    }
    ctx->pc = 0x58D98Cu;
label_58d98c:
    // 0x58d98c: 0xc7a40004  lwc1        $f4, 0x4($sp)
    ctx->pc = 0x58d98cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x58d990: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x58d990u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x58d994: 0x3c01c080  lui         $at, 0xC080
    ctx->pc = 0x58d994u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49280 << 16));
    // 0x58d998: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x58d998u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x58d99c: 0xc7a20000  lwc1        $f2, 0x0($sp)
    ctx->pc = 0x58d99cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x58d9a0: 0x3c014360  lui         $at, 0x4360
    ctx->pc = 0x58d9a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17248 << 16));
    // 0x58d9a4: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x58d9a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x58d9a8: 0x46012042  mul.s       $f1, $f4, $f1
    ctx->pc = 0x58d9a8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[4], ctx->f[1]);
    // 0x58d9ac: 0x3c0143a0  lui         $at, 0x43A0
    ctx->pc = 0x58d9acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17312 << 16));
    // 0x58d9b0: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x58d9b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x58d9b4: 0x46052102  mul.s       $f4, $f4, $f5
    ctx->pc = 0x58d9b4u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[5]);
    // 0x58d9b8: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x58d9b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x58d9bc: 0x44813000  mtc1        $at, $f6
    ctx->pc = 0x58d9bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x58d9c0: 0x460310c2  mul.s       $f3, $f2, $f3
    ctx->pc = 0x58d9c0u;
    ctx->f[3] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x58d9c4: 0x3c01c110  lui         $at, 0xC110
    ctx->pc = 0x58d9c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49424 << 16));
    // 0x58d9c8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x58d9c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x58d9cc: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x58d9ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x58d9d0: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x58d9d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x58d9d4: 0x46061082  mul.s       $f2, $f2, $f6
    ctx->pc = 0x58d9d4u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[6]);
    // 0x58d9d8: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x58d9d8u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x58d9dc: 0xe6270008  swc1        $f7, 0x8($s1)
    ctx->pc = 0x58d9dcu;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x58d9e0: 0x46040001  sub.s       $f0, $f0, $f4
    ctx->pc = 0x58d9e0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x58d9e4: 0x460518c0  add.s       $f3, $f3, $f5
    ctx->pc = 0x58d9e4u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[5]);
    // 0x58d9e8: 0xe6220000  swc1        $f2, 0x0($s1)
    ctx->pc = 0x58d9e8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x58d9ec: 0xe6210004  swc1        $f1, 0x4($s1)
    ctx->pc = 0x58d9ecu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x58d9f0: 0xe6470008  swc1        $f7, 0x8($s2)
    ctx->pc = 0x58d9f0u;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x58d9f4: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x58d9f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x58d9f8: 0xe6430000  swc1        $f3, 0x0($s2)
    ctx->pc = 0x58d9f8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
label_58d9fc:
    // 0x58d9fc: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x58D9FCu;
    SET_GPR_U32(ctx, 31, 0x58DA04u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x58D9FCu, 0x58DA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58DA04u;
label_58da04:
    // 0x58da04: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x58da04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58da08: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x58da08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x58da0c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x58da0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x58da10: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x58da10u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x58da14: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x58da14u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x58da18: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x58da18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x58da1c: 0x3e00008  jr          $ra
    ctx->pc = 0x58DA1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58DA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58DA1Cu;
        // 0x58da20: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58DA1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58DA24u;
    // 0x58da24: 0x0  nop
    ctx->pc = 0x58da24u;
    // NOP
}
