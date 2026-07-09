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

// Function: FUN_00748bb0
// Address: 0x748bb0 - 0x748bd0
void FUN_00748bb0_0x748bb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00748bb0_0x748bb0");
#endif

    switch (ctx->pc) {
        case 0x748bc4u: goto label_748bc4;
        default: break;
    }

    ctx->pc = 0x748bb0u;

    // 0x748bb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x748bb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x748bb4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x748bb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x748bb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x748bb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x748bbc: 0xc1d22c6  jal         func_748B18
    ctx->pc = 0x748BBCu;
    SET_GPR_U32(ctx, 31, 0x748BC4u);
    ctx->pc = 0x748BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x748BBCu;
    // 0x748bc0: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x748B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x748B18u, 0x748BBCu, 0x748BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748BC4u;
label_748bc4:
    // 0x748bc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x748bc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x748bc8: 0x3e00008  jr          $ra
    ctx->pc = 0x748BC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x748BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748BC8u;
        // 0x748bcc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x748BC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x748BD0u;
}
