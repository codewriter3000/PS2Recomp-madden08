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

// Function: FUN_007c3b90
// Address: 0x7c3b90 - 0x7c3c78
void FUN_007c3b90_0x7c3b90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c3b90_0x7c3b90");
#endif

    ctx->pc = 0x7c3b90u;

    // 0x7c3b90: 0x46006885  abs.s       $f2, $f13
    ctx->pc = 0x7c3b90u;
    ctx->f[2] = FPU_ABS_S(ctx->f[13]);
    // 0x7c3b94: 0x46006005  abs.s       $f0, $f12
    ctx->pc = 0x7c3b94u;
    ctx->f[0] = FPU_ABS_S(ctx->f[12]);
    // 0x7c3b98: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x7c3b98u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x7c3b9c: 0x46020040  add.s       $f1, $f0, $f2
    ctx->pc = 0x7c3b9cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x7c3ba0: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x7c3ba0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x7c3ba4: 0x46036034  c.lt.s      $f12, $f3
    ctx->pc = 0x7c3ba4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7c3ba8: 0x46010403  div.s       $f16, $f0, $f1
    ctx->pc = 0x7c3ba8u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[16] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[16] = ctx->f[0] / ctx->f[1];
    // 0x7c3bac: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x7C3BACu;
    {
        const bool branch_taken_0x7c3bac = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7C3BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C3BACu;
        // 0x7c3bb0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c3bac) {
            ctx->pc = 0x7C3BD0u;
            goto label_7c3bd0;
        }
    }
    ctx->pc = 0x7C3BB4u;
    // 0x7c3bb4: 0x46036834  c.lt.s      $f13, $f3
    ctx->pc = 0x7c3bb4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[13], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7c3bb8: 0x0  nop
    ctx->pc = 0x7c3bb8u;
    // NOP
    // 0x7c3bbc: 0x4501000a  bc1t        . + 4 + (0xA << 2)
    ctx->pc = 0x7C3BBCu;
    {
        const bool branch_taken_0x7c3bbc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x7C3BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C3BBCu;
        // 0x7c3bc0: 0x3c040080  lui         $a0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c3bbc) {
            ctx->pc = 0x7C3BE8u;
            goto label_7c3be8;
        }
    }
    ctx->pc = 0x7C3BC4u;
    // 0x7c3bc4: 0x3c04ffc0  lui         $a0, 0xFFC0
    ctx->pc = 0x7c3bc4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65472 << 16));
    // 0x7c3bc8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x7C3BC8u;
    {
        const bool branch_taken_0x7c3bc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C3BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C3BC8u;
        // 0x7c3bcc: 0x46008407  neg.s       $f16, $f16 (Delay Slot)
        ctx->f[16] = FPU_NEG_S(ctx->f[16]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c3bc8) {
            ctx->pc = 0x7C3BE8u;
            goto label_7c3be8;
        }
    }
    ctx->pc = 0x7C3BD0u;
label_7c3bd0:
    // 0x7c3bd0: 0x46036834  c.lt.s      $f13, $f3
    ctx->pc = 0x7c3bd0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[13], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7c3bd4: 0x0  nop
    ctx->pc = 0x7c3bd4u;
    // NOP
    // 0x7c3bd8: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x7C3BD8u;
    {
        const bool branch_taken_0x7c3bd8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7c3bd8) {
            ctx->pc = 0x7C3BDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C3BD8u;
            // 0x7c3bdc: 0x46108002  mul.s       $f0, $f16, $f16 (Delay Slot)
            ctx->f[0] = FPU_MUL_S(ctx->f[16], ctx->f[16]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C3BECu;
            goto label_7c3bec;
        }
    }
    ctx->pc = 0x7C3BE0u;
    // 0x7c3be0: 0x46008407  neg.s       $f16, $f16
    ctx->pc = 0x7c3be0u;
    ctx->f[16] = FPU_NEG_S(ctx->f[16]);
    // 0x7c3be4: 0x3c040040  lui         $a0, 0x40
    ctx->pc = 0x7c3be4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)64 << 16));
label_7c3be8:
    // 0x7c3be8: 0x46108002  mul.s       $f0, $f16, $f16
    ctx->pc = 0x7c3be8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[16], ctx->f[16]);
