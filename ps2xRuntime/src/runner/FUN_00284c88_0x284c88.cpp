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

// Function: FUN_00284c88
// Address: 0x284c88 - 0x284cc8
void FUN_00284c88_0x284c88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00284c88_0x284c88");
#endif

    ctx->pc = 0x284c88u;

    // 0x284c88: 0x8f83f5a0  lw          $v1, -0xA60($gp)
    ctx->pc = 0x284c88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964640)));
    // 0x284c8c: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x284c8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x284c90: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x284C90u;
    {
        const bool branch_taken_0x284c90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x284C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284C90u;
        // 0x284c94: 0x3c020016  lui         $v0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284c90) {
            ctx->pc = 0x284CC0u;
            goto label_284cc0;
        }
    }
    ctx->pc = 0x284C98u;
    // 0x284c98: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x284c98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x284c9c: 0x24424410  addiu       $v0, $v0, 0x4410
    ctx->pc = 0x284c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17424));
    // 0x284ca0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x284ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x284ca4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x284ca4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x284ca8: 0x800008  jr          $a0
    ctx->pc = 0x284CA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x284CB0u: goto label_284cb0;
            case 0x284CB8u: goto label_284cb8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x284CA8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x284CB0u;
label_284cb0:
    // 0x284cb0: 0x3e00008  jr          $ra
    ctx->pc = 0x284CB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x284CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284CB0u;
        // 0x284cb4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x284CB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x284CB8u;
label_284cb8:
    // 0x284cb8: 0x3e00008  jr          $ra
    ctx->pc = 0x284CB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x284CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284CB8u;
        // 0x284cbc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x284CB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x284CC0u;
label_284cc0:
    // 0x284cc0: 0x3e00008  jr          $ra
    ctx->pc = 0x284CC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x284CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284CC0u;
        // 0x284cc4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x284CC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x284CC8u;
}
