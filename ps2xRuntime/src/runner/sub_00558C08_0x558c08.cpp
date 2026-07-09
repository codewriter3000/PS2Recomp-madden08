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

// Function: sub_00558C08
// Address: 0x558c08 - 0x558c20
void sub_00558C08_0x558c08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00558C08_0x558c08");
#endif

    ctx->pc = 0x558c08u;

    // 0x558c08: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x558c08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
    // 0x558c0c: 0x8c62cd8c  lw          $v0, -0x3274($v1)
    ctx->pc = 0x558c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x91CD8Cu));
    // 0x558c10: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x558c10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x558c14: 0x3e00008  jr          $ra
    ctx->pc = 0x558C14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x558C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x558C14u;
        // 0x558c18: 0x2c420007  sltiu       $v0, $v0, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x558C14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x558C1Cu;
    // 0x558c1c: 0x0  nop
    ctx->pc = 0x558c1cu;
    // NOP
}
