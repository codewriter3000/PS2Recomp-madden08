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

// Function: FUN_0081a6a0
// Address: 0x81a6a0 - 0x81a6f0
void FUN_0081a6a0_0x81a6a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0081a6a0_0x81a6a0");
#endif

    ctx->pc = 0x81a6a0u;

    // 0x81a6a0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x81a6a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x81a6a4: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x81A6A4u;
    {
        const bool branch_taken_0x81a6a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x81A6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81A6A4u;
        // 0x81a6a8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81a6a4) {
            ctx->pc = 0x81A6D0u;
            goto label_81a6d0;
        }
    }
    ctx->pc = 0x81A6ACu;
    // 0x81a6ac: 0x8c85000c  lw          $a1, 0xC($a0)
    ctx->pc = 0x81a6acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x81a6b0: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x81a6b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x81a6b4: 0xa3102a  slt         $v0, $a1, $v1
    ctx->pc = 0x81a6b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x81a6b8: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x81A6B8u;
    {
        const bool branch_taken_0x81a6b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x81a6b8) {
            ctx->pc = 0x81A6BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x81A6B8u;
            // 0x81a6bc: 0xac860008  sw          $a2, 0x8($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x81A6E8u;
            goto label_81a6e8;
        }
    }
    ctx->pc = 0x81A6C0u;
    // 0x81a6c0: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x81a6c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81a6c4: 0xa61023  subu        $v0, $a1, $a2
    ctx->pc = 0x81a6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x81a6c8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x81A6C8u;
    {
        const bool branch_taken_0x81a6c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x81A6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81A6C8u;
        // 0x81a6cc: 0xac82000c  sw          $v0, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81a6c8) {
            ctx->pc = 0x81A6E4u;
            goto label_81a6e4;
        }
    }
    ctx->pc = 0x81A6D0u;
label_81a6d0:
    // 0x81a6d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x81a6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x81a6d4: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x81A6D4u;
    {
        const bool branch_taken_0x81a6d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x81a6d4) {
            ctx->pc = 0x81A6D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x81A6D4u;
            // 0x81a6d8: 0xac860008  sw          $a2, 0x8($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x81A6E8u;
            goto label_81a6e8;
        }
    }
    ctx->pc = 0x81A6DCu;
    // 0x81a6dc: 0x8c86000c  lw          $a2, 0xC($a0)
    ctx->pc = 0x81a6dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x81a6e0: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x81a6e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
label_81a6e4:
    // 0x81a6e4: 0xac860008  sw          $a2, 0x8($a0)
    ctx->pc = 0x81a6e4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 6));
label_81a6e8:
    // 0x81a6e8: 0x3e00008  jr          $ra
    ctx->pc = 0x81A6E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81A6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81A6E8u;
        // 0x81a6ec: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81A6E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81A6F0u;
}
