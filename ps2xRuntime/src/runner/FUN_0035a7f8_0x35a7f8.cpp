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

// Function: FUN_0035a7f8
// Address: 0x35a7f8 - 0x35a8f0
void FUN_0035a7f8_0x35a7f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0035a7f8_0x35a7f8");
#endif

    switch (ctx->pc) {
        case 0x35a7f8u: goto label_35a7f8;
        case 0x35a7fcu: goto label_35a7fc;
        case 0x35a800u: goto label_35a800;
        case 0x35a804u: goto label_35a804;
        case 0x35a808u: goto label_35a808;
        case 0x35a80cu: goto label_35a80c;
        case 0x35a810u: goto label_35a810;
        case 0x35a814u: goto label_35a814;
        case 0x35a818u: goto label_35a818;
        case 0x35a81cu: goto label_35a81c;
        case 0x35a820u: goto label_35a820;
        case 0x35a824u: goto label_35a824;
        case 0x35a828u: goto label_35a828;
        case 0x35a82cu: goto label_35a82c;
        case 0x35a830u: goto label_35a830;
        case 0x35a834u: goto label_35a834;
        case 0x35a838u: goto label_35a838;
        case 0x35a83cu: goto label_35a83c;
        case 0x35a840u: goto label_35a840;
        case 0x35a844u: goto label_35a844;
        case 0x35a848u: goto label_35a848;
        case 0x35a84cu: goto label_35a84c;
        case 0x35a850u: goto label_35a850;
        case 0x35a854u: goto label_35a854;
        case 0x35a858u: goto label_35a858;
        case 0x35a85cu: goto label_35a85c;
        case 0x35a860u: goto label_35a860;
        case 0x35a864u: goto label_35a864;
        case 0x35a868u: goto label_35a868;
        case 0x35a86cu: goto label_35a86c;
        case 0x35a870u: goto label_35a870;
        case 0x35a874u: goto label_35a874;
        case 0x35a878u: goto label_35a878;
        case 0x35a87cu: goto label_35a87c;
        case 0x35a880u: goto label_35a880;
        case 0x35a884u: goto label_35a884;
        case 0x35a888u: goto label_35a888;
        case 0x35a88cu: goto label_35a88c;
        case 0x35a890u: goto label_35a890;
        case 0x35a894u: goto label_35a894;
        case 0x35a898u: goto label_35a898;
        case 0x35a89cu: goto label_35a89c;
        case 0x35a8a0u: goto label_35a8a0;
        case 0x35a8a4u: goto label_35a8a4;
        case 0x35a8a8u: goto label_35a8a8;
        case 0x35a8acu: goto label_35a8ac;
        case 0x35a8b0u: goto label_35a8b0;
        case 0x35a8b4u: goto label_35a8b4;
        case 0x35a8b8u: goto label_35a8b8;
        case 0x35a8bcu: goto label_35a8bc;
        case 0x35a8c0u: goto label_35a8c0;
        case 0x35a8c4u: goto label_35a8c4;
        case 0x35a8c8u: goto label_35a8c8;
        case 0x35a8ccu: goto label_35a8cc;
        case 0x35a8d0u: goto label_35a8d0;
        case 0x35a8d4u: goto label_35a8d4;
        case 0x35a8d8u: goto label_35a8d8;
        case 0x35a8dcu: goto label_35a8dc;
        case 0x35a8e0u: goto label_35a8e0;
        case 0x35a8e4u: goto label_35a8e4;
        case 0x35a8e8u: goto label_35a8e8;
        case 0x35a8ecu: goto label_35a8ec;
        default: break;
    }

    ctx->pc = 0x35a7f8u;

label_35a7f8:
    // 0x35a7f8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x35a7f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_35a7fc:
    // 0x35a7fc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x35a7fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_35a800:
    // 0x35a800: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x35a800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_35a804:
    // 0x35a804: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x35a804u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_35a808:
    // 0x35a808: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x35a808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_35a80c:
    // 0x35a80c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x35a80cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35a810:
    // 0x35a810: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35a810u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35a814:
    // 0x35a814: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x35a814u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_35a818:
    // 0x35a818: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x35a818u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_35a81c:
    // 0x35a81c: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x35a81cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_35a820:
    // 0x35a820: 0x40f809  jalr        $v0
