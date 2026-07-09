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

// Function: sub_003AA620
// Address: 0x3aa620 - 0x3aa720
void sub_003AA620_0x3aa620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003AA620_0x3aa620");
#endif

    switch (ctx->pc) {
        case 0x3aa654u: goto label_3aa654;
        case 0x3aa670u: goto label_3aa670;
        case 0x3aa6a0u: goto label_3aa6a0;
        case 0x3aa6e0u: goto label_3aa6e0;
        case 0x3aa6ecu: goto label_3aa6ec;
        case 0x3aa700u: goto label_3aa700;
        default: break;
    }

    ctx->pc = 0x3aa620u;

    // 0x3aa620: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3aa620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3aa624: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3aa624u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3aa628: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3aa628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3aa62c: 0x24420d28  addiu       $v0, $v0, 0xD28
    ctx->pc = 0x3aa62cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3368));
    // 0x3aa630: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3aa630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3aa634: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3aa634u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aa638: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3aa638u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3aa63c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x3aa63cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x3aa640: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3aa640u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3aa644: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3AA644u;
    {
        const bool branch_taken_0x3aa644 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AA648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA644u;
        // 0x3aa648: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aa644) {
            ctx->pc = 0x3AA654u;
            goto label_3aa654;
        }
    }
    ctx->pc = 0x3AA64Cu;
    // 0x3aa64c: 0xc0e8b8c  jal         func_3A2E30
    ctx->pc = 0x3AA64Cu;
    SET_GPR_U32(ctx, 31, 0x3AA654u);
    ctx->pc = 0x3A2E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A2E30u, 0x3AA64Cu, 0x3AA654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AA654u;
label_3aa654:
    // 0x3aa654: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3aa654u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3aa658: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x3aa658u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x3aa65c: 0x2442f310  addiu       $v0, $v0, -0xCF0
    ctx->pc = 0x3aa65cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963984));
    // 0x3aa660: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3AA660u;
    {
        const bool branch_taken_0x3aa660 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AA664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA660u;
        // 0x3aa664: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aa660) {
            ctx->pc = 0x3AA670u;
            goto label_3aa670;
        }
    }
    ctx->pc = 0x3AA668u;
    // 0x3aa668: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x3AA668u;
    SET_GPR_U32(ctx, 31, 0x3AA670u);
    ctx->pc = 0x3AA66Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AA668u;
    // 0x3aa66c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3AA668u, 0x3AA670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AA670u;
label_3aa670:
    // 0x3aa670: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3aa670u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3aa674: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3aa674u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3aa678: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3aa678u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3aa67c: 0x3e00008  jr          $ra
    ctx->pc = 0x3AA67Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AA680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA67Cu;
        // 0x3aa680: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AA67Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AA684u;
    // 0x3aa684: 0x0  nop
    ctx->pc = 0x3aa684u;
    // NOP
    // 0x3aa688: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3aa688u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3aa68c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3aa68cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3aa690: 0x8ca40014  lw          $a0, 0x14($a1)
    ctx->pc = 0x3aa690u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x3aa694: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x3aa694u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aa698: 0xc0e60b8  jal         func_3982E0
    ctx->pc = 0x3AA698u;
    SET_GPR_U32(ctx, 31, 0x3AA6A0u);
    ctx->pc = 0x3AA69Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AA698u;
    // 0x3aa69c: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3982E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3982E0u, 0x3AA698u, 0x3AA6A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AA6A0u;
label_3aa6a0:
    // 0x3aa6a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3aa6a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3aa6a4: 0x3e00008  jr          $ra
    ctx->pc = 0x3AA6A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AA6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA6A4u;
        // 0x3aa6a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AA6A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AA6ACu;
    // 0x3aa6ac: 0x0  nop
    ctx->pc = 0x3aa6acu;
    // NOP
    // 0x3aa6b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3aa6b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3aa6b4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3aa6b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3aa6b8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3aa6b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3aa6bc: 0x24420d48  addiu       $v0, $v0, 0xD48
    ctx->pc = 0x3aa6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3400));
    // 0x3aa6c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3aa6c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3aa6c4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3aa6c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aa6c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3aa6c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3aa6cc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3aa6ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aa6d0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3aa6d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3aa6d4: 0x26240010  addiu       $a0, $s1, 0x10
    ctx->pc = 0x3aa6d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x3aa6d8: 0xc0eaad0  jal         func_3AAB40
    ctx->pc = 0x3AA6D8u;
    SET_GPR_U32(ctx, 31, 0x3AA6E0u);
    ctx->pc = 0x3AA6DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AA6D8u;
    // 0x3aa6dc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AAB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AAB40u, 0x3AA6D8u, 0x3AA6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AA6E0u;
label_3aa6e0:
    // 0x3aa6e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3aa6e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aa6e4: 0xc0e94a2  jal         func_3A5288
    ctx->pc = 0x3AA6E4u;
    SET_GPR_U32(ctx, 31, 0x3AA6ECu);
    ctx->pc = 0x3AA6E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AA6E4u;
    // 0x3aa6e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3AA6E4u, 0x3AA6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AA6ECu;
label_3aa6ec:
    // 0x3aa6ec: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3aa6ecu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3aa6f0: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3AA6F0u;
    {
        const bool branch_taken_0x3aa6f0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AA6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA6F0u;
        // 0x3aa6f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aa6f0) {
            ctx->pc = 0x3AA700u;
            goto label_3aa700;
        }
    }
    ctx->pc = 0x3AA6F8u;
    // 0x3aa6f8: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x3AA6F8u;
    SET_GPR_U32(ctx, 31, 0x3AA700u);
    ctx->pc = 0x3AA6FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AA6F8u;
    // 0x3aa6fc: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3AA6F8u, 0x3AA700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AA700u;
label_3aa700:
    // 0x3aa700: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3aa700u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3aa704: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3aa704u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3aa708: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3aa708u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3aa70c: 0x3e00008  jr          $ra
    ctx->pc = 0x3AA70Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AA710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA70Cu;
        // 0x3aa710: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AA70Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AA714u;
    // 0x3aa714: 0x0  nop
    ctx->pc = 0x3aa714u;
    // NOP
    // 0x3aa718: 0x3e00008  jr          $ra
    ctx->pc = 0x3AA718u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AA71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA718u;
        // 0x3aa71c: 0x8c82000c  lw          $v0, 0xC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AA718u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AA720u;
}
