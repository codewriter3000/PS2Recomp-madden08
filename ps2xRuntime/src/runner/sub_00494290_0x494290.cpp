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

// Function: sub_00494290
// Address: 0x494290 - 0x4942e8
void sub_00494290_0x494290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00494290_0x494290");
#endif

    ctx->pc = 0x494290u;

    // 0x494290: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x494290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x494294: 0x1082000b  beq         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x494294u;
    {
        const bool branch_taken_0x494294 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x494294) {
            ctx->pc = 0x4942C4u;
            goto label_4942c4;
        }
    }
    ctx->pc = 0x49429Cu;
    // 0x49429c: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x49429Cu;
    {
        const bool branch_taken_0x49429c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x4942A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49429Cu;
        // 0x4942a0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49429c) {
            ctx->pc = 0x4942BCu;
            goto label_4942bc;
        }
    }
    ctx->pc = 0x4942A4u;
    // 0x4942a4: 0x10820009  beq         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4942A4u;
    {
        const bool branch_taken_0x4942a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4942A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4942A4u;
        // 0x4942a8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4942a4) {
            ctx->pc = 0x4942CCu;
            goto label_4942cc;
        }
    }
    ctx->pc = 0x4942ACu;
    // 0x4942ac: 0x10820009  beq         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4942ACu;
    {
        const bool branch_taken_0x4942ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4942B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4942ACu;
        // 0x4942b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4942ac) {
            ctx->pc = 0x4942D4u;
            goto label_4942d4;
        }
    }
    ctx->pc = 0x4942B4u;
    // 0x4942b4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x4942B4u;
    {
        const bool branch_taken_0x4942b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4942b4) {
            ctx->pc = 0x4942DCu;
            goto label_4942dc;
        }
    }
    ctx->pc = 0x4942BCu;
label_4942bc:
    // 0x4942bc: 0x3e00008  jr          $ra
    ctx->pc = 0x4942BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4942C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4942BCu;
        // 0x4942c0: 0x24a2013d  addiu       $v0, $a1, 0x13D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 317));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4942BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4942C4u;
label_4942c4:
    // 0x4942c4: 0x3e00008  jr          $ra
    ctx->pc = 0x4942C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4942C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4942C4u;
        // 0x4942c8: 0x2402018d  addiu       $v0, $zero, 0x18D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 397));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4942C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4942CCu;
label_4942cc:
    // 0x4942cc: 0x3e00008  jr          $ra
    ctx->pc = 0x4942CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4942D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4942CCu;
        // 0x4942d0: 0x24020272  addiu       $v0, $zero, 0x272 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 626));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4942CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4942D4u;
label_4942d4:
    // 0x4942d4: 0x3e00008  jr          $ra
    ctx->pc = 0x4942D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4942D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4942D4u;
        // 0x4942d8: 0x24020143  addiu       $v0, $zero, 0x143 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 323));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4942D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4942DCu;
label_4942dc:
    // 0x4942dc: 0x3e00008  jr          $ra
    ctx->pc = 0x4942DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4942DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4942E4u;
    // 0x4942e4: 0x0  nop
    ctx->pc = 0x4942e4u;
    // NOP
}
