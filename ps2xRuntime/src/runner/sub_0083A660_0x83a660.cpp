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

// Function: sub_0083A660
// Address: 0x83a660 - 0x83a680
void sub_0083A660_0x83a660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0083A660_0x83a660");
#endif

    ctx->pc = 0x83a660u;

    // 0x83a660: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x83a660u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x83a664: 0x80620360  lb          $v0, 0x360($v1)
    ctx->pc = 0x83a664u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x950360u));
    // 0x83a668: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x83A668u;
    {
        const bool branch_taken_0x83a668 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83A66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A668u;
        // 0x83a66c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83a668) {
            ctx->pc = 0x83A674u;
            goto label_83a674;
        }
    }
    ctx->pc = 0x83A670u;
    // 0x83a670: 0xac44b868  sw          $a0, -0x4798($v0)
    ctx->pc = 0x83a670u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294948968), GPR_U32(ctx, 4));
label_83a674:
    // 0x83a674: 0x3e00008  jr          $ra
    ctx->pc = 0x83A674u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83A678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A674u;
        // 0x83a678: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83A674u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83A67Cu;
    // 0x83a67c: 0x0  nop
    ctx->pc = 0x83a67cu;
    // NOP
}
