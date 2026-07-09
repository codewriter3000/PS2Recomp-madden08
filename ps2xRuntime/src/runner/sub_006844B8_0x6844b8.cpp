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

// Function: sub_006844B8
// Address: 0x6844b8 - 0x6844d0
void sub_006844B8_0x6844b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006844B8_0x6844b8");
#endif

    ctx->pc = 0x6844b8u;

    // 0x6844b8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x6844b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6844bc: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x6844bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x6844c0: 0x2200a  movz        $a0, $zero, $v0
    ctx->pc = 0x6844c0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
    // 0x6844c4: 0x3e00008  jr          $ra
    ctx->pc = 0x6844C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6844C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6844C4u;
        // 0x6844c8: 0xaf84a6b8  sw          $a0, -0x5948($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294944440), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6844C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6844CCu;
    // 0x6844cc: 0x0  nop
    ctx->pc = 0x6844ccu;
    // NOP
}
