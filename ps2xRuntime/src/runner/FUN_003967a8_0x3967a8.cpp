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

// Function: FUN_003967a8
// Address: 0x3967a8 - 0x3967c8
void FUN_003967a8_0x3967a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003967a8_0x3967a8");
#endif

    switch (ctx->pc) {
        case 0x3967bcu: goto label_3967bc;
        default: break;
    }

    ctx->pc = 0x3967a8u;

    // 0x3967a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3967a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3967ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3967acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3967b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3967b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3967b4: 0xc0e5972  jal         func_3965C8
    ctx->pc = 0x3967B4u;
    SET_GPR_U32(ctx, 31, 0x3967BCu);
    ctx->pc = 0x3967B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3967B4u;
    // 0x3967b8: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3965C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3965C8u, 0x3967B4u, 0x3967BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3967BCu;
label_3967bc:
    // 0x3967bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3967bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3967c0: 0x3e00008  jr          $ra
    ctx->pc = 0x3967C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3967C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3967C0u;
        // 0x3967c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3967C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3967C8u;
}
