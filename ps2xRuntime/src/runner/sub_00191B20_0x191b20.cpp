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

// Function: sub_00191B20
// Address: 0x191b20 - 0x191b40
void sub_00191B20_0x191b20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00191B20_0x191b20");
#endif

    ctx->pc = 0x191b20u;

    // 0x191b20: 0x8f84d6c8  lw          $a0, -0x2938($gp)
    ctx->pc = 0x191b20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956744)));
    // 0x191b24: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x191b24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x191b28: 0x24425050  addiu       $v0, $v0, 0x5050
    ctx->pc = 0x191b28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20560));
    // 0x191b2c: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x191b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x191b30: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x191b30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x191b34: 0x3e00008  jr          $ra
    ctx->pc = 0x191B34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x191B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191B34u;
        // 0x191b38: 0x90620000  lbu         $v0, 0x0($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191B34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x191B3Cu;
    // 0x191b3c: 0x0  nop
    ctx->pc = 0x191b3cu;
    // NOP
}
