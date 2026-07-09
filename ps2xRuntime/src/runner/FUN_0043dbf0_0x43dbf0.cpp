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

// Function: FUN_0043dbf0
// Address: 0x43dbf0 - 0x43dc10
void FUN_0043dbf0_0x43dbf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0043dbf0_0x43dbf0");
#endif

    ctx->pc = 0x43dbf0u;

    // 0x43dbf0: 0x8f820d94  lw          $v0, 0xD94($gp)
    ctx->pc = 0x43dbf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43dbf4: 0xac4000a8  sw          $zero, 0xA8($v0)
    ctx->pc = 0x43dbf4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 168), GPR_U32(ctx, 0));
    // 0x43dbf8: 0xac400094  sw          $zero, 0x94($v0)
    ctx->pc = 0x43dbf8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 148), GPR_U32(ctx, 0));
    // 0x43dbfc: 0xac400098  sw          $zero, 0x98($v0)
    ctx->pc = 0x43dbfcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 152), GPR_U32(ctx, 0));
    // 0x43dc00: 0xac40009c  sw          $zero, 0x9C($v0)
    ctx->pc = 0x43dc00u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 156), GPR_U32(ctx, 0));
    // 0x43dc04: 0xac4000a0  sw          $zero, 0xA0($v0)
    ctx->pc = 0x43dc04u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 160), GPR_U32(ctx, 0));
    // 0x43dc08: 0x3e00008  jr          $ra
    ctx->pc = 0x43DC08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43DC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43DC08u;
        // 0x43dc0c: 0xac4000a4  sw          $zero, 0xA4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 164), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43DC08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43DC10u;
}
