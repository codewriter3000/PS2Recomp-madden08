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

// Function: sub_003129C8
// Address: 0x3129c8 - 0x312b10
void sub_003129C8_0x3129c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003129C8_0x3129c8");
#endif

    switch (ctx->pc) {
        case 0x312a30u: goto label_312a30;
        case 0x312a90u: goto label_312a90;
        default: break;
    }

    ctx->pc = 0x3129c8u;

    // 0x3129c8: 0xc4c3000c  lwc1        $f3, 0xC($a2)
    ctx->pc = 0x3129c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x3129cc: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3129ccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3129d0: 0xc4c20000  lwc1        $f2, 0x0($a2)
    ctx->pc = 0x3129d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x3129d4: 0x27aa0020  addiu       $t2, $sp, 0x20
    ctx->pc = 0x3129d4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x3129d8: 0xc4c10004  lwc1        $f1, 0x4($a2)
    ctx->pc = 0x3129d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x3129dc: 0x27a90030  addiu       $t1, $sp, 0x30
    ctx->pc = 0x3129dcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x3129e0: 0xc4c00008  lwc1        $f0, 0x8($a2)
    ctx->pc = 0x3129e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x3129e4: 0x120402d  daddu       $t0, $t1, $zero
    ctx->pc = 0x3129e4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3129e8: 0xc4890034  lwc1        $f9, 0x34($a0)
    ctx->pc = 0x3129e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x3129ec: 0x140382d  daddu       $a3, $t2, $zero
    ctx->pc = 0x3129ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3129f0: 0xc4880020  lwc1        $f8, 0x20($a0)
    ctx->pc = 0x3129f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x3129f4: 0x27a30010  addiu       $v1, $sp, 0x10
    ctx->pc = 0x3129f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3129f8: 0xc4870028  lwc1        $f7, 0x28($a0)
    ctx->pc = 0x3129f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x3129fc: 0x3a0102d  daddu       $v0, $sp, $zero
    ctx->pc = 0x3129fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x312a00: 0xc4860030  lwc1        $f6, 0x30($a0)
    ctx->pc = 0x312a00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x312a04: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x312a04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x312a08: 0xc4850024  lwc1        $f5, 0x24($a0)
    ctx->pc = 0x312a08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x312a0c: 0xc484002c  lwc1        $f4, 0x2C($a0)
    ctx->pc = 0x312a0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x312a10: 0xe7a10014  swc1        $f1, 0x14($sp)
    ctx->pc = 0x312a10u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x312a14: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x312a14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x312a18: 0xe7a2000c  swc1        $f2, 0xC($sp)
    ctx->pc = 0x312a18u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x312a1c: 0xe7a3001c  swc1        $f3, 0x1C($sp)
    ctx->pc = 0x312a1cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x312a20: 0xe7a20000  swc1        $f2, 0x0($sp)
    ctx->pc = 0x312a20u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x312a24: 0xe7a10010  swc1        $f1, 0x10($sp)
    ctx->pc = 0x312a24u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x312a28: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x312a28u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x312a2c: 0xe7a30018  swc1        $f3, 0x18($sp)
    ctx->pc = 0x312a2cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
label_312a30:
    // 0x312a30: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x312a30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x312a34: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x312a34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x312a38: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x312a38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x312a3c: 0x46004002  mul.s       $f0, $f8, $f0
    ctx->pc = 0x312a3cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[8], ctx->f[0]);
    // 0x312a40: 0x46013842  mul.s       $f1, $f7, $f1
    ctx->pc = 0x312a40u;
    ctx->f[1] = FPU_MUL_S(ctx->f[7], ctx->f[1]);
    // 0x312a44: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x312a44u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x312a48: 0x46060000  add.s       $f0, $f0, $f6
    ctx->pc = 0x312a48u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[6]);
    // 0x312a4c: 0xe4e00000  swc1        $f0, 0x0($a3)
    ctx->pc = 0x312a4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
    // 0x312a50: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x312a50u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x312a54: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x312a54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x312a58: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x312a58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x312a5c: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x312a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x312a60: 0x46002802  mul.s       $f0, $f5, $f0
    ctx->pc = 0x312a60u;
    ctx->f[0] = FPU_MUL_S(ctx->f[5], ctx->f[0]);
    // 0x312a64: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x312a64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x312a68: 0x46012042  mul.s       $f1, $f4, $f1
    ctx->pc = 0x312a68u;
    ctx->f[1] = FPU_MUL_S(ctx->f[4], ctx->f[1]);
    // 0x312a6c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x312a6cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x312a70: 0x46090000  add.s       $f0, $f0, $f9
    ctx->pc = 0x312a70u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[9]);
    // 0x312a74: 0xe5000000  swc1        $f0, 0x0($t0)
    ctx->pc = 0x312a74u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 0), bits); }
    // 0x312a78: 0x4c1ffed  bgez        $a2, . + 4 + (-0x13 << 2)
    ctx->pc = 0x312A78u;
    {
        const bool branch_taken_0x312a78 = (GPR_S32(ctx, 6) >= 0);
        ctx->pc = 0x312A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312A78u;
        // 0x312a7c: 0x25080004  addiu       $t0, $t0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x312a78) {
            ctx->pc = 0x312A30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_312a30;
        }
    }
    ctx->pc = 0x312A80u;
    // 0x312a80: 0x120202d  daddu       $a0, $t1, $zero
    ctx->pc = 0x312a80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x312a84: 0x140182d  daddu       $v1, $t2, $zero
    ctx->pc = 0x312a84u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x312a88: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x312a88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x312a8c: 0x0  nop
    ctx->pc = 0x312a8cu;
    // NOP
