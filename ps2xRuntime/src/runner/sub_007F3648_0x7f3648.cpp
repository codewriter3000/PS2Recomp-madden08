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

// Function: sub_007F3648
// Address: 0x7f3648 - 0x7f3678
void sub_007F3648_0x7f3648(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F3648_0x7f3648");
#endif

    switch (ctx->pc) {
        case 0x7f3668u: goto label_7f3668;
        default: break;
    }

    ctx->pc = 0x7f3648u;

    // 0x7f3648: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7f3648u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7f364c: 0xc48c0000  lwc1        $f12, 0x0($a0)
    ctx->pc = 0x7f364cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x7f3650: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f3650u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f3654: 0x460c6302  mul.s       $f12, $f12, $f12
    ctx->pc = 0x7f3654u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[12]);
    // 0x7f3658: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x7f3658u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f365c: 0x46000002  mul.s       $f0, $f0, $f0
    ctx->pc = 0x7f365cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[0]);
    // 0x7f3660: 0xc1f0f26  jal         func_7C3C98
    ctx->pc = 0x7F3660u;
    SET_GPR_U32(ctx, 31, 0x7F3668u);
    ctx->pc = 0x7F3664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F3660u;
    // 0x7f3664: 0x46006300  add.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3C98u, 0x7F3660u, 0x7F3668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F3668u;
label_7f3668:
    // 0x7f3668: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f3668u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f366c: 0x3e00008  jr          $ra
    ctx->pc = 0x7F366Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F3670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F366Cu;
        // 0x7f3670: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F366Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F3674u;
    // 0x7f3674: 0x0  nop
    ctx->pc = 0x7f3674u;
    // NOP
}
