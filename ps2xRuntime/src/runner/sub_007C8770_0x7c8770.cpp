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

// Function: sub_007C8770
// Address: 0x7c8770 - 0x7c87c0
void sub_007C8770_0x7c8770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C8770_0x7c8770");
#endif

    ctx->pc = 0x7c8770u;

    // 0x7c8770: 0x2c820008  sltiu       $v0, $a0, 0x8
    ctx->pc = 0x7c8770u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x7c8774: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x7C8774u;
    {
        const bool branch_taken_0x7c8774 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C8778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8774u;
        // 0x7c8778: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c8774) {
            ctx->pc = 0x7C87B4u;
            goto label_7c87b4;
        }
    }
    ctx->pc = 0x7C877Cu;
    // 0x7c877c: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x7c877cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x7c8780: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x7c8780u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x7c8784: 0x24420b90  addiu       $v0, $v0, 0xB90
    ctx->pc = 0x7c8784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2960));
    // 0x7c8788: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7c8788u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7c878c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7c878cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7c8790: 0x800008  jr          $a0
    ctx->pc = 0x7C8790u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x7C8798u: goto label_7c8798;
            case 0x7C87A0u: goto label_7c87a0;
            case 0x7C87A8u: goto label_7c87a8;
            case 0x7C87B0u: goto label_7c87b0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C8790u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x7C8798u;
label_7c8798:
    // 0x7c8798: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7C8798u;
    {
        const bool branch_taken_0x7c8798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C879Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8798u;
        // 0x7c879c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c8798) {
            ctx->pc = 0x7C87B4u;
            goto label_7c87b4;
        }
    }
    ctx->pc = 0x7C87A0u;
label_7c87a0:
    // 0x7c87a0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7C87A0u;
    {
        const bool branch_taken_0x7c87a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C87A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C87A0u;
        // 0x7c87a4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c87a0) {
            ctx->pc = 0x7C87B4u;
            goto label_7c87b4;
        }
    }
    ctx->pc = 0x7C87A8u;
label_7c87a8:
    // 0x7c87a8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7C87A8u;
    {
        const bool branch_taken_0x7c87a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C87ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C87A8u;
        // 0x7c87ac: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c87a8) {
            ctx->pc = 0x7C87B4u;
            goto label_7c87b4;
        }
    }
    ctx->pc = 0x7C87B0u;
label_7c87b0:
    // 0x7c87b0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x7c87b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_7c87b4:
    // 0x7c87b4: 0x3e00008  jr          $ra
    ctx->pc = 0x7C87B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C87B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C87B4u;
        // 0x7c87b8: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C87B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C87BCu;
    // 0x7c87bc: 0x0  nop
    ctx->pc = 0x7c87bcu;
    // NOP
}
