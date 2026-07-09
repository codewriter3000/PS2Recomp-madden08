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

// Function: FUN_005964b8
// Address: 0x5964b8 - 0x5964d8
void FUN_005964b8_0x5964b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005964b8_0x5964b8");
#endif

    switch (ctx->pc) {
        case 0x5964ccu: goto label_5964cc;
        default: break;
    }

    ctx->pc = 0x5964b8u;

    // 0x5964b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5964b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5964bc: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x5964bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x5964c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5964c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5964c4: 0xc205000  jal         func_814000
    ctx->pc = 0x5964C4u;
    SET_GPR_U32(ctx, 31, 0x5964CCu);
    ctx->pc = 0x5964C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5964C4u;
    // 0x5964c8: 0x24844f48  addiu       $a0, $a0, 0x4F48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814000u, 0x5964C4u, 0x5964CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5964CCu;
label_5964cc:
    // 0x5964cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5964ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5964d0: 0x3e00008  jr          $ra
    ctx->pc = 0x5964D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5964D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5964D0u;
        // 0x5964d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5964D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5964D8u;
}
