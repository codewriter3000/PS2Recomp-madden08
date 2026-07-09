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

// Function: FUN_00759030
// Address: 0x759030 - 0x7590c8
void FUN_00759030_0x759030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00759030_0x759030");
#endif

    switch (ctx->pc) {
        case 0x759048u: goto label_759048;
        default: break;
    }

    ctx->pc = 0x759030u;

    // 0x759030: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x759030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x759034: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x759034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x759038: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x759038u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75903c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x75903cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x759040: 0xc1d63da  jal         func_758F68
    ctx->pc = 0x759040u;
    SET_GPR_U32(ctx, 31, 0x759048u);
    ctx->pc = 0x759044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x759040u;
    // 0x759044: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x758F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x758F68u, 0x759040u, 0x759048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x759048u;
label_759048:
    // 0x759048: 0xc7a20014  lwc1        $f2, 0x14($sp)
    ctx->pc = 0x759048u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x75904c: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x75904cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x759050: 0x46001087  neg.s       $f2, $f2
    ctx->pc = 0x759050u;
    ctx->f[2] = FPU_NEG_S(ctx->f[2]);
    // 0x759054: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x759054u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x759058: 0xc4262d60  lwc1        $f6, 0x2D60($at)
    ctx->pc = 0x759058u;
    { uint32_t bits = FAST_READ32(0x912D60u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x75905c: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x75905cu;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x759060: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x759060u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x759064: 0xc4252d64  lwc1        $f5, 0x2D64($at)
    ctx->pc = 0x759064u;
    { uint32_t bits = FAST_READ32(0x912D64u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x759068: 0xc7a30000  lwc1        $f3, 0x0($sp)
    ctx->pc = 0x759068u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x75906c: 0xc7a40010  lwc1        $f4, 0x10($sp)
    ctx->pc = 0x75906cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x759070: 0x46051082  mul.s       $f2, $f2, $f5
    ctx->pc = 0x759070u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[5]);
    // 0x759074: 0x46050842  mul.s       $f1, $f1, $f5
    ctx->pc = 0x759074u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[5]);
    // 0x759078: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x759078u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
    // 0x75907c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x75907cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x759080: 0x46062102  mul.s       $f4, $f4, $f6
    ctx->pc = 0x759080u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[6]);
    // 0x759084: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x759084u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x759088: 0x460618c2  mul.s       $f3, $f3, $f6
    ctx->pc = 0x759088u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[6]);
    // 0x75908c: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x75908cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x759090: 0x46002102  mul.s       $f4, $f4, $f0
    ctx->pc = 0x759090u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
    // 0x759094: 0x460018c2  mul.s       $f3, $f3, $f0
    ctx->pc = 0x759094u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x759098: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x759098u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x75909c: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x75909cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x7590a0: 0xe6000014  swc1        $f0, 0x14($s0)
    ctx->pc = 0x7590a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x7590a4: 0x46001824  .word       0x46001824                   # cvt.w.s     $f0, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7590a4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x7590a8: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x7590a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x7590ac: 0x46002024  .word       0x46002024                   # cvt.w.s     $f0, $f4 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7590acu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[4]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x7590b0: 0xe6000010  swc1        $f0, 0x10($s0)
    ctx->pc = 0x7590b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x7590b4: 0x46001024  .word       0x46001024                   # cvt.w.s     $f0, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7590b4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x7590b8: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x7590b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x7590bc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7590bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7590c0: 0x3e00008  jr          $ra
    ctx->pc = 0x7590C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7590C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7590C0u;
        // 0x7590c4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7590C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7590C8u;
}
