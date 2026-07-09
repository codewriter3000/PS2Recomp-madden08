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

// Function: FUN_003a2760
// Address: 0x3a2760 - 0x3a2788
void FUN_003a2760_0x3a2760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a2760_0x3a2760");
#endif

    switch (ctx->pc) {
        case 0x3a277cu: goto label_3a277c;
        default: break;
    }

    ctx->pc = 0x3a2760u;

    // 0x3a2760: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a2760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a2764: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x3a2764u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x3a2768: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3a2768u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x3a276c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a276cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a2770: 0xaf823f90  sw          $v0, 0x3F90($gp)
    ctx->pc = 0x3a2770u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 16272), GPR_U32(ctx, 2));
    // 0x3a2774: 0xc0e9538  jal         func_3A54E0
    ctx->pc = 0x3A2774u;
    SET_GPR_U32(ctx, 31, 0x3A277Cu);
    ctx->pc = 0x3A2778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2774u;
    // 0x3a2778: 0x24a55ea0  addiu       $a1, $a1, 0x5EA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x3A2774u, 0x3A277Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A277Cu;
label_3a277c:
    // 0x3a277c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a277cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a2780: 0x3e00008  jr          $ra
    ctx->pc = 0x3A2780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A2784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2780u;
        // 0x3a2784: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A2780u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A2788u;
}
