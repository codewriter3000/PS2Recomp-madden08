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

// Function: FUN_003a0748
// Address: 0x3a0748 - 0x3a0770
void FUN_003a0748_0x3a0748(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a0748_0x3a0748");
#endif

    switch (ctx->pc) {
        case 0x3a0764u: goto label_3a0764;
        default: break;
    }

    ctx->pc = 0x3a0748u;

    // 0x3a0748: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a0748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a074c: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x3a074cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x3a0750: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3a0750u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x3a0754: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a0754u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a0758: 0xaf823cd8  sw          $v0, 0x3CD8($gp)
    ctx->pc = 0x3a0758u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 15576), GPR_U32(ctx, 2));
    // 0x3a075c: 0xc0e9538  jal         func_3A54E0
    ctx->pc = 0x3A075Cu;
    SET_GPR_U32(ctx, 31, 0x3A0764u);
    ctx->pc = 0x3A0760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A075Cu;
    // 0x3a0760: 0x24a54ff0  addiu       $a1, $a1, 0x4FF0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x3A075Cu, 0x3A0764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0764u;
label_3a0764:
    // 0x3a0764: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a0764u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a0768: 0x3e00008  jr          $ra
    ctx->pc = 0x3A0768u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A076Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0768u;
        // 0x3a076c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0768u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A0770u;
}
