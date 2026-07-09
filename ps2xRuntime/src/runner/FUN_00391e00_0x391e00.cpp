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

// Function: FUN_00391e00
// Address: 0x391e00 - 0x391e30
void FUN_00391e00_0x391e00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00391e00_0x391e00");
#endif

    switch (ctx->pc) {
        case 0x391e24u: goto label_391e24;
        default: break;
    }

    ctx->pc = 0x391e00u;

    // 0x391e00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x391e00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x391e04: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x391e04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
    // 0x391e08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x391e08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x391e0c: 0xac860030  sw          $a2, 0x30($a0)
    ctx->pc = 0x391e0cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 6));
    // 0x391e10: 0xac85002c  sw          $a1, 0x2C($a0)
    ctx->pc = 0x391e10u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 5));
    // 0x391e14: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x391e14u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x391e18: 0x24451218  addiu       $a1, $v0, 0x1218
    ctx->pc = 0x391e18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4632));
    // 0x391e1c: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x391E1Cu;
    SET_GPR_U32(ctx, 31, 0x391E24u);
    ctx->pc = 0x391E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x391E1Cu;
    // 0x391e20: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x391E1Cu, 0x391E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x391E24u;
label_391e24:
    // 0x391e24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x391e24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x391e28: 0x3e00008  jr          $ra
    ctx->pc = 0x391E28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x391E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391E28u;
        // 0x391e2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x391E28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x391E30u;
}
