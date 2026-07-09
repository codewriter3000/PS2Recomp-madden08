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

// Function: FUN_003274a0
// Address: 0x3274a0 - 0x3274c0
void FUN_003274a0_0x3274a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003274a0_0x3274a0");
#endif

    ctx->pc = 0x3274a0u;

    // 0x3274a0: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x3274a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
    // 0x3274a4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x3274a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3274a8: 0x24a62cc8  addiu       $a2, $a1, 0x2CC8
    ctx->pc = 0x3274a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 11464));
    // 0x3274ac: 0xac860000  sw          $a2, 0x0($a0)
    ctx->pc = 0x3274acu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
    // 0x3274b0: 0x94a32cc8  lhu         $v1, 0x2CC8($a1)
    ctx->pc = 0x3274b0u;
    SET_GPR_U32(ctx, 3, (uint16_t)FAST_READ16(0x892CC8u));
    // 0x3274b4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x3274b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x3274b8: 0x3e00008  jr          $ra
    ctx->pc = 0x3274B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3274BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3274B8u;
        // 0x3274bc: 0xa4a32cc8  sh          $v1, 0x2CC8($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 11464), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3274B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3274C0u;
}
