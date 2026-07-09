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

// Function: sub_006A9FA8
// Address: 0x6a9fa8 - 0x6a9fc0
void sub_006A9FA8_0x6a9fa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A9FA8_0x6a9fa8");
#endif

    ctx->pc = 0x6a9fa8u;

    // 0x6a9fa8: 0x8f84b5c4  lw          $a0, -0x4A3C($gp)
    ctx->pc = 0x6a9fa8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948292)));
    // 0x6a9fac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6a9facu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6a9fb0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x6a9fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6a9fb4: 0x3e00008  jr          $ra
    ctx->pc = 0x6A9FB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A9FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A9FB4u;
        // 0x6a9fb8: 0x64100b  movn        $v0, $v1, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A9FB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A9FBCu;
    // 0x6a9fbc: 0x0  nop
    ctx->pc = 0x6a9fbcu;
    // NOP
}
