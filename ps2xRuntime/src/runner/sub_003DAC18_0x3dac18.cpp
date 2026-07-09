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

// Function: sub_003DAC18
// Address: 0x3dac18 - 0x3dac38
void sub_003DAC18_0x3dac18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003DAC18_0x3dac18");
#endif

    ctx->pc = 0x3dac18u;

    // 0x3dac18: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x3DAC18u;
    {
        const bool branch_taken_0x3dac18 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DAC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DAC18u;
        // 0x3dac1c: 0x8c82000c  lw          $v0, 0xC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dac18) {
            ctx->pc = 0x3DAC2Cu;
            goto label_3dac2c;
        }
    }
    ctx->pc = 0x3DAC20u;
    // 0x3dac20: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3dac20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x3dac24: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x3dac24u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
    // 0x3dac28: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x3dac28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_3dac2c:
    // 0x3dac2c: 0x3e00008  jr          $ra
    ctx->pc = 0x3DAC2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DAC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DAC2Cu;
        // 0x3dac30: 0x2102a  slt         $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DAC2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DAC34u;
    // 0x3dac34: 0x0  nop
    ctx->pc = 0x3dac34u;
    // NOP
}
