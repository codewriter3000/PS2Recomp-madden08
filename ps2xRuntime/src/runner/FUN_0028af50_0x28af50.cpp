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

// Function: FUN_0028af50
// Address: 0x28af50 - 0x28af70
void FUN_0028af50_0x28af50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0028af50_0x28af50");
#endif

    ctx->pc = 0x28af50u;

    // 0x28af50: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x28af50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x28af54: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x28af54u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x28af58: 0x24427298  addiu       $v0, $v0, 0x7298
    ctx->pc = 0x28af58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29336));
    // 0x28af5c: 0x9783f808  lhu         $v1, -0x7F8($gp)
    ctx->pc = 0x28af5cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965256)));
    // 0x28af60: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x28af60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x28af64: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x28af64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x28af68: 0x3e00008  jr          $ra
    ctx->pc = 0x28AF68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28AF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28AF68u;
        // 0x28af6c: 0xaca30000  sw          $v1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28AF68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28AF70u;
}
