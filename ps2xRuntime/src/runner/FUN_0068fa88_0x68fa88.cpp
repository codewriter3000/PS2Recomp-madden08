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

// Function: FUN_0068fa88
// Address: 0x68fa88 - 0x68fab0
void FUN_0068fa88_0x68fa88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0068fa88_0x68fa88");
#endif

    switch (ctx->pc) {
        case 0x68faa4u: goto label_68faa4;
        default: break;
    }

    ctx->pc = 0x68fa88u;

    // 0x68fa88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x68fa88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x68fa8c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x68fa8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x68fa90: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x68fa90u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x68fa94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x68fa94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x68fa98: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x68fa98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x68fa9c: 0xc11e4c6  jal         func_479318
    ctx->pc = 0x68FA9Cu;
    SET_GPR_U32(ctx, 31, 0x68FAA4u);
    ctx->pc = 0x68FAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68FA9Cu;
    // 0x68faa0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479318u, 0x68FA9Cu, 0x68FAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68FAA4u;
label_68faa4:
    // 0x68faa4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68faa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68faa8: 0x3e00008  jr          $ra
    ctx->pc = 0x68FAA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68FAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68FAA8u;
        // 0x68faac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68FAA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68FAB0u;
}
