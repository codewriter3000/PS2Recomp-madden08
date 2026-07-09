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

// Function: sub_00571B20
// Address: 0x571b20 - 0x571b40
void sub_00571B20_0x571b20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00571B20_0x571b20");
#endif

    ctx->pc = 0x571b20u;

    // 0x571b20: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x571b20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x571b24: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x571b24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x571b28: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x571b28u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x571b2c: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x571b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x571b30: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x571b30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x571b34: 0x3e00008  jr          $ra
    ctx->pc = 0x571B34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x571B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x571B34u;
        // 0x571b38: 0x8c620128  lw          $v0, 0x128($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 296)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x571B34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x571B3Cu;
    // 0x571b3c: 0x0  nop
    ctx->pc = 0x571b3cu;
    // NOP
}
