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

// Function: sub_0031BBB0
// Address: 0x31bbb0 - 0x31bbd8
void sub_0031BBB0_0x31bbb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031BBB0_0x31bbb0");
#endif

    ctx->pc = 0x31bbb0u;

    // 0x31bbb0: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x31bbb0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
    // 0x31bbb4: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x31bbb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
    // 0x31bbb8: 0x8c832c88  lw          $v1, 0x2C88($a0)
    ctx->pc = 0x31bbb8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x892C88u));
    // 0x31bbbc: 0x8ca22c84  lw          $v0, 0x2C84($a1)
    ctx->pc = 0x31bbbcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x892C84u));
    // 0x31bbc0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x31bbc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x31bbc4: 0xac802c88  sw          $zero, 0x2C88($a0)
    ctx->pc = 0x31bbc4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 11400), GPR_U32(ctx, 0));
    // 0x31bbc8: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x31bbc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x31bbcc: 0x3e00008  jr          $ra
    ctx->pc = 0x31BBCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31BBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BBCCu;
        // 0x31bbd0: 0xaca32c84  sw          $v1, 0x2C84($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 11396), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31BBCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31BBD4u;
    // 0x31bbd4: 0x0  nop
    ctx->pc = 0x31bbd4u;
    // NOP
}
