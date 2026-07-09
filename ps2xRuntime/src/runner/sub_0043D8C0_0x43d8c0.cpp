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

// Function: sub_0043D8C0
// Address: 0x43d8c0 - 0x43d900
void sub_0043D8C0_0x43d8c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043D8C0_0x43d8c0");
#endif

    ctx->pc = 0x43d8c0u;

    // 0x43d8c0: 0x8f850d94  lw          $a1, 0xD94($gp)
    ctx->pc = 0x43d8c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43d8c4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x43d8c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x43d8c8: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x43d8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x43d8cc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x43d8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x43d8d0: 0xa23021  addu        $a2, $a1, $v0
    ctx->pc = 0x43d8d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x43d8d4: 0x8cc30084  lw          $v1, 0x84($a2)
    ctx->pc = 0x43d8d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 132)));
    // 0x43d8d8: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x43d8d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43d8dc: 0x832023  subu        $a0, $a0, $v1
    ctx->pc = 0x43d8dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x43d8e0: 0xac44008c  sw          $a0, 0x8C($v0)
    ctx->pc = 0x43d8e0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 140), GPR_U32(ctx, 4));
    // 0x43d8e4: 0xa0a700b4  sb          $a3, 0xB4($a1)
    ctx->pc = 0x43d8e4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 180), (uint8_t)GPR_U32(ctx, 7));
    // 0x43d8e8: 0x8f830d94  lw          $v1, 0xD94($gp)
    ctx->pc = 0x43d8e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43d8ec: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x43d8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x43d8f0: 0x34420006  ori         $v0, $v0, 0x6
    ctx->pc = 0x43d8f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6);
    // 0x43d8f4: 0x3e00008  jr          $ra
    ctx->pc = 0x43D8F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43D8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43D8F4u;
        // 0x43d8f8: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43D8F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43D8FCu;
    // 0x43d8fc: 0x0  nop
    ctx->pc = 0x43d8fcu;
    // NOP
}
