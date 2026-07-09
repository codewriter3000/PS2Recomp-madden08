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

// Function: sub_00708DC8
// Address: 0x708dc8 - 0x708df8
void sub_00708DC8_0x708dc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00708DC8_0x708dc8");
#endif

    ctx->pc = 0x708dc8u;

    // 0x708dc8: 0x2406001c  addiu       $a2, $zero, 0x1C
    ctx->pc = 0x708dc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x708dcc: 0x2403004c  addiu       $v1, $zero, 0x4C
    ctx->pc = 0x708dccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x708dd0: 0x862018  mult        $a0, $a0, $a2
    ctx->pc = 0x708dd0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x708dd4: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x708dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x708dd8: 0xa32818  mult        $a1, $a1, $v1
    ctx->pc = 0x708dd8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x708ddc: 0x2442e400  addiu       $v0, $v0, -0x1C00
    ctx->pc = 0x708ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960128));
    // 0x708de0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x708de0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x708de4: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x708de4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x708de8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x708de8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x708dec: 0x3e00008  jr          $ra
    ctx->pc = 0x708DECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x708DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x708DECu;
        // 0x708df0: 0x8c620004  lw          $v0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x708DECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x708DF4u;
    // 0x708df4: 0x0  nop
    ctx->pc = 0x708df4u;
    // NOP
}
