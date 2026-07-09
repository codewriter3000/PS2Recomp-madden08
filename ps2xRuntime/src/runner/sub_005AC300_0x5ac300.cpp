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

// Function: sub_005AC300
// Address: 0x5ac300 - 0x5ac328
void sub_005AC300_0x5ac300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005AC300_0x5ac300");
#endif

    ctx->pc = 0x5ac300u;

    // 0x5ac300: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x5ac300u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x5ac304: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x5ac304u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5ac308: 0x34632044  ori         $v1, $v1, 0x2044
    ctx->pc = 0x5ac308u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8260);
    // 0x5ac30c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5ac30cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5ac310: 0x8c422828  lw          $v0, 0x2828($v0)
    ctx->pc = 0x5ac310u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912828u));
    // 0x5ac314: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x5ac314u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5ac318: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x5ac318u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x5ac31c: 0x3e00008  jr          $ra
    ctx->pc = 0x5AC31Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5AC320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AC31Cu;
        // 0x5ac320: 0x441021  addu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AC31Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5AC324u;
    // 0x5ac324: 0x0  nop
    ctx->pc = 0x5ac324u;
    // NOP
}
