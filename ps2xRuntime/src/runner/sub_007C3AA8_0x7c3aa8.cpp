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

// Function: sub_007C3AA8
// Address: 0x7c3aa8 - 0x7c3ad8
void sub_007C3AA8_0x7c3aa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C3AA8_0x7c3aa8");
#endif

    switch (ctx->pc) {
        case 0x7c3ac4u: goto label_7c3ac4;
        default: break;
    }

    ctx->pc = 0x7c3aa8u;

    // 0x7c3aa8: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x7c3aa8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7c3aac: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7c3aacu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7c3ab0: 0xc78c8098  lwc1        $f12, -0x7F68($gp)
    ctx->pc = 0x7c3ab0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934680)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x7c3ab4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7c3ab4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7c3ab8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c3ab8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c3abc: 0xc20cb00  jal         func_832C00
    ctx->pc = 0x7C3ABCu;
    SET_GPR_U32(ctx, 31, 0x7C3AC4u);
    ctx->pc = 0x7C3AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C3ABCu;
    // 0x7c3ac0: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x832C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x832C00u, 0x7C3ABCu, 0x7C3AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C3AC4u;
label_7c3ac4:
    // 0x7c3ac4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c3ac4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c3ac8: 0x3e00008  jr          $ra
    ctx->pc = 0x7C3AC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C3ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C3AC8u;
        // 0x7c3acc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C3AC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C3AD0u;
    // 0x7c3ad0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x7c3ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7c3ad4: 0x0  nop
    ctx->pc = 0x7c3ad4u;
    // NOP
}
