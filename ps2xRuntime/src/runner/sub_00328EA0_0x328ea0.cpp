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

// Function: sub_00328EA0
// Address: 0x328ea0 - 0x328ec0
void sub_00328EA0_0x328ea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00328EA0_0x328ea0");
#endif

    ctx->pc = 0x328ea0u;

    // 0x328ea0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x328ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x328ea4: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x328ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x328ea8: 0x3463ffc0  ori         $v1, $v1, 0xFFC0
    ctx->pc = 0x328ea8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65472);
    // 0x328eac: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x328eacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x328eb0: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x328eb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x328eb4: 0x3e00008  jr          $ra
    ctx->pc = 0x328EB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x328EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328EB4u;
        // 0x328eb8: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x328EB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x328EBCu;
    // 0x328ebc: 0x0  nop
    ctx->pc = 0x328ebcu;
    // NOP
}
