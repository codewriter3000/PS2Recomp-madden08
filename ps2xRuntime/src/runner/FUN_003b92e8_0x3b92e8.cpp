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

// Function: FUN_003b92e8
// Address: 0x3b92e8 - 0x3b9310
void FUN_003b92e8_0x3b92e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b92e8_0x3b92e8");
#endif

    switch (ctx->pc) {
        case 0x3b9304u: goto label_3b9304;
        default: break;
    }

    ctx->pc = 0x3b92e8u;

    // 0x3b92e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b92e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b92ec: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x3b92ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x3b92f0: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3b92f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3b92f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b92f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b92f8: 0xaf824840  sw          $v0, 0x4840($gp)
    ctx->pc = 0x3b92f8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 18496), GPR_U32(ctx, 2));
    // 0x3b92fc: 0xc0e9538  jal         func_3A54E0
    ctx->pc = 0x3B92FCu;
    SET_GPR_U32(ctx, 31, 0x3B9304u);
    ctx->pc = 0x3B9300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B92FCu;
    // 0x3b9300: 0x24a58de0  addiu       $a1, $a1, -0x7220 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x3B92FCu, 0x3B9304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9304u;
label_3b9304:
    // 0x3b9304: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b9304u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b9308: 0x3e00008  jr          $ra
    ctx->pc = 0x3B9308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B930Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9308u;
        // 0x3b930c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B9308u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B9310u;
}
