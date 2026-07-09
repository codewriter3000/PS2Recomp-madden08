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

// Function: sub_00692598
// Address: 0x692598 - 0x6925b8
void sub_00692598_0x692598(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00692598_0x692598");
#endif

    ctx->pc = 0x692598u;

    // 0x692598: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x692598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x69259c: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x69259cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6925a0: 0xaf82b044  sw          $v0, -0x4FBC($gp)
    ctx->pc = 0x6925a0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294946884), GPR_U32(ctx, 2));
    // 0x6925a4: 0xaf83b048  sw          $v1, -0x4FB8($gp)
    ctx->pc = 0x6925a4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294946888), GPR_U32(ctx, 3));
    // 0x6925a8: 0xaf82b03c  sw          $v0, -0x4FC4($gp)
    ctx->pc = 0x6925a8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294946876), GPR_U32(ctx, 2));
    // 0x6925ac: 0x3e00008  jr          $ra
    ctx->pc = 0x6925ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6925B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6925ACu;
        // 0x6925b0: 0xaf83b040  sw          $v1, -0x4FC0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294946880), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6925ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6925B4u;
    // 0x6925b4: 0x0  nop
    ctx->pc = 0x6925b4u;
    // NOP
}
