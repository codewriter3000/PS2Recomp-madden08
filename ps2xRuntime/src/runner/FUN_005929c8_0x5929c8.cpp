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

// Function: FUN_005929c8
// Address: 0x5929c8 - 0x592ce0
void FUN_005929c8_0x5929c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005929c8_0x5929c8");
#endif

    switch (ctx->pc) {
        case 0x5929ecu: goto label_5929ec;
        case 0x5929f4u: goto label_5929f4;
        case 0x5929fcu: goto label_5929fc;
        case 0x592a04u: goto label_592a04;
        case 0x592a2cu: goto label_592a2c;
        case 0x592a88u: goto label_592a88;
        case 0x592cc4u: goto label_592cc4;
        default: break;
    }

    ctx->pc = 0x5929c8u;

    // 0x5929c8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5929c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5929cc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5929ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5929d0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5929d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5929d4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5929d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5929d8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5929d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5929dc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5929dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5929e0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x5929e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x5929e4: 0xc1fd296  jal         func_7F4A58
    ctx->pc = 0x5929E4u;
    SET_GPR_U32(ctx, 31, 0x5929ECu);
    ctx->pc = 0x5929E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5929E4u;
    // 0x5929e8: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A58u, 0x5929E4u, 0x5929ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5929ECu;
label_5929ec:
    // 0x5929ec: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x5929ECu;
    SET_GPR_U32(ctx, 31, 0x5929F4u);
    ctx->pc = 0x5929F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5929ECu;
    // 0x5929f0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x5929ECu, 0x5929F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5929F4u;
label_5929f4:
    // 0x5929f4: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x5929F4u;
    SET_GPR_U32(ctx, 31, 0x5929FCu);
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x5929F4u, 0x5929FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5929FCu;
label_5929fc:
    // 0x5929fc: 0xc1f138a  jal         func_7C4E28
    ctx->pc = 0x5929FCu;
    SET_GPR_U32(ctx, 31, 0x592A04u);
    ctx->pc = 0x592A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5929FCu;
    // 0x592a00: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4E28u, 0x5929FCu, 0x592A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x592A04u;
label_592a04:
    // 0x592a04: 0xc6020004  lwc1        $f2, 0x4($s0)
    ctx->pc = 0x592a04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x592a08: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x592a08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x592a0c: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x592a0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x592a10: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x592a10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x592a14: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x592a14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x592a18: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x592a18u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x592a1c: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x592a1cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x592a20: 0xe7a20014  swc1        $f2, 0x14($sp)
    ctx->pc = 0x592a20u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x592a24: 0xc1fd050  jal         func_7F4140
    ctx->pc = 0x592A24u;
    SET_GPR_U32(ctx, 31, 0x592A2Cu);
    ctx->pc = 0x592A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x592A24u;
    // 0x592a28: 0xe7a10018  swc1        $f1, 0x18($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4140u, 0x592A24u, 0x592A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x592A2Cu;
label_592a2c:
    // 0x592a2c: 0xc7a1000c  lwc1        $f1, 0xC($sp)
    ctx->pc = 0x592a2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x592a30: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x592a30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x592a34: 0x46000887  neg.s       $f2, $f1
    ctx->pc = 0x592a34u;
    ctx->f[2] = FPU_NEG_S(ctx->f[1]);
    // 0x592a38: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x592a38u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x592a3c: 0x0  nop
    ctx->pc = 0x592a3cu;
    // NOP
    // 0x592a40: 0x4501000e  bc1t        . + 4 + (0xE << 2)
    ctx->pc = 0x592A40u;
    {
        const bool branch_taken_0x592a40 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x592A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x592A40u;
        // 0x592a44: 0xc7ac0000  lwc1        $f12, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x592a40) {
            ctx->pc = 0x592A7Cu;
            goto label_592a7c;
        }
    }
    ctx->pc = 0x592A48u;
    // 0x592a48: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x592a48u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x592a4c: 0x0  nop
    ctx->pc = 0x592a4cu;
    // NOP
    // 0x592a50: 0x4501000b  bc1t        . + 4 + (0xB << 2)
    ctx->pc = 0x592A50u;
    {
        const bool branch_taken_0x592a50 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x592A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x592A50u;
        // 0x592a54: 0xc7ad0004  lwc1        $f13, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x592a50) {
            ctx->pc = 0x592A80u;
            goto label_592a80;
        }
    }
    ctx->pc = 0x592A58u;
    // 0x592a58: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x592a58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x592a5c: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x592a5cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x592a60: 0x0  nop
    ctx->pc = 0x592a60u;
    // NOP
    // 0x592a64: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x592A64u;
    {
        const bool branch_taken_0x592a64 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x592a64) {
            ctx->pc = 0x592A80u;
            goto label_592a80;
        }
    }
    ctx->pc = 0x592A6Cu;
    // 0x592a6c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x592a6cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x592a70: 0x0  nop
    ctx->pc = 0x592a70u;
    // NOP
    // 0x592a74: 0x45000091  bc1f        . + 4 + (0x91 << 2)
    ctx->pc = 0x592A74u;
    {
        const bool branch_taken_0x592a74 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x592A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x592A74u;
        // 0x592a78: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x592a74) {
            ctx->pc = 0x592CBCu;
            goto label_592cbc;
        }
    }
    ctx->pc = 0x592A7Cu;
