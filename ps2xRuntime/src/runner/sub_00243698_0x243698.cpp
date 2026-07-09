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

// Function: sub_00243698
// Address: 0x243698 - 0x2436b8
void sub_00243698_0x243698(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00243698_0x243698");
#endif

    ctx->pc = 0x243698u;

    // 0x243698: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x243698u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x24369c: 0x8c632e98  lw          $v1, 0x2E98($v1)
    ctx->pc = 0x24369cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912E98u));
    // 0x2436a0: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x2436a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2436a4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2436a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2436a8: 0x3182a  slt         $v1, $zero, $v1
    ctx->pc = 0x2436a8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2436ac: 0x3e00008  jr          $ra
    ctx->pc = 0x2436ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2436B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2436ACu;
        // 0x2436b0: 0x83100b  movn        $v0, $a0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2436ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2436B4u;
    // 0x2436b4: 0x0  nop
    ctx->pc = 0x2436b4u;
    // NOP
}
