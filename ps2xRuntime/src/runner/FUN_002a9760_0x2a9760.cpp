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

// Function: FUN_002a9760
// Address: 0x2a9760 - 0x2a9788
void FUN_002a9760_0x2a9760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002a9760_0x2a9760");
#endif

    switch (ctx->pc) {
        case 0x2a9774u: goto label_2a9774;
        case 0x2a977cu: goto label_2a977c;
        default: break;
    }

    ctx->pc = 0x2a9760u;

    // 0x2a9760: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2a9760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2a9764: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x2a9764u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x2a9768: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2a9768u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2a976c: 0xc0aa5c4  jal         func_2A9710
    ctx->pc = 0x2A976Cu;
    SET_GPR_U32(ctx, 31, 0x2A9774u);
    ctx->pc = 0x2A9770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A976Cu;
    // 0x2a9770: 0x248460d0  addiu       $a0, $a0, 0x60D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A9710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A9710u, 0x2A976Cu, 0x2A9774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A9774u;
label_2a9774:
    // 0x2a9774: 0xc0aa51e  jal         func_2A9478
    ctx->pc = 0x2A9774u;
    SET_GPR_U32(ctx, 31, 0x2A977Cu);
    ctx->pc = 0x2A9778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A9774u;
    // 0x2a9778: 0x8f84000c  lw          $a0, 0xC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A9478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A9478u, 0x2A9774u, 0x2A977Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A977Cu;
label_2a977c:
    // 0x2a977c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2a977cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a9780: 0x3e00008  jr          $ra
    ctx->pc = 0x2A9780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A9784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A9780u;
        // 0x2a9784: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A9780u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A9788u;
}
