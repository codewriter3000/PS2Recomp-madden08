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

// Function: FUN_0029c388
// Address: 0x29c388 - 0x29c3b0
void FUN_0029c388_0x29c388(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0029c388_0x29c388");
#endif

    ctx->pc = 0x29c388u;

    // 0x29c388: 0x2402090c  addiu       $v0, $zero, 0x90C
    ctx->pc = 0x29c388u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2316));
    // 0x29c38c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x29c38cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x29c390: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x29c390u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x29c394: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x29c394u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x29c398: 0x8c632f08  lw          $v1, 0x2F08($v1)
    ctx->pc = 0x29c398u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912F08u));
    // 0x29c39c: 0x8f85fd34  lw          $a1, -0x2CC($gp)
    ctx->pc = 0x29c39cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966580)));
    // 0x29c3a0: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x29c3a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x29c3a4: 0x8c8200c8  lw          $v0, 0xC8($a0)
    ctx->pc = 0x29c3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 200)));
    // 0x29c3a8: 0x3e00008  jr          $ra
    ctx->pc = 0x29C3A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29C3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C3A8u;
        // 0x29c3ac: 0xa2102b  sltu        $v0, $a1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29C3A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29C3B0u;
}
