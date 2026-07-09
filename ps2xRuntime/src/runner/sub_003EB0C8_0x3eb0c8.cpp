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

// Function: sub_003EB0C8
// Address: 0x3eb0c8 - 0x3eb0e8
void sub_003EB0C8_0x3eb0c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003EB0C8_0x3eb0c8");
#endif

    ctx->pc = 0x3eb0c8u;

    // 0x3eb0c8: 0x2ca200fa  sltiu       $v0, $a1, 0xFA
    ctx->pc = 0x3eb0c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)250) ? 1 : 0);
    // 0x3eb0cc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3EB0CCu;
    {
        const bool branch_taken_0x3eb0cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EB0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB0CCu;
        // 0x3eb0d0: 0xac850ef4  sw          $a1, 0xEF4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 3828), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eb0cc) {
            ctx->pc = 0x3EB0DCu;
            goto label_3eb0dc;
        }
    }
    ctx->pc = 0x3EB0D4u;
    // 0x3eb0d4: 0x240200fa  addiu       $v0, $zero, 0xFA
    ctx->pc = 0x3eb0d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 250));
    // 0x3eb0d8: 0xac820ef4  sw          $v0, 0xEF4($a0)
    ctx->pc = 0x3eb0d8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 3828), GPR_U32(ctx, 2));
label_3eb0dc:
    // 0x3eb0dc: 0x3e00008  jr          $ra
    ctx->pc = 0x3EB0DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EB0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB0DCu;
        // 0x3eb0e0: 0xac860ef0  sw          $a2, 0xEF0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 3824), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EB0DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EB0E4u;
    // 0x3eb0e4: 0x0  nop
    ctx->pc = 0x3eb0e4u;
    // NOP
}
