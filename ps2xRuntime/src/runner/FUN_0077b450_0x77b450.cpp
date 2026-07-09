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

// Function: FUN_0077b450
// Address: 0x77b450 - 0x77b4a8
void FUN_0077b450_0x77b450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0077b450_0x77b450");
#endif

    switch (ctx->pc) {
        case 0x77b478u: goto label_77b478;
        case 0x77b480u: goto label_77b480;
        default: break;
    }

    ctx->pc = 0x77b450u;

    // 0x77b450: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x77b450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x77b454: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x77b454u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x77b458: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x77b458u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x77b45c: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x77b45cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x77b460: 0x46006502  mul.s       $f20, $f12, $f0
    ctx->pc = 0x77b460u;
    ctx->f[20] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x77b464: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x77b464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x77b468: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x77b468u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x77b46c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x77b46cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77b470: 0xe78cd604  swc1        $f12, -0x29FC($gp)
    ctx->pc = 0x77b470u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294956548), bits); }
    // 0x77b474: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x77b474u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_77b478:
    // 0x77b478: 0xc1ded08  jal         func_77B420
    ctx->pc = 0x77B478u;
    SET_GPR_U32(ctx, 31, 0x77B480u);
    ctx->pc = 0x77B47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77B478u;
    // 0x77b47c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x77B420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77B420u, 0x77B478u, 0x77B480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77B480u;
label_77b480:
    // 0x77b480: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x77b480u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x77b484: 0x2a020015  slti        $v0, $s0, 0x15
    ctx->pc = 0x77b484u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x77b488: 0x0  nop
    ctx->pc = 0x77b488u;
    // NOP
    // 0x77b48c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x77B48Cu;
    {
        const bool branch_taken_0x77b48c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x77B490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77B48Cu;
        // 0x77b490: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77b48c) {
            ctx->pc = 0x77B478u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_77b478;
        }
    }
    ctx->pc = 0x77B494u;
    // 0x77b494: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x77b494u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x77b498: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x77b498u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x77b49c: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x77b49cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x77b4a0: 0x3e00008  jr          $ra
    ctx->pc = 0x77B4A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77B4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77B4A0u;
        // 0x77b4a4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77B4A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77B4A8u;
}
