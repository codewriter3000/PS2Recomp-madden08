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

// Function: FUN_002b0fa0
// Address: 0x2b0fa0 - 0x2b0fe8
void FUN_002b0fa0_0x2b0fa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b0fa0_0x2b0fa0");
#endif

    ctx->pc = 0x2b0fa0u;

    // 0x2b0fa0: 0x8f840218  lw          $a0, 0x218($gp)
    ctx->pc = 0x2b0fa0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 536)));
    // 0x2b0fa4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2b0fa4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2b0fa8: 0x1880000d  blez        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x2B0FA8u;
    {
        const bool branch_taken_0x2b0fa8 = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x2B0FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0FA8u;
        // 0x2b0fac: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b0fa8) {
            ctx->pc = 0x2B0FE0u;
            goto label_2b0fe0;
        }
    }
    ctx->pc = 0x2B0FB0u;
    // 0x2b0fb0: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x2b0fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2b0fb4: 0x244262a0  addiu       $v0, $v0, 0x62A0
    ctx->pc = 0x2b0fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25248));
    // 0x2b0fb8: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x2b0fb8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2b0fbc: 0x0  nop
    ctx->pc = 0x2b0fbcu;
    // NOP
    // 0x2b0fc0: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x2b0fc0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x2b0fc4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2b0fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2b0fc8: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x2b0fc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x2b0fcc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x2b0fccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2b0fd0: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x2b0fd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2b0fd4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2b0fd4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2b0fd8: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x2b0fd8u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[2];
    // 0x2b0fdc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x2b0fdcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_2b0fe0:
    // 0x2b0fe0: 0x3e00008  jr          $ra
    ctx->pc = 0x2B0FE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B0FE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B0FE8u;
}
