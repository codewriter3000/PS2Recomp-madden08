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

// Function: sub_0079C8A8
// Address: 0x79c8a8 - 0x79ca40
void sub_0079C8A8_0x79c8a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0079C8A8_0x79c8a8");
#endif

    switch (ctx->pc) {
        case 0x79c8a8u: goto label_79c8a8;
        case 0x79c8acu: goto label_79c8ac;
        case 0x79c8b0u: goto label_79c8b0;
        case 0x79c8b4u: goto label_79c8b4;
        case 0x79c8b8u: goto label_79c8b8;
        case 0x79c8bcu: goto label_79c8bc;
        case 0x79c8c0u: goto label_79c8c0;
        case 0x79c8c4u: goto label_79c8c4;
        case 0x79c8c8u: goto label_79c8c8;
        case 0x79c8ccu: goto label_79c8cc;
        case 0x79c8d0u: goto label_79c8d0;
        case 0x79c8d4u: goto label_79c8d4;
        case 0x79c8d8u: goto label_79c8d8;
        case 0x79c8dcu: goto label_79c8dc;
        case 0x79c8e0u: goto label_79c8e0;
        case 0x79c8e4u: goto label_79c8e4;
        case 0x79c8e8u: goto label_79c8e8;
        case 0x79c8ecu: goto label_79c8ec;
        case 0x79c8f0u: goto label_79c8f0;
        case 0x79c8f4u: goto label_79c8f4;
        case 0x79c8f8u: goto label_79c8f8;
        case 0x79c8fcu: goto label_79c8fc;
        case 0x79c900u: goto label_79c900;
        case 0x79c904u: goto label_79c904;
        case 0x79c908u: goto label_79c908;
        case 0x79c90cu: goto label_79c90c;
        case 0x79c910u: goto label_79c910;
        case 0x79c914u: goto label_79c914;
        case 0x79c918u: goto label_79c918;
        case 0x79c91cu: goto label_79c91c;
        case 0x79c920u: goto label_79c920;
        case 0x79c924u: goto label_79c924;
        case 0x79c928u: goto label_79c928;
        case 0x79c92cu: goto label_79c92c;
        case 0x79c930u: goto label_79c930;
        case 0x79c934u: goto label_79c934;
        case 0x79c938u: goto label_79c938;
        case 0x79c93cu: goto label_79c93c;
        case 0x79c940u: goto label_79c940;
        case 0x79c944u: goto label_79c944;
        case 0x79c948u: goto label_79c948;
        case 0x79c94cu: goto label_79c94c;
        case 0x79c950u: goto label_79c950;
        case 0x79c954u: goto label_79c954;
        case 0x79c958u: goto label_79c958;
        case 0x79c95cu: goto label_79c95c;
        case 0x79c960u: goto label_79c960;
        case 0x79c964u: goto label_79c964;
        case 0x79c968u: goto label_79c968;
        case 0x79c96cu: goto label_79c96c;
        case 0x79c970u: goto label_79c970;
        case 0x79c974u: goto label_79c974;
        case 0x79c978u: goto label_79c978;
        case 0x79c97cu: goto label_79c97c;
        case 0x79c980u: goto label_79c980;
        case 0x79c984u: goto label_79c984;
        case 0x79c988u: goto label_79c988;
        case 0x79c98cu: goto label_79c98c;
        case 0x79c990u: goto label_79c990;
        case 0x79c994u: goto label_79c994;
        case 0x79c998u: goto label_79c998;
        case 0x79c99cu: goto label_79c99c;
        case 0x79c9a0u: goto label_79c9a0;
        case 0x79c9a4u: goto label_79c9a4;
        case 0x79c9a8u: goto label_79c9a8;
        case 0x79c9acu: goto label_79c9ac;
        case 0x79c9b0u: goto label_79c9b0;
        case 0x79c9b4u: goto label_79c9b4;
        case 0x79c9b8u: goto label_79c9b8;
        case 0x79c9bcu: goto label_79c9bc;
        case 0x79c9c0u: goto label_79c9c0;
        case 0x79c9c4u: goto label_79c9c4;
        case 0x79c9c8u: goto label_79c9c8;
        case 0x79c9ccu: goto label_79c9cc;
        case 0x79c9d0u: goto label_79c9d0;
        case 0x79c9d4u: goto label_79c9d4;
        case 0x79c9d8u: goto label_79c9d8;
        case 0x79c9dcu: goto label_79c9dc;
        case 0x79c9e0u: goto label_79c9e0;
        case 0x79c9e4u: goto label_79c9e4;
        case 0x79c9e8u: goto label_79c9e8;
        case 0x79c9ecu: goto label_79c9ec;
        case 0x79c9f0u: goto label_79c9f0;
        case 0x79c9f4u: goto label_79c9f4;
        case 0x79c9f8u: goto label_79c9f8;
        case 0x79c9fcu: goto label_79c9fc;
        case 0x79ca00u: goto label_79ca00;
        case 0x79ca04u: goto label_79ca04;
        case 0x79ca08u: goto label_79ca08;
        case 0x79ca0cu: goto label_79ca0c;
        case 0x79ca10u: goto label_79ca10;
        case 0x79ca14u: goto label_79ca14;
        case 0x79ca18u: goto label_79ca18;
        case 0x79ca1cu: goto label_79ca1c;
        case 0x79ca20u: goto label_79ca20;
        case 0x79ca24u: goto label_79ca24;
        case 0x79ca28u: goto label_79ca28;
        case 0x79ca2cu: goto label_79ca2c;
        case 0x79ca30u: goto label_79ca30;
        case 0x79ca34u: goto label_79ca34;
        case 0x79ca38u: goto label_79ca38;
        case 0x79ca3cu: goto label_79ca3c;
        default: break;
    }

    ctx->pc = 0x79c8a8u;

