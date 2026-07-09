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

// Function: FUN_003a4ce0
// Address: 0x3a4ce0 - 0x3a4d08
void FUN_003a4ce0_0x3a4ce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a4ce0_0x3a4ce0");
#endif

    switch (ctx->pc) {
        case 0x3a4cfcu: goto label_3a4cfc;
        default: break;
    }

    ctx->pc = 0x3a4ce0u;

    // 0x3a4ce0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a4ce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a4ce4: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x3a4ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x3a4ce8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3a4ce8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x3a4cec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a4cecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a4cf0: 0xaf8241e8  sw          $v0, 0x41E8($gp)
    ctx->pc = 0x3a4cf0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 16872), GPR_U32(ctx, 2));
    // 0x3a4cf4: 0xc0e9538  jal         func_3A54E0
    ctx->pc = 0x3A4CF4u;
    SET_GPR_U32(ctx, 31, 0x3A4CFCu);
    ctx->pc = 0x3A4CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4CF4u;
    // 0x3a4cf8: 0x24a56ec0  addiu       $a1, $a1, 0x6EC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x3A4CF4u, 0x3A4CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4CFCu;
label_3a4cfc:
    // 0x3a4cfc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a4cfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a4d00: 0x3e00008  jr          $ra
    ctx->pc = 0x3A4D00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A4D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4D00u;
        // 0x3a4d04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4D00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A4D08u;
}
