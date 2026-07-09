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

// Function: sub_007094E8
// Address: 0x7094e8 - 0x709508
void sub_007094E8_0x7094e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007094E8_0x7094e8");
#endif

    ctx->pc = 0x7094e8u;

    // 0x7094e8: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x7094e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x7094ec: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x7094ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x7094f0: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x7094f0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x7094f4: 0x2442e400  addiu       $v0, $v0, -0x1C00
    ctx->pc = 0x7094f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960128));
    // 0x7094f8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x7094f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x7094fc: 0x3e00008  jr          $ra
    ctx->pc = 0x7094FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x709500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7094FCu;
        // 0x709500: 0x9082000a  lbu         $v0, 0xA($a0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 10)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7094FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x709504u;
    // 0x709504: 0x0  nop
    ctx->pc = 0x709504u;
    // NOP
}
