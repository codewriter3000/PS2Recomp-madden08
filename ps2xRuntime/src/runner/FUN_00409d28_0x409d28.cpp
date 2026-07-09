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

// Function: FUN_00409d28
// Address: 0x409d28 - 0x409d4c
void FUN_00409d28_0x409d28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00409d28_0x409d28");
#endif

    switch (ctx->pc) {
        case 0x409d3cu: goto label_409d3c;
        default: break;
    }

    ctx->pc = 0x409d28u;

    // 0x409d28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x409d28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x409d2c: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x409d2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x409d30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x409d30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x409d34: 0xc1eb5f6  jal         func_7AD7D8
    ctx->pc = 0x409D34u;
    SET_GPR_U32(ctx, 31, 0x409D3Cu);
    ctx->pc = 0x409D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x409D34u;
    // 0x409d38: 0x24843550  addiu       $a0, $a0, 0x3550 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13648));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD7D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD7D8u, 0x409D34u, 0x409D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x409D3Cu;
label_409d3c:
    // 0x409d3c: 0xd  break       0
    ctx->pc = 0x409d3cu;
    runtime->handleBreak(rdram, ctx);
    // 0x409d40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x409d40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x409d44: 0x3e00008  jr          $ra
    ctx->pc = 0x409D44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x409D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x409D44u;
        // 0x409d48: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x409D44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x409D4Cu;
}
