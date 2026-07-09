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

// Function: FUN_00441400
// Address: 0x441400 - 0x441428
void FUN_00441400_0x441400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00441400_0x441400");
#endif

    switch (ctx->pc) {
        case 0x44141cu: goto label_44141c;
        default: break;
    }

    ctx->pc = 0x441400u;

    // 0x441400: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x441400u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x441404: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x441404u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x441408: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x441408u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x44140c: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x44140cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x441410: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x441410u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x441414: 0xc11e4c6  jal         func_479318
    ctx->pc = 0x441414u;
    SET_GPR_U32(ctx, 31, 0x44141Cu);
    ctx->pc = 0x441418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x441414u;
    // 0x441418: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479318u, 0x441414u, 0x44141Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44141Cu;
label_44141c:
    // 0x44141c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44141cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x441420: 0x3e00008  jr          $ra
    ctx->pc = 0x441420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x441424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441420u;
        // 0x441424: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x441420u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x441428u;
}
