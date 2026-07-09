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

// Function: FUN_0060fff8
// Address: 0x60fff8 - 0x610018
void FUN_0060fff8_0x60fff8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0060fff8_0x60fff8");
#endif

    switch (ctx->pc) {
        case 0x610008u: goto label_610008;
        default: break;
    }

    ctx->pc = 0x60fff8u;

    // 0x60fff8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x60fff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x60fffc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x60fffcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x610000: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x610000u;
    SET_GPR_U32(ctx, 31, 0x610008u);
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x610000u, 0x610008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x610008u;
label_610008:
    // 0x610008: 0x90420024  lbu         $v0, 0x24($v0)
    ctx->pc = 0x610008u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x61000c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x61000cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x610010: 0x3e00008  jr          $ra
    ctx->pc = 0x610010u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x610014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610010u;
        // 0x610014: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x610010u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x610018u;
}
