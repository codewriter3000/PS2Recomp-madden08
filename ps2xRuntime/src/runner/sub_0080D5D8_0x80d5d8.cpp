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

// Function: sub_0080D5D8
// Address: 0x80d5d8 - 0x80d600
void sub_0080D5D8_0x80d5d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0080D5D8_0x80d5d8");
#endif

    switch (ctx->pc) {
        case 0x80d5e0u: goto label_80d5e0;
        default: break;
    }

    ctx->pc = 0x80d5d8u;

    // 0x80d5d8: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x80d5d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x80d5dc: 0x0  nop
    ctx->pc = 0x80d5dcu;
    // NOP
label_80d5e0:
    // 0x80d5e0: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x80D5E0u;
    {
        const bool branch_taken_0x80d5e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x80d5e0) {
            ctx->pc = 0x80D5F4u;
            goto label_80d5f4;
        }
    }
    ctx->pc = 0x80D5E8u;
    // 0x80d5e8: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x80d5e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x80d5ec: 0x54a2fffc  bnel        $a1, $v0, . + 4 + (-0x4 << 2)
    ctx->pc = 0x80D5ECu;
    {
        const bool branch_taken_0x80d5ec = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x80d5ec) {
            ctx->pc = 0x80D5F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80D5ECu;
            // 0x80d5f0: 0x8c630004  lw          $v1, 0x4($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80D5E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80d5e0;
        }
    }
    ctx->pc = 0x80D5F4u;
label_80d5f4:
    // 0x80d5f4: 0x3e00008  jr          $ra
    ctx->pc = 0x80D5F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x80D5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D5F4u;
        // 0x80d5f8: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80D5F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x80D5FCu;
    // 0x80d5fc: 0x0  nop
    ctx->pc = 0x80d5fcu;
    // NOP
}
