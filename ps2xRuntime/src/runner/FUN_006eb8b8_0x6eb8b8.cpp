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

// Function: FUN_006eb8b8
// Address: 0x6eb8b8 - 0x6eb8f0
void FUN_006eb8b8_0x6eb8b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006eb8b8_0x6eb8b8");
#endif

    ctx->pc = 0x6eb8b8u;

    // 0x6eb8b8: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x6eb8b8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x6eb8bc: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x6eb8bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x6eb8c0: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x6eb8c0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x6eb8c4: 0x42603  sra         $a0, $a0, 24
    ctx->pc = 0x6eb8c4u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    // 0x6eb8c8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x6EB8C8u;
    {
        const bool branch_taken_0x6eb8c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EB8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB8C8u;
        // 0x6eb8cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eb8c8) {
            ctx->pc = 0x6EB8D8u;
            goto label_6eb8d8;
        }
    }
    ctx->pc = 0x6EB8D0u;
    // 0x6eb8d0: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x6eb8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x6eb8d4: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x6eb8d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_6eb8d8:
    // 0x6eb8d8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6EB8D8u;
    {
        const bool branch_taken_0x6eb8d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EB8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB8D8u;
        // 0x6eb8dc: 0x9382c690  lbu         $v0, -0x3970($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294952592)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eb8d8) {
            ctx->pc = 0x6EB8E8u;
            goto label_6eb8e8;
        }
    }
    ctx->pc = 0x6EB8E0u;
    // 0x6eb8e0: 0x821025  or          $v0, $a0, $v0
    ctx->pc = 0x6eb8e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x6eb8e4: 0xa382c690  sb          $v0, -0x3970($gp)
    ctx->pc = 0x6eb8e4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294952592), (uint8_t)GPR_U32(ctx, 2));
label_6eb8e8:
    // 0x6eb8e8: 0x3e00008  jr          $ra
    ctx->pc = 0x6EB8E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EB8E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EB8F0u;
}
