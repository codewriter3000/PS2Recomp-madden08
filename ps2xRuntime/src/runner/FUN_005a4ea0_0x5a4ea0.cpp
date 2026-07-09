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

// Function: FUN_005a4ea0
// Address: 0x5a4ea0 - 0x5a4ec0
void FUN_005a4ea0_0x5a4ea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005a4ea0_0x5a4ea0");
#endif

    switch (ctx->pc) {
        case 0x5a4eb4u: goto label_5a4eb4;
        default: break;
    }

    ctx->pc = 0x5a4ea0u;

    // 0x5a4ea0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5a4ea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5a4ea4: 0x3c060092  lui         $a2, 0x92
    ctx->pc = 0x5a4ea4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)146 << 16));
    // 0x5a4ea8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5a4ea8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5a4eac: 0xc168a8e  jal         func_5A2A38
    ctx->pc = 0x5A4EACu;
    SET_GPR_U32(ctx, 31, 0x5A4EB4u);
    ctx->pc = 0x5A4EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A4EACu;
    // 0x5a4eb0: 0x24c6dc48  addiu       $a2, $a2, -0x23B8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294958152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2A38u, 0x5A4EACu, 0x5A4EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A4EB4u;
label_5a4eb4:
    // 0x5a4eb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5a4eb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5a4eb8: 0x3e00008  jr          $ra
    ctx->pc = 0x5A4EB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A4EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4EB8u;
        // 0x5a4ebc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A4EB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A4EC0u;
}
