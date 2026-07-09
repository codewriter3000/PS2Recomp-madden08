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

// Function: sub_00515F90
// Address: 0x515f90 - 0x516000
void sub_00515F90_0x515f90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00515F90_0x515f90");
#endif

    ctx->pc = 0x515f90u;

    // 0x515f90: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x515f90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x515f94: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x515f94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x515f98: 0xc4820b18  lwc1        $f2, 0xB18($a0)
    ctx->pc = 0x515f98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 2840)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x515f9c: 0xc4a30b18  lwc1        $f3, 0xB18($a1)
    ctx->pc = 0x515f9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 2840)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x515fa0: 0x84820bae  lh          $v0, 0xBAE($a0)
    ctx->pc = 0x515fa0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 2990)));
    // 0x515fa4: 0x46011082  mul.s       $f2, $f2, $f1
    ctx->pc = 0x515fa4u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x515fa8: 0x84a30bb0  lh          $v1, 0xBB0($a1)
    ctx->pc = 0x515fa8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 2992)));
    // 0x515fac: 0x460118c2  mul.s       $f3, $f3, $f1
    ctx->pc = 0x515facu;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x515fb0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x515fb0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x515fb4: 0x0  nop
    ctx->pc = 0x515fb4u;
    // NOP
    // 0x515fb8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x515fb8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x515fbc: 0x3c013f33  lui         $at, 0x3F33
    ctx->pc = 0x515fbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16179 << 16));
    // 0x515fc0: 0x34213334  ori         $at, $at, 0x3334
    ctx->pc = 0x515fc0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13108);
    // 0x515fc4: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x515fc4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x515fc8: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x515fc8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x515fcc: 0x0  nop
    ctx->pc = 0x515fccu;
    // NOP
    // 0x515fd0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x515fd0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x515fd4: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x515fd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x515fd8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x515fd8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x515fdc: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x515fdcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x515fe0: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x515fe0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x515fe4: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x515fe4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x515fe8: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x515fe8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x515fec: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x515fecu;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x515ff0: 0x46050002  mul.s       $f0, $f0, $f5
    ctx->pc = 0x515ff0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
    // 0x515ff4: 0x3e00008  jr          $ra
    ctx->pc = 0x515FF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x515FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x515FF4u;
        // 0x515ff8: 0x46040000  add.s       $f0, $f0, $f4 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[4]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x515FF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x515FFCu;
    // 0x515ffc: 0x0  nop
    ctx->pc = 0x515ffcu;
    // NOP
}
