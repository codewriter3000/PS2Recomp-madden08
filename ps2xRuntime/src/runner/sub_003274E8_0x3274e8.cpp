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

// Function: sub_003274E8
// Address: 0x3274e8 - 0x327508
void sub_003274E8_0x3274e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003274E8_0x3274e8");
#endif

    ctx->pc = 0x3274e8u;

    // 0x3274e8: 0x8ca60000  lw          $a2, 0x0($a1)
    ctx->pc = 0x3274e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x3274ec: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x3274ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3274f0: 0xac860000  sw          $a2, 0x0($a0)
    ctx->pc = 0x3274f0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
    // 0x3274f4: 0x94c30000  lhu         $v1, 0x0($a2)
    ctx->pc = 0x3274f4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x3274f8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x3274f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x3274fc: 0x3e00008  jr          $ra
    ctx->pc = 0x3274FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x327500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3274FCu;
        // 0x327500: 0xa4c30000  sh          $v1, 0x0($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3274FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x327504u;
    // 0x327504: 0x0  nop
    ctx->pc = 0x327504u;
    // NOP
}
