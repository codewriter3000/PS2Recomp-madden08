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

// Function: FUN_007c9408
// Address: 0x7c9408 - 0x7c9428
void FUN_007c9408_0x7c9408(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c9408_0x7c9408");
#endif

    switch (ctx->pc) {
        case 0x7c941cu: goto label_7c941c;
        default: break;
    }

    ctx->pc = 0x7c9408u;

    // 0x7c9408: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7c9408u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7c940c: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7c940cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7c9410: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c9410u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c9414: 0xc1f2498  jal         func_7C9260
    ctx->pc = 0x7C9414u;
    SET_GPR_U32(ctx, 31, 0x7C941Cu);
    ctx->pc = 0x7C9418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C9414u;
    // 0x7c9418: 0xac408738  sw          $zero, -0x78C8($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294936376), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9260u, 0x7C9414u, 0x7C941Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C941Cu;
label_7c941c:
    // 0x7c941c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c941cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c9420: 0x3e00008  jr          $ra
    ctx->pc = 0x7C9420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C9424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9420u;
        // 0x7c9424: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C9420u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C9428u;
}
