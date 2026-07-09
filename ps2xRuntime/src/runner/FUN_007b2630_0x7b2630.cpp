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

// Function: FUN_007b2630
// Address: 0x7b2630 - 0x7b2658
void FUN_007b2630_0x7b2630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b2630_0x7b2630");
#endif

    switch (ctx->pc) {
        case 0x7b264cu: goto label_7b264c;
        default: break;
    }

    ctx->pc = 0x7b2630u;

    // 0x7b2630: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x7b2630u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b2634: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7b2634u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7b2638: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x7b2638u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
    // 0x7b263c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b263cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b2640: 0x2484c844  addiu       $a0, $a0, -0x37BC
    ctx->pc = 0x7b2640u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953028));
    // 0x7b2644: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x7B2644u;
    SET_GPR_U32(ctx, 31, 0x7B264Cu);
    ctx->pc = 0x7B2648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B2644u;
    // 0x7b2648: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x7B2644u, 0x7B264Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B264Cu;
label_7b264c:
    // 0x7b264c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b264cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b2650: 0x3e00008  jr          $ra
    ctx->pc = 0x7B2650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B2654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B2650u;
        // 0x7b2654: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B2650u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B2658u;
}
