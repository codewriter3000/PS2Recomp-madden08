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

// Function: FUN_006a0f00
// Address: 0x6a0f00 - 0x6a0f20
void FUN_006a0f00_0x6a0f00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a0f00_0x6a0f00");
#endif

    switch (ctx->pc) {
        case 0x6a0f14u: goto label_6a0f14;
        default: break;
    }

    ctx->pc = 0x6a0f00u;

    // 0x6a0f00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6a0f00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6a0f04: 0xa384b360  sb          $a0, -0x4CA0($gp)
    ctx->pc = 0x6a0f04u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294947680), (uint8_t)GPR_U32(ctx, 4));
    // 0x6a0f08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a0f08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a0f0c: 0xc1a81ea  jal         func_6A07A8
    ctx->pc = 0x6A0F0Cu;
    SET_GPR_U32(ctx, 31, 0x6A0F14u);
    ctx->pc = 0x6A07A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A07A8u, 0x6A0F0Cu, 0x6A0F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0F14u;
label_6a0f14:
    // 0x6a0f14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a0f14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a0f18: 0x3e00008  jr          $ra
    ctx->pc = 0x6A0F18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A0F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0F18u;
        // 0x6a0f1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A0F18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A0F20u;
}
