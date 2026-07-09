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

// Function: FUN_00520a90
// Address: 0x520a90 - 0x520ae0
void FUN_00520a90_0x520a90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00520a90_0x520a90");
#endif

    switch (ctx->pc) {
        case 0x520aacu: goto label_520aac;
        case 0x520ab4u: goto label_520ab4;
        case 0x520ac0u: goto label_520ac0;
        default: break;
    }

    ctx->pc = 0x520a90u;

    // 0x520a90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x520a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x520a94: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x520a94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x520a98: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x520a98u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x520a9c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x520a9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x520aa0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x520aa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x520aa4: 0xc147f84  jal         func_51FE10
    ctx->pc = 0x520AA4u;
    SET_GPR_U32(ctx, 31, 0x520AACu);
    ctx->pc = 0x520AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x520AA4u;
    // 0x520aa8: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x51FE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51FE10u, 0x520AA4u, 0x520AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520AACu;
label_520aac:
    // 0x520aac: 0xc20696c  jal         func_81A5B0
    ctx->pc = 0x520AACu;
    SET_GPR_U32(ctx, 31, 0x520AB4u);
    ctx->pc = 0x81A5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A5B0u, 0x520AACu, 0x520AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520AB4u;
label_520ab4:
    // 0x520ab4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x520ab4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x520ab8: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x520AB8u;
    SET_GPR_U32(ctx, 31, 0x520AC0u);
    ctx->pc = 0x520ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x520AB8u;
    // 0x520abc: 0xae0200c0  sw          $v0, 0xC0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 192), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x520AB8u, 0x520AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520AC0u;
label_520ac0:
    // 0x520ac0: 0x8e0300bc  lw          $v1, 0xBC($s0)
    ctx->pc = 0x520ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 188)));
    // 0x520ac4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x520ac4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x520ac8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x520ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x520acc: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x520accu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x520ad0: 0xae0300bc  sw          $v1, 0xBC($s0)
    ctx->pc = 0x520ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 188), GPR_U32(ctx, 3));
    // 0x520ad4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x520ad4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x520ad8: 0x3e00008  jr          $ra
    ctx->pc = 0x520AD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x520ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x520AD8u;
        // 0x520adc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x520AD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x520AE0u;
}
