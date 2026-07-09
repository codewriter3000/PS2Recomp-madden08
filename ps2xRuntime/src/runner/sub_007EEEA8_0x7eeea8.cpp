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

// Function: sub_007EEEA8
// Address: 0x7eeea8 - 0x7eeec8
void sub_007EEEA8_0x7eeea8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007EEEA8_0x7eeea8");
#endif

    switch (ctx->pc) {
        case 0x7eeeb8u: goto label_7eeeb8;
        default: break;
    }

    ctx->pc = 0x7eeea8u;

    // 0x7eeea8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7eeea8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7eeeac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7eeeacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7eeeb0: 0xc1faefe  jal         func_7EBBF8
    ctx->pc = 0x7EEEB0u;
    SET_GPR_U32(ctx, 31, 0x7EEEB8u);
    ctx->pc = 0x7EBBF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBBF8u, 0x7EEEB0u, 0x7EEEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EEEB8u;
label_7eeeb8:
    // 0x7eeeb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7eeeb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7eeebc: 0x3e00008  jr          $ra
    ctx->pc = 0x7EEEBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EEEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EEEBCu;
        // 0x7eeec0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EEEBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EEEC4u;
    // 0x7eeec4: 0x0  nop
    ctx->pc = 0x7eeec4u;
    // NOP
}
