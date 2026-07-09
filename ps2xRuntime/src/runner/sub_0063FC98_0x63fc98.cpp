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

// Function: sub_0063FC98
// Address: 0x63fc98 - 0x63fcb0
void sub_0063FC98_0x63fc98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0063FC98_0x63fc98");
#endif

    ctx->pc = 0x63fc98u;

    // 0x63fc98: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x63fc98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x63fc9c: 0x24427a10  addiu       $v0, $v0, 0x7A10
    ctx->pc = 0x63fc9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31248));
    // 0x63fca0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x63fca0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x63fca4: 0x3e00008  jr          $ra
    ctx->pc = 0x63FCA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63FCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63FCA4u;
        // 0x63fca8: 0x90820000  lbu         $v0, 0x0($a0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63FCA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63FCACu;
    // 0x63fcac: 0x0  nop
    ctx->pc = 0x63fcacu;
    // NOP
}
