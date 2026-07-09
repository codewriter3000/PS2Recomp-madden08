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

// Function: FUN_00582708
// Address: 0x582708 - 0x582768
void FUN_00582708_0x582708(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00582708_0x582708");
#endif

    ctx->pc = 0x582708u;

    // 0x582708: 0x460c6834  c.lt.s      $f13, $f12
    ctx->pc = 0x582708u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[13], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x58270c: 0x0  nop
    ctx->pc = 0x58270cu;
    // NOP
    // 0x582710: 0x45010013  bc1t        . + 4 + (0x13 << 2)
    ctx->pc = 0x582710u;
    {
        const bool branch_taken_0x582710 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x582714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x582710u;
        // 0x582714: 0x46007006  mov.s       $f0, $f14 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[14]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x582710) {
            ctx->pc = 0x582760u;
            goto label_582760;
        }
    }
    ctx->pc = 0x582718u;
    // 0x582718: 0x460f6034  c.lt.s      $f12, $f15
    ctx->pc = 0x582718u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[15])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x58271c: 0x0  nop
    ctx->pc = 0x58271cu;
    // NOP
    // 0x582720: 0x4501000f  bc1t        . + 4 + (0xF << 2)
    ctx->pc = 0x582720u;
    {
        const bool branch_taken_0x582720 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x582724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x582720u;
        // 0x582724: 0x46008006  mov.s       $f0, $f16 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[16]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x582720) {
            ctx->pc = 0x582760u;
            goto label_582760;
        }
    }
    ctx->pc = 0x582728u;
    // 0x582728: 0x460f6832  c.eq.s      $f13, $f15
    ctx->pc = 0x582728u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[13], ctx->f[15])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x58272c: 0x0  nop
    ctx->pc = 0x58272cu;
    // NOP
    // 0x582730: 0x4501000a  bc1t        . + 4 + (0xA << 2)
    ctx->pc = 0x582730u;
    {
        const bool branch_taken_0x582730 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x582730) {
            ctx->pc = 0x58275Cu;
            goto label_58275c;
        }
    }
    ctx->pc = 0x582738u;
    // 0x582738: 0x460f6841  sub.s       $f1, $f13, $f15
    ctx->pc = 0x582738u;
    ctx->f[1] = FPU_SUB_S(ctx->f[13], ctx->f[15]);
    // 0x58273c: 0x460f6001  sub.s       $f0, $f12, $f15
    ctx->pc = 0x58273cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[15]);
    // 0x582740: 0x46107081  sub.s       $f2, $f14, $f16
    ctx->pc = 0x582740u;
    ctx->f[2] = FPU_SUB_S(ctx->f[14], ctx->f[16]);
    // 0x582744: 0x0  nop
    ctx->pc = 0x582744u;
    // NOP
    // 0x582748: 0x0  nop
    ctx->pc = 0x582748u;
    // NOP
    // 0x58274c: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x58274cu;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x582750: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x582750u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x582754: 0x3e00008  jr          $ra
    ctx->pc = 0x582754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x582758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x582754u;
        // 0x582758: 0x46008000  add.s       $f0, $f16, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[16], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x582754u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58275Cu;
label_58275c:
    // 0x58275c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x58275cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_582760:
    // 0x582760: 0x3e00008  jr          $ra
    ctx->pc = 0x582760u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x582760u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x582768u;
}
