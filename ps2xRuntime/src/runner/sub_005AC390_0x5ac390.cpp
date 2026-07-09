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

// Function: sub_005AC390
// Address: 0x5ac390 - 0x5ac3b8
void sub_005AC390_0x5ac390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005AC390_0x5ac390");
#endif

    ctx->pc = 0x5ac390u;

    // 0x5ac390: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x5ac390u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x5ac394: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x5ac394u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5ac398: 0x34632044  ori         $v1, $v1, 0x2044
    ctx->pc = 0x5ac398u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8260);
    // 0x5ac39c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5ac39cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5ac3a0: 0x8c422828  lw          $v0, 0x2828($v0)
    ctx->pc = 0x5ac3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912828u));
    // 0x5ac3a4: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x5ac3a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5ac3a8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x5ac3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5ac3ac: 0x3e00008  jr          $ra
    ctx->pc = 0x5AC3ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5AC3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AC3ACu;
        // 0x5ac3b0: 0xac450004  sw          $a1, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AC3ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5AC3B4u;
    // 0x5ac3b4: 0x0  nop
    ctx->pc = 0x5ac3b4u;
    // NOP
}
