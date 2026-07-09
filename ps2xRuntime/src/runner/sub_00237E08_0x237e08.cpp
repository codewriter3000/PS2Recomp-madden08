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

// Function: sub_00237E08
// Address: 0x237e08 - 0x237e28
void sub_00237E08_0x237e08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00237E08_0x237e08");
#endif

    switch (ctx->pc) {
        case 0x237e18u: goto label_237e18;
        default: break;
    }

    ctx->pc = 0x237e08u;

    // 0x237e08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x237e08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x237e0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x237e0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x237e10: 0xc11c4f2  jal         func_4713C8
    ctx->pc = 0x237E10u;
    SET_GPR_U32(ctx, 31, 0x237E18u);
    ctx->pc = 0x4713C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4713C8u, 0x237E10u, 0x237E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237E18u;
label_237e18:
    // 0x237e18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x237e18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x237e1c: 0x3e00008  jr          $ra
    ctx->pc = 0x237E1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x237E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237E1Cu;
        // 0x237e20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237E1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x237E24u;
    // 0x237e24: 0x0  nop
    ctx->pc = 0x237e24u;
    // NOP
}
