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

// Function: sub_00379A10
// Address: 0x379a10 - 0x379a28
void sub_00379A10_0x379a10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00379A10_0x379a10");
#endif

    ctx->pc = 0x379a10u;

    // 0x379a10: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x379a10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x379a14: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x379a14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x379a18: 0x24634b98  addiu       $v1, $v1, 0x4B98
    ctx->pc = 0x379a18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 19352));
    // 0x379a1c: 0x3e00008  jr          $ra
    ctx->pc = 0x379A1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x379A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x379A1Cu;
        // 0x379a20: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x379A1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x379A24u;
    // 0x379a24: 0x0  nop
    ctx->pc = 0x379a24u;
    // NOP
}
