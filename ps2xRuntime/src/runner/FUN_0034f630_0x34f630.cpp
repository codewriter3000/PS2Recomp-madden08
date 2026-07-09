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

// Function: FUN_0034f630
// Address: 0x34f630 - 0x34f6d0
void FUN_0034f630_0x34f630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0034f630_0x34f630");
#endif

    switch (ctx->pc) {
        case 0x34f630u: goto label_34f630;
        case 0x34f634u: goto label_34f634;
        case 0x34f638u: goto label_34f638;
        case 0x34f63cu: goto label_34f63c;
        case 0x34f640u: goto label_34f640;
        case 0x34f644u: goto label_34f644;
        case 0x34f648u: goto label_34f648;
        case 0x34f64cu: goto label_34f64c;
        case 0x34f650u: goto label_34f650;
        case 0x34f654u: goto label_34f654;
        case 0x34f658u: goto label_34f658;
        case 0x34f65cu: goto label_34f65c;
        case 0x34f660u: goto label_34f660;
        case 0x34f664u: goto label_34f664;
        case 0x34f668u: goto label_34f668;
        case 0x34f66cu: goto label_34f66c;
        case 0x34f670u: goto label_34f670;
        case 0x34f674u: goto label_34f674;
        case 0x34f678u: goto label_34f678;
        case 0x34f67cu: goto label_34f67c;
        case 0x34f680u: goto label_34f680;
        case 0x34f684u: goto label_34f684;
        case 0x34f688u: goto label_34f688;
        case 0x34f68cu: goto label_34f68c;
        case 0x34f690u: goto label_34f690;
        case 0x34f694u: goto label_34f694;
        case 0x34f698u: goto label_34f698;
        case 0x34f69cu: goto label_34f69c;
        case 0x34f6a0u: goto label_34f6a0;
        case 0x34f6a4u: goto label_34f6a4;
        case 0x34f6a8u: goto label_34f6a8;
        case 0x34f6acu: goto label_34f6ac;
        case 0x34f6b0u: goto label_34f6b0;
        case 0x34f6b4u: goto label_34f6b4;
        case 0x34f6b8u: goto label_34f6b8;
        case 0x34f6bcu: goto label_34f6bc;
        case 0x34f6c0u: goto label_34f6c0;
        case 0x34f6c4u: goto label_34f6c4;
        case 0x34f6c8u: goto label_34f6c8;
        case 0x34f6ccu: goto label_34f6cc;
        default: break;
    }

    ctx->pc = 0x34f630u;

label_34f630:
    // 0x34f630: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x34f630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_34f634:
    // 0x34f634: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x34f634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_34f638:
    // 0x34f638: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x34f638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_34f63c:
    // 0x34f63c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x34f63cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34f640:
    // 0x34f640: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x34f640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_34f644:
    // 0x34f644: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x34f644u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_34f648:
    // 0x34f648: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34f648u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34f64c:
    // 0x34f64c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x34f64cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_34f650:
    // 0x34f650: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x34f650u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_34f654:
    // 0x34f654: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x34f654u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_34f658:
    // 0x34f658: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x34f658u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_34f65c:
    // 0x34f65c: 0x40f809  jalr        $v0
label_34f660:
    if (ctx->pc == 0x34F660u) {
        ctx->pc = 0x34F660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F65Cu;
        // 0x34f660: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F664u;
        goto label_34f664;
    }
    ctx->pc = 0x34F65Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34F664u);
        ctx->pc = 0x34F660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F65Cu;
        // 0x34f660: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34F65Cu, 0x34F664u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34F664u;
label_34f664:
    // 0x34f664: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34f664u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34f668:
    // 0x34f668: 0xc0d3b94  jal         func_34EE50
label_34f66c:
    if (ctx->pc == 0x34F66Cu) {
        ctx->pc = 0x34F66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F668u;
        // 0x34f66c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F670u;
        goto label_34f670;
    }
    ctx->pc = 0x34F668u;
    SET_GPR_U32(ctx, 31, 0x34F670u);
    ctx->pc = 0x34F66Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F668u;
    // 0x34f66c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34EE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34EE50u, 0x34F668u, 0x34F670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F670u;
label_34f670:
    // 0x34f670: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x34f670u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_34f674:
    // 0x34f674: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x34f674u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34f678:
    // 0x34f678: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x34f678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_34f67c:
    // 0x34f67c: 0x8c43005c  lw          $v1, 0x5C($v0)
    ctx->pc = 0x34f67cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
