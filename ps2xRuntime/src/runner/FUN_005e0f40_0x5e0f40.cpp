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

// Function: FUN_005e0f40
// Address: 0x5e0f40 - 0x5e0f60
void FUN_005e0f40_0x5e0f40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005e0f40_0x5e0f40");
#endif

    switch (ctx->pc) {
        case 0x5e0f54u: goto label_5e0f54;
        default: break;
    }

    ctx->pc = 0x5e0f40u;

    // 0x5e0f40: 0x8f859a24  lw          $a1, -0x65DC($gp)
    ctx->pc = 0x5e0f40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941220)));
    // 0x5e0f44: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5e0f44u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5e0f48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5e0f48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5e0f4c: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5E0F4Cu;
    SET_GPR_U32(ctx, 31, 0x5E0F54u);
    ctx->pc = 0x5E0F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E0F4Cu;
    // 0x5e0f50: 0x24a5005c  addiu       $a1, $a1, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5E0F4Cu, 0x5E0F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E0F54u;
label_5e0f54:
    // 0x5e0f54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e0f54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e0f58: 0x3e00008  jr          $ra
    ctx->pc = 0x5E0F58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E0F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E0F58u;
        // 0x5e0f5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E0F58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E0F60u;
}
