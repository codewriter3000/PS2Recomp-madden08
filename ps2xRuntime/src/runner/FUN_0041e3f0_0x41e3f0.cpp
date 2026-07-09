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

// Function: FUN_0041e3f0
// Address: 0x41e3f0 - 0x41e424
void FUN_0041e3f0_0x41e3f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0041e3f0_0x41e3f0");
#endif

    switch (ctx->pc) {
        case 0x41e400u: goto label_41e400;
        default: break;
    }

    ctx->pc = 0x41e3f0u;

    // 0x41e3f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x41e3f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x41e3f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41e3f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41e3f8: 0xc147480  jal         func_51D200
    ctx->pc = 0x41E3F8u;
    SET_GPR_U32(ctx, 31, 0x41E400u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x41E3F8u, 0x41E400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E400u;
label_41e400:
    // 0x41e400: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x41E400u;
    {
        const bool branch_taken_0x41e400 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x41E404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41E400u;
        // 0x41e404: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41e400) {
            ctx->pc = 0x41E418u;
            goto label_41e418;
        }
    }
    ctx->pc = 0x41E408u;
    // 0x41e408: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x41e408u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x41e40c: 0x24423900  addiu       $v0, $v0, 0x3900
    ctx->pc = 0x41e40cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14592));
    // 0x41e410: 0xa0430034  sb          $v1, 0x34($v0)
    ctx->pc = 0x41e410u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 52), (uint8_t)GPR_U32(ctx, 3));
    // 0x41e414: 0xa0430032  sb          $v1, 0x32($v0)
    ctx->pc = 0x41e414u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 50), (uint8_t)GPR_U32(ctx, 3));
label_41e418:
    // 0x41e418: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41e418u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41e41c: 0x3e00008  jr          $ra
    ctx->pc = 0x41E41Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41E420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41E41Cu;
        // 0x41e420: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41E41Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41E424u;
}
