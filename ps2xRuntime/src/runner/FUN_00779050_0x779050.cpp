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

// Function: FUN_00779050
// Address: 0x779050 - 0x779128
void FUN_00779050_0x779050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00779050_0x779050");
#endif

    switch (ctx->pc) {
        case 0x7790e8u: goto label_7790e8;
        case 0x779114u: goto label_779114;
        default: break;
    }

    ctx->pc = 0x779050u;

    // 0x779050: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x779050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x779054: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x779054u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x779058: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x779058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x77905c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x77905cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x779060: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x779060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x779064: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x779064u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x779068: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x779068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x77906c: 0x24910730  addiu       $s1, $a0, 0x730
    ctx->pc = 0x77906cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 1840));
    // 0x779070: 0x3c013ec0  lui         $at, 0x3EC0
    ctx->pc = 0x779070u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16064 << 16));
    // 0x779074: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x779074u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x779078: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x779078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77907c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x77907cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x779080: 0x24064000  addiu       $a2, $zero, 0x4000
    ctx->pc = 0x779080u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x779084: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x779084u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x779088: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x779088u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x77908c: 0x3c014680  lui         $at, 0x4680
    ctx->pc = 0x77908cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18048 << 16));
    // 0x779090: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x779090u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x779094: 0x46030841  sub.s       $f1, $f1, $f3
    ctx->pc = 0x779094u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x779098: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x779098u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x77909c: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x77909cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x7790a0: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x7790a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x7790a4: 0xe4410004  swc1        $f1, 0x4($v0)
    ctx->pc = 0x7790a4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x7790a8: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x7790a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7790ac: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x7790acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7790b0: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x7790b0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x7790b4: 0x46030841  sub.s       $f1, $f1, $f3
    ctx->pc = 0x7790b4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x7790b8: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x7790b8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x7790bc: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x7790bcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x7790c0: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x7790c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x7790c4: 0xe6010004  swc1        $f1, 0x4($s0)
    ctx->pc = 0x7790c4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x7790c8: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x7790c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7790cc: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x7790ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7790d0: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7790d0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x7790d4: 0x44091000  mfc1        $t1, $f2
    ctx->pc = 0x7790d4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 9, bits); }
    // 0x7790d8: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7790d8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x7790dc: 0x44080000  mfc1        $t0, $f0
    ctx->pc = 0x7790dcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x7790e0: 0xc205090  jal         func_814240
    ctx->pc = 0x7790E0u;
    SET_GPR_U32(ctx, 31, 0x7790E8u);
    ctx->pc = 0x7790E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7790E0u;
    // 0x7790e4: 0x24074000  addiu       $a3, $zero, 0x4000 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814240u, 0x7790E0u, 0x7790E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7790E8u;
label_7790e8:
    // 0x7790e8: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x7790e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7790ec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7790ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7790f0: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x7790f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7790f4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x7790f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7790f8: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7790f8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x7790fc: 0x44091000  mfc1        $t1, $f2
    ctx->pc = 0x7790fcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 9, bits); }
    // 0x779100: 0x24064000  addiu       $a2, $zero, 0x4000
    ctx->pc = 0x779100u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x779104: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x779104u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x779108: 0x44080000  mfc1        $t0, $f0
    ctx->pc = 0x779108u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x77910c: 0xc205090  jal         func_814240
    ctx->pc = 0x77910Cu;
    SET_GPR_U32(ctx, 31, 0x779114u);
    ctx->pc = 0x779110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77910Cu;
    // 0x779110: 0x24074000  addiu       $a3, $zero, 0x4000 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814240u, 0x77910Cu, 0x779114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x779114u;
label_779114:
    // 0x779114: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x779114u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x779118: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x779118u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x77911c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x77911cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x779120: 0x3e00008  jr          $ra
    ctx->pc = 0x779120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x779124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x779120u;
        // 0x779124: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x779120u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x779128u;
}
