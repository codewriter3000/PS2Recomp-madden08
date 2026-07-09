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

// Function: FUN_00365098
// Address: 0x365098 - 0x3650b4
void FUN_00365098_0x365098(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00365098_0x365098");
#endif

    switch (ctx->pc) {
        case 0x3650a8u: goto label_3650a8;
        default: break;
    }

    ctx->pc = 0x365098u;

    // 0x365098: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x365098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x36509c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36509cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3650a0: 0xc116fac  jal         func_45BEB0
    ctx->pc = 0x3650A0u;
    SET_GPR_U32(ctx, 31, 0x3650A8u);
    ctx->pc = 0x3650A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3650A0u;
    // 0x3650a4: 0x24840150  addiu       $a0, $a0, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BEB0u, 0x3650A0u, 0x3650A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3650A8u;
label_3650a8:
    // 0x3650a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3650a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3650ac: 0x3e00008  jr          $ra
    ctx->pc = 0x3650ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3650B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3650ACu;
        // 0x3650b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3650ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3650B4u;
}