label_35a824:
    if (ctx->pc == 0x35A824u) {
        ctx->pc = 0x35A824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A820u;
        // 0x35a824: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A828u;
        goto label_35a828;
    }
    ctx->pc = 0x35A820u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35A828u);
        ctx->pc = 0x35A824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A820u;
        // 0x35a824: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35A820u, 0x35A828u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35A828u;
label_35a828:
    // 0x35a828: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x35a828u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35a82c:
    // 0x35a82c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x35a82cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_35a830:
    // 0x35a830: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
label_35a834:
    if (ctx->pc == 0x35A834u) {
        ctx->pc = 0x35A834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A830u;
        // 0x35a834: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A838u;
        goto label_35a838;
    }
    ctx->pc = 0x35A830u;
    {
        const bool branch_taken_0x35a830 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x35A834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A830u;
        // 0x35a834: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x35a830) {
            ctx->pc = 0x35A858u;
            goto label_35a858;
        }
    }
    ctx->pc = 0x35A838u;
label_35a838:
    // 0x35a838: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_35a83c:
    if (ctx->pc == 0x35A83Cu) {
        ctx->pc = 0x35A83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A838u;
        // 0x35a83c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A840u;
        goto label_35a840;
    }
    ctx->pc = 0x35A838u;
    {
        const bool branch_taken_0x35a838 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x35a838) {
            ctx->pc = 0x35A83Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35A838u;
            // 0x35a83c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35A850u;
            goto label_35a850;
        }
    }
    ctx->pc = 0x35A840u;
label_35a840:
    // 0x35a840: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
label_35a844:
    if (ctx->pc == 0x35A844u) {
        ctx->pc = 0x35A844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A840u;
        // 0x35a844: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A848u;
        goto label_35a848;
    }
    ctx->pc = 0x35A840u;
    {
        const bool branch_taken_0x35a840 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x35A844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A840u;
        // 0x35a844: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35a840) {
            ctx->pc = 0x35A89Cu;
            goto label_35a89c;
        }
    }
    ctx->pc = 0x35A848u;
label_35a848:
    // 0x35a848: 0x10000025  b           . + 4 + (0x25 << 2)
label_35a84c:
    if (ctx->pc == 0x35A84Cu) {
        ctx->pc = 0x35A84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A848u;
        // 0x35a84c: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A850u;
        goto label_35a850;
    }
    ctx->pc = 0x35A848u;
    {
        const bool branch_taken_0x35a848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35A84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A848u;
        // 0x35a84c: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35a848) {
            ctx->pc = 0x35A8E0u;
            goto label_35a8e0;
        }
    }
    ctx->pc = 0x35A850u;
label_35a850:
    // 0x35a850: 0x14620022  bne         $v1, $v0, . + 4 + (0x22 << 2)
label_35a854:
    if (ctx->pc == 0x35A854u) {
        ctx->pc = 0x35A854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A850u;
        // 0x35a854: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A858u;
        goto label_35a858;
    }
    ctx->pc = 0x35A850u;
    {
        const bool branch_taken_0x35a850 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x35A854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A850u;
        // 0x35a854: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35a850) {
            ctx->pc = 0x35A8DCu;
            goto label_35a8dc;
        }
    }
    ctx->pc = 0x35A858u;
label_35a858:
    // 0x35a858: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x35a858u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_35a85c:
    // 0x35a85c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x35a85cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_35a860:
    // 0x35a860: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x35a860u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_35a864:
    // 0x35a864: 0x40f809  jalr        $v0
label_35a868:
    if (ctx->pc == 0x35A868u) {
        ctx->pc = 0x35A868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A864u;
        // 0x35a868: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A86Cu;
        goto label_35a86c;
    }
    ctx->pc = 0x35A864u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35A86Cu);
        ctx->pc = 0x35A868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A864u;
        // 0x35a868: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35A864u, 0x35A86Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35A86Cu;
label_35a86c:
    // 0x35a86c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x35a86cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_35a870:
    // 0x35a870: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x35a870u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35a874:
    // 0x35a874: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x35a874u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_35a878:
    // 0x35a878: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x35a878u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_35a87c:
    // 0x35a87c: 0x40f809  jalr        $v0
label_35a880:
    if (ctx->pc == 0x35A880u) {
        ctx->pc = 0x35A880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A87Cu;
        // 0x35a880: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A884u;
        goto label_35a884;
    }
    ctx->pc = 0x35A87Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35A884u);
        ctx->pc = 0x35A880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A87Cu;
        // 0x35a880: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35A87Cu, 0x35A884u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35A884u;
