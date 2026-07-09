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

// Function: sub_003A8C10
// Address: 0x3a8c10 - 0x3a8c30
void sub_003A8C10_0x3a8c10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A8C10_0x3a8c10");
#endif

    ctx->pc = 0x3a8c10u;

    // 0x3a8c10: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a8c10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a8c14: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x3a8c14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3a8c18: 0x24420438  addiu       $v0, $v0, 0x438
    ctx->pc = 0x3a8c18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1080));
    // 0x3a8c1c: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x3a8c1cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x3a8c20: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x3a8c20u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
    // 0x3a8c24: 0x3e00008  jr          $ra
    ctx->pc = 0x3A8C24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A8C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8C24u;
        // 0x3a8c28: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A8C24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A8C2Cu;
    // 0x3a8c2c: 0x0  nop
    ctx->pc = 0x3a8c2cu;
    // NOP
}
