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

// Function: FUN_003a21e0
// Address: 0x3a21e0 - 0x3a2208
void FUN_003a21e0_0x3a21e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a21e0_0x3a21e0");
#endif

    switch (ctx->pc) {
        case 0x3a21fcu: goto label_3a21fc;
        default: break;
    }

    ctx->pc = 0x3a21e0u;

    // 0x3a21e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a21e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a21e4: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x3a21e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x3a21e8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3a21e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x3a21ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a21ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a21f0: 0xaf823e90  sw          $v0, 0x3E90($gp)
    ctx->pc = 0x3a21f0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 16016), GPR_U32(ctx, 2));
    // 0x3a21f4: 0xc0e9538  jal         func_3A54E0
    ctx->pc = 0x3A21F4u;
    SET_GPR_U32(ctx, 31, 0x3A21FCu);
    ctx->pc = 0x3A21F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A21F4u;
    // 0x3a21f8: 0x24a55b30  addiu       $a1, $a1, 0x5B30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x3A21F4u, 0x3A21FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A21FCu;
label_3a21fc:
    // 0x3a21fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a21fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a2200: 0x3e00008  jr          $ra
    ctx->pc = 0x3A2200u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A2204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2200u;
        // 0x3a2204: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A2200u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A2208u;
}
