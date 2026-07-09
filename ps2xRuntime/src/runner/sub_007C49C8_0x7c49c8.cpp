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

// Function: sub_007C49C8
// Address: 0x7c49c8 - 0x7c4a00
void sub_007C49C8_0x7c49c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C49C8_0x7c49c8");
#endif

    ctx->pc = 0x7c49c8u;

    // 0x7c49c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7c49c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7c49cc: 0xe7ac0000  swc1        $f12, 0x0($sp)
    ctx->pc = 0x7c49ccu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x7c49d0: 0xe7ad0004  swc1        $f13, 0x4($sp)
    ctx->pc = 0x7c49d0u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x7c49d4: 0xe7ae0008  swc1        $f14, 0x8($sp)
    ctx->pc = 0x7c49d4u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x7c49d8: 0xdba30000  lqc2        $vf3, 0x0($sp)
    ctx->pc = 0x7c49d8u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c49dc: 0x0  nop
    ctx->pc = 0x7c49dcu;
    // NOP
    // 0x7c49e0: 0x0  nop
    ctx->pc = 0x7c49e0u;
    // NOP
    // 0x7c49e4: 0x0  nop
    ctx->pc = 0x7c49e4u;
    // NOP
    // 0x7c49e8: 0x4bc3212a  vmul.xyz    $vf4, $vf4, $vf3
    ctx->pc = 0x7c49e8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x7c49ec: 0x4bc3296a  vmul.xyz    $vf5, $vf5, $vf3
    ctx->pc = 0x7c49ecu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x7c49f0: 0x4bc331aa  vmul.xyz    $vf6, $vf6, $vf3
    ctx->pc = 0x7c49f0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x7c49f4: 0x3e00008  jr          $ra
    ctx->pc = 0x7C49F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C49F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C49F4u;
        // 0x7c49f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C49F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C49FCu;
    // 0x7c49fc: 0x0  nop
    ctx->pc = 0x7c49fcu;
    // NOP
}
