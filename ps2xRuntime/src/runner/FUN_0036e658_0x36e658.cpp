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

// Function: FUN_0036e658
// Address: 0x36e658 - 0x36e70c
void FUN_0036e658_0x36e658(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036e658_0x36e658");
#endif

    switch (ctx->pc) {
        case 0x36e658u: goto label_36e658;
        case 0x36e65cu: goto label_36e65c;
        case 0x36e660u: goto label_36e660;
        case 0x36e664u: goto label_36e664;
        case 0x36e668u: goto label_36e668;
        case 0x36e66cu: goto label_36e66c;
        case 0x36e670u: goto label_36e670;
        case 0x36e674u: goto label_36e674;
        case 0x36e678u: goto label_36e678;
        case 0x36e67cu: goto label_36e67c;
        case 0x36e680u: goto label_36e680;
        case 0x36e684u: goto label_36e684;
        case 0x36e688u: goto label_36e688;
        case 0x36e68cu: goto label_36e68c;
        case 0x36e690u: goto label_36e690;
        case 0x36e694u: goto label_36e694;
        case 0x36e698u: goto label_36e698;
        case 0x36e69cu: goto label_36e69c;
        case 0x36e6a0u: goto label_36e6a0;
        case 0x36e6a4u: goto label_36e6a4;
        case 0x36e6a8u: goto label_36e6a8;
        case 0x36e6acu: goto label_36e6ac;
        case 0x36e6b0u: goto label_36e6b0;
        case 0x36e6b4u: goto label_36e6b4;
        case 0x36e6b8u: goto label_36e6b8;
        case 0x36e6bcu: goto label_36e6bc;
        case 0x36e6c0u: goto label_36e6c0;
        case 0x36e6c4u: goto label_36e6c4;
        case 0x36e6c8u: goto label_36e6c8;
        case 0x36e6ccu: goto label_36e6cc;
        case 0x36e6d0u: goto label_36e6d0;
        case 0x36e6d4u: goto label_36e6d4;
        case 0x36e6d8u: goto label_36e6d8;
        case 0x36e6dcu: goto label_36e6dc;
        case 0x36e6e0u: goto label_36e6e0;
        case 0x36e6e4u: goto label_36e6e4;
        case 0x36e6e8u: goto label_36e6e8;
        case 0x36e6ecu: goto label_36e6ec;
        case 0x36e6f0u: goto label_36e6f0;
        case 0x36e6f4u: goto label_36e6f4;
        case 0x36e6f8u: goto label_36e6f8;
        case 0x36e6fcu: goto label_36e6fc;
        case 0x36e700u: goto label_36e700;
        case 0x36e704u: goto label_36e704;
        case 0x36e708u: goto label_36e708;
        default: break;
    }

    ctx->pc = 0x36e658u;

label_36e658:
    // 0x36e658: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x36e658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_36e65c:
    // 0x36e65c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x36e65cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_36e660:
    // 0x36e660: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x36e660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_36e664:
    // 0x36e664: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x36e664u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_36e668:
    // 0x36e668: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x36e668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_36e66c:
    // 0x36e66c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36e66cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36e670:
    // 0x36e670: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36e670u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36e674:
    // 0x36e674: 0x2442b5c8  addiu       $v0, $v0, -0x4A38
    ctx->pc = 0x36e674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948296));
label_36e678:
    // 0x36e678: 0x2463b5e8  addiu       $v1, $v1, -0x4A18
    ctx->pc = 0x36e678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294948328));
label_36e67c:
    // 0x36e67c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x36e67cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_36e680:
    // 0x36e680: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x36e680u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_36e684:
    // 0x36e684: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x36e684u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_36e688:
    // 0x36e688: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_36e68c:
    if (ctx->pc == 0x36E68Cu) {
        ctx->pc = 0x36E68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E688u;
        // 0x36e68c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E690u;
        goto label_36e690;
    }
    ctx->pc = 0x36E688u;
    {
        const bool branch_taken_0x36e688 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x36E68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E688u;
        // 0x36e68c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36e688) {
            ctx->pc = 0x36E6A4u;
            goto label_36e6a4;
        }
    }
    ctx->pc = 0x36E690u;
label_36e690:
    // 0x36e690: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x36e690u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_36e694:
    // 0x36e694: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x36e694u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_36e698:
    // 0x36e698: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x36e698u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_36e69c:
    // 0x36e69c: 0x60f809  jalr        $v1
label_36e6a0:
    if (ctx->pc == 0x36E6A0u) {
        ctx->pc = 0x36E6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E69Cu;
        // 0x36e6a0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E6A4u;
        goto label_36e6a4;
    }
    ctx->pc = 0x36E69Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x36E6A4u);
        ctx->pc = 0x36E6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E69Cu;
        // 0x36e6a0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36E69Cu, 0x36E6A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36E6A4u;
label_36e6a4:
    // 0x36e6a4: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x36e6a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_36e6a8:
    // 0x36e6a8: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_36e6ac:
    if (ctx->pc == 0x36E6ACu) {
        ctx->pc = 0x36E6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E6A8u;
        // 0x36e6ac: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E6B0u;
        goto label_36e6b0;
    }
    ctx->pc = 0x36E6A8u;
    {
        const bool branch_taken_0x36e6a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x36e6a8) {
            ctx->pc = 0x36E6ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36E6A8u;
            // 0x36e6ac: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36E6C4u;
            goto label_36e6c4;
        }
    }
    ctx->pc = 0x36E6B0u;
