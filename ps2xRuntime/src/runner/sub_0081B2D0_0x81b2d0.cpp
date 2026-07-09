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

// Function: sub_0081B2D0
// Address: 0x81b2d0 - 0x81b310
void sub_0081B2D0_0x81b2d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0081B2D0_0x81b2d0");
#endif

    ctx->pc = 0x81b2d0u;

    // 0x81b2d0: 0x2402008c  addiu       $v0, $zero, 0x8C
    ctx->pc = 0x81b2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
    // 0x81b2d4: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x81b2d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
    // 0x81b2d8: 0x822818  mult        $a1, $a0, $v0
    ctx->pc = 0x81b2d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x81b2dc: 0x2466e4b8  addiu       $a2, $v1, -0x1B48
    ctx->pc = 0x81b2dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960312));
    // 0x81b2e0: 0x8cc400a8  lw          $a0, 0xA8($a2)
    ctx->pc = 0x81b2e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 168)));
    // 0x81b2e4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x81b2e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x81b2e8: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x81b2e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x81b2ec: 0x90820088  lbu         $v0, 0x88($a0)
    ctx->pc = 0x81b2ecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 136)));
    // 0x81b2f0: 0x50430003  beql        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x81B2F0u;
    {
        const bool branch_taken_0x81b2f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x81b2f0) {
            ctx->pc = 0x81B2F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x81B2F0u;
            // 0x81b2f4: 0xa0800088  sb          $zero, 0x88($a0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 4), 136), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x81B300u;
            goto label_81b300;
        }
    }
    ctx->pc = 0x81B2F8u;
    // 0x81b2f8: 0x3e00008  jr          $ra
    ctx->pc = 0x81B2F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81B2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B2F8u;
        // 0x81b2fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81B2F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81B300u;
label_81b300:
    // 0x81b300: 0x8cc200a8  lw          $v0, 0xA8($a2)
    ctx->pc = 0x81b300u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 168)));
    // 0x81b304: 0x3e00008  jr          $ra
    ctx->pc = 0x81B304u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81B308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B304u;
        // 0x81b308: 0x451021  addu        $v0, $v0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81B304u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81B30Cu;
    // 0x81b30c: 0x0  nop
    ctx->pc = 0x81b30cu;
    // NOP
}