label_34f680:
    // 0x34f680: 0x24700008  addiu       $s0, $v1, 0x8
    ctx->pc = 0x34f680u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_34f684:
    // 0x34f684: 0xc116fa0  jal         func_45BE80
label_34f688:
    if (ctx->pc == 0x34F688u) {
        ctx->pc = 0x34F688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F684u;
        // 0x34f688: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F68Cu;
        goto label_34f68c;
    }
    ctx->pc = 0x34F684u;
    SET_GPR_U32(ctx, 31, 0x34F68Cu);
    ctx->pc = 0x34F688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F684u;
    // 0x34f688: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BE80u, 0x34F684u, 0x34F68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F68Cu;
label_34f68c:
    // 0x34f68c: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
label_34f690:
    if (ctx->pc == 0x34F690u) {
        ctx->pc = 0x34F690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F68Cu;
        // 0x34f690: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F694u;
        goto label_34f694;
    }
    ctx->pc = 0x34F68Cu;
    {
        const bool branch_taken_0x34f68c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34f68c) {
            ctx->pc = 0x34F690u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34F68Cu;
            // 0x34f690: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34F6BCu;
            goto label_34f6bc;
        }
    }
    ctx->pc = 0x34F694u;
label_34f694:
    // 0x34f694: 0x16400006  bnez        $s2, . + 4 + (0x6 << 2)
label_34f698:
    if (ctx->pc == 0x34F698u) {
        ctx->pc = 0x34F698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F694u;
        // 0x34f698: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F69Cu;
        goto label_34f69c;
    }
    ctx->pc = 0x34F694u;
    {
        const bool branch_taken_0x34f694 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x34F698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F694u;
        // 0x34f698: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34f694) {
            ctx->pc = 0x34F6B0u;
            goto label_34f6b0;
        }
    }
    ctx->pc = 0x34F69Cu;
label_34f69c:
    // 0x34f69c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x34f69cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34f6a0:
    // 0x34f6a0: 0xc116f32  jal         func_45BCC8
label_34f6a4:
    if (ctx->pc == 0x34F6A4u) {
        ctx->pc = 0x34F6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F6A0u;
        // 0x34f6a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F6A8u;
        goto label_34f6a8;
    }
    ctx->pc = 0x34F6A0u;
    SET_GPR_U32(ctx, 31, 0x34F6A8u);
    ctx->pc = 0x34F6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F6A0u;
    // 0x34f6a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BCC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BCC8u, 0x34F6A0u, 0x34F6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F6A8u;
label_34f6a8:
    // 0x34f6a8: 0x10000004  b           . + 4 + (0x4 << 2)
label_34f6ac:
    if (ctx->pc == 0x34F6ACu) {
        ctx->pc = 0x34F6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F6A8u;
        // 0x34f6ac: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F6B0u;
        goto label_34f6b0;
    }
    ctx->pc = 0x34F6A8u;
    {
        const bool branch_taken_0x34f6a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34F6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F6A8u;
        // 0x34f6ac: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34f6a8) {
            ctx->pc = 0x34F6BCu;
            goto label_34f6bc;
        }
    }
    ctx->pc = 0x34F6B0u;
label_34f6b0:
    // 0x34f6b0: 0xc116f22  jal         func_45BC88
label_34f6b4:
    if (ctx->pc == 0x34F6B4u) {
        ctx->pc = 0x34F6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F6B0u;
        // 0x34f6b4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F6B8u;
        goto label_34f6b8;
    }
    ctx->pc = 0x34F6B0u;
    SET_GPR_U32(ctx, 31, 0x34F6B8u);
    ctx->pc = 0x34F6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F6B0u;
    // 0x34f6b4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x34F6B0u, 0x34F6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F6B8u;
label_34f6b8:
    // 0x34f6b8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x34f6b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_34f6bc:
    // 0x34f6bc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x34f6bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34f6c0:
    // 0x34f6c0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x34f6c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34f6c4:
    // 0x34f6c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34f6c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34f6c8:
    // 0x34f6c8: 0x3e00008  jr          $ra
label_34f6cc:
    if (ctx->pc == 0x34F6CCu) {
        ctx->pc = 0x34F6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F6C8u;
        // 0x34f6cc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F6D0u;
        goto label_fallthrough_0x34f6c8;
    }
    ctx->pc = 0x34F6C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34F6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F6C8u;
        // 0x34f6cc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34F6C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x34f6c8:
    ctx->pc = 0x34F6D0u;
}