label_592a7c:
    // 0x592a7c: 0xc7ad0004  lwc1        $f13, 0x4($sp)
    ctx->pc = 0x592a7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_592a80:
    // 0x592a80: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x592A80u;
    SET_GPR_U32(ctx, 31, 0x592A88u);
    ctx->pc = 0x592A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x592A80u;
    // 0x592a84: 0x46006307  neg.s       $f12, $f12 (Delay Slot)
    ctx->f[12] = FPU_NEG_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x592A80u, 0x592A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x592A88u;
label_592a88:
    // 0x592a88: 0xc7a1000c  lwc1        $f1, 0xC($sp)
    ctx->pc = 0x592a88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x592a8c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x592a8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x592a90: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x592a90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x592a94: 0x46000805  abs.s       $f0, $f1
    ctx->pc = 0x592a94u;
    ctx->f[0] = FPU_ABS_S(ctx->f[1]);
    // 0x592a98: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x592a98u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x592a9c: 0x0  nop
    ctx->pc = 0x592a9cu;
    // NOP
    // 0x592aa0: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x592AA0u;
    {
        const bool branch_taken_0x592aa0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x592AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x592AA0u;
        // 0x592aa4: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x592aa0) {
            ctx->pc = 0x592AD0u;
            goto label_592ad0;
        }
    }
    ctx->pc = 0x592AA8u;
    // 0x592aa8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x592aa8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x592aac: 0x0  nop
    ctx->pc = 0x592aacu;
    // NOP
    // 0x592ab0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x592ab0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x592ab4: 0x0  nop
    ctx->pc = 0x592ab4u;
    // NOP
    // 0x592ab8: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x592AB8u;
    {
        const bool branch_taken_0x592ab8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x592ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x592AB8u;
        // 0x592abc: 0x460010c6  mov.s       $f3, $f2 (Delay Slot)
        ctx->f[3] = FPU_MOV_S(ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x592ab8) {
            ctx->pc = 0x592ADCu;
            goto label_592adc;
        }
    }
    ctx->pc = 0x592AC0u;
    // 0x592ac0: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x592ac0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x592ac4: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x592ac4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x592ac8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x592AC8u;
    {
        const bool branch_taken_0x592ac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x592ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x592AC8u;
        // 0x592acc: 0xc7a10000  lwc1        $f1, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x592ac8) {
            ctx->pc = 0x592AE0u;
            goto label_592ae0;
        }
    }
    ctx->pc = 0x592AD0u;
label_592ad0:
    // 0x592ad0: 0x0  nop
    ctx->pc = 0x592ad0u;
    // NOP
    // 0x592ad4: 0x0  nop
    ctx->pc = 0x592ad4u;
    // NOP
    // 0x592ad8: 0x460110c3  div.s       $f3, $f2, $f1
    ctx->pc = 0x592ad8u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = copysignf(INFINITY, ctx->f[2] * 0.0f); } else ctx->f[3] = ctx->f[2] / ctx->f[1];
