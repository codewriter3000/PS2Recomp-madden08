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

// Function: sub_002938E0
// Address: 0x2938e0 - 0x293900
void sub_002938E0_0x2938e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002938E0_0x2938e0");
#endif

    ctx->pc = 0x2938e0u;

    // 0x2938e0: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x2938e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2938e4: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x2938e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x2938e8: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x2938e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2938ec: 0x2442a938  addiu       $v0, $v0, -0x56C8
    ctx->pc = 0x2938ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945080));
    // 0x2938f0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2938f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2938f4: 0x3e00008  jr          $ra
    ctx->pc = 0x2938F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2938F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2938F4u;
        // 0x2938f8: 0x90820008  lbu         $v0, 0x8($a0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2938F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2938FCu;
    // 0x2938fc: 0x0  nop
    ctx->pc = 0x2938fcu;
    // NOP
}
