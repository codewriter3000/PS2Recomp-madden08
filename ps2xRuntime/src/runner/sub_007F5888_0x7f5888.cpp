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

// Function: sub_007F5888
// Address: 0x7f5888 - 0x7f58a8
void sub_007F5888_0x7f5888(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F5888_0x7f5888");
#endif

    switch (ctx->pc) {
        case 0x7f5898u: goto label_7f5898;
        default: break;
    }

    ctx->pc = 0x7f5888u;

    // 0x7f5888: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7f5888u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7f588c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f588cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f5890: 0xc1fd5da  jal         func_7F5768
    ctx->pc = 0x7F5890u;
    SET_GPR_U32(ctx, 31, 0x7F5898u);
    ctx->pc = 0x7F5768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5768u, 0x7F5890u, 0x7F5898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F5898u;
label_7f5898:
    // 0x7f5898: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f5898u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f589c: 0x3e00008  jr          $ra
    ctx->pc = 0x7F589Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F58A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F589Cu;
        // 0x7f58a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F589Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F58A4u;
    // 0x7f58a4: 0x0  nop
    ctx->pc = 0x7f58a4u;
    // NOP
}
