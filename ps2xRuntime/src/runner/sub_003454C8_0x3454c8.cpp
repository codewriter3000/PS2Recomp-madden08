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

// Function: sub_003454C8
// Address: 0x3454c8 - 0x3454f8
void sub_003454C8_0x3454c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003454C8_0x3454c8");
#endif

    switch (ctx->pc) {
        case 0x3454e0u: goto label_3454e0;
        default: break;
    }

    ctx->pc = 0x3454c8u;

    // 0x3454c8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3454c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x3454cc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3454ccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3454d0: 0x8c443510  lw          $a0, 0x3510($v0)
    ctx->pc = 0x3454d0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x893510u));
    // 0x3454d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3454d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3454d8: 0xc0d10e2  jal         func_344388
    ctx->pc = 0x3454D8u;
    SET_GPR_U32(ctx, 31, 0x3454E0u);
    ctx->pc = 0x344388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x344388u, 0x3454D8u, 0x3454E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3454E0u;
label_3454e0:
    // 0x3454e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3454e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3454e4: 0x3e00008  jr          $ra
    ctx->pc = 0x3454E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3454E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3454E4u;
        // 0x3454e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3454E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3454ECu;
    // 0x3454ec: 0x0  nop
    ctx->pc = 0x3454ecu;
    // NOP
    // 0x3454f0: 0xac640008  sw          $a0, 0x8($v1)
    ctx->pc = 0x3454f0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 4));
    // 0x3454f4: 0x0  nop
    ctx->pc = 0x3454f4u;
    // NOP
}
