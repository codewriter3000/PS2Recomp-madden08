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

// Function: FUN_0028cbf8
// Address: 0x28cbf8 - 0x28cc18
void FUN_0028cbf8_0x28cbf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0028cbf8_0x28cbf8");
#endif

    switch (ctx->pc) {
        case 0x28cc0cu: goto label_28cc0c;
        default: break;
    }

    ctx->pc = 0x28cbf8u;

    // 0x28cbf8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x28cbf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x28cbfc: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x28cbfcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x28cc00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x28cc00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x28cc04: 0xc0761b0  jal         func_1D86C0
    ctx->pc = 0x28CC04u;
    SET_GPR_U32(ctx, 31, 0x28CC0Cu);
    ctx->pc = 0x28CC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28CC04u;
    // 0x28cc08: 0x24845b20  addiu       $a0, $a0, 0x5B20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D86C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D86C0u, 0x28CC04u, 0x28CC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28CC0Cu;
label_28cc0c:
    // 0x28cc0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x28cc0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28cc10: 0x3e00008  jr          $ra
    ctx->pc = 0x28CC10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28CC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28CC10u;
        // 0x28cc14: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28CC10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28CC18u;
}
