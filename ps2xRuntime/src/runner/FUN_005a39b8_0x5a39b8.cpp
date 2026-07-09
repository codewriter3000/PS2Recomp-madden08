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

// Function: FUN_005a39b8
// Address: 0x5a39b8 - 0x5a3b40
void FUN_005a39b8_0x5a39b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005a39b8_0x5a39b8");
#endif

    ctx->pc = 0x5a39b8u;

    // 0x5a39b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5a39b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5a39bc: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x5a39bcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x5a39c0: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x5a39c0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5a39c4: 0x0  nop
    ctx->pc = 0x5a39c4u;
    // NOP
    // 0x5a39c8: 0x46148832  c.eq.s      $f17, $f20
    ctx->pc = 0x5a39c8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[17], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5a39cc: 0x0  nop
    ctx->pc = 0x5a39ccu;
    // NOP
    // 0x5a39d0: 0x45010055  bc1t        . + 4 + (0x55 << 2)
    ctx->pc = 0x5A39D0u;
    {
        const bool branch_taken_0x5a39d0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5a39d0) {
            ctx->pc = 0x5A3B28u;
            goto label_5a3b28;
        }
    }
    ctx->pc = 0x5A39D8u;
    // 0x5a39d8: 0x46149832  c.eq.s      $f19, $f20
    ctx->pc = 0x5a39d8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[19], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5a39dc: 0x0  nop
    ctx->pc = 0x5a39dcu;
    // NOP
    // 0x5a39e0: 0x45010051  bc1t        . + 4 + (0x51 << 2)
    ctx->pc = 0x5A39E0u;
    {
        const bool branch_taken_0x5a39e0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5a39e0) {
            ctx->pc = 0x5A3B28u;
            goto label_5a3b28;
        }
    }
    ctx->pc = 0x5A39E8u;
    // 0x5a39e8: 0x46118982  mul.s       $f6, $f17, $f17
    ctx->pc = 0x5a39e8u;
    ctx->f[6] = FPU_MUL_S(ctx->f[17], ctx->f[17]);
    // 0x5a39ec: 0x3c01c000  lui         $at, 0xC000
    ctx->pc = 0x5a39ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49152 << 16));
    // 0x5a39f0: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x5a39f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x5a39f4: 0x46139942  mul.s       $f5, $f19, $f19
    ctx->pc = 0x5a39f4u;
    ctx->f[5] = FPU_MUL_S(ctx->f[19], ctx->f[19]);
    // 0x5a39f8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5a39f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5a39fc: 0x44818800  mtc1        $at, $f17
    ctx->pc = 0x5a39fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[17], &bits, sizeof(bits)); }
    // 0x5a3a00: 0x46106002  mul.s       $f0, $f12, $f16
    ctx->pc = 0x5a3a00u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[16]);
    // 0x5a3a04: 0x3c01c080  lui         $at, 0xC080
    ctx->pc = 0x5a3a04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49280 << 16));
    // 0x5a3a08: 0x44815800  mtc1        $at, $f11
    ctx->pc = 0x5a3a08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[11], &bits, sizeof(bits)); }
    // 0x5a3a0c: 0x0  nop
    ctx->pc = 0x5a3a0cu;
    // NOP
    // 0x5a3a10: 0x0  nop
    ctx->pc = 0x5a3a10u;
    // NOP
    // 0x5a3a14: 0x46068983  div.s       $f6, $f17, $f6
    ctx->pc = 0x5a3a14u;
    if (ctx->f[6] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[6] = copysignf(INFINITY, ctx->f[17] * 0.0f); } else ctx->f[6] = ctx->f[17] / ctx->f[6];
    // 0x5a3a18: 0x0  nop
    ctx->pc = 0x5a3a18u;
    // NOP
    // 0x5a3a1c: 0x0  nop
    ctx->pc = 0x5a3a1cu;
    // NOP
    // 0x5a3a20: 0x46058943  div.s       $f5, $f17, $f5
    ctx->pc = 0x5a3a20u;
    if (ctx->f[5] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[5] = copysignf(INFINITY, ctx->f[17] * 0.0f); } else ctx->f[5] = ctx->f[17] / ctx->f[5];
    // 0x5a3a24: 0x46127042  mul.s       $f1, $f14, $f18
    ctx->pc = 0x5a3a24u;
    ctx->f[1] = FPU_MUL_S(ctx->f[14], ctx->f[18]);
    // 0x5a3a28: 0x460c6082  mul.s       $f2, $f12, $f12
    ctx->pc = 0x5a3a28u;
    ctx->f[2] = FPU_MUL_S(ctx->f[12], ctx->f[12]);
    // 0x5a3a2c: 0x460e7242  mul.s       $f9, $f14, $f14
    ctx->pc = 0x5a3a2cu;
    ctx->f[9] = FPU_MUL_S(ctx->f[14], ctx->f[14]);
    // 0x5a3a30: 0x46108282  mul.s       $f10, $f16, $f16
    ctx->pc = 0x5a3a30u;
    ctx->f[10] = FPU_MUL_S(ctx->f[16], ctx->f[16]);
    // 0x5a3a34: 0x46060002  mul.s       $f0, $f0, $f6
    ctx->pc = 0x5a3a34u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[6]);
    // 0x5a3a38: 0x46050842  mul.s       $f1, $f1, $f5
    ctx->pc = 0x5a3a38u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[5]);
    // 0x5a3a3c: 0x46061082  mul.s       $f2, $f2, $f6
    ctx->pc = 0x5a3a3cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[6]);
    // 0x5a3a40: 0x46054a42  mul.s       $f9, $f9, $f5
    ctx->pc = 0x5a3a40u;
    ctx->f[9] = FPU_MUL_S(ctx->f[9], ctx->f[5]);
    // 0x5a3a44: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x5a3a44u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x5a3a48: 0x46065282  mul.s       $f10, $f10, $f6
    ctx->pc = 0x5a3a48u;
    ctx->f[10] = FPU_MUL_S(ctx->f[10], ctx->f[6]);
    // 0x5a3a4c: 0x46129202  mul.s       $f8, $f18, $f18
    ctx->pc = 0x5a3a4cu;
    ctx->f[8] = FPU_MUL_S(ctx->f[18], ctx->f[18]);
    // 0x5a3a50: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x5a3a50u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x5a3a54: 0x46106041  sub.s       $f1, $f12, $f16
    ctx->pc = 0x5a3a54u;
    ctx->f[1] = FPU_SUB_S(ctx->f[12], ctx->f[16]);
    // 0x5a3a58: 0x460668c2  mul.s       $f3, $f13, $f6
    ctx->pc = 0x5a3a58u;
    ctx->f[3] = FPU_MUL_S(ctx->f[13], ctx->f[6]);
    // 0x5a3a5c: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x5a3a5cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x5a3a60: 0x461271c1  sub.s       $f7, $f14, $f18
    ctx->pc = 0x5a3a60u;
    ctx->f[7] = FPU_SUB_S(ctx->f[14], ctx->f[18]);
    // 0x5a3a64: 0x46054202  mul.s       $f8, $f8, $f5
    ctx->pc = 0x5a3a64u;
    ctx->f[8] = FPU_MUL_S(ctx->f[8], ctx->f[5]);
    // 0x5a3a68: 0x46090000  add.s       $f0, $f0, $f9
    ctx->pc = 0x5a3a68u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[9]);
    // 0x5a3a6c: 0x46057902  mul.s       $f4, $f15, $f5
    ctx->pc = 0x5a3a6cu;
    ctx->f[4] = FPU_MUL_S(ctx->f[15], ctx->f[5]);
    // 0x5a3a70: 0x460118c2  mul.s       $f3, $f3, $f1
    ctx->pc = 0x5a3a70u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x5a3a74: 0x460a0000  add.s       $f0, $f0, $f10
    ctx->pc = 0x5a3a74u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[10]);
    // 0x5a3a78: 0x46072102  mul.s       $f4, $f4, $f7
    ctx->pc = 0x5a3a78u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[7]);
    // 0x5a3a7c: 0x460d6882  mul.s       $f2, $f13, $f13
    ctx->pc = 0x5a3a7cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[13], ctx->f[13]);
    // 0x5a3a80: 0x46080000  add.s       $f0, $f0, $f8
    ctx->pc = 0x5a3a80u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[8]);
    // 0x5a3a84: 0x460f7842  mul.s       $f1, $f15, $f15
    ctx->pc = 0x5a3a84u;
    ctx->f[1] = FPU_MUL_S(ctx->f[15], ctx->f[15]);
    // 0x5a3a88: 0x460418c0  add.s       $f3, $f3, $f4
    ctx->pc = 0x5a3a88u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[4]);
    // 0x5a3a8c: 0x46061082  mul.s       $f2, $f2, $f6
    ctx->pc = 0x5a3a8cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[6]);
    // 0x5a3a90: 0x46050842  mul.s       $f1, $f1, $f5
    ctx->pc = 0x5a3a90u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[5]);
    // 0x5a3a94: 0x46110001  sub.s       $f0, $f0, $f17
    ctx->pc = 0x5a3a94u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[17]);
    // 0x5a3a98: 0x460319c0  add.s       $f7, $f3, $f3
    ctx->pc = 0x5a3a98u;
    ctx->f[7] = FPU_ADD_S(ctx->f[3], ctx->f[3]);
    // 0x5a3a9c: 0x46011080  add.s       $f2, $f2, $f1
    ctx->pc = 0x5a3a9cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x5a3aa0: 0x460b0002  mul.s       $f0, $f0, $f11
    ctx->pc = 0x5a3aa0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[11]);
    // 0x5a3aa4: 0x460738c2  mul.s       $f3, $f7, $f7
    ctx->pc = 0x5a3aa4u;
    ctx->f[3] = FPU_MUL_S(ctx->f[7], ctx->f[7]);
    // 0x5a3aa8: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x5a3aa8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x5a3aac: 0x46001800  add.s       $f0, $f3, $f0
    ctx->pc = 0x5a3aacu;
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x5a3ab0: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x5a3ab0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5a3ab4: 0x0  nop
    ctx->pc = 0x5a3ab4u;
    // NOP
    // 0x5a3ab8: 0x4500001b  bc1f        . + 4 + (0x1B << 2)
    ctx->pc = 0x5A3AB8u;
    {
        const bool branch_taken_0x5a3ab8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5a3ab8) {
            ctx->pc = 0x5A3B28u;
            goto label_5a3b28;
        }
    }
    ctx->pc = 0x5A3AC0u;
    // 0x5a3ac0: 0x46141032  c.eq.s      $f2, $f20
    ctx->pc = 0x5a3ac0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[2], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5a3ac4: 0x0  nop
    ctx->pc = 0x5a3ac4u;
    // NOP
    // 0x5a3ac8: 0x45010017  bc1t        . + 4 + (0x17 << 2)
    ctx->pc = 0x5A3AC8u;
    {
        const bool branch_taken_0x5a3ac8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5a3ac8) {
            ctx->pc = 0x5A3B28u;
            goto label_5a3b28;
        }
    }
    ctx->pc = 0x5A3AD0u;
    // 0x5a3ad0: 0x0  nop
    ctx->pc = 0x5a3ad0u;
    // NOP
    // 0x5a3ad4: 0x0  nop
    ctx->pc = 0x5a3ad4u;
    // NOP
    // 0x5a3ad8: 0x46000004  c1          0x4
    ctx->pc = 0x5a3ad8u;
    ctx->f[0] = FPU_SQRT_S(ctx->f[0]);
    // 0x5a3adc: 0x46003847  neg.s       $f1, $f7
    ctx->pc = 0x5a3adcu;
    ctx->f[1] = FPU_NEG_S(ctx->f[7]);
    // 0x5a3ae0: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x5a3ae0u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
    // 0x5a3ae4: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x5a3ae4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x5a3ae8: 0x46020803  div.s       $f0, $f1, $f2
    ctx->pc = 0x5a3ae8u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[0] = ctx->f[1] / ctx->f[2];
    // 0x5a3aec: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x5a3aecu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5a3af0: 0x0  nop
    ctx->pc = 0x5a3af0u;
    // NOP
    // 0x5a3af4: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x5A3AF4u;
    {
        const bool branch_taken_0x5a3af4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5a3af4) {
            ctx->pc = 0x5A3B14u;
            goto label_5a3b14;
        }
    }
    ctx->pc = 0x5A3AFCu;
    // 0x5a3afc: 0x46110036  c.le.s      $f0, $f17
    ctx->pc = 0x5a3afcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[17])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5a3b00: 0x0  nop
    ctx->pc = 0x5a3b00u;
    // NOP
    // 0x5a3b04: 0x4501000c  bc1t        . + 4 + (0xC << 2)
    ctx->pc = 0x5A3B04u;
    {
        const bool branch_taken_0x5a3b04 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5A3B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A3B04u;
        // 0x5a3b08: 0xc7b40000  lwc1        $f20, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a3b04) {
            ctx->pc = 0x5A3B38u;
            goto label_5a3b38;
        }
    }
    ctx->pc = 0x5A3B0Cu;
    // 0x5a3b0c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5A3B0Cu;
    {
        const bool branch_taken_0x5a3b0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5a3b0c) {
            ctx->pc = 0x5A3B28u;
            goto label_5a3b28;
        }
    }
    ctx->pc = 0x5A3B14u;
label_5a3b14:
    // 0x5a3b14: 0x3c013727  lui         $at, 0x3727
    ctx->pc = 0x5a3b14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14119 << 16));
    // 0x5a3b18: 0x3421c5ac  ori         $at, $at, 0xC5AC
    ctx->pc = 0x5a3b18u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)50604);
    // 0x5a3b1c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5a3b1cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5a3b20: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5A3B20u;
    {
        const bool branch_taken_0x5a3b20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A3B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A3B20u;
        // 0x5a3b24: 0xc7b40000  lwc1        $f20, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a3b20) {
            ctx->pc = 0x5A3B38u;
            goto label_5a3b38;
        }
    }
    ctx->pc = 0x5A3B28u;
label_5a3b28:
    // 0x5a3b28: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5a3b28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5a3b2c: 0x342120c5  ori         $at, $at, 0x20C5
    ctx->pc = 0x5a3b2cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)8389);
    // 0x5a3b30: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5a3b30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5a3b34: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x5a3b34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_5a3b38:
    // 0x5a3b38: 0x3e00008  jr          $ra
    ctx->pc = 0x5A3B38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A3B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A3B38u;
        // 0x5a3b3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A3B38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A3B40u;
}
