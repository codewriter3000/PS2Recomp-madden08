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

// Function: FUN_0039e2c8
// Address: 0x39e2c8 - 0x39e2f0
void FUN_0039e2c8_0x39e2c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039e2c8_0x39e2c8");
#endif

    switch (ctx->pc) {
        case 0x39e2e4u: goto label_39e2e4;
        default: break;
    }

    ctx->pc = 0x39e2c8u;

    // 0x39e2c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39e2c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39e2cc: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x39e2ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x39e2d0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x39e2d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x39e2d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39e2d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x39e2d8: 0xaf823b80  sw          $v0, 0x3B80($gp)
    ctx->pc = 0x39e2d8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 15232), GPR_U32(ctx, 2));
    // 0x39e2dc: 0xc0e9538  jal         func_3A54E0
    ctx->pc = 0x39E2DCu;
    SET_GPR_U32(ctx, 31, 0x39E2E4u);
    ctx->pc = 0x39E2E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E2DCu;
    // 0x39e2e0: 0x24a54320  addiu       $a1, $a1, 0x4320 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x39E2DCu, 0x39E2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E2E4u;
label_39e2e4:
    // 0x39e2e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39e2e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39e2e8: 0x3e00008  jr          $ra
    ctx->pc = 0x39E2E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39E2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E2E8u;
        // 0x39e2ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E2E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39E2F0u;
}
