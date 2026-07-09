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

// Function: sub_006B9258
// Address: 0x6b9258 - 0x6b9310
void sub_006B9258_0x6b9258(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006B9258_0x6b9258");
#endif

    switch (ctx->pc) {
        case 0x6b9294u: goto label_6b9294;
        default: break;
    }

    ctx->pc = 0x6b9258u;

    // 0x6b9258: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6b9258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6b925c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6b925cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6b9260: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6b9260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6b9264: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x6b9264u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b9268: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6b9268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6b926c: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x6b926cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x6b9270: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x6b9270u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b9274: 0xe7b50048  swc1        $f21, 0x48($sp)
    ctx->pc = 0x6b9274u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x6b9278: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x6b9278u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x6b927c: 0x46006d46  mov.s       $f21, $f13
    ctx->pc = 0x6b927cu;
    ctx->f[21] = FPU_MOV_S(ctx->f[13]);
    // 0x6b9280: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x6b9280u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x6b9284: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6b9284u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6b9288: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6b9288u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b928c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6B928Cu;
    SET_GPR_U32(ctx, 31, 0x6B9294u);
    ctx->pc = 0x6B9290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B928Cu;
    // 0x6b9290: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6B928Cu, 0x6B9294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B9294u;
label_6b9294:
    // 0x6b9294: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x6b9294u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x6b9298: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6b9298u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6b929c: 0x108443  sra         $s0, $s0, 17
    ctx->pc = 0x6b929cu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 17));
    // 0x6b92a0: 0x3c01437f  lui         $at, 0x437F
    ctx->pc = 0x6b92a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17279 << 16));
    // 0x6b92a4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6b92a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6b92a8: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x6b92a8u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x6b92ac: 0xa2510000  sb          $s1, 0x0($s2)
    ctx->pc = 0x6b92acu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 17));
    // 0x6b92b0: 0x4601ad42  mul.s       $f21, $f21, $f1
    ctx->pc = 0x6b92b0u;
    ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x6b92b4: 0xa2500002  sb          $s0, 0x2($s2)
    ctx->pc = 0x6b92b4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 2), (uint8_t)GPR_U32(ctx, 16));
    // 0x6b92b8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x6b92b8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6b92bc: 0x4600a0a4  .word       0x4600A0A4                   # cvt.w.s     $f2, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6b92bcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x6b92c0: 0x44021000  mfc1        $v0, $f2
    ctx->pc = 0x6b92c0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x6b92c4: 0x46150036  c.le.s      $f0, $f21
    ctx->pc = 0x6b92c4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6b92c8: 0x0  nop
    ctx->pc = 0x6b92c8u;
    // NOP
    // 0x6b92cc: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x6B92CCu;
    {
        const bool branch_taken_0x6b92cc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6B92D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B92CCu;
        // 0x6b92d0: 0xa2420001  sb          $v0, 0x1($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b92cc) {
            ctx->pc = 0x6B92E8u;
            goto label_6b92e8;
        }
    }
    ctx->pc = 0x6B92D4u;
    // 0x6b92d4: 0x4601a829  min.s       $f0, $f21, $f1
    ctx->pc = 0x6b92d4u;
    ctx->f[0] = std::min(ctx->f[21], ctx->f[1]);
    // 0x6b92d8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6b92d8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x6b92dc: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x6b92dcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x6b92e0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6B92E0u;
    {
        const bool branch_taken_0x6b92e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B92E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B92E0u;
        // 0x6b92e4: 0xa2420003  sb          $v0, 0x3($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 3), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b92e0) {
            ctx->pc = 0x6B92ECu;
            goto label_6b92ec;
        }
    }
    ctx->pc = 0x6B92E8u;
label_6b92e8:
    // 0x6b92e8: 0xa2400003  sb          $zero, 0x3($s2)
    ctx->pc = 0x6b92e8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 3), (uint8_t)GPR_U32(ctx, 0));
label_6b92ec:
    // 0x6b92ec: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6b92ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6b92f0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6b92f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6b92f4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6b92f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b92f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6b92f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b92fc: 0xc7b50048  lwc1        $f21, 0x48($sp)
    ctx->pc = 0x6b92fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x6b9300: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x6b9300u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x6b9304: 0x3e00008  jr          $ra
    ctx->pc = 0x6B9304u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B9308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B9304u;
        // 0x6b9308: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B9304u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B930Cu;
    // 0x6b930c: 0x0  nop
    ctx->pc = 0x6b930cu;
    // NOP
}
