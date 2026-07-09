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

// Function: FUN_0066e368
// Address: 0x66e368 - 0x66e390
void FUN_0066e368_0x66e368(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0066e368_0x66e368");
#endif

    switch (ctx->pc) {
        case 0x66e384u: goto label_66e384;
        default: break;
    }

    ctx->pc = 0x66e368u;

    // 0x66e368: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x66e368u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x66e36c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x66e36cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66e370: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x66e370u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x66e374: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66e374u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x66e378: 0x24a56148  addiu       $a1, $a1, 0x6148
    ctx->pc = 0x66e378u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24904));
    // 0x66e37c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66E37Cu;
    SET_GPR_U32(ctx, 31, 0x66E384u);
    ctx->pc = 0x66E380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66E37Cu;
    // 0x66e380: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66E37Cu, 0x66E384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66E384u;
label_66e384:
    // 0x66e384: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66e384u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66e388: 0x3e00008  jr          $ra
    ctx->pc = 0x66E388u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66E38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66E388u;
        // 0x66e38c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66E388u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66E390u;
}
