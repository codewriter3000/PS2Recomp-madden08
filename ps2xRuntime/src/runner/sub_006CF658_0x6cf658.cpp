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

// Function: sub_006CF658
// Address: 0x6cf658 - 0x6cf6f0
void sub_006CF658_0x6cf658(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006CF658_0x6cf658");
#endif

    switch (ctx->pc) {
        case 0x6cf684u: goto label_6cf684;
        case 0x6cf698u: goto label_6cf698;
        case 0x6cf6b0u: goto label_6cf6b0;
        default: break;
    }

    ctx->pc = 0x6cf658u;

    // 0x6cf658: 0xaf85bed4  sw          $a1, -0x412C($gp)
    ctx->pc = 0x6cf658u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294950612), GPR_U32(ctx, 5));
    // 0x6cf65c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6cf65cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6cf660: 0xaf84bed0  sw          $a0, -0x4130($gp)
    ctx->pc = 0x6cf660u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294950608), GPR_U32(ctx, 4));
    // 0x6cf664: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x6cf664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6cf668: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6cf668u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6cf66c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6cf66cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6cf670: 0x24a58d50  addiu       $a1, $a1, -0x72B0
    ctx->pc = 0x6cf670u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937936));
    // 0x6cf674: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6cf674u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x6cf678: 0x2786bedc  addiu       $a2, $gp, -0x4124
    ctx->pc = 0x6cf678u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294950620));
    // 0x6cf67c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6CF67Cu;
    SET_GPR_U32(ctx, 31, 0x6CF684u);
    ctx->pc = 0x6CF680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CF67Cu;
    // 0x6cf680: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6CF67Cu, 0x6CF684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CF684u;
label_6cf684:
    // 0x6cf684: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6cf684u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6cf688: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6cf688u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf68c: 0x2786bee0  addiu       $a2, $gp, -0x4120
    ctx->pc = 0x6cf68cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294950624));
    // 0x6cf690: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6CF690u;
    SET_GPR_U32(ctx, 31, 0x6CF698u);
    ctx->pc = 0x6CF694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CF690u;
    // 0x6cf694: 0x24a58d78  addiu       $a1, $a1, -0x7288 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937976));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6CF690u, 0x6CF698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CF698u;
label_6cf698:
    // 0x6cf698: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6cf698u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6cf69c: 0x8f87bed0  lw          $a3, -0x4130($gp)
    ctx->pc = 0x6cf69cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950608)));
    // 0x6cf6a0: 0x24a58da0  addiu       $a1, $a1, -0x7260
    ctx->pc = 0x6cf6a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938016));
    // 0x6cf6a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6cf6a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf6a8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6CF6A8u;
    SET_GPR_U32(ctx, 31, 0x6CF6B0u);
    ctx->pc = 0x6CF6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CF6A8u;
    // 0x6cf6ac: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6CF6A8u, 0x6CF6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CF6B0u;
label_6cf6b0:
    // 0x6cf6b0: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6CF6B0u;
    {
        const bool branch_taken_0x6cf6b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6CF6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF6B0u;
        // 0x6cf6b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cf6b0) {
            ctx->pc = 0x6CF6DCu;
            goto label_6cf6dc;
        }
    }
    ctx->pc = 0x6CF6B8u;
    // 0x6cf6b8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x6cf6b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6cf6bc: 0x8f82bed4  lw          $v0, -0x412C($gp)
    ctx->pc = 0x6cf6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950612)));
    // 0x6cf6c0: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6CF6C0u;
    {
        const bool branch_taken_0x6cf6c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6CF6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF6C0u;
        // 0x6cf6c4: 0x240203f1  addiu       $v0, $zero, 0x3F1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cf6c0) {
            ctx->pc = 0x6CF6D0u;
            goto label_6cf6d0;
        }
    }
    ctx->pc = 0x6CF6C8u;
    // 0x6cf6c8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6CF6C8u;
    {
        const bool branch_taken_0x6cf6c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CF6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF6C8u;
        // 0x6cf6cc: 0xaf80bed8  sw          $zero, -0x4128($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294950616), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cf6c8) {
            ctx->pc = 0x6CF6E0u;
            goto label_6cf6e0;
        }
    }
    ctx->pc = 0x6CF6D0u;
label_6cf6d0:
    // 0x6cf6d0: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x6CF6D0u;
    {
        const bool branch_taken_0x6cf6d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6CF6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF6D0u;
        // 0x6cf6d4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cf6d0) {
            ctx->pc = 0x6CF6DCu;
            goto label_6cf6dc;
        }
    }
    ctx->pc = 0x6CF6D8u;
    // 0x6cf6d8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6cf6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_6cf6dc:
    // 0x6cf6dc: 0xaf82bed8  sw          $v0, -0x4128($gp)
    ctx->pc = 0x6cf6dcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294950616), GPR_U32(ctx, 2));
label_6cf6e0:
    // 0x6cf6e0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6cf6e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6cf6e4: 0x3e00008  jr          $ra
    ctx->pc = 0x6CF6E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CF6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF6E4u;
        // 0x6cf6e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CF6E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CF6ECu;
    // 0x6cf6ec: 0x0  nop
    ctx->pc = 0x6cf6ecu;
    // NOP
}
