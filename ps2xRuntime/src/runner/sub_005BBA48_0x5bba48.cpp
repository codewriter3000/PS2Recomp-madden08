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

// Function: sub_005BBA48
// Address: 0x5bba48 - 0x5bba60
void sub_005BBA48_0x5bba48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005BBA48_0x5bba48");
#endif

    ctx->pc = 0x5bba48u;

    // 0x5bba48: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x5bba48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x5bba4c: 0x8c62e3c4  lw          $v0, -0x1C3C($v1)
    ctx->pc = 0x5bba4cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x92E3C4u));
    // 0x5bba50: 0x3842000b  xori        $v0, $v0, 0xB
    ctx->pc = 0x5bba50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)11);
    // 0x5bba54: 0x3e00008  jr          $ra
    ctx->pc = 0x5BBA54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5BBA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BBA54u;
        // 0x5bba58: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BBA54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BBA5Cu;
    // 0x5bba5c: 0x0  nop
    ctx->pc = 0x5bba5cu;
    // NOP
}