label_592adc:
    // 0x592adc: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x592adcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_592ae0:
    // 0x592ae0: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x592ae0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x592ae4: 0x46030902  mul.s       $f4, $f1, $f3
    ctx->pc = 0x592ae4u;
    ctx->f[4] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x592ae8: 0xc7a2000c  lwc1        $f2, 0xC($sp)
    ctx->pc = 0x592ae8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x592aec: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x592aecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x592af0: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x592af0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x592af4: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x592af4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x592af8: 0xe7a40000  swc1        $f4, 0x0($sp)
    ctx->pc = 0x592af8u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x592afc: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x592AFCu;
    {
        const bool branch_taken_0x592afc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x592B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x592AFCu;
        // 0x592b00: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x592afc) {
            ctx->pc = 0x592B20u;
            goto label_592b20;
        }
    }
    ctx->pc = 0x592B04u;
    // 0x592b04: 0x46002047  neg.s       $f1, $f4
    ctx->pc = 0x592b04u;
    ctx->f[1] = FPU_NEG_S(ctx->f[4]);
    // 0x592b08: 0x3c01bf66  lui         $at, 0xBF66
    ctx->pc = 0x592b08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48998 << 16));
    // 0x592b0c: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x592b0cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x592b10: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x592b10u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x592b14: 0x0  nop
    ctx->pc = 0x592b14u;
    // NOP
    // 0x592b18: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x592b18u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x592b1c: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x592b1cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_592b20:
    // 0x592b20: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x592b20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x592b24: 0x3c013f33  lui         $at, 0x3F33
    ctx->pc = 0x592b24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16179 << 16));
    // 0x592b28: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x592b28u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x592b2c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x592b2cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x592b30: 0x0  nop
    ctx->pc = 0x592b30u;
    // NOP
    // 0x592b34: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x592b34u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x592b38: 0x0  nop
    ctx->pc = 0x592b38u;
    // NOP
    // 0x592b3c: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x592B3Cu;
    {
        const bool branch_taken_0x592b3c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x592b3c) {
            ctx->pc = 0x592B68u;
            goto label_592b68;
        }
    }
    ctx->pc = 0x592B44u;
    // 0x592b44: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x592b44u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x592b48: 0x3c013ca3  lui         $at, 0x3CA3
    ctx->pc = 0x592b48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15523 << 16));
    // 0x592b4c: 0x3421d70b  ori         $at, $at, 0xD70B
    ctx->pc = 0x592b4cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55051);
    // 0x592b50: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x592b50u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x592b54: 0x0  nop
    ctx->pc = 0x592b54u;
    // NOP
    // 0x592b58: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x592b58u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x592b5c: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x592b5cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x592b60: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x592b60u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x592b64: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x592b64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_592b68:
    // 0x592b68: 0x3c01bf33  lui         $at, 0xBF33
    ctx->pc = 0x592b68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48947 << 16));
    // 0x592b6c: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x592b6cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x592b70: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x592b70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x592b74: 0x0  nop
    ctx->pc = 0x592b74u;
    // NOP
    // 0x592b78: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x592b78u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x592b7c: 0x0  nop
    ctx->pc = 0x592b7cu;
    // NOP
    // 0x592b80: 0x4502000a  bc1fl       . + 4 + (0xA << 2)
    ctx->pc = 0x592B80u;
    {
        const bool branch_taken_0x592b80 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x592b80) {
            ctx->pc = 0x592B84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x592B80u;
            // 0x592b84: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x592BACu;
            goto label_592bac;
        }
    }
    ctx->pc = 0x592B88u;
    // 0x592b88: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x592b88u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x592b8c: 0x3c013ca3  lui         $at, 0x3CA3
    ctx->pc = 0x592b8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15523 << 16));
    // 0x592b90: 0x3421d70b  ori         $at, $at, 0xD70B
    ctx->pc = 0x592b90u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55051);
    // 0x592b94: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x592b94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x592b98: 0x0  nop
    ctx->pc = 0x592b98u;
    // NOP
    // 0x592b9c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x592b9cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x592ba0: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x592ba0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x592ba4: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x592ba4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x592ba8: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x592ba8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_592bac:
    // 0x592bac: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x592bacu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x592bb0: 0x0  nop
    ctx->pc = 0x592bb0u;
    // NOP
    // 0x592bb4: 0x4502000a  bc1fl       . + 4 + (0xA << 2)
    ctx->pc = 0x592BB4u;
    {
        const bool branch_taken_0x592bb4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x592bb4) {
            ctx->pc = 0x592BB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x592BB4u;
            // 0x592bb8: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x592BE0u;
            goto label_592be0;
        }
    }
    ctx->pc = 0x592BBCu;
    // 0x592bbc: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x592bbcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x592bc0: 0x3c013da3  lui         $at, 0x3DA3
    ctx->pc = 0x592bc0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15779 << 16));
    // 0x592bc4: 0x3421d70b  ori         $at, $at, 0xD70B
    ctx->pc = 0x592bc4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55051);
    // 0x592bc8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x592bc8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x592bcc: 0x0  nop
    ctx->pc = 0x592bccu;
    // NOP
    // 0x592bd0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x592bd0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x592bd4: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x592bd4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x592bd8: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x592bd8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x592bdc: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x592bdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_592be0:
    // 0x592be0: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x592be0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x592be4: 0x0  nop
    ctx->pc = 0x592be4u;
    // NOP
    // 0x592be8: 0x4502000a  bc1fl       . + 4 + (0xA << 2)
    ctx->pc = 0x592BE8u;
    {
        const bool branch_taken_0x592be8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x592be8) {
            ctx->pc = 0x592BECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x592BE8u;
            // 0x592bec: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x592C14u;
            goto label_592c14;
        }
    }
    ctx->pc = 0x592BF0u;
    // 0x592bf0: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x592bf0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x592bf4: 0x3c013da3  lui         $at, 0x3DA3
    ctx->pc = 0x592bf4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15779 << 16));
    // 0x592bf8: 0x3421d70b  ori         $at, $at, 0xD70B
    ctx->pc = 0x592bf8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55051);
    // 0x592bfc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x592bfcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x592c00: 0x0  nop
    ctx->pc = 0x592c00u;
    // NOP
    // 0x592c04: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x592c04u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x592c08: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x592c08u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x592c0c: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x592c0cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x592c10: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x592c10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_592c14:
    // 0x592c14: 0x3c013f66  lui         $at, 0x3F66
    ctx->pc = 0x592c14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16230 << 16));
    // 0x592c18: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x592c18u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x592c1c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x592c1cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x592c20: 0x0  nop
    ctx->pc = 0x592c20u;
    // NOP
    // 0x592c24: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x592c24u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x592c28: 0x0  nop
    ctx->pc = 0x592c28u;
    // NOP
    // 0x592c2c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x592C2Cu;
    {
        const bool branch_taken_0x592c2c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x592c2c) {
            ctx->pc = 0x592C30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x592C2Cu;
            // 0x592c30: 0xe7a20000  swc1        $f2, 0x0($sp) (Delay Slot)
            { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x592C34u;
            goto label_592c34;
        }
    }
    ctx->pc = 0x592C34u;
