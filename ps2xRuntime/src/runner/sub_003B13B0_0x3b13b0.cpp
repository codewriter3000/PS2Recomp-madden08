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

// Function: sub_003B13B0
// Address: 0x3b13b0 - 0x3b13d0
void sub_003B13B0_0x3b13b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003B13B0_0x3b13b0");
#endif

    switch (ctx->pc) {
        case 0x3b13c0u: goto label_3b13c0;
        default: break;
    }

    ctx->pc = 0x3b13b0u;

    // 0x3b13b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b13b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b13b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b13b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b13b8: 0xc0ec9e8  jal         func_3B27A0
    ctx->pc = 0x3B13B8u;
    SET_GPR_U32(ctx, 31, 0x3B13C0u);
    ctx->pc = 0x3B13BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B13B8u;
    // 0x3b13bc: 0x8c840008  lw          $a0, 0x8($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B27A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B27A0u, 0x3B13B8u, 0x3B13C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B13C0u;
label_3b13c0:
    // 0x3b13c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b13c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b13c4: 0x3e00008  jr          $ra
    ctx->pc = 0x3B13C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B13C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B13C4u;
        // 0x3b13c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B13C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B13CCu;
    // 0x3b13cc: 0x0  nop
    ctx->pc = 0x3b13ccu;
    // NOP
}
