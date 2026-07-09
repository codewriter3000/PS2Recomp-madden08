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

// Function: FUN_001f75f0
// Address: 0x1f75f0 - 0x1f7690
void FUN_001f75f0_0x1f75f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001f75f0_0x1f75f0");
#endif

    ctx->pc = 0x1f75f0u;

    // 0x1f75f0: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x1f75f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f75f4: 0x8cc30014  lw          $v1, 0x14($a2)
    ctx->pc = 0x1f75f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x1f75f8: 0x2c620015  sltiu       $v0, $v1, 0x15
    ctx->pc = 0x1f75f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x1f75fc: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1F75FCu;
    {
        const bool branch_taken_0x1f75fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F75FCu;
        // 0x1f7600: 0x3c020013  lui         $v0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f75fc) {
            ctx->pc = 0x1F7640u;
            goto label_1f7640;
        }
    }
    ctx->pc = 0x1F7604u;
    // 0x1f7604: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1f7604u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1f7608: 0x24421610  addiu       $v0, $v0, 0x1610
    ctx->pc = 0x1f7608u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5648));
    // 0x1f760c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1f760cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1f7610: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1f7610u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1f7614: 0x800008  jr          $a0
    ctx->pc = 0x1F7614u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1F761Cu: goto label_1f761c;
            case 0x1F7630u: goto label_1f7630;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F7614u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1F761Cu;
label_1f761c:
    // 0x1f761c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x1f761cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x1f7620: 0x244200a0  addiu       $v0, $v0, 0xA0
    ctx->pc = 0x1f7620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 160));
    // 0x1f7624: 0x2c420104  sltiu       $v0, $v0, 0x104
    ctx->pc = 0x1f7624u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)260) ? 1 : 0);
    // 0x1f7628: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F7628u;
    {
        const bool branch_taken_0x1f7628 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f7628) {
            ctx->pc = 0x1F762Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F7628u;
            // 0x1f762c: 0x8cc3000c  lw          $v1, 0xC($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F7644u;
            goto label_1f7644;
        }
    }
    ctx->pc = 0x1F7630u;
label_1f7630:
    // 0x1f7630: 0x8cc2002c  lw          $v0, 0x2C($a2)
    ctx->pc = 0x1f7630u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 44)));
    // 0x1f7634: 0x8cc30024  lw          $v1, 0x24($a2)
    ctx->pc = 0x1f7634u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 36)));
    // 0x1f7638: 0xacc20028  sw          $v0, 0x28($a2)
    ctx->pc = 0x1f7638u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 40), GPR_U32(ctx, 2));
    // 0x1f763c: 0xacc30020  sw          $v1, 0x20($a2)
    ctx->pc = 0x1f763cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 3));
label_1f7640:
    // 0x1f7640: 0x8cc3000c  lw          $v1, 0xC($a2)
    ctx->pc = 0x1f7640u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
label_1f7644:
    // 0x1f7644: 0x8cc40010  lw          $a0, 0x10($a2)
    ctx->pc = 0x1f7644u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x1f7648: 0x2c820006  sltiu       $v0, $a0, 0x6
    ctx->pc = 0x1f7648u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x1f764c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1F764Cu;
    {
        const bool branch_taken_0x1f764c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F764Cu;
        // 0x1f7650: 0x2465003a  addiu       $a1, $v1, 0x3A (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 58));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f764c) {
            ctx->pc = 0x1F7684u;
            goto label_1f7684;
        }
    }
    ctx->pc = 0x1F7654u;
    // 0x1f7654: 0x3c020013  lui         $v0, 0x13
    ctx->pc = 0x1f7654u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
    // 0x1f7658: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1f7658u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1f765c: 0x24421670  addiu       $v0, $v0, 0x1670
    ctx->pc = 0x1f765cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5744));
    // 0x1f7660: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1f7660u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1f7664: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1f7664u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1f7668: 0x800008  jr          $a0
    ctx->pc = 0x1F7668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1F7670u: goto label_1f7670;
            case 0x1F7678u: goto label_1f7678;
            case 0x1F7680u: goto label_1f7680;
            case 0x1F7684u: goto label_1f7684;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F7668u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1F7670u;
label_1f7670:
    // 0x1f7670: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1F7670u;
    {
        const bool branch_taken_0x1f7670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7670u;
        // 0x1f7674: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7670) {
            ctx->pc = 0x1F7684u;
            goto label_1f7684;
        }
    }
    ctx->pc = 0x1F7678u;
label_1f7678:
    // 0x1f7678: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F7678u;
    {
        const bool branch_taken_0x1f7678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F767Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7678u;
        // 0x1f767c: 0x24a50010  addiu       $a1, $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7678) {
            ctx->pc = 0x1F7684u;
            goto label_1f7684;
        }
    }
    ctx->pc = 0x1F7680u;
label_1f7680:
    // 0x1f7680: 0x24a50018  addiu       $a1, $a1, 0x18
    ctx->pc = 0x1f7680u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24));
label_1f7684:
    // 0x1f7684: 0xacc50034  sw          $a1, 0x34($a2)
    ctx->pc = 0x1f7684u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 52), GPR_U32(ctx, 5));
    // 0x1f7688: 0x3e00008  jr          $ra
    ctx->pc = 0x1F7688u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F768Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7688u;
        // 0x1f768c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F7688u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F7690u;
}
