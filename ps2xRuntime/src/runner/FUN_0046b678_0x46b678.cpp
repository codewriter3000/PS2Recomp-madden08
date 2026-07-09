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

// Function: FUN_0046b678
// Address: 0x46b678 - 0x46b6d0
void FUN_0046b678_0x46b678(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0046b678_0x46b678");
#endif

    switch (ctx->pc) {
        case 0x46b698u: goto label_46b698;
        default: break;
    }

    ctx->pc = 0x46b678u;

    // 0x46b678: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x46b678u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x46b67c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x46b67cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x46b680: 0x1482000e  bne         $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x46B680u;
    {
        const bool branch_taken_0x46b680 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x46B684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46B680u;
        // 0x46b684: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46b680) {
            ctx->pc = 0x46B6BCu;
            goto label_46b6bc;
        }
    }
    ctx->pc = 0x46B688u;
    // 0x46b688: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x46b688u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46b68c: 0x24463578  addiu       $a2, $v0, 0x3578
    ctx->pc = 0x46b68cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 13688));
    // 0x46b690: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x46b690u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x46b694: 0x0  nop
    ctx->pc = 0x46b694u;
    // NOP
label_46b698:
    // 0x46b698: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x46b698u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x46b69c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x46b69cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x46b6a0: 0x2c820013  sltiu       $v0, $a0, 0x13
    ctx->pc = 0x46b6a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
    // 0x46b6a4: 0x0  nop
    ctx->pc = 0x46b6a4u;
    // NOP
    // 0x46b6a8: 0x0  nop
    ctx->pc = 0x46b6a8u;
    // NOP
    // 0x46b6ac: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x46B6ACu;
    {
        const bool branch_taken_0x46b6ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x46B6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46B6ACu;
        // 0x46b6b0: 0xa0650000  sb          $a1, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46b6ac) {
            ctx->pc = 0x46B698u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_46b698;
        }
    }
    ctx->pc = 0x46B6B4u;
    // 0x46b6b4: 0x3e00008  jr          $ra
    ctx->pc = 0x46B6B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46B6B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46B6BCu;
label_46b6bc:
    // 0x46b6bc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x46b6bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x46b6c0: 0x24423578  addiu       $v0, $v0, 0x3578
    ctx->pc = 0x46b6c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13688));
    // 0x46b6c4: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x46b6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x46b6c8: 0x3e00008  jr          $ra
    ctx->pc = 0x46B6C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46B6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46B6C8u;
        // 0x46b6cc: 0xa0430000  sb          $v1, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46B6C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46B6D0u;
}
