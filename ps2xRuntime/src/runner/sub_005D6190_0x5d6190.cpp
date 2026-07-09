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

// Function: sub_005D6190
// Address: 0x5d6190 - 0x5d61b8
void sub_005D6190_0x5d6190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005D6190_0x5d6190");
#endif

    ctx->pc = 0x5d6190u;

    // 0x5d6190: 0x8f8399b8  lw          $v1, -0x6648($gp)
    ctx->pc = 0x5d6190u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941112)));
    // 0x5d6194: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x5d6194u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x5d6198: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5D6198u;
    {
        const bool branch_taken_0x5d6198 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x5D619Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6198u;
        // 0x5d619c: 0x441023  subu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d6198) {
            ctx->pc = 0x5D61ACu;
            goto label_5d61ac;
        }
    }
    ctx->pc = 0x5D61A0u;
    // 0x5d61a0: 0x1c400002  bgtz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5D61A0u;
    {
        const bool branch_taken_0x5d61a0 = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x5D61A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D61A0u;
        // 0x5d61a4: 0xac620008  sw          $v0, 0x8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d61a0) {
            ctx->pc = 0x5D61ACu;
            goto label_5d61ac;
        }
    }
    ctx->pc = 0x5D61A8u;
    // 0x5d61a8: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x5d61a8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
label_5d61ac:
    // 0x5d61ac: 0x3e00008  jr          $ra
    ctx->pc = 0x5D61ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D61ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D61B4u;
    // 0x5d61b4: 0x0  nop
    ctx->pc = 0x5d61b4u;
    // NOP
}
