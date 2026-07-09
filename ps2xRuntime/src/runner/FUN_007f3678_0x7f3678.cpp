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

// Function: FUN_007f3678
// Address: 0x7f3678 - 0x7f36b0
void FUN_007f3678_0x7f3678(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f3678_0x7f3678");
#endif

    switch (ctx->pc) {
        case 0x7f36a4u: goto label_7f36a4;
        default: break;
    }

    ctx->pc = 0x7f3678u;

    // 0x7f3678: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7f3678u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7f367c: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x7f367cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f3680: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f3680u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f3684: 0x46000002  mul.s       $f0, $f0, $f0
    ctx->pc = 0x7f3684u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[0]);
    // 0x7f3688: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x7f3688u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7f368c: 0xc48c0008  lwc1        $f12, 0x8($a0)
    ctx->pc = 0x7f368cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x7f3690: 0x46010842  mul.s       $f1, $f1, $f1
    ctx->pc = 0x7f3690u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[1]);
    // 0x7f3694: 0x460c6302  mul.s       $f12, $f12, $f12
    ctx->pc = 0x7f3694u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[12]);
    // 0x7f3698: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x7f3698u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x7f369c: 0xc1f0f26  jal         func_7C3C98
    ctx->pc = 0x7F369Cu;
    SET_GPR_U32(ctx, 31, 0x7F36A4u);
    ctx->pc = 0x7F36A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F369Cu;
    // 0x7f36a0: 0x460c0300  add.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3C98u, 0x7F369Cu, 0x7F36A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F36A4u;
label_7f36a4:
    // 0x7f36a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f36a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f36a8: 0x3e00008  jr          $ra
    ctx->pc = 0x7F36A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F36ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F36A8u;
        // 0x7f36ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F36A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F36B0u;
}