label_7c3bec:
    // 0x7c3bec: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x7c3becu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x7c3bf0: 0x2462cb60  addiu       $v0, $v1, -0x34A0
    ctx->pc = 0x7c3bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953824));
    // 0x7c3bf4: 0xc46ecb60  lwc1        $f14, -0x34A0($v1)
    ctx->pc = 0x7c3bf4u;
    { uint32_t bits = FAST_READ32(0x88CB60u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x7c3bf8: 0xc44f0020  lwc1        $f15, 0x20($v0)
    ctx->pc = 0x7c3bf8u;
    { uint32_t bits = FAST_READ32(0x88CB80u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x7c3bfc: 0x46008182  mul.s       $f6, $f16, $f0
    ctx->pc = 0x7c3bfcu;
    ctx->f[6] = FPU_MUL_S(ctx->f[16], ctx->f[0]);
    // 0x7c3c00: 0xc44b0004  lwc1        $f11, 0x4($v0)
    ctx->pc = 0x7c3c00u;
    { uint32_t bits = FAST_READ32(0x88CB64u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
    // 0x7c3c04: 0xc44c0008  lwc1        $f12, 0x8($v0)
    ctx->pc = 0x7c3c04u;
    { uint32_t bits = FAST_READ32(0x88CB68u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x7c3c08: 0xc44d000c  lwc1        $f13, 0xC($v0)
    ctx->pc = 0x7c3c08u;
    { uint32_t bits = FAST_READ32(0x88CB6Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x7c3c0c: 0x46003142  mul.s       $f5, $f6, $f0
    ctx->pc = 0x7c3c0cu;
    ctx->f[5] = FPU_MUL_S(ctx->f[6], ctx->f[0]);
    // 0x7c3c10: 0xc4480010  lwc1        $f8, 0x10($v0)
    ctx->pc = 0x7c3c10u;
    { uint32_t bits = FAST_READ32(0x88CB70u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x7c3c14: 0xc4490014  lwc1        $f9, 0x14($v0)
    ctx->pc = 0x7c3c14u;
    { uint32_t bits = FAST_READ32(0x88CB74u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x7c3c18: 0xc44a0018  lwc1        $f10, 0x18($v0)
    ctx->pc = 0x7c3c18u;
    { uint32_t bits = FAST_READ32(0x88CB78u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x7c3c1c: 0x46002902  mul.s       $f4, $f5, $f0
    ctx->pc = 0x7c3c1cu;
    ctx->f[4] = FPU_MUL_S(ctx->f[5], ctx->f[0]);
    // 0x7c3c20: 0xc447001c  lwc1        $f7, 0x1C($v0)
    ctx->pc = 0x7c3c20u;
    { uint32_t bits = FAST_READ32(0x88CB7Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x7c3c24: 0x46002042  mul.s       $f1, $f4, $f0
    ctx->pc = 0x7c3c24u;
    ctx->f[1] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
    // 0x7c3c28: 0x46000882  mul.s       $f2, $f1, $f0
    ctx->pc = 0x7c3c28u;
    ctx->f[2] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x7c3c2c: 0x460010c2  mul.s       $f3, $f2, $f0
    ctx->pc = 0x7c3c2cu;
    ctx->f[3] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x7c3c30: 0x46001802  mul.s       $f0, $f3, $f0
    ctx->pc = 0x7c3c30u;
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x7c3c34: 0x460e801a  mula.s      $f16, $f14
    ctx->pc = 0x7c3c34u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[16], ctx->f[14]));
    // 0x7c3c38: 0x460b301e  madda.s     $f6, $f11
    ctx->pc = 0x7c3c38u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[11])));
    // 0x7c3c3c: 0x460c281e  madda.s     $f5, $f12
    ctx->pc = 0x7c3c3cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[12])));
    // 0x7c3c40: 0x460d201e  madda.s     $f4, $f13
    ctx->pc = 0x7c3c40u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[13])));
    // 0x7c3c44: 0x4608081e  madda.s     $f1, $f8
    ctx->pc = 0x7c3c44u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[8])));
    // 0x7c3c48: 0x4609101e  madda.s     $f2, $f9
    ctx->pc = 0x7c3c48u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[9])));
    // 0x7c3c4c: 0x460a181e  madda.s     $f3, $f10
    ctx->pc = 0x7c3c4cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[10])));
    // 0x7c3c50: 0x4607001c  madd.s      $f0, $f0, $f7
    ctx->pc = 0x7c3c50u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[7]));
    // 0x7c3c54: 0x460f0000  add.s       $f0, $f0, $f15
    ctx->pc = 0x7c3c54u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[15]);
    // 0x7c3c58: 0xc78180ac  lwc1        $f1, -0x7F54($gp)
    ctx->pc = 0x7c3c58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934700)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7c3c5c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x7c3c5cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x7c3c60: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7c3c60u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x7c3c64: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x7c3c64u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x7c3c68: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7c3c68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7c3c6c: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x7c3c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x7c3c70: 0x3e00008  jr          $ra
    ctx->pc = 0x7C3C70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C3C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C3C70u;
        // 0x7c3c74: 0x21203  sra         $v0, $v0, 8 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C3C70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C3C78u;
}
