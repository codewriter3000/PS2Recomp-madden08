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

// Function: sub_006E94F0
// Address: 0x6e94f0 - 0x6e9510
void sub_006E94F0_0x6e94f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E94F0_0x6e94f0");
#endif

    switch (ctx->pc) {
        case 0x6e9500u: goto label_6e9500;
        default: break;
    }

    ctx->pc = 0x6e94f0u;

    // 0x6e94f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6e94f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6e94f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6e94f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6e94f8: 0xc1fb04a  jal         func_7EC128
    ctx->pc = 0x6E94F8u;
    SET_GPR_U32(ctx, 31, 0x6E9500u);
    ctx->pc = 0x6E94FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E94F8u;
    // 0x6e94fc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC128u, 0x6E94F8u, 0x6E9500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E9500u;
label_6e9500:
    // 0x6e9500: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e9500u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e9504: 0x3e00008  jr          $ra
    ctx->pc = 0x6E9504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E9508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9504u;
        // 0x6e9508: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E9504u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E950Cu;
    // 0x6e950c: 0x0  nop
    ctx->pc = 0x6e950cu;
    // NOP
}
