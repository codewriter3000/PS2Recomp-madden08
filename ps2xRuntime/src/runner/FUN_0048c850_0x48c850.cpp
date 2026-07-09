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

// Function: FUN_0048c850
// Address: 0x48c850 - 0x48c8a8
void FUN_0048c850_0x48c850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048c850_0x48c850");
#endif

    ctx->pc = 0x48c850u;

    // 0x48c850: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x48c850u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x48c854: 0x938289db  lbu         $v0, -0x7625($gp)
    ctx->pc = 0x48c854u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937051)));
    // 0x48c858: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x48c858u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x48c85c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x48c85cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x48c860: 0x0  nop
    ctx->pc = 0x48c860u;
    // NOP
    // 0x48c864: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x48c864u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x48c868: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x48C868u;
    {
        const bool branch_taken_0x48c868 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x48C86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48C868u;
        // 0x48c86c: 0x938289d9  lbu         $v0, -0x7627($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937049)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48c868) {
            ctx->pc = 0x48C8A0u;
            goto label_48c8a0;
        }
    }
    ctx->pc = 0x48C870u;
    // 0x48c870: 0x460c0802  mul.s       $f0, $f1, $f12
    ctx->pc = 0x48c870u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[12]);
    // 0x48c874: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x48c874u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x48c878: 0x0  nop
    ctx->pc = 0x48c878u;
    // NOP
    // 0x48c87c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x48c87cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x48c880: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x48c880u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x48c884: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x48c884u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x48c888: 0x0  nop
    ctx->pc = 0x48c888u;
    // NOP
    // 0x48c88c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x48C88Cu;
    {
        const bool branch_taken_0x48c88c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x48c88c) {
            ctx->pc = 0x48C890u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x48C88Cu;
            // 0x48c890: 0x46001046  mov.s       $f1, $f2 (Delay Slot)
            ctx->f[1] = FPU_MOV_S(ctx->f[2]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x48C894u;
            goto label_48c894;
        }
    }
    ctx->pc = 0x48C894u;
label_48c894:
    // 0x48c894: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x48c894u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x48c898: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x48c898u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x48c89c: 0xa38289db  sb          $v0, -0x7625($gp)
    ctx->pc = 0x48c89cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937051), (uint8_t)GPR_U32(ctx, 2));
label_48c8a0:
    // 0x48c8a0: 0x3e00008  jr          $ra
    ctx->pc = 0x48C8A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48C8A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48C8A8u;
}
