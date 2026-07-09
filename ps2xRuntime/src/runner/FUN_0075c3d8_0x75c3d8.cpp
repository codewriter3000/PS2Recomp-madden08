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

// Function: FUN_0075c3d8
// Address: 0x75c3d8 - 0x75c440
void FUN_0075c3d8_0x75c3d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0075c3d8_0x75c3d8");
#endif

    switch (ctx->pc) {
        case 0x75c400u: goto label_75c400;
        default: break;
    }

    ctx->pc = 0x75c3d8u;

    // 0x75c3d8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x75c3d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x75c3dc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x75c3dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x75c3e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x75c3e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x75c3e4: 0xe7ac0004  swc1        $f12, 0x4($sp)
    ctx->pc = 0x75c3e4u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x75c3e8: 0x460c0001  sub.s       $f0, $f0, $f12
    ctx->pc = 0x75c3e8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[12]);
    // 0x75c3ec: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x75c3ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x75c3f0: 0xdba10000  lqc2        $vf1, 0x0($sp)
    ctx->pc = 0x75c3f0u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x75c3f4: 0x10c00010  beqz        $a2, . + 4 + (0x10 << 2)
    ctx->pc = 0x75C3F4u;
    {
        const bool branch_taken_0x75c3f4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x75c3f4) {
            ctx->pc = 0x75C438u;
            goto label_75c438;
        }
    }
    ctx->pc = 0x75C3FCu;
    // 0x75c3fc: 0x0  nop
    ctx->pc = 0x75c3fcu;
    // NOP
label_75c400:
    // 0x75c400: 0xd8880000  lqc2        $vf8, 0x0($a0)
    ctx->pc = 0x75c400u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x75c404: 0xd8a90000  lqc2        $vf9, 0x0($a1)
    ctx->pc = 0x75c404u;
    ctx->vu0_vf[9] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x75c408: 0xd88a0010  lqc2        $vf10, 0x10($a0)
    ctx->pc = 0x75c408u;
    ctx->vu0_vf[10] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x75c40c: 0xd8ab0010  lqc2        $vf11, 0x10($a1)
    ctx->pc = 0x75c40cu;
    ctx->vu0_vf[11] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x75c410: 0x4be141bc  vmulax.xyzw $ACC, $vf8, $vf1x
    ctx->pc = 0x75c410u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[8], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x75c414: 0x4be14b09  vmaddy.xyzw $vf12, $vf9, $vf1y
    ctx->pc = 0x75c414u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[9], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[12] = _mm_blendv_ps(ctx->vu0_vf[12], res, _mm_castsi128_ps(mask)); ctx->vu0_acc = res; }
    // 0x75c418: 0x4be151bc  vmulax.xyzw $ACC, $vf10, $vf1x
    ctx->pc = 0x75c418u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[10], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x75c41c: 0x4be15b49  vmaddy.xyzw $vf13, $vf11, $vf1y
    ctx->pc = 0x75c41cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[11], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[13] = _mm_blendv_ps(ctx->vu0_vf[13], res, _mm_castsi128_ps(mask)); ctx->vu0_acc = res; }
    // 0x75c420: 0x24c6fff8  addiu       $a2, $a2, -0x8
    ctx->pc = 0x75c420u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967288));
    // 0x75c424: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x75c424u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x75c428: 0xf88c0000  sqc2        $vf12, 0x0($a0)
    ctx->pc = 0x75c428u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[12]));
    // 0x75c42c: 0xf88d0010  sqc2        $vf13, 0x10($a0)
    ctx->pc = 0x75c42cu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 16), _mm_castps_si128(ctx->vu0_vf[13]));
    // 0x75c430: 0x14c0fff3  bnez        $a2, . + 4 + (-0xD << 2)
    ctx->pc = 0x75C430u;
    {
        const bool branch_taken_0x75c430 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x75C434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75C430u;
        // 0x75c434: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75c430) {
            ctx->pc = 0x75C400u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_75c400;
        }
    }
    ctx->pc = 0x75C438u;
label_75c438:
    // 0x75c438: 0x3e00008  jr          $ra
    ctx->pc = 0x75C438u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75C43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75C438u;
        // 0x75c43c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75C438u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75C440u;
}
