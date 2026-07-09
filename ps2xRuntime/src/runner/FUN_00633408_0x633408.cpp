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

// Function: FUN_00633408
// Address: 0x633408 - 0x633428
void FUN_00633408_0x633408(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00633408_0x633408");
#endif

    switch (ctx->pc) {
        case 0x63341cu: goto label_63341c;
        default: break;
    }

    ctx->pc = 0x633408u;

    // 0x633408: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x633408u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x63340c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x63340cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x633410: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x633410u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x633414: 0xc18cccc  jal         func_633330
    ctx->pc = 0x633414u;
    SET_GPR_U32(ctx, 31, 0x63341Cu);
    ctx->pc = 0x633418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x633414u;
    // 0x633418: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x633330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633330u, 0x633414u, 0x63341Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63341Cu;
label_63341c:
    // 0x63341c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x63341cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x633420: 0x3e00008  jr          $ra
    ctx->pc = 0x633420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x633424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x633420u;
        // 0x633424: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x633420u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x633428u;
}
