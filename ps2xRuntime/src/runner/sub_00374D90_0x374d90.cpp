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

// Function: sub_00374D90
// Address: 0x374d90 - 0x374da8
void sub_00374D90_0x374d90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00374D90_0x374d90");
#endif

    ctx->pc = 0x374d90u;

    // 0x374d90: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x374d90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x374d94: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x374d94u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x374d98: 0x2463c758  addiu       $v1, $v1, -0x38A8
    ctx->pc = 0x374d98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952792));
    // 0x374d9c: 0x3e00008  jr          $ra
    ctx->pc = 0x374D9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x374DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374D9Cu;
        // 0x374da0: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x374D9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x374DA4u;
    // 0x374da4: 0x0  nop
    ctx->pc = 0x374da4u;
    // NOP
}
