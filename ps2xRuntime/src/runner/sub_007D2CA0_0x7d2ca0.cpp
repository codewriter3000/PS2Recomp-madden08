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

// Function: sub_007D2CA0
// Address: 0x7d2ca0 - 0x7d2ce8
void sub_007D2CA0_0x7d2ca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D2CA0_0x7d2ca0");
#endif

    switch (ctx->pc) {
        case 0x7d2cd8u: goto label_7d2cd8;
        default: break;
    }

    ctx->pc = 0x7d2ca0u;

    // 0x7d2ca0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7d2ca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7d2ca4: 0xc48c0000  lwc1        $f12, 0x0($a0)
    ctx->pc = 0x7d2ca4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x7d2ca8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7d2ca8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7d2cac: 0x460c6302  mul.s       $f12, $f12, $f12
    ctx->pc = 0x7d2cacu;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[12]);
    // 0x7d2cb0: 0xc4820004  lwc1        $f2, 0x4($a0)
    ctx->pc = 0x7d2cb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7d2cb4: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x7d2cb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7d2cb8: 0x46021082  mul.s       $f2, $f2, $f2
    ctx->pc = 0x7d2cb8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[2]);
    // 0x7d2cbc: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x7d2cbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7d2cc0: 0x46010842  mul.s       $f1, $f1, $f1
    ctx->pc = 0x7d2cc0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[1]);
    // 0x7d2cc4: 0x46000002  mul.s       $f0, $f0, $f0
    ctx->pc = 0x7d2cc4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[0]);
    // 0x7d2cc8: 0x46026300  add.s       $f12, $f12, $f2
    ctx->pc = 0x7d2cc8u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[2]);
    // 0x7d2ccc: 0x46016300  add.s       $f12, $f12, $f1
    ctx->pc = 0x7d2cccu;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[1]);
    // 0x7d2cd0: 0xc1f0f26  jal         func_7C3C98
    ctx->pc = 0x7D2CD0u;
    SET_GPR_U32(ctx, 31, 0x7D2CD8u);
    ctx->pc = 0x7D2CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D2CD0u;
    // 0x7d2cd4: 0x46006300  add.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3C98u, 0x7D2CD0u, 0x7D2CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D2CD8u;
label_7d2cd8:
    // 0x7d2cd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7d2cd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d2cdc: 0x3e00008  jr          $ra
    ctx->pc = 0x7D2CDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D2CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2CDCu;
        // 0x7d2ce0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D2CDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D2CE4u;
    // 0x7d2ce4: 0x0  nop
    ctx->pc = 0x7d2ce4u;
    // NOP
}
