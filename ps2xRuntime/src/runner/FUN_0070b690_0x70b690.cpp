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

// Function: FUN_0070b690
// Address: 0x70b690 - 0x70b6f0
void FUN_0070b690_0x70b690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0070b690_0x70b690");
#endif

    switch (ctx->pc) {
        case 0x70b6c8u: goto label_70b6c8;
        default: break;
    }

    ctx->pc = 0x70b690u;

    // 0x70b690: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x70b690u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70b694: 0x1082000f  beq         $a0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x70B694u;
    {
        const bool branch_taken_0x70b694 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x70B698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70B694u;
        // 0x70b698: 0x28820002  slti        $v0, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x70b694) {
            ctx->pc = 0x70B6D4u;
            goto label_70b6d4;
        }
    }
    ctx->pc = 0x70B69Cu;
    // 0x70b69c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x70B69Cu;
    {
        const bool branch_taken_0x70b69c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x70b69c) {
            ctx->pc = 0x70B6A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x70B69Cu;
            // 0x70b6a0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x70B6B4u;
            goto label_70b6b4;
        }
    }
    ctx->pc = 0x70B6A4u;
    // 0x70b6a4: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x70B6A4u;
    {
        const bool branch_taken_0x70b6a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x70B6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70B6A4u;
        // 0x70b6a8: 0x8f82cadc  lw          $v0, -0x3524($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953692)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70b6a4) {
            ctx->pc = 0x70B6C4u;
            goto label_70b6c4;
        }
    }
    ctx->pc = 0x70B6ACu;
    // 0x70b6ac: 0x3e00008  jr          $ra
    ctx->pc = 0x70B6ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70B6ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70B6B4u;
label_70b6b4:
    // 0x70b6b4: 0x1082000c  beq         $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x70B6B4u;
    {
        const bool branch_taken_0x70b6b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x70B6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70B6B4u;
        // 0x70b6b8: 0x8f82cad8  lw          $v0, -0x3528($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953688)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70b6b4) {
            ctx->pc = 0x70B6E8u;
            goto label_70b6e8;
        }
    }
    ctx->pc = 0x70B6BCu;
    // 0x70b6bc: 0x3e00008  jr          $ra
    ctx->pc = 0x70B6BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70B6BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70B6C4u;
label_70b6c4:
    // 0x70b6c4: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x70b6c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
label_70b6c8:
    // 0x70b6c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x70b6c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x70b6cc: 0x3e00008  jr          $ra
    ctx->pc = 0x70B6CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70B6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70B6CCu;
        // 0x70b6d0: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70B6CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70B6D4u;
label_70b6d4:
    // 0x70b6d4: 0x8f84cadc  lw          $a0, -0x3524($gp)
    ctx->pc = 0x70b6d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953692)));
    // 0x70b6d8: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x70b6d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x70b6dc: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x70b6dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x70b6e0: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x70B6E0u;
    {
        const bool branch_taken_0x70b6e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70B6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70B6E0u;
        // 0x70b6e4: 0x8c82006c  lw          $v0, 0x6C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 108)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70b6e0) {
            ctx->pc = 0x70B6C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_70b6c8;
        }
    }
    ctx->pc = 0x70B6E8u;
label_70b6e8:
    // 0x70b6e8: 0x3e00008  jr          $ra
    ctx->pc = 0x70B6E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70B6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70B6E8u;
        // 0x70b6ec: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70B6E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70B6F0u;
}
