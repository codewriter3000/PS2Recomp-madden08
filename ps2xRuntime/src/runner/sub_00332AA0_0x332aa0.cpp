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

// Function: sub_00332AA0
// Address: 0x332aa0 - 0x332b50
void sub_00332AA0_0x332aa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00332AA0_0x332aa0");
#endif

    ctx->pc = 0x332aa0u;

    // 0x332aa0: 0xc4a70008  lwc1        $f7, 0x8($a1)
    ctx->pc = 0x332aa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x332aa4: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x332aa4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x332aa8: 0xc4a30004  lwc1        $f3, 0x4($a1)
    ctx->pc = 0x332aa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x332aac: 0x3c014380  lui         $at, 0x4380
    ctx->pc = 0x332aacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17280 << 16));
    // 0x332ab0: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x332ab0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x332ab4: 0xc486000c  lwc1        $f6, 0xC($a0)
    ctx->pc = 0x332ab4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x332ab8: 0xc4820004  lwc1        $f2, 0x4($a0)
    ctx->pc = 0x332ab8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x332abc: 0x460539c2  mul.s       $f7, $f7, $f5
    ctx->pc = 0x332abcu;
    ctx->f[7] = FPU_MUL_S(ctx->f[7], ctx->f[5]);
    // 0x332ac0: 0xc4840008  lwc1        $f4, 0x8($a0)
    ctx->pc = 0x332ac0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x332ac4: 0x460518c2  mul.s       $f3, $f3, $f5
    ctx->pc = 0x332ac4u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[5]);
    // 0x332ac8: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x332ac8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x332acc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x332accu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x332ad0: 0xc4a80000  lwc1        $f8, 0x0($a1)
    ctx->pc = 0x332ad0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x332ad4: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x332ad4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x332ad8: 0x46003182  mul.s       $f6, $f6, $f0
    ctx->pc = 0x332ad8u;
    ctx->f[6] = FPU_MUL_S(ctx->f[6], ctx->f[0]);
    // 0x332adc: 0x44804800  mtc1        $zero, $f9
    ctx->pc = 0x332adcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[9], &bits, sizeof(bits)); }
    // 0x332ae0: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x332ae0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x332ae4: 0xe7a30014  swc1        $f3, 0x14($sp)
    ctx->pc = 0x332ae4u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x332ae8: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x332ae8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x332aec: 0xe7a6000c  swc1        $f6, 0xC($sp)
    ctx->pc = 0x332aecu;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x332af0: 0x46002102  mul.s       $f4, $f4, $f0
    ctx->pc = 0x332af0u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
    // 0x332af4: 0xe7a70018  swc1        $f7, 0x18($sp)
    ctx->pc = 0x332af4u;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x332af8: 0x46054142  mul.s       $f5, $f8, $f5
    ctx->pc = 0x332af8u;
    ctx->f[5] = FPU_MUL_S(ctx->f[8], ctx->f[5]);
    // 0x332afc: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x332afcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x332b00: 0x46094032  c.eq.s      $f8, $f9
    ctx->pc = 0x332b00u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[8], ctx->f[9])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x332b04: 0xe7a20004  swc1        $f2, 0x4($sp)
    ctx->pc = 0x332b04u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x332b08: 0xe7a40008  swc1        $f4, 0x8($sp)
    ctx->pc = 0x332b08u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x332b0c: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x332B0Cu;
    {
        const bool branch_taken_0x332b0c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x332B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332B0Cu;
        // 0x332b10: 0xe7a50010  swc1        $f5, 0x10($sp) (Delay Slot)
        { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x332b0c) {
            ctx->pc = 0x332B34u;
            goto label_332b34;
        }
    }
    ctx->pc = 0x332B14u;
    // 0x332b14: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x332b14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x332b18: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x332b18u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x332b1c: 0x3c014300  lui         $at, 0x4300
    ctx->pc = 0x332b1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17152 << 16));
    // 0x332b20: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x332b20u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x332b24: 0x46004001  sub.s       $f0, $f8, $f0
    ctx->pc = 0x332b24u;
    ctx->f[0] = FPU_SUB_S(ctx->f[8], ctx->f[0]);
    // 0x332b28: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x332b28u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x332b2c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x332B2Cu;
    {
        const bool branch_taken_0x332b2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x332B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332B2Cu;
        // 0x332b30: 0xe7a0001c  swc1        $f0, 0x1C($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x332b2c) {
            ctx->pc = 0x332B38u;
            goto label_332b38;
        }
    }
    ctx->pc = 0x332B34u;
label_332b34:
    // 0x332b34: 0xe7a9001c  swc1        $f9, 0x1C($sp)
    ctx->pc = 0x332b34u;
    { float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
label_332b38:
    // 0x332b38: 0xdbb30000  lqc2        $vf19, 0x0($sp)
    ctx->pc = 0x332b38u;
    ctx->vu0_vf[19] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x332b3c: 0x27a20010  addiu       $v0, $sp, 0x10
    ctx->pc = 0x332b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x332b40: 0xd8540000  lqc2        $vf20, 0x0($v0)
    ctx->pc = 0x332b40u;
    ctx->vu0_vf[20] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x332b44: 0x3e00008  jr          $ra
    ctx->pc = 0x332B44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x332B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332B44u;
        // 0x332b48: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x332B44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x332B4Cu;
    // 0x332b4c: 0x0  nop
    ctx->pc = 0x332b4cu;
    // NOP
}
