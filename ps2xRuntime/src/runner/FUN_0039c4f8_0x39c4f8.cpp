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

// Function: FUN_0039c4f8
// Address: 0x39c4f8 - 0x39c520
void FUN_0039c4f8_0x39c4f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039c4f8_0x39c4f8");
#endif

    switch (ctx->pc) {
        case 0x39c514u: goto label_39c514;
        default: break;
    }

    ctx->pc = 0x39c4f8u;

    // 0x39c4f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39c4f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39c4fc: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x39c4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x39c500: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x39c500u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x39c504: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39c504u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x39c508: 0xaf8239a8  sw          $v0, 0x39A8($gp)
    ctx->pc = 0x39c508u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 14760), GPR_U32(ctx, 2));
    // 0x39c50c: 0xc0e9538  jal         func_3A54E0
    ctx->pc = 0x39C50Cu;
    SET_GPR_U32(ctx, 31, 0x39C514u);
    ctx->pc = 0x39C510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C50Cu;
    // 0x39c510: 0x24a53610  addiu       $a1, $a1, 0x3610 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13840));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x39C50Cu, 0x39C514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C514u;
label_39c514:
    // 0x39c514: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39c514u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39c518: 0x3e00008  jr          $ra
    ctx->pc = 0x39C518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39C51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C518u;
        // 0x39c51c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39C518u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39C520u;
}
