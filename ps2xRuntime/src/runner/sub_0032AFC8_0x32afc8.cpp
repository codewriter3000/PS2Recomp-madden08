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

// Function: sub_0032AFC8
// Address: 0x32afc8 - 0x32afe0
void sub_0032AFC8_0x32afc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032AFC8_0x32afc8");
#endif

    ctx->pc = 0x32afc8u;

    // 0x32afc8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x32afc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x32afcc: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x32afccu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x32afd0: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x32afd0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32afd4: 0x3e00008  jr          $ra
    ctx->pc = 0x32AFD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32AFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AFD4u;
        // 0x32afd8: 0xac642f50  sw          $a0, 0x2F50($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 12112), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32AFD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32AFDCu;
    // 0x32afdc: 0x0  nop
    ctx->pc = 0x32afdcu;
    // NOP
}
