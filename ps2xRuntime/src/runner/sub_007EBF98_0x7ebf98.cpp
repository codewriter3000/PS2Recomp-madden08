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

// Function: sub_007EBF98
// Address: 0x7ebf98 - 0x7ebfc0
void sub_007EBF98_0x7ebf98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007EBF98_0x7ebf98");
#endif

    ctx->pc = 0x7ebf98u;

    // 0x7ebf98: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x7ebf98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x7ebf9c: 0x8c860014  lw          $a2, 0x14($a0)
    ctx->pc = 0x7ebf9cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x7ebfa0: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x7ebfa0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x7ebfa4: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x7ebfa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x7ebfa8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7ebfa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7ebfac: 0xc53021  addu        $a2, $a2, $a1
    ctx->pc = 0x7ebfacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x7ebfb0: 0x8cc30010  lw          $v1, 0x10($a2)
    ctx->pc = 0x7ebfb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x7ebfb4: 0x3e00008  jr          $ra
    ctx->pc = 0x7EBFB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EBFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EBFB4u;
        // 0x7ebfb8: 0x621024  and         $v0, $v1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EBFB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EBFBCu;
    // 0x7ebfbc: 0x0  nop
    ctx->pc = 0x7ebfbcu;
    // NOP
}
