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

// Function: FUN_004bf260
// Address: 0x4bf260 - 0x4bf2b0
void FUN_004bf260_0x4bf260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004bf260_0x4bf260");
#endif

    ctx->pc = 0x4bf260u;

    // 0x4bf260: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4bf260u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4bf264: 0xc4239ff4  lwc1        $f3, -0x600C($at)
    ctx->pc = 0x4bf264u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x4bf268: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4bf268u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4bf26c: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4bf26cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4bf270: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4bf270u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4bf274: 0xc48201cc  lwc1        $f2, 0x1CC($a0)
    ctx->pc = 0x4bf274u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4bf278: 0x46011842  mul.s       $f1, $f3, $f1
    ctx->pc = 0x4bf278u;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x4bf27c: 0x3c013cd5  lui         $at, 0x3CD5
    ctx->pc = 0x4bf27cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15573 << 16));
    // 0x4bf280: 0x3421200c  ori         $at, $at, 0x200C
    ctx->pc = 0x4bf280u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)8204);
    // 0x4bf284: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4bf284u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4bf288: 0x0  nop
    ctx->pc = 0x4bf288u;
    // NOP
    // 0x4bf28c: 0x460018c2  mul.s       $f3, $f3, $f0
    ctx->pc = 0x4bf28cu;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x4bf290: 0x46011083  div.s       $f2, $f2, $f1
    ctx->pc = 0x4bf290u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = copysignf(INFINITY, ctx->f[2] * 0.0f); } else ctx->f[2] = ctx->f[2] / ctx->f[1];
    // 0x4bf294: 0x46021834  c.lt.s      $f3, $f2
    ctx->pc = 0x4bf294u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4bf298: 0x0  nop
    ctx->pc = 0x4bf298u;
    // NOP
    // 0x4bf29c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4BF29Cu;
    {
        const bool branch_taken_0x4bf29c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4BF2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BF29Cu;
        // 0x4bf2a0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bf29c) {
            ctx->pc = 0x4BF2A8u;
            goto label_4bf2a8;
        }
    }
    ctx->pc = 0x4BF2A4u;
    // 0x4bf2a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4bf2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4bf2a8:
    // 0x4bf2a8: 0x3e00008  jr          $ra
    ctx->pc = 0x4BF2A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BF2A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BF2B0u;
}
