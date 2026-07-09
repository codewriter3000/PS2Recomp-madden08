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

// Function: sub_003FE588
// Address: 0x3fe588 - 0x3fe5c0
void sub_003FE588_0x3fe588(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003FE588_0x3fe588");
#endif

    switch (ctx->pc) {
        case 0x3fe598u: goto label_3fe598;
        default: break;
    }

    ctx->pc = 0x3fe588u;

    // 0x3fe588: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x3fe588u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x3fe58c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3FE58Cu;
    {
        const bool branch_taken_0x3fe58c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3fe58c) {
            ctx->pc = 0x3FE5B4u;
            goto label_3fe5b4;
        }
    }
    ctx->pc = 0x3FE594u;
    // 0x3fe594: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x3fe594u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_3fe598:
    // 0x3fe598: 0x0  nop
    ctx->pc = 0x3fe598u;
    // NOP
    // 0x3fe59c: 0x0  nop
    ctx->pc = 0x3fe59cu;
    // NOP
    // 0x3fe5a0: 0x0  nop
    ctx->pc = 0x3fe5a0u;
    // NOP
    // 0x3fe5a4: 0x0  nop
    ctx->pc = 0x3fe5a4u;
    // NOP
    // 0x3fe5a8: 0x0  nop
    ctx->pc = 0x3fe5a8u;
    // NOP
    // 0x3fe5ac: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3FE5ACu;
    {
        const bool branch_taken_0x3fe5ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3fe5ac) {
            ctx->pc = 0x3FE5B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FE5ACu;
            // 0x3fe5b0: 0x8c42002c  lw          $v0, 0x2C($v0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FE598u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3fe598;
        }
    }
    ctx->pc = 0x3FE5B4u;
label_3fe5b4:
    // 0x3fe5b4: 0x3e00008  jr          $ra
    ctx->pc = 0x3FE5B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FE5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FE5B4u;
        // 0x3fe5b8: 0xac80000c  sw          $zero, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FE5B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FE5BCu;
    // 0x3fe5bc: 0x0  nop
    ctx->pc = 0x3fe5bcu;
    // NOP
}
