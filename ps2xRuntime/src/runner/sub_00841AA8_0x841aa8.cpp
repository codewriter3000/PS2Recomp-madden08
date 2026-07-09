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

// Function: sub_00841AA8
// Address: 0x841aa8 - 0x841ac0
void sub_00841AA8_0x841aa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00841AA8_0x841aa8");
#endif

    ctx->pc = 0x841aa8u;

    // 0x841aa8: 0xaf845ae4  sw          $a0, 0x5AE4($gp)
    ctx->pc = 0x841aa8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23268), GPR_U32(ctx, 4));
    // 0x841aac: 0xff805ae8  sd          $zero, 0x5AE8($gp)
    ctx->pc = 0x841aacu;
    WRITE64(ADD32(GPR_U32(ctx, 28), 23272), GPR_U64(ctx, 0));
    // 0x841ab0: 0xaf805af0  sw          $zero, 0x5AF0($gp)
    ctx->pc = 0x841ab0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23280), GPR_U32(ctx, 0));
    // 0x841ab4: 0x3e00008  jr          $ra
    ctx->pc = 0x841AB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x841AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x841AB4u;
        // 0x841ab8: 0xaf805af4  sw          $zero, 0x5AF4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 23284), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x841AB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x841ABCu;
    // 0x841abc: 0x0  nop
    ctx->pc = 0x841abcu;
    // NOP
}
