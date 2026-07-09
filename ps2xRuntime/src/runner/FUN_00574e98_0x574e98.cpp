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

// Function: FUN_00574e98
// Address: 0x574e98 - 0x574ef0
void FUN_00574e98_0x574e98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00574e98_0x574e98");
#endif

    ctx->pc = 0x574e98u;

    // 0x574e98: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x574e98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x574e9c: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x574e9cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x574ea0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x574ea0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x574ea4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x574ea4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x574ea8: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x574ea8u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x574eac: 0xc4a001cc  lwc1        $f0, 0x1CC($a1)
    ctx->pc = 0x574eacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x574eb0: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x574eb0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x574eb4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x574eb4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x574eb8: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x574eb8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x574ebc: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x574ebcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x574ec0: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x574ec0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x574ec4: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x574ec4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x574ec8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x574ec8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x574ecc: 0x0  nop
    ctx->pc = 0x574eccu;
    // NOP
    // 0x574ed0: 0x0  nop
    ctx->pc = 0x574ed0u;
    // NOP
    // 0x574ed4: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x574ed4u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x574ed8: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x574ed8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x574edc: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x574edcu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x574ee0: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x574ee0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x574ee4: 0x46020029  min.s       $f0, $f0, $f2
    ctx->pc = 0x574ee4u;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[2]);
    // 0x574ee8: 0x3e00008  jr          $ra
    ctx->pc = 0x574EE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x574EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x574EE8u;
        // 0x574eec: 0x46000007  neg.s       $f0, $f0 (Delay Slot)
        ctx->f[0] = FPU_NEG_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x574EE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x574EF0u;
}
