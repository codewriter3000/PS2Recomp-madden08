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

// Function: sub_0045C528
// Address: 0x45c528 - 0x45c540
void sub_0045C528_0x45c528(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0045C528_0x45c528");
#endif

    ctx->pc = 0x45c528u;

    // 0x45c528: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x45c528u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x45c52c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x45c52cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45c530: 0x24635e08  addiu       $v1, $v1, 0x5E08
    ctx->pc = 0x45c530u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24072));
    // 0x45c534: 0x3e00008  jr          $ra
    ctx->pc = 0x45C534u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45C538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C534u;
        // 0x45c538: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45C534u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45C53Cu;
    // 0x45c53c: 0x0  nop
    ctx->pc = 0x45c53cu;
    // NOP
}
