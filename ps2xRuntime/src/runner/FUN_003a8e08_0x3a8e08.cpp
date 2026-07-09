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

// Function: FUN_003a8e08
// Address: 0x3a8e08 - 0x3a8e30
void FUN_003a8e08_0x3a8e08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a8e08_0x3a8e08");
#endif

    switch (ctx->pc) {
        case 0x3a8e24u: goto label_3a8e24;
        default: break;
    }

    ctx->pc = 0x3a8e08u;

    // 0x3a8e08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a8e08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a8e0c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3a8e0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x3a8e10: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3a8e10u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3a8e14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a8e14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a8e18: 0x24a55110  addiu       $a1, $a1, 0x5110
    ctx->pc = 0x3a8e18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20752));
    // 0x3a8e1c: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3A8E1Cu;
    SET_GPR_U32(ctx, 31, 0x3A8E24u);
    ctx->pc = 0x3A8E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A8E1Cu;
    // 0x3a8e20: 0x24c614a8  addiu       $a2, $a2, 0x14A8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3A8E1Cu, 0x3A8E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A8E24u;
label_3a8e24:
    // 0x3a8e24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a8e24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a8e28: 0x3e00008  jr          $ra
    ctx->pc = 0x3A8E28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A8E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8E28u;
        // 0x3a8e2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A8E28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A8E30u;
}
