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

// Function: sub_007CC7E8
// Address: 0x7cc7e8 - 0x7cc808
void sub_007CC7E8_0x7cc7e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007CC7E8_0x7cc7e8");
#endif

    ctx->pc = 0x7cc7e8u;

    // 0x7cc7e8: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x7cc7e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x7cc7ec: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x7cc7ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x7cc7f0: 0x41102  srl         $v0, $a0, 4
    ctx->pc = 0x7cc7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 4));
    // 0x7cc7f4: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x7cc7f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7cc7f8: 0x3084000f  andi        $a0, $a0, 0xF
    ctx->pc = 0x7cc7f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
    // 0x7cc7fc: 0x3e00008  jr          $ra
    ctx->pc = 0x7CC7FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CC800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC7FCu;
        // 0x7cc800: 0x441021  addu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CC7FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CC804u;
    // 0x7cc804: 0x0  nop
    ctx->pc = 0x7cc804u;
    // NOP
}
