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

// Function: FUN_002f4530
// Address: 0x2f4530 - 0x2f454c
void FUN_002f4530_0x2f4530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002f4530_0x2f4530");
#endif

    switch (ctx->pc) {
        case 0x2f4540u: goto label_2f4540;
        default: break;
    }

    ctx->pc = 0x2f4530u;

    // 0x2f4530: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2f4530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2f4534: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f4534u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2f4538: 0xc0bcfe8  jal         func_2F3FA0
    ctx->pc = 0x2F4538u;
    SET_GPR_U32(ctx, 31, 0x2F4540u);
    ctx->pc = 0x2F453Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F4538u;
    // 0x2f453c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3FA0u, 0x2F4538u, 0x2F4540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F4540u;
label_2f4540:
    // 0x2f4540: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f4540u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f4544: 0x3e00008  jr          $ra
    ctx->pc = 0x2F4544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F4548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4544u;
        // 0x2f4548: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F4544u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F454Cu;
}
