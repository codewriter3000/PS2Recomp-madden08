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

// Function: sub_0053A430
// Address: 0x53a430 - 0x53a450
void sub_0053A430_0x53a430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0053A430_0x53a430");
#endif

    ctx->pc = 0x53a430u;

    // 0x53a430: 0x24020e40  addiu       $v0, $zero, 0xE40
    ctx->pc = 0x53a430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3648));
    // 0x53a434: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x53a434u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x53a438: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x53a438u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x53a43c: 0x8f838df4  lw          $v1, -0x720C($gp)
    ctx->pc = 0x53a43cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938100)));
    // 0x53a440: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x53a440u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x53a444: 0x3e00008  jr          $ra
    ctx->pc = 0x53A444u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53A448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53A444u;
        // 0x53a448: 0x441021  addu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53A444u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53A44Cu;
    // 0x53a44c: 0x0  nop
    ctx->pc = 0x53a44cu;
    // NOP
}
