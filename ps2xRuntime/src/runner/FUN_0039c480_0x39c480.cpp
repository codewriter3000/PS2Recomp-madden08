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

// Function: FUN_0039c480
// Address: 0x39c480 - 0x39c4a4
void FUN_0039c480_0x39c480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039c480_0x39c480");
#endif

    switch (ctx->pc) {
        case 0x39c490u: goto label_39c490;
        case 0x39c498u: goto label_39c498;
        default: break;
    }

    ctx->pc = 0x39c480u;

    // 0x39c480: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39c480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39c484: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39c484u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x39c488: 0xc0e94c2  jal         func_3A5308
    ctx->pc = 0x39C488u;
    SET_GPR_U32(ctx, 31, 0x39C490u);
    ctx->pc = 0x39C48Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C488u;
    // 0x39c48c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5308u, 0x39C488u, 0x39C490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C490u;
label_39c490:
    // 0x39c490: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39C490u;
    SET_GPR_U32(ctx, 31, 0x39C498u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39C490u, 0x39C498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C498u;
label_39c498:
    // 0x39c498: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39c498u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39c49c: 0x3e00008  jr          $ra
    ctx->pc = 0x39C49Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39C4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C49Cu;
        // 0x39c4a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39C49Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39C4A4u;
}
