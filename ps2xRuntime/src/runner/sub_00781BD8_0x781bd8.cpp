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

// Function: sub_00781BD8
// Address: 0x781bd8 - 0x781c20
void sub_00781BD8_0x781bd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00781BD8_0x781bd8");
#endif

    ctx->pc = 0x781bd8u;

    // 0x781bd8: 0xc483000c  lwc1        $f3, 0xC($a0)
    ctx->pc = 0x781bd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x781bdc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x781bdcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x781be0: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x781be0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x781be4: 0xc4820008  lwc1        $f2, 0x8($a0)
    ctx->pc = 0x781be4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x781be8: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x781be8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x781bec: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x781becu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x781bf0: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x781bf0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x781bf4: 0xe7a20008  swc1        $f2, 0x8($sp)
    ctx->pc = 0x781bf4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x781bf8: 0xe7a3000c  swc1        $f3, 0xC($sp)
    ctx->pc = 0x781bf8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x781bfc: 0xdba30000  lqc2        $vf3, 0x0($sp)
    ctx->pc = 0x781bfcu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x781c00: 0x4be3212a  vmul.xyzw   $vf4, $vf4, $vf3
    ctx->pc = 0x781c00u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x781c04: 0x4be3296a  vmul.xyzw   $vf5, $vf5, $vf3
    ctx->pc = 0x781c04u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x781c08: 0x4be331aa  vmul.xyzw   $vf6, $vf6, $vf3
    ctx->pc = 0x781c08u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x781c0c: 0x4be339ea  vmul.xyzw   $vf7, $vf7, $vf3
    ctx->pc = 0x781c0cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[7], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[7] = PS2_VBLEND(ctx->vu0_vf[7], res, _mm_castsi128_ps(mask)); }
    // 0x781c10: 0x3e00008  jr          $ra
    ctx->pc = 0x781C10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x781C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x781C10u;
        // 0x781c14: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x781C10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x781C18u;
    // 0x781c18: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x781c18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x781c1c: 0x0  nop
    ctx->pc = 0x781c1cu;
    // NOP
}
