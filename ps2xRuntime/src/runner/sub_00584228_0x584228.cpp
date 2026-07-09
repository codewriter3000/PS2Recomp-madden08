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

// Function: sub_00584228
// Address: 0x584228 - 0x584248
void sub_00584228_0x584228(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00584228_0x584228");
#endif

    ctx->pc = 0x584228u;

    // 0x584228: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x584228u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x58422c: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x58422cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x584230: 0x24427df0  addiu       $v0, $v0, 0x7DF0
    ctx->pc = 0x584230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32240));
    // 0x584234: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x584234u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x584238: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x584238u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x58423c: 0x3e00008  jr          $ra
    ctx->pc = 0x58423Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x584240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58423Cu;
        // 0x584240: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58423Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x584244u;
    // 0x584244: 0x0  nop
    ctx->pc = 0x584244u;
    // NOP
}
