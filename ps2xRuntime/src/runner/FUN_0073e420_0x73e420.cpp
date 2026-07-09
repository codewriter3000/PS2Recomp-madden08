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

// Function: FUN_0073e420
// Address: 0x73e420 - 0x73e440
void FUN_0073e420_0x73e420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0073e420_0x73e420");
#endif

    switch (ctx->pc) {
        case 0x73e430u: goto label_73e430;
        default: break;
    }

    ctx->pc = 0x73e420u;

    // 0x73e420: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x73e420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x73e424: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x73e424u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x73e428: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x73E428u;
    SET_GPR_U32(ctx, 31, 0x73E430u);
    ctx->pc = 0x73E42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73E428u;
    // 0x73e42c: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x73E428u, 0x73E430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73E430u;
label_73e430:
    // 0x73e430: 0x8c421554  lw          $v0, 0x1554($v0)
    ctx->pc = 0x73e430u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5460)));
    // 0x73e434: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x73e434u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x73e438: 0x3e00008  jr          $ra
    ctx->pc = 0x73E438u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x73E43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E438u;
        // 0x73e43c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73E438u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x73E440u;
}
