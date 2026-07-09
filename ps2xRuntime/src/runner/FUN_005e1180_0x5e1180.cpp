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

// Function: FUN_005e1180
// Address: 0x5e1180 - 0x5e11c8
void FUN_005e1180_0x5e1180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005e1180_0x5e1180");
#endif

    ctx->pc = 0x5e1180u;

    // 0x5e1180: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5e1180u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5e1184: 0x0  nop
    ctx->pc = 0x5e1184u;
    // NOP
    // 0x5e1188: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x5e1188u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5e118c: 0x0  nop
    ctx->pc = 0x5e118cu;
    // NOP
    // 0x5e1190: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x5E1190u;
    {
        const bool branch_taken_0x5e1190 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5e1190) {
            ctx->pc = 0x5E11A8u;
            goto label_5e11a8;
        }
    }
    ctx->pc = 0x5E1198u;
    // 0x5e1198: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x5e1198u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x5e119c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5e119cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5e11a0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5E11A0u;
    {
        const bool branch_taken_0x5e11a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E11A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E11A0u;
        // 0x5e11a4: 0x46006300  add.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e11a0) {
            ctx->pc = 0x5E11B8u;
            goto label_5e11b8;
        }
    }
    ctx->pc = 0x5E11A8u;
label_5e11a8:
    // 0x5e11a8: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x5e11a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x5e11ac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5e11acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5e11b0: 0x0  nop
    ctx->pc = 0x5e11b0u;
    // NOP
    // 0x5e11b4: 0x46006301  sub.s       $f12, $f12, $f0
    ctx->pc = 0x5e11b4u;
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
label_5e11b8:
    // 0x5e11b8: 0x46006024  .word       0x46006024                   # cvt.w.s     $f0, $f12 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5e11b8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[12]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x5e11bc: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x5e11bcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x5e11c0: 0x3e00008  jr          $ra
    ctx->pc = 0x5E11C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E11C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E11C8u;
}
