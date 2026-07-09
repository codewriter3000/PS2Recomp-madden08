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

// Function: sub_00677DC8
// Address: 0x677dc8 - 0x677de0
void sub_00677DC8_0x677dc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00677DC8_0x677dc8");
#endif

    ctx->pc = 0x677dc8u;

    // 0x677dc8: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x677DC8u;
    {
        const bool branch_taken_0x677dc8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x677DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677DC8u;
        // 0x677dcc: 0x8f82a560  lw          $v0, -0x5AA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944096)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x677dc8) {
            ctx->pc = 0x677DD4u;
            goto label_677dd4;
        }
    }
    ctx->pc = 0x677DD0u;
    // 0x677dd0: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x677dd0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_677dd4:
    // 0x677dd4: 0x3e00008  jr          $ra
    ctx->pc = 0x677DD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x677DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677DD4u;
        // 0x677dd8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x677DD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x677DDCu;
    // 0x677ddc: 0x0  nop
    ctx->pc = 0x677ddcu;
    // NOP
}
