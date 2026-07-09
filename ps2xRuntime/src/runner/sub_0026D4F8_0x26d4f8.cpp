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

// Function: sub_0026D4F8
// Address: 0x26d4f8 - 0x26d528
void sub_0026D4F8_0x26d4f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026D4F8_0x26d4f8");
#endif

    switch (ctx->pc) {
        case 0x26d518u: goto label_26d518;
        default: break;
    }

    ctx->pc = 0x26d4f8u;

    // 0x26d4f8: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x26d4f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x26d4fc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x26d4fcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x26d500: 0x8c6210c0  lw          $v0, 0x10C0($v1)
    ctx->pc = 0x26d500u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9410C0u));
    // 0x26d504: 0x246410c0  addiu       $a0, $v1, 0x10C0
    ctx->pc = 0x26d504u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4288));
    // 0x26d508: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x26D508u;
    {
        const bool branch_taken_0x26d508 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x26D50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26D508u;
        // 0x26d50c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26d508) {
            ctx->pc = 0x26D518u;
            goto label_26d518;
        }
    }
    ctx->pc = 0x26D510u;
    // 0x26d510: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x26D510u;
    SET_GPR_U32(ctx, 31, 0x26D518u);
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x26D510u, 0x26D518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D518u;
label_26d518:
    // 0x26d518: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26d518u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26d51c: 0x3e00008  jr          $ra
    ctx->pc = 0x26D51Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26D520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26D51Cu;
        // 0x26d520: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26D51Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26D524u;
    // 0x26d524: 0x0  nop
    ctx->pc = 0x26d524u;
    // NOP
}
