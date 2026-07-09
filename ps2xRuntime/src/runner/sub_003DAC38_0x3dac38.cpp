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

// Function: sub_003DAC38
// Address: 0x3dac38 - 0x3dac58
void sub_003DAC38_0x3dac38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003DAC38_0x3dac38");
#endif

    ctx->pc = 0x3dac38u;

    // 0x3dac38: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x3DAC38u;
    {
        const bool branch_taken_0x3dac38 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DAC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DAC38u;
        // 0x3dac3c: 0x8c820010  lw          $v0, 0x10($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dac38) {
            ctx->pc = 0x3DAC4Cu;
            goto label_3dac4c;
        }
    }
    ctx->pc = 0x3DAC40u;
    // 0x3dac40: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3dac40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x3dac44: 0xac820010  sw          $v0, 0x10($a0)
    ctx->pc = 0x3dac44u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 2));
    // 0x3dac48: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x3dac48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_3dac4c:
    // 0x3dac4c: 0x3e00008  jr          $ra
    ctx->pc = 0x3DAC4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DAC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DAC4Cu;
        // 0x3dac50: 0x2102a  slt         $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DAC4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DAC54u;
    // 0x3dac54: 0x0  nop
    ctx->pc = 0x3dac54u;
    // NOP
}
