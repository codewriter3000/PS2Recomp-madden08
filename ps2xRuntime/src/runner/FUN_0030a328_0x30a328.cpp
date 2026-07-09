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

// Function: FUN_0030a328
// Address: 0x30a328 - 0x30a350
void FUN_0030a328_0x30a328(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0030a328_0x30a328");
#endif

    switch (ctx->pc) {
        case 0x30a344u: goto label_30a344;
        default: break;
    }

    ctx->pc = 0x30a328u;

    // 0x30a328: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x30a328u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x30a32c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x30a32cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x30a330: 0x8c623368  lw          $v0, 0x3368($v1)
    ctx->pc = 0x30a330u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x913368u));
    // 0x30a334: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x30a334u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x30a338: 0x24420060  addiu       $v0, $v0, 0x60
    ctx->pc = 0x30a338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 96));
    // 0x30a33c: 0xc0c2892  jal         func_30A248
    ctx->pc = 0x30A33Cu;
    SET_GPR_U32(ctx, 31, 0x30A344u);
    ctx->pc = 0x30A340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30A33Cu;
    // 0x30a340: 0xac623368  sw          $v0, 0x3368($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 13160), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A248u, 0x30A33Cu, 0x30A344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30A344u;
label_30a344:
    // 0x30a344: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x30a344u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x30a348: 0x3e00008  jr          $ra
    ctx->pc = 0x30A348u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30A34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A348u;
        // 0x30a34c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30A348u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30A350u;
}