label_79c8a8:
    // 0x79c8a8: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x79c8a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_79c8ac:
    // 0x79c8ac: 0x3c013ea2  lui         $at, 0x3EA2
    ctx->pc = 0x79c8acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16034 << 16));
label_79c8b0:
    // 0x79c8b0: 0x3421f983  ori         $at, $at, 0xF983
    ctx->pc = 0x79c8b0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)63875);
label_79c8b4:
    // 0x79c8b4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x79c8b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_79c8b8:
    // 0x79c8b8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x79c8b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_79c8bc:
    // 0x79c8bc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x79c8bcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_79c8c0:
    // 0x79c8c0: 0xc4810024  lwc1        $f1, 0x24($a0)
    ctx->pc = 0x79c8c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_79c8c4:
    // 0x79c8c4: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x79c8c4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_79c8c8:
    // 0x79c8c8: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x79c8c8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_79c8cc:
    // 0x79c8cc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x79c8ccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_79c8d0:
    // 0x79c8d0: 0x4500002b  bc1f        . + 4 + (0x2B << 2)
label_79c8d4:
    if (ctx->pc == 0x79C8D4u) {
        ctx->pc = 0x79C8D8u;
        goto label_79c8d8;
    }
    ctx->pc = 0x79C8D0u;
    {
        const bool branch_taken_0x79c8d0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x79c8d0) {
            ctx->pc = 0x79C980u;
            goto label_79c980;
        }
    }
    ctx->pc = 0x79C8D8u;
label_79c8d8:
    // 0x79c8d8: 0xc4810020  lwc1        $f1, 0x20($a0)
    ctx->pc = 0x79c8d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_79c8dc:
    // 0x79c8dc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x79c8dcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_79c8e0:
    // 0x79c8e0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x79c8e0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_79c8e4:
    // 0x79c8e4: 0x0  nop
    ctx->pc = 0x79c8e4u;
    // NOP
label_79c8e8:
    // 0x79c8e8: 0x45000025  bc1f        . + 4 + (0x25 << 2)
label_79c8ec:
    if (ctx->pc == 0x79C8ECu) {
        ctx->pc = 0x79C8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C8E8u;
        // 0x79c8ec: 0x21043  sra         $v0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79C8F0u;
        goto label_79c8f0;
    }
    ctx->pc = 0x79C8E8u;
    {
        const bool branch_taken_0x79c8e8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x79C8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C8E8u;
        // 0x79c8ec: 0x21043  sra         $v0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79c8e8) {
            ctx->pc = 0x79C980u;
            goto label_79c980;
        }
    }
    ctx->pc = 0x79C8F0u;
