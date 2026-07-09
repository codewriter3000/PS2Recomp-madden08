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

// Function: FUN_006a2518
// Address: 0x6a2518 - 0x6a2540
void FUN_006a2518_0x6a2518(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a2518_0x6a2518");
#endif

    switch (ctx->pc) {
        case 0x6a2534u: goto label_6a2534;
        default: break;
    }

    ctx->pc = 0x6a2518u;

    // 0x6a2518: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x6a2518u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a251c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6a251cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6a2520: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x6a2520u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x6a2524: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x6a2524u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x6a2528: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a2528u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a252c: 0xc11e4c6  jal         func_479318
    ctx->pc = 0x6A252Cu;
    SET_GPR_U32(ctx, 31, 0x6A2534u);
    ctx->pc = 0x6A2530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A252Cu;
    // 0x6a2530: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479318u, 0x6A252Cu, 0x6A2534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2534u;
label_6a2534:
    // 0x6a2534: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a2534u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a2538: 0x3e00008  jr          $ra
    ctx->pc = 0x6A2538u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A253Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2538u;
        // 0x6a253c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A2538u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A2540u;
}