label_592c34:
    // 0x592c34: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x592c34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x592c38: 0x3c01bf66  lui         $at, 0xBF66
    ctx->pc = 0x592c38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48998 << 16));
    // 0x592c3c: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x592c3cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x592c40: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x592c40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x592c44: 0x0  nop
    ctx->pc = 0x592c44u;
    // NOP
    // 0x592c48: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x592c48u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x592c4c: 0x0  nop
    ctx->pc = 0x592c4cu;
    // NOP
    // 0x592c50: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x592C50u;
    {
        const bool branch_taken_0x592c50 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x592c50) {
            ctx->pc = 0x592C54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x592C50u;
            // 0x592c54: 0xe7a10000  swc1        $f1, 0x0($sp) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x592C58u;
            goto label_592c58;
        }
    }
    ctx->pc = 0x592C58u;
label_592c58:
    // 0x592c58: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x592c58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x592c5c: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x592c5cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x592c60: 0x0  nop
    ctx->pc = 0x592c60u;
    // NOP
    // 0x592c64: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x592C64u;
    {
        const bool branch_taken_0x592c64 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x592c64) {
            ctx->pc = 0x592C68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x592C64u;
            // 0x592c68: 0xe7a20004  swc1        $f2, 0x4($sp) (Delay Slot)
            { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x592C6Cu;
            goto label_592c6c;
        }
    }
    ctx->pc = 0x592C6Cu;
label_592c6c:
    // 0x592c6c: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x592c6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x592c70: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x592c70u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x592c74: 0x0  nop
    ctx->pc = 0x592c74u;
    // NOP
    // 0x592c78: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x592C78u;
    {
        const bool branch_taken_0x592c78 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x592c78) {
            ctx->pc = 0x592C7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x592C78u;
            // 0x592c7c: 0xe7a10004  swc1        $f1, 0x4($sp) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x592C80u;
            goto label_592c80;
        }
    }
    ctx->pc = 0x592C80u;
label_592c80:
    // 0x592c80: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x592c80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x592c84: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x592c84u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x592c88: 0x3c01c080  lui         $at, 0xC080
    ctx->pc = 0x592c88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49280 << 16));
    // 0x592c8c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x592c8cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x592c90: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x592c90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x592c94: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x592c94u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x592c98: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x592c98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x592c9c: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x592c9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x592ca0: 0x3c01c120  lui         $at, 0xC120
    ctx->pc = 0x592ca0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49440 << 16));
    // 0x592ca4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x592ca4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x592ca8: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x592ca8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x592cac: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x592cacu;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x592cb0: 0xe6220008  swc1        $f2, 0x8($s1)
    ctx->pc = 0x592cb0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x592cb4: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x592cb4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x592cb8: 0xe6210004  swc1        $f1, 0x4($s1)
    ctx->pc = 0x592cb8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
label_592cbc:
    // 0x592cbc: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x592CBCu;
    SET_GPR_U32(ctx, 31, 0x592CC4u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x592CBCu, 0x592CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x592CC4u;
label_592cc4:
    // 0x592cc4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x592cc4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x592cc8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x592cc8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x592ccc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x592cccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x592cd0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x592cd0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x592cd4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x592cd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x592cd8: 0x3e00008  jr          $ra
    ctx->pc = 0x592CD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x592CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x592CD8u;
        // 0x592cdc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x592CD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x592CE0u;
}