label_79c8f0:
    // 0x79c8f0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x79c8f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_79c8f4:
    // 0x79c8f4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x79c8f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_79c8f8:
    // 0x79c8f8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x79c8f8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_79c8fc:
    // 0x79c8fc: 0x45000020  bc1f        . + 4 + (0x20 << 2)
label_79c900:
    if (ctx->pc == 0x79C900u) {
        ctx->pc = 0x79C904u;
        goto label_79c904;
    }
    ctx->pc = 0x79C8FCu;
    {
        const bool branch_taken_0x79c8fc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x79c8fc) {
            ctx->pc = 0x79C980u;
            goto label_79c980;
        }
    }
    ctx->pc = 0x79C904u;
label_79c904:
    // 0x79c904: 0x18a00027  blez        $a1, . + 4 + (0x27 << 2)
label_79c908:
    if (ctx->pc == 0x79C908u) {
        ctx->pc = 0x79C90Cu;
        goto label_79c90c;
    }
    ctx->pc = 0x79C904u;
    {
        const bool branch_taken_0x79c904 = (GPR_S32(ctx, 5) <= 0);
        if (branch_taken_0x79c904) {
            ctx->pc = 0x79C9A4u;
            goto label_79c9a4;
        }
    }
    ctx->pc = 0x79C90Cu;
label_79c90c:
    // 0x79c90c: 0x3c011e3c  lui         $at, 0x1E3C
    ctx->pc = 0x79c90cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)7740 << 16));
label_79c910:
    // 0x79c910: 0x3421e508  ori         $at, $at, 0xE508
    ctx->pc = 0x79c910u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)58632);
label_79c914:
    // 0x79c914: 0x44813800  mtc1        $at, $f7
    ctx->pc = 0x79c914u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
label_79c918:
    // 0x79c918: 0xc4800028  lwc1        $f0, 0x28($a0)
    ctx->pc = 0x79c918u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_79c91c:
    // 0x79c91c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x79c91cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
label_79c920:
    // 0x79c920: 0xc4c30000  lwc1        $f3, 0x0($a2)
    ctx->pc = 0x79c920u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_79c924:
    // 0x79c924: 0x46000080  add.s       $f2, $f0, $f0
    ctx->pc = 0x79c924u;
    ctx->f[2] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_79c928:
    // 0x79c928: 0xc485002c  lwc1        $f5, 0x2C($a0)
    ctx->pc = 0x79c928u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
label_79c92c:
    // 0x79c92c: 0x460718c0  add.s       $f3, $f3, $f7
    ctx->pc = 0x79c92cu;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[7]);
label_79c930:
    // 0x79c930: 0xc4860038  lwc1        $f6, 0x38($a0)
    ctx->pc = 0x79c930u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
label_79c934:
    // 0x79c934: 0xc4810030  lwc1        $f1, 0x30($a0)
    ctx->pc = 0x79c934u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_79c938:
    // 0x79c938: 0x46000002  mul.s       $f0, $f0, $f0
    ctx->pc = 0x79c938u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[0]);
label_79c93c:
    // 0x79c93c: 0x46051082  mul.s       $f2, $f2, $f5
    ctx->pc = 0x79c93cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[5]);
label_79c940:
    // 0x79c940: 0xc484003c  lwc1        $f4, 0x3C($a0)
    ctx->pc = 0x79c940u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
label_79c944:
    // 0x79c944: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x79c944u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
label_79c948:
    // 0x79c948: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x79c948u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
label_79c94c:
    // 0x79c94c: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x79c94cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
label_79c950:
    // 0x79c950: 0x46061082  mul.s       $f2, $f2, $f6
    ctx->pc = 0x79c950u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[6]);
label_79c954:
    // 0x79c954: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x79c954u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
label_79c958:
    // 0x79c958: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x79c958u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_79c95c:
    // 0x79c95c: 0xe4e10000  swc1        $f1, 0x0($a3)
    ctx->pc = 0x79c95cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
label_79c960:
    // 0x79c960: 0xc4800038  lwc1        $f0, 0x38($a0)
    ctx->pc = 0x79c960u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_79c964:
    // 0x79c964: 0xe480003c  swc1        $f0, 0x3C($a0)
    ctx->pc = 0x79c964u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 60), bits); }
