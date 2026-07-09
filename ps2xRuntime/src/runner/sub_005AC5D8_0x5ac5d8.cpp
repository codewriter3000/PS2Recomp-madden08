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

// Function: sub_005AC5D8
// Address: 0x5ac5d8 - 0x5ac600
void sub_005AC5D8_0x5ac5d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005AC5D8_0x5ac5d8");
#endif

    ctx->pc = 0x5ac5d8u;

    // 0x5ac5d8: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x5ac5d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x5ac5dc: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x5ac5dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5ac5e0: 0x34422044  ori         $v0, $v0, 0x2044
    ctx->pc = 0x5ac5e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8260);
    // 0x5ac5e4: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5ac5e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5ac5e8: 0x8c632828  lw          $v1, 0x2828($v1)
    ctx->pc = 0x5ac5e8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912828u));
    // 0x5ac5ec: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x5ac5ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5ac5f0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x5ac5f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5ac5f4: 0x3e00008  jr          $ra
    ctx->pc = 0x5AC5F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5AC5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AC5F4u;
        // 0x5ac5f8: 0x8c621594  lw          $v0, 0x1594($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 5524)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AC5F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5AC5FCu;
    // 0x5ac5fc: 0x0  nop
    ctx->pc = 0x5ac5fcu;
    // NOP
}
