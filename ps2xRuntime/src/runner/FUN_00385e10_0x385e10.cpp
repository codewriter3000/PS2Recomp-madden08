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

// Function: FUN_00385e10
// Address: 0x385e10 - 0x385e40
void FUN_00385e10_0x385e10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00385e10_0x385e10");
#endif

    switch (ctx->pc) {
        case 0x385e34u: goto label_385e34;
        default: break;
    }

    ctx->pc = 0x385e10u;

    // 0x385e10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x385e10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x385e14: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x385e14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
    // 0x385e18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x385e18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x385e1c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x385e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x385e20: 0xac850024  sw          $a1, 0x24($a0)
    ctx->pc = 0x385e20u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 5));
    // 0x385e24: 0xac860020  sw          $a2, 0x20($a0)
    ctx->pc = 0x385e24u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 6));
    // 0x385e28: 0x24650650  addiu       $a1, $v1, 0x650
    ctx->pc = 0x385e28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 1616));
    // 0x385e2c: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x385E2Cu;
    SET_GPR_U32(ctx, 31, 0x385E34u);
    ctx->pc = 0x385E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x385E2Cu;
    // 0x385e30: 0x24460708  addiu       $a2, $v0, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x385E2Cu, 0x385E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x385E34u;
label_385e34:
    // 0x385e34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x385e34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x385e38: 0x3e00008  jr          $ra
    ctx->pc = 0x385E38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x385E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385E38u;
        // 0x385e3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x385E38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x385E40u;
}