label_79c968:
    // 0x79c968: 0xc4e10000  lwc1        $f1, 0x0($a3)
    ctx->pc = 0x79c968u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_79c96c:
    // 0x79c96c: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x79c96cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
label_79c970:
    // 0x79c970: 0x14a0ffe9  bnez        $a1, . + 4 + (-0x17 << 2)
label_79c974:
    if (ctx->pc == 0x79C974u) {
        ctx->pc = 0x79C974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C970u;
        // 0x79c974: 0xe4810038  swc1        $f1, 0x38($a0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 56), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x79C978u;
        goto label_79c978;
    }
    ctx->pc = 0x79C970u;
    {
        const bool branch_taken_0x79c970 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x79C974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C970u;
        // 0x79c974: 0xe4810038  swc1        $f1, 0x38($a0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 56), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x79c970) {
            ctx->pc = 0x79C918u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79c918;
        }
    }
    ctx->pc = 0x79C978u;
label_79c978:
    // 0x79c978: 0x3e00008  jr          $ra
label_79c97c:
    if (ctx->pc == 0x79C97Cu) {
        ctx->pc = 0x79C980u;
        goto label_79c980;
    }
    ctx->pc = 0x79C978u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79C978u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79C980u;
label_79c980:
    // 0x79c980: 0x18a00008  blez        $a1, . + 4 + (0x8 << 2)
label_79c984:
    if (ctx->pc == 0x79C984u) {
        ctx->pc = 0x79C988u;
        goto label_79c988;
    }
    ctx->pc = 0x79C980u;
    {
        const bool branch_taken_0x79c980 = (GPR_S32(ctx, 5) <= 0);
        if (branch_taken_0x79c980) {
            ctx->pc = 0x79C9A4u;
            goto label_79c9a4;
        }
    }
    ctx->pc = 0x79C988u;
label_79c988:
    // 0x79c988: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x79c988u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_79c98c:
    // 0x79c98c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x79c98cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
label_79c990:
    // 0x79c990: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x79c990u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
label_79c994:
    // 0x79c994: 0xe4e00000  swc1        $f0, 0x0($a3)
    ctx->pc = 0x79c994u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
label_79c998:
    // 0x79c998: 0x0  nop
    ctx->pc = 0x79c998u;
    // NOP
label_79c99c:
    // 0x79c99c: 0x14a0fffa  bnez        $a1, . + 4 + (-0x6 << 2)
label_79c9a0:
    if (ctx->pc == 0x79C9A0u) {
        ctx->pc = 0x79C9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C99Cu;
        // 0x79c9a0: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79C9A4u;
        goto label_79c9a4;
    }
    ctx->pc = 0x79C99Cu;
    {
        const bool branch_taken_0x79c99c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x79C9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C99Cu;
        // 0x79c9a0: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79c99c) {
            ctx->pc = 0x79C988u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79c988;
        }
    }
    ctx->pc = 0x79C9A4u;
label_79c9a4:
    // 0x79c9a4: 0x3e00008  jr          $ra
label_79c9a8:
    if (ctx->pc == 0x79C9A8u) {
        ctx->pc = 0x79C9ACu;
        goto label_79c9ac;
    }
    ctx->pc = 0x79C9A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79C9A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79C9ACu;
label_79c9ac:
    // 0x79c9ac: 0x0  nop
    ctx->pc = 0x79c9acu;
    // NOP
label_79c9b0:
    // 0x79c9b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x79c9b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_79c9b4:
    // 0x79c9b4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x79c9b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_79c9b8:
    // 0x79c9b8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x79c9b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_79c9bc:
    // 0x79c9bc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x79c9bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_79c9c0:
    // 0x79c9c0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x79c9c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_79c9c4:
    // 0x79c9c4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x79c9c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_79c9c8:
    // 0x79c9c8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x79c9c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_79c9cc:
    // 0x79c9cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x79c9ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_79c9d0:
    // 0x79c9d0: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x79c9d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_79c9d4:
    // 0x79c9d4: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
label_79c9d8:
    if (ctx->pc == 0x79C9D8u) {
        ctx->pc = 0x79C9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C9D4u;
        // 0x79c9d8: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79C9DCu;
        goto label_79c9dc;
    }
    ctx->pc = 0x79C9D4u;
    {
        const bool branch_taken_0x79c9d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x79C9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C9D4u;
        // 0x79c9d8: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79c9d4) {
            ctx->pc = 0x79CA04u;
            goto label_79ca04;
        }
    }
    ctx->pc = 0x79C9DCu;
