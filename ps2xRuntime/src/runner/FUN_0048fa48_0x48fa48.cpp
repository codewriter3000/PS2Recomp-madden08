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

// Function: FUN_0048fa48
// Address: 0x48fa48 - 0x48fa70
void FUN_0048fa48_0x48fa48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048fa48_0x48fa48");
#endif

    ctx->pc = 0x48fa48u;

    // 0x48fa48: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x48fa48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x48fa4c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x48fa4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x48fa50: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x48fa50u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x48fa54: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x48fa54u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x48fa58: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x48fa58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x48fa5c: 0x24424d48  addiu       $v0, $v0, 0x4D48
    ctx->pc = 0x48fa5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19784));
    // 0x48fa60: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x48fa60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x48fa64: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x48fa64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x48fa68: 0x3e00008  jr          $ra
    ctx->pc = 0x48FA68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48FA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48FA68u;
        // 0x48fa6c: 0xa4a60000  sh          $a2, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48FA68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48FA70u;
}
