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

// Function: sub_0022E5A8
// Address: 0x22e5a8 - 0x22e5c0
void sub_0022E5A8_0x22e5a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022E5A8_0x22e5a8");
#endif

    ctx->pc = 0x22e5a8u;

    // 0x22e5a8: 0x8f84db70  lw          $a0, -0x2490($gp)
    ctx->pc = 0x22e5a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957936)));
    // 0x22e5ac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22e5acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22e5b0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x22e5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x22e5b4: 0x3e00008  jr          $ra
    ctx->pc = 0x22E5B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22E5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E5B4u;
        // 0x22e5b8: 0x64100b  movn        $v0, $v1, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E5B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22E5BCu;
    // 0x22e5bc: 0x0  nop
    ctx->pc = 0x22e5bcu;
    // NOP
}
