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

// Function: FUN_006e7c90
// Address: 0x6e7c90 - 0x6e7d00
void FUN_006e7c90_0x6e7c90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006e7c90_0x6e7c90");
#endif

    ctx->pc = 0x6e7c90u;

    // 0x6e7c90: 0x2483fffe  addiu       $v1, $a0, -0x2
    ctx->pc = 0x6e7c90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967294));
    // 0x6e7c94: 0x2c62000c  sltiu       $v0, $v1, 0xC
    ctx->pc = 0x6e7c94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x6e7c98: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x6E7C98u;
    {
        const bool branch_taken_0x6e7c98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E7C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7C98u;
        // 0x6e7c9c: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e7c98) {
            ctx->pc = 0x6E7CF8u;
            goto label_6e7cf8;
        }
    }
    ctx->pc = 0x6E7CA0u;
    // 0x6e7ca0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6e7ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6e7ca4: 0x2442e940  addiu       $v0, $v0, -0x16C0
    ctx->pc = 0x6e7ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961472));
    // 0x6e7ca8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6e7ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6e7cac: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6e7cacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6e7cb0: 0x800008  jr          $a0
    ctx->pc = 0x6E7CB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6E7CB8u: goto label_6e7cb8;
            case 0x6E7CC0u: goto label_6e7cc0;
            case 0x6E7CC8u: goto label_6e7cc8;
            case 0x6E7CD0u: goto label_6e7cd0;
            case 0x6E7CD8u: goto label_6e7cd8;
            case 0x6E7CE0u: goto label_6e7ce0;
            case 0x6E7CE8u: goto label_6e7ce8;
            case 0x6E7CF0u: goto label_6e7cf0;
            case 0x6E7CF8u: goto label_6e7cf8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E7CB0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6E7CB8u;
label_6e7cb8:
    // 0x6e7cb8: 0x3e00008  jr          $ra
    ctx->pc = 0x6E7CB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E7CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7CB8u;
        // 0x6e7cbc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E7CB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E7CC0u;
label_6e7cc0:
    // 0x6e7cc0: 0x3e00008  jr          $ra
    ctx->pc = 0x6E7CC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E7CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7CC0u;
        // 0x6e7cc4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E7CC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E7CC8u;
label_6e7cc8:
    // 0x6e7cc8: 0x3e00008  jr          $ra
    ctx->pc = 0x6E7CC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E7CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7CC8u;
        // 0x6e7ccc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E7CC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E7CD0u;
label_6e7cd0:
    // 0x6e7cd0: 0x3e00008  jr          $ra
    ctx->pc = 0x6E7CD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E7CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7CD0u;
        // 0x6e7cd4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E7CD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E7CD8u;
label_6e7cd8:
    // 0x6e7cd8: 0x3e00008  jr          $ra
    ctx->pc = 0x6E7CD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E7CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7CD8u;
        // 0x6e7cdc: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E7CD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E7CE0u;
label_6e7ce0:
    // 0x6e7ce0: 0x3e00008  jr          $ra
    ctx->pc = 0x6E7CE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E7CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7CE0u;
        // 0x6e7ce4: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E7CE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E7CE8u;
label_6e7ce8:
    // 0x6e7ce8: 0x3e00008  jr          $ra
    ctx->pc = 0x6E7CE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E7CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7CE8u;
        // 0x6e7cec: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E7CE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E7CF0u;
label_6e7cf0:
    // 0x6e7cf0: 0x3e00008  jr          $ra
    ctx->pc = 0x6E7CF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E7CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7CF0u;
        // 0x6e7cf4: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E7CF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E7CF8u;
label_6e7cf8:
    // 0x6e7cf8: 0x3e00008  jr          $ra
    ctx->pc = 0x6E7CF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E7CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7CF8u;
        // 0x6e7cfc: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E7CF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E7D00u;
}
