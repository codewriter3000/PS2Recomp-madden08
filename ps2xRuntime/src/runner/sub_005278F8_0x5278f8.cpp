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

// Function: sub_005278F8
// Address: 0x5278f8 - 0x527910
void sub_005278F8_0x5278f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005278F8_0x5278f8");
#endif

    ctx->pc = 0x5278f8u;

    // 0x5278f8: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x5278f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x5278fc: 0x3e00008  jr          $ra
    ctx->pc = 0x5278FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x527900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5278FCu;
        // 0x527900: 0x2442b39c  addiu       $v0, $v0, -0x4C64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947740));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5278FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x527904u;
    // 0x527904: 0x0  nop
    ctx->pc = 0x527904u;
    // NOP
    // 0x527908: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x527908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x52790c: 0x0  nop
    ctx->pc = 0x52790cu;
    // NOP
}
