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

// Function: sub_005BABF8
// Address: 0x5babf8 - 0x5bac08
void sub_005BABF8_0x5babf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005BABF8_0x5babf8");
#endif

    ctx->pc = 0x5babf8u;

    // 0x5babf8: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x5babf8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x5babfc: 0x3e00008  jr          $ra
    ctx->pc = 0x5BABFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5BAC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BABFCu;
        // 0x5bac00: 0x9062e3ad  lbu         $v0, -0x1C53($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4294960045)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BABFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BAC04u;
    // 0x5bac04: 0x0  nop
    ctx->pc = 0x5bac04u;
    // NOP
}