label_35a884:
    // 0x35a884: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x35a884u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_35a888:
    // 0x35a888: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x35a888u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35a88c:
    // 0x35a88c: 0xc0fc28c  jal         func_3F0A30
label_35a890:
    if (ctx->pc == 0x35A890u) {
        ctx->pc = 0x35A890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A88Cu;
        // 0x35a890: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A894u;
        goto label_35a894;
    }
    ctx->pc = 0x35A88Cu;
    SET_GPR_U32(ctx, 31, 0x35A894u);
    ctx->pc = 0x35A890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35A88Cu;
    // 0x35a890: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F0A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F0A30u, 0x35A88Cu, 0x35A894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35A894u;
label_35a894:
    // 0x35a894: 0x10000011  b           . + 4 + (0x11 << 2)
label_35a898:
    if (ctx->pc == 0x35A898u) {
        ctx->pc = 0x35A898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A894u;
        // 0x35a898: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A89Cu;
        goto label_35a89c;
    }
    ctx->pc = 0x35A894u;
    {
        const bool branch_taken_0x35a894 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35A898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A894u;
        // 0x35a898: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35a894) {
            ctx->pc = 0x35A8DCu;
            goto label_35a8dc;
        }
    }
    ctx->pc = 0x35A89Cu;
label_35a89c:
    // 0x35a89c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x35a89cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_35a8a0:
    // 0x35a8a0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x35a8a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_35a8a4:
    // 0x35a8a4: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x35a8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_35a8a8:
    // 0x35a8a8: 0x40f809  jalr        $v0
label_35a8ac:
    if (ctx->pc == 0x35A8ACu) {
        ctx->pc = 0x35A8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A8A8u;
        // 0x35a8ac: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A8B0u;
        goto label_35a8b0;
    }
    ctx->pc = 0x35A8A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35A8B0u);
        ctx->pc = 0x35A8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A8A8u;
        // 0x35a8ac: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35A8A8u, 0x35A8B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35A8B0u;
label_35a8b0:
    // 0x35a8b0: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x35a8b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_35a8b4:
    // 0x35a8b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x35a8b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35a8b8:
    // 0x35a8b8: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x35a8b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_35a8bc:
    // 0x35a8bc: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x35a8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_35a8c0:
    // 0x35a8c0: 0x40f809  jalr        $v0
label_35a8c4:
    if (ctx->pc == 0x35A8C4u) {
        ctx->pc = 0x35A8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A8C0u;
        // 0x35a8c4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A8C8u;
        goto label_35a8c8;
    }
    ctx->pc = 0x35A8C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35A8C8u);
        ctx->pc = 0x35A8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A8C0u;
        // 0x35a8c4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35A8C0u, 0x35A8C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35A8C8u;
label_35a8c8:
    // 0x35a8c8: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x35a8c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_35a8cc:
    // 0x35a8cc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x35a8ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35a8d0:
    // 0x35a8d0: 0xc0fc272  jal         func_3F09C8
label_35a8d4:
    if (ctx->pc == 0x35A8D4u) {
        ctx->pc = 0x35A8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A8D0u;
        // 0x35a8d4: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A8D8u;
        goto label_35a8d8;
    }
    ctx->pc = 0x35A8D0u;
    SET_GPR_U32(ctx, 31, 0x35A8D8u);
    ctx->pc = 0x35A8D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35A8D0u;
    // 0x35a8d4: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F09C8u, 0x35A8D0u, 0x35A8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35A8D8u;
label_35a8d8:
    // 0x35a8d8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x35a8d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_35a8dc:
    // 0x35a8dc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x35a8dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35a8e0:
    // 0x35a8e0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x35a8e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35a8e4:
    // 0x35a8e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35a8e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35a8e8:
    // 0x35a8e8: 0x3e00008  jr          $ra
label_35a8ec:
    if (ctx->pc == 0x35A8ECu) {
        ctx->pc = 0x35A8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A8E8u;
        // 0x35a8ec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A8F0u;
        goto label_fallthrough_0x35a8e8;
    }
    ctx->pc = 0x35A8E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35A8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A8E8u;
        // 0x35a8ec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35A8E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x35a8e8:
    ctx->pc = 0x35A8F0u;
}
