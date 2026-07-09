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

// Function: FUN_005b0dc0
// Address: 0x5b0dc0 - 0x5b0de8
void FUN_005b0dc0_0x5b0dc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b0dc0_0x5b0dc0");
#endif

    ctx->pc = 0x5b0dc0u;

    // 0x5b0dc0: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x5b0dc0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5b0dc4: 0x2484006c  addiu       $a0, $a0, 0x6C
    ctx->pc = 0x5b0dc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 108));
    // 0x5b0dc8: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x5b0dc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x5b0dcc: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x5b0dccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5b0dd0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5B0DD0u;
    {
        const bool branch_taken_0x5b0dd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B0DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B0DD0u;
        // 0x5b0dd4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b0dd0) {
            ctx->pc = 0x5B0DE0u;
            goto label_5b0de0;
        }
    }
    ctx->pc = 0x5B0DD8u;
    // 0x5b0dd8: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x5b0dd8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b0ddc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5b0ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5b0de0:
    // 0x5b0de0: 0x3e00008  jr          $ra
    ctx->pc = 0x5B0DE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B0DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B0DE0u;
        // 0x5b0de4: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B0DE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B0DE8u;
}
