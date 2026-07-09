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

// Function: sub_00236488
// Address: 0x236488 - 0x2364a8
void sub_00236488_0x236488(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00236488_0x236488");
#endif

    switch (ctx->pc) {
        case 0x236498u: goto label_236498;
        default: break;
    }

    ctx->pc = 0x236488u;

    // 0x236488: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x236488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x23648c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23648cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x236490: 0xc08d806  jal         func_236018
    ctx->pc = 0x236490u;
    SET_GPR_U32(ctx, 31, 0x236498u);
    ctx->pc = 0x236018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x236018u, 0x236490u, 0x236498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236498u;
label_236498:
    // 0x236498: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x236498u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23649c: 0x3e00008  jr          $ra
    ctx->pc = 0x23649Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2364A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23649Cu;
        // 0x2364a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23649Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2364A4u;
    // 0x2364a4: 0x0  nop
    ctx->pc = 0x2364a4u;
    // NOP
}