label_36e6b0:
    // 0x36e6b0: 0xc0fc490  jal         func_3F1240
label_36e6b4:
    if (ctx->pc == 0x36E6B4u) {
        ctx->pc = 0x36E6B8u;
        goto label_36e6b8;
    }
    ctx->pc = 0x36E6B0u;
    SET_GPR_U32(ctx, 31, 0x36E6B8u);
    ctx->pc = 0x3F1240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F1240u, 0x36E6B0u, 0x36E6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36E6B8u;
label_36e6b8:
    // 0x36e6b8: 0xc0fc492  jal         func_3F1248
label_36e6bc:
    if (ctx->pc == 0x36E6BCu) {
        ctx->pc = 0x36E6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E6B8u;
        // 0x36e6bc: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E6C0u;
        goto label_36e6c0;
    }
    ctx->pc = 0x36E6B8u;
    SET_GPR_U32(ctx, 31, 0x36E6C0u);
    ctx->pc = 0x36E6BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36E6B8u;
    // 0x36e6bc: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F1248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F1248u, 0x36E6B8u, 0x36E6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36E6C0u;
label_36e6c0:
    // 0x36e6c0: 0x26040018  addiu       $a0, $s0, 0x18
    ctx->pc = 0x36e6c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_36e6c4:
    // 0x36e6c4: 0xc117b14  jal         func_45EC50
label_36e6c8:
    if (ctx->pc == 0x36E6C8u) {
        ctx->pc = 0x36E6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E6C4u;
        // 0x36e6c8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E6CCu;
        goto label_36e6cc;
    }
    ctx->pc = 0x36E6C4u;
    SET_GPR_U32(ctx, 31, 0x36E6CCu);
    ctx->pc = 0x36E6C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36E6C4u;
    // 0x36e6c8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EC50u, 0x36E6C4u, 0x36E6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36E6CCu;
label_36e6cc:
    // 0x36e6cc: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x36e6ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_36e6d0:
    // 0x36e6d0: 0xc0db88e  jal         func_36E238
label_36e6d4:
    if (ctx->pc == 0x36E6D4u) {
        ctx->pc = 0x36E6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E6D0u;
        // 0x36e6d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E6D8u;
        goto label_36e6d8;
    }
    ctx->pc = 0x36E6D0u;
    SET_GPR_U32(ctx, 31, 0x36E6D8u);
    ctx->pc = 0x36E6D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36E6D0u;
    // 0x36e6d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36E238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36E238u, 0x36E6D0u, 0x36E6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36E6D8u;
label_36e6d8:
    // 0x36e6d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x36e6d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36e6dc:
    // 0x36e6dc: 0xc0ddb5a  jal         func_376D68
label_36e6e0:
    if (ctx->pc == 0x36E6E0u) {
        ctx->pc = 0x36E6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E6DCu;
        // 0x36e6e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E6E4u;
        goto label_36e6e4;
    }
    ctx->pc = 0x36E6DCu;
    SET_GPR_U32(ctx, 31, 0x36E6E4u);
    ctx->pc = 0x36E6E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36E6DCu;
    // 0x36e6e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x376D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x376D68u, 0x36E6DCu, 0x36E6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36E6E4u;
label_36e6e4:
    // 0x36e6e4: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x36e6e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_36e6e8:
    // 0x36e6e8: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_36e6ec:
    if (ctx->pc == 0x36E6ECu) {
        ctx->pc = 0x36E6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E6E8u;
        // 0x36e6ec: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E6F0u;
        goto label_36e6f0;
    }
    ctx->pc = 0x36E6E8u;
    {
        const bool branch_taken_0x36e6e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x36e6e8) {
            ctx->pc = 0x36E6ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36E6E8u;
            // 0x36e6ec: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36E6FCu;
            goto label_36e6fc;
        }
    }
    ctx->pc = 0x36E6F0u;
label_36e6f0:
    // 0x36e6f0: 0xc115cfa  jal         func_4573E8
label_36e6f4:
    if (ctx->pc == 0x36E6F4u) {
        ctx->pc = 0x36E6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E6F0u;
        // 0x36e6f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E6F8u;
        goto label_36e6f8;
    }
    ctx->pc = 0x36E6F0u;
    SET_GPR_U32(ctx, 31, 0x36E6F8u);
    ctx->pc = 0x36E6F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36E6F0u;
    // 0x36e6f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x36E6F0u, 0x36E6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36E6F8u;
label_36e6f8:
    // 0x36e6f8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x36e6f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36e6fc:
    // 0x36e6fc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x36e6fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36e700:
    // 0x36e700: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36e700u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36e704:
    // 0x36e704: 0x3e00008  jr          $ra
label_36e708:
    if (ctx->pc == 0x36E708u) {
        ctx->pc = 0x36E708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E704u;
        // 0x36e708: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E70Cu;
        goto label_fallthrough_0x36e704;
    }
    ctx->pc = 0x36E704u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36E708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E704u;
        // 0x36e708: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36E704u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36e704:
    ctx->pc = 0x36E70Cu;
}
