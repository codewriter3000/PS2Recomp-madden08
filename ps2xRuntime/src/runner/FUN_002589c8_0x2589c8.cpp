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

// Function: FUN_002589c8
// Address: 0x2589c8 - 0x2589e8
void FUN_002589c8_0x2589c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002589c8_0x2589c8");
#endif

    switch (ctx->pc) {
        case 0x2589d8u: goto label_2589d8;
        default: break;
    }

    ctx->pc = 0x2589c8u;

    // 0x2589c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2589c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2589cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2589ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2589d0: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x2589D0u;
    SET_GPR_U32(ctx, 31, 0x2589D8u);
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x2589D0u, 0x2589D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2589D8u;
label_2589d8:
    // 0x2589d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2589d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2589dc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2589dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2589e0: 0x3e00008  jr          $ra
    ctx->pc = 0x2589E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2589E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2589E0u;
        // 0x2589e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2589E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2589E8u;
}
