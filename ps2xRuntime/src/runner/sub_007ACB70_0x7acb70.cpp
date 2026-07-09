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

// Function: sub_007ACB70
// Address: 0x7acb70 - 0x7acbc8
void sub_007ACB70_0x7acb70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007ACB70_0x7acb70");
#endif

    ctx->pc = 0x7acb70u;

    // 0x7acb70: 0x9482004e  lhu         $v0, 0x4E($a0)
    ctx->pc = 0x7acb70u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 78)));
    // 0x7acb74: 0x9483004c  lhu         $v1, 0x4C($a0)
    ctx->pc = 0x7acb74u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 76)));
    // 0x7acb78: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x7acb78u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7acb7c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7acb7cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7acb80: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7acb80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7acb84: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x7acb84u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7acb88: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x7acb88u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x7acb8c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x7acb8cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x7acb90: 0xac800050  sw          $zero, 0x50($a0)
    ctx->pc = 0x7acb90u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 0));
    // 0x7acb94: 0xac800054  sw          $zero, 0x54($a0)
    ctx->pc = 0x7acb94u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 84), GPR_U32(ctx, 0));
    // 0x7acb98: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x7acb98u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[0] = ctx->f[1] / ctx->f[0];
    // 0x7acb9c: 0xac80005c  sw          $zero, 0x5C($a0)
    ctx->pc = 0x7acb9cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 92), GPR_U32(ctx, 0));
    // 0x7acba0: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x7acba0u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[2];
    // 0x7acba4: 0xac800068  sw          $zero, 0x68($a0)
    ctx->pc = 0x7acba4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 104), GPR_U32(ctx, 0));
    // 0x7acba8: 0xe4800070  swc1        $f0, 0x70($a0)
    ctx->pc = 0x7acba8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 112), bits); }
    // 0x7acbac: 0xe4810074  swc1        $f1, 0x74($a0)
    ctx->pc = 0x7acbacu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 116), bits); }
    // 0x7acbb0: 0xe4800058  swc1        $f0, 0x58($a0)
    ctx->pc = 0x7acbb0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 88), bits); }
    // 0x7acbb4: 0xe4800060  swc1        $f0, 0x60($a0)
    ctx->pc = 0x7acbb4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 96), bits); }
    // 0x7acbb8: 0xe4810064  swc1        $f1, 0x64($a0)
    ctx->pc = 0x7acbb8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 100), bits); }
    // 0x7acbbc: 0x3e00008  jr          $ra
    ctx->pc = 0x7ACBBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7ACBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ACBBCu;
        // 0x7acbc0: 0xe481006c  swc1        $f1, 0x6C($a0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 108), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7ACBBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7ACBC4u;
    // 0x7acbc4: 0x0  nop
    ctx->pc = 0x7acbc4u;
    // NOP
}