label_79c9dc:
    // 0x79c9dc: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x79c9dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_79c9e0:
    // 0x79c9e0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x79c9e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_79c9e4:
    // 0x79c9e4: 0x9228001a  lbu         $t0, 0x1A($s1)
    ctx->pc = 0x79c9e4u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 26)));
label_79c9e8:
    // 0x79c9e8: 0x40f809  jalr        $v0
label_79c9ec:
    if (ctx->pc == 0x79C9ECu) {
        ctx->pc = 0x79C9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C9E8u;
        // 0x79c9ec: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79C9F0u;
        goto label_79c9f0;
    }
    ctx->pc = 0x79C9E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x79C9F0u);
        ctx->pc = 0x79C9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C9E8u;
        // 0x79c9ec: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79C9E8u, 0x79C9F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x79C9F0u;
label_79c9f0:
    // 0x79c9f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x79c9f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_79c9f4:
    // 0x79c9f4: 0x1e000005  bgtz        $s0, . + 4 + (0x5 << 2)
label_79c9f8:
    if (ctx->pc == 0x79C9F8u) {
        ctx->pc = 0x79C9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C9F4u;
        // 0x79c9f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79C9FCu;
        goto label_79c9fc;
    }
    ctx->pc = 0x79C9F4u;
    {
        const bool branch_taken_0x79c9f4 = (GPR_S32(ctx, 16) > 0);
        ctx->pc = 0x79C9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C9F4u;
        // 0x79c9f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79c9f4) {
            ctx->pc = 0x79CA0Cu;
            goto label_79ca0c;
        }
    }
    ctx->pc = 0x79C9FCu;
label_79c9fc:
    // 0x79c9fc: 0x10000009  b           . + 4 + (0x9 << 2)
label_79ca00:
    if (ctx->pc == 0x79CA00u) {
        ctx->pc = 0x79CA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C9FCu;
        // 0x79ca00: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79CA04u;
        goto label_79ca04;
    }
    ctx->pc = 0x79C9FCu;
    {
        const bool branch_taken_0x79c9fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79CA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C9FCu;
        // 0x79ca00: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79c9fc) {
            ctx->pc = 0x79CA24u;
            goto label_79ca24;
        }
    }
    ctx->pc = 0x79CA04u;
label_79ca04:
    // 0x79ca04: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x79ca04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_79ca08:
    // 0x79ca08: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x79ca08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_79ca0c:
    // 0x79ca0c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x79ca0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_79ca10:
    // 0x79ca10: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x79ca10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_79ca14:
    // 0x79ca14: 0xc1e722a  jal         func_79C8A8
label_79ca18:
    if (ctx->pc == 0x79CA18u) {
        ctx->pc = 0x79CA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79CA14u;
        // 0x79ca18: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79CA1Cu;
        goto label_79ca1c;
    }
    ctx->pc = 0x79CA14u;
    SET_GPR_U32(ctx, 31, 0x79CA1Cu);
    ctx->pc = 0x79CA18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79CA14u;
    // 0x79ca18: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79C8A8u;
    goto label_79c8a8;
    ctx->pc = 0x79CA1Cu;
label_79ca1c:
    // 0x79ca1c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x79ca1cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_79ca20:
    // 0x79ca20: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x79ca20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_79ca24:
    // 0x79ca24: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x79ca24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_79ca28:
    // 0x79ca28: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x79ca28u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_79ca2c:
    // 0x79ca2c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x79ca2cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_79ca30:
    // 0x79ca30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79ca30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_79ca34:
    // 0x79ca34: 0x3e00008  jr          $ra
label_79ca38:
    if (ctx->pc == 0x79CA38u) {
        ctx->pc = 0x79CA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79CA34u;
        // 0x79ca38: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79CA3Cu;
        goto label_79ca3c;
    }
    ctx->pc = 0x79CA34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79CA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79CA34u;
        // 0x79ca38: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79CA34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79CA3Cu;
label_79ca3c:
    // 0x79ca3c: 0x0  nop
    ctx->pc = 0x79ca3cu;
    // NOP
}
