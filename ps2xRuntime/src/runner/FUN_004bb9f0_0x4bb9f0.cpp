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

// Function: FUN_004bb9f0
// Address: 0x4bb9f0 - 0x4bbaa0
void FUN_004bb9f0_0x4bb9f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004bb9f0_0x4bb9f0");
#endif

    switch (ctx->pc) {
        case 0x4bba34u: goto label_4bba34;
        default: break;
    }

    ctx->pc = 0x4bb9f0u;

    // 0x4bb9f0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4bb9f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x4bb9f4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4bb9f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4bb9f8: 0xc42c9ff4  lwc1        $f12, -0x600C($at)
    ctx->pc = 0x4bb9f8u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4bb9fc: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x4bb9fcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x4bba00: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x4bba00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x4bba04: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4bba04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4bba08: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4bba08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4bba0c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4bba0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4bba10: 0x460ca303  div.s       $f12, $f20, $f12
    ctx->pc = 0x4bba10u;
    if (ctx->f[12] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[20] * 0.0f); } else ctx->f[12] = ctx->f[20] / ctx->f[12];
    // 0x4bba14: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x4bba14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x4bba18: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4bba18u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bba1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4bba1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4bba20: 0x26530150  addiu       $s3, $s2, 0x150
    ctx->pc = 0x4bba20u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 336));
    // 0x4bba24: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4bba24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4bba28: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x4bba28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4bba2c: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x4BBA2Cu;
    SET_GPR_U32(ctx, 31, 0x4BBA34u);
    ctx->pc = 0x4BBA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BBA2Cu;
    // 0x4bba30: 0x90500001  lbu         $s0, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x4BBA2Cu, 0x4BBA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BBA34u;
label_4bba34:
    // 0x4bba34: 0x108943  sra         $s1, $s0, 5
    ctx->pc = 0x4bba34u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 16), 5));
    // 0x4bba38: 0x3c013d04  lui         $at, 0x3D04
    ctx->pc = 0x4bba38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15620 << 16));
    // 0x4bba3c: 0x34212108  ori         $at, $at, 0x2108
    ctx->pc = 0x4bba3cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)8456);
    // 0x4bba40: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4bba40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4bba44: 0x3210001f  andi        $s0, $s0, 0x1F
    ctx->pc = 0x4bba44u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)31);
    // 0x4bba48: 0x2228818  mult        $s1, $s1, $v0
    ctx->pc = 0x4bba48u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x4bba4c: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x4bba4cu;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4bba50: 0x0  nop
    ctx->pc = 0x4bba50u;
    // NOP
    // 0x4bba54: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4bba54u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4bba58: 0x8e44031c  lw          $a0, 0x31C($s2)
    ctx->pc = 0x4bba58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4bba5c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4bba5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4bba60: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4bba60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bba64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4bba64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4bba68: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4bba68u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4bba6c: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x4bba6cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x4bba70: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x4bba70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4bba74: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4bba74u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4bba78: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x4bba78u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x4bba7c: 0x2238821  addu        $s1, $s1, $v1
    ctx->pc = 0x4bba7cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x4bba80: 0xae510150  sw          $s1, 0x150($s2)
    ctx->pc = 0x4bba80u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 336), GPR_U32(ctx, 17));
    // 0x4bba84: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4bba84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4bba88: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x4bba88u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x4bba8c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4bba8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4bba90: 0xa2630004  sb          $v1, 0x4($s3)
    ctx->pc = 0x4bba90u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 4), (uint8_t)GPR_U32(ctx, 3));
    // 0x4bba94: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x4bba94u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4bba98: 0x3e00008  jr          $ra
    ctx->pc = 0x4BBA98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BBA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BBA98u;
        // 0x4bba9c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BBA98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BBAA0u;
}
