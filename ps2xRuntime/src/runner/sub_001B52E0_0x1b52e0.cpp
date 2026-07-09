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

// Function: sub_001B52E0
// Address: 0x1b52e0 - 0x1b5310
void sub_001B52E0_0x1b52e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B52E0_0x1b52e0");
#endif

    ctx->pc = 0x1b52e0u;

    // 0x1b52e0: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x1b52e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x1b52e4: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x1b52e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1b52e8: 0x8c46f014  lw          $a2, -0xFEC($v0)
    ctx->pc = 0x1b52e8u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x93F014u));
    // 0x1b52ec: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1b52ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1b52f0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x1b52f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1b52f4: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x1b52f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x1b52f8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1b52f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b52fc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1b52fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1b5300: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x1b5300u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b5304: 0x3e00008  jr          $ra
    ctx->pc = 0x1B5304u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B5308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5304u;
        // 0x1b5308: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5304u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B530Cu;
    // 0x1b530c: 0x0  nop
    ctx->pc = 0x1b530cu;
    // NOP
}
