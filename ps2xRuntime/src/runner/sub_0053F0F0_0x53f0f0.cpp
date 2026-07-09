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

// Function: sub_0053F0F0
// Address: 0x53f0f0 - 0x53f120
void sub_0053F0F0_0x53f0f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0053F0F0_0x53f0f0");
#endif

    ctx->pc = 0x53f0f0u;

    // 0x53f0f0: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x53f0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x53f0f4: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x53f0f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x53f0f8: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x53f0f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x53f0fc: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x53f0fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x53f100: 0x240614f0  addiu       $a2, $zero, 0x14F0
    ctx->pc = 0x53f100u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5360));
    // 0x53f104: 0x8f838e24  lw          $v1, -0x71DC($gp)
    ctx->pc = 0x53f104u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938148)));
    // 0x53f108: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x53f108u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x53f10c: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x53f10cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x53f110: 0x862018  mult        $a0, $a0, $a2
    ctx->pc = 0x53f110u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x53f114: 0x3e00008  jr          $ra
    ctx->pc = 0x53F114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53F118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53F114u;
        // 0x53f118: 0x441021  addu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53F114u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53F11Cu;
    // 0x53f11c: 0x0  nop
    ctx->pc = 0x53f11cu;
    // NOP
}
