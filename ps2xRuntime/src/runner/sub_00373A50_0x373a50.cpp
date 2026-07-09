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

// Function: sub_00373A50
// Address: 0x373a50 - 0x373a68
void sub_00373A50_0x373a50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00373A50_0x373a50");
#endif

    ctx->pc = 0x373a50u;

    // 0x373a50: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x373a50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x373a54: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x373a54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x373a58: 0x2463c438  addiu       $v1, $v1, -0x3BC8
    ctx->pc = 0x373a58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951992));
    // 0x373a5c: 0x3e00008  jr          $ra
    ctx->pc = 0x373A5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x373A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373A5Cu;
        // 0x373a60: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x373A5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x373A64u;
    // 0x373a64: 0x0  nop
    ctx->pc = 0x373a64u;
    // NOP
}
