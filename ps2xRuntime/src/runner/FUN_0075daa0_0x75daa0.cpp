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

// Function: FUN_0075daa0
// Address: 0x75daa0 - 0x75dae0
void FUN_0075daa0_0x75daa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0075daa0_0x75daa0");
#endif

    switch (ctx->pc) {
        case 0x75dad4u: goto label_75dad4;
        default: break;
    }

    ctx->pc = 0x75daa0u;

    // 0x75daa0: 0x3c013eaa  lui         $at, 0x3EAA
    ctx->pc = 0x75daa0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16042 << 16));
    // 0x75daa4: 0x3421aab0  ori         $at, $at, 0xAAB0
    ctx->pc = 0x75daa4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43696);
    // 0x75daa8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x75daa8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x75daac: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x75daacu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x75dab0: 0x3c013f0e  lui         $at, 0x3F0E
    ctx->pc = 0x75dab0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16142 << 16));
    // 0x75dab4: 0x3421392e  ori         $at, $at, 0x392E
    ctx->pc = 0x75dab4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)14638);
    // 0x75dab8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x75dab8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x75dabc: 0x46016380  add.s       $f14, $f12, $f1
    ctx->pc = 0x75dabcu;
    ctx->f[14] = FPU_ADD_S(ctx->f[12], ctx->f[1]);
    // 0x75dac0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x75dac0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x75dac4: 0x46006bc0  add.s       $f15, $f13, $f0
    ctx->pc = 0x75dac4u;
    ctx->f[15] = FPU_ADD_S(ctx->f[13], ctx->f[0]);
    // 0x75dac8: 0x46016301  sub.s       $f12, $f12, $f1
    ctx->pc = 0x75dac8u;
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[1]);
    // 0x75dacc: 0xc1d7598  jal         func_75D660
    ctx->pc = 0x75DACCu;
    SET_GPR_U32(ctx, 31, 0x75DAD4u);
    ctx->pc = 0x75DAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75DACCu;
    // 0x75dad0: 0x46006b41  sub.s       $f13, $f13, $f0 (Delay Slot)
    ctx->f[13] = FPU_SUB_S(ctx->f[13], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D660u, 0x75DACCu, 0x75DAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75DAD4u;
label_75dad4:
    // 0x75dad4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x75dad4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x75dad8: 0x3e00008  jr          $ra
    ctx->pc = 0x75DAD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75DADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75DAD8u;
        // 0x75dadc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75DAD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75DAE0u;
}
