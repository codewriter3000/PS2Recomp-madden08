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

// Function: sub_0054AF60
// Address: 0x54af60 - 0x54af80
void sub_0054AF60_0x54af60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0054AF60_0x54af60");
#endif

    ctx->pc = 0x54af60u;

    // 0x54af60: 0x24020aa0  addiu       $v0, $zero, 0xAA0
    ctx->pc = 0x54af60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2720));
    // 0x54af64: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x54af64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x54af68: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x54af68u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x54af6c: 0x8f838ee0  lw          $v1, -0x7120($gp)
    ctx->pc = 0x54af6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938336)));
    // 0x54af70: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x54af70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x54af74: 0x3e00008  jr          $ra
    ctx->pc = 0x54AF74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54AF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54AF74u;
        // 0x54af78: 0x441021  addu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54AF74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54AF7Cu;
    // 0x54af7c: 0x0  nop
    ctx->pc = 0x54af7cu;
    // NOP
}
