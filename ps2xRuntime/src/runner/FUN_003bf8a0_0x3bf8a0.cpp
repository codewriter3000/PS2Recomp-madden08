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

// Function: FUN_003bf8a0
// Address: 0x3bf8a0 - 0x3bf8c8
void FUN_003bf8a0_0x3bf8a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003bf8a0_0x3bf8a0");
#endif

    switch (ctx->pc) {
        case 0x3bf8bcu: goto label_3bf8bc;
        default: break;
    }

    ctx->pc = 0x3bf8a0u;

    // 0x3bf8a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3bf8a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3bf8a4: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x3bf8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x3bf8a8: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3bf8a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3bf8ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bf8acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3bf8b0: 0xaf8249d4  sw          $v0, 0x49D4($gp)
    ctx->pc = 0x3bf8b0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 18900), GPR_U32(ctx, 2));
    // 0x3bf8b4: 0xc0e9538  jal         func_3A54E0
    ctx->pc = 0x3BF8B4u;
    SET_GPR_U32(ctx, 31, 0x3BF8BCu);
    ctx->pc = 0x3BF8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF8B4u;
    // 0x3bf8b8: 0x24a59700  addiu       $a1, $a1, -0x6900 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x3BF8B4u, 0x3BF8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF8BCu;
label_3bf8bc:
    // 0x3bf8bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bf8bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3bf8c0: 0x3e00008  jr          $ra
    ctx->pc = 0x3BF8C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BF8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF8C0u;
        // 0x3bf8c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BF8C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BF8C8u;
}
