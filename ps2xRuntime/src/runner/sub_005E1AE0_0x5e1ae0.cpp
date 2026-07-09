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

// Function: sub_005E1AE0
// Address: 0x5e1ae0 - 0x5e1b10
void sub_005E1AE0_0x5e1ae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005E1AE0_0x5e1ae0");
#endif

    ctx->pc = 0x5e1ae0u;

    // 0x5e1ae0: 0x24020034  addiu       $v0, $zero, 0x34
    ctx->pc = 0x5e1ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x5e1ae4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x5e1ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x5e1ae8: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x5e1ae8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5e1aec: 0xa3849a28  sb          $a0, -0x65D8($gp)
    ctx->pc = 0x5e1aecu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941224), (uint8_t)GPR_U32(ctx, 4));
    // 0x5e1af0: 0x24635b30  addiu       $v1, $v1, 0x5B30
    ctx->pc = 0x5e1af0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23344));
    // 0x5e1af4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5e1af4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5e1af8: 0x94440032  lhu         $a0, 0x32($v0)
    ctx->pc = 0x5e1af8u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 50)));
    // 0x5e1afc: 0x94430030  lhu         $v1, 0x30($v0)
    ctx->pc = 0x5e1afcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x5e1b00: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x5e1b00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x5e1b04: 0x3e00008  jr          $ra
    ctx->pc = 0x5E1B04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E1B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E1B04u;
        // 0x5e1b08: 0xa4440032  sh          $a0, 0x32($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 50), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E1B04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E1B0Cu;
    // 0x5e1b0c: 0x0  nop
    ctx->pc = 0x5e1b0cu;
    // NOP
}