label_312a90:
    // 0x312a90: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x312a90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x312a94: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x312a94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x312a98: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x312a98u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x312a9c: 0x0  nop
    ctx->pc = 0x312a9cu;
    // NOP
    // 0x312aa0: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x312AA0u;
    {
        const bool branch_taken_0x312aa0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x312aa0) {
            ctx->pc = 0x312AA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x312AA0u;
            // 0x312aa4: 0xe4a10000  swc1        $f1, 0x0($a1) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x312AA8u;
            goto label_312aa8;
        }
    }
    ctx->pc = 0x312AA8u;
label_312aa8:
    // 0x312aa8: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x312aa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x312aac: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x312aacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x312ab0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x312ab0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x312ab4: 0x0  nop
    ctx->pc = 0x312ab4u;
    // NOP
    // 0x312ab8: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x312AB8u;
    {
        const bool branch_taken_0x312ab8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x312ab8) {
            ctx->pc = 0x312ABCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x312AB8u;
            // 0x312abc: 0xe4a10008  swc1        $f1, 0x8($a1) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 8), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x312AC0u;
            goto label_312ac0;
        }
    }
    ctx->pc = 0x312AC0u;
label_312ac0:
    // 0x312ac0: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x312ac0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x312ac4: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x312ac4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x312ac8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x312ac8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x312acc: 0x0  nop
    ctx->pc = 0x312accu;
    // NOP
    // 0x312ad0: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x312AD0u;
    {
        const bool branch_taken_0x312ad0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x312ad0) {
            ctx->pc = 0x312AD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x312AD0u;
            // 0x312ad4: 0xe4a10004  swc1        $f1, 0x4($a1) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x312AD8u;
            goto label_312ad8;
        }
    }
    ctx->pc = 0x312AD8u;
label_312ad8:
    // 0x312ad8: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x312ad8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x312adc: 0xc4a0000c  lwc1        $f0, 0xC($a1)
    ctx->pc = 0x312adcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x312ae0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x312ae0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x312ae4: 0x0  nop
    ctx->pc = 0x312ae4u;
    // NOP
    // 0x312ae8: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x312AE8u;
    {
        const bool branch_taken_0x312ae8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x312ae8) {
            ctx->pc = 0x312AECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x312AE8u;
            // 0x312aec: 0xe4a1000c  swc1        $f1, 0xC($a1) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 12), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x312AF0u;
            goto label_312af0;
        }
    }
    ctx->pc = 0x312AF0u;
label_312af0:
    // 0x312af0: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x312af0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x312af4: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x312af4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x312af8: 0x28c20004  slti        $v0, $a2, 0x4
    ctx->pc = 0x312af8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x312afc: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x312AFCu;
    {
        const bool branch_taken_0x312afc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x312B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312AFCu;
        // 0x312b00: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x312afc) {
            ctx->pc = 0x312A90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_312a90;
        }
    }
    ctx->pc = 0x312B04u;
    // 0x312b04: 0x3e00008  jr          $ra
    ctx->pc = 0x312B04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x312B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312B04u;
        // 0x312b08: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x312B04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x312B0Cu;
    // 0x312b0c: 0x0  nop
    ctx->pc = 0x312b0cu;
    // NOP
}
