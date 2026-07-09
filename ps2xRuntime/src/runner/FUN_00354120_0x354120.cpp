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

// Function: FUN_00354120
// Address: 0x354120 - 0x35413c
void FUN_00354120_0x354120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00354120_0x354120");
#endif

    switch (ctx->pc) {
        case 0x354130u: goto label_354130;
        default: break;
    }

    ctx->pc = 0x354120u;

    // 0x354120: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x354120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x354124: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x354124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x354128: 0xc0d4fca  jal         func_353F28
    ctx->pc = 0x354128u;
    SET_GPR_U32(ctx, 31, 0x354130u);
    ctx->pc = 0x35412Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354128u;
    // 0x35412c: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x353F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x353F28u, 0x354128u, 0x354130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354130u;
label_354130:
    // 0x354130: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x354130u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x354134: 0x3e00008  jr          $ra
    ctx->pc = 0x354134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x354138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354134u;
        // 0x354138: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x354134u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35413Cu;
}
