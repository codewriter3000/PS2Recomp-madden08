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

// Function: FUN_0022b5b8
// Address: 0x22b5b8 - 0x22b718
void FUN_0022b5b8_0x22b5b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0022b5b8_0x22b5b8");
#endif

    switch (ctx->pc) {
        case 0x22b618u: goto label_22b618;
        case 0x22b634u: goto label_22b634;
        case 0x22b650u: goto label_22b650;
        case 0x22b66cu: goto label_22b66c;
        case 0x22b68cu: goto label_22b68c;
        case 0x22b6a0u: goto label_22b6a0;
        case 0x22b6ccu: goto label_22b6cc;
        case 0x22b6e0u: goto label_22b6e0;
        case 0x22b6f4u: goto label_22b6f4;
        case 0x22b708u: goto label_22b708;
        default: break;
    }

    ctx->pc = 0x22b5b8u;

    // 0x22b5b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x22b5b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x22b5bc: 0x8f82dab0  lw          $v0, -0x2550($gp)
    ctx->pc = 0x22b5bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957744)));
    // 0x22b5c0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x22b5c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x22b5c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x22b5c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x22b5c8: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x22b5c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x22b5cc: 0x1040004e  beqz        $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x22B5CCu;
    {
        const bool branch_taken_0x22b5cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B5CCu;
        // 0x22b5d0: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b5cc) {
            ctx->pc = 0x22B708u;
            goto label_22b708;
        }
    }
    ctx->pc = 0x22B5D4u;
    // 0x22b5d4: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x22b5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x22b5d8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x22b5d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x22b5dc: 0x24420538  addiu       $v0, $v0, 0x538
    ctx->pc = 0x22b5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1336));
    // 0x22b5e0: 0x2ca40007  sltiu       $a0, $a1, 0x7
    ctx->pc = 0x22b5e0u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x22b5e4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x22b5e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x22b5e8: 0x10800047  beqz        $a0, . + 4 + (0x47 << 2)
    ctx->pc = 0x22B5E8u;
    {
        const bool branch_taken_0x22b5e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B5E8u;
        // 0x22b5ec: 0x8c670000  lw          $a3, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b5e8) {
            ctx->pc = 0x22B708u;
            goto label_22b708;
        }
    }
    ctx->pc = 0x22B5F0u;
    // 0x22b5f0: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x22b5f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x22b5f4: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x22b5f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x22b5f8: 0x24426c40  addiu       $v0, $v0, 0x6C40
    ctx->pc = 0x22b5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27712));
    // 0x22b5fc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x22b5fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x22b600: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x22b600u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x22b604: 0x800008  jr          $a0
    ctx->pc = 0x22B604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x22B60Cu: goto label_22b60c;
            case 0x22B620u: goto label_22b620;
            case 0x22B658u: goto label_22b658;
            case 0x22B6A8u: goto label_22b6a8;
            case 0x22B6B8u: goto label_22b6b8;
            case 0x22B6E8u: goto label_22b6e8;
            case 0x22B6FCu: goto label_22b6fc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B604u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x22B60Cu;
label_22b60c:
    // 0x22b60c: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x22b60cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b610: 0xc08abe2  jal         func_22AF88
    ctx->pc = 0x22B610u;
    SET_GPR_U32(ctx, 31, 0x22B618u);
    ctx->pc = 0x22B614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22B610u;
    // 0x22b614: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22AF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22AF88u, 0x22B610u, 0x22B618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B618u;
label_22b618:
    // 0x22b618: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x22B618u;
    {
        const bool branch_taken_0x22b618 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B618u;
        // 0x22b61c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b618) {
            ctx->pc = 0x22B70Cu;
            goto label_22b70c;
        }
    }
    ctx->pc = 0x22B620u;
label_22b620:
    // 0x22b620: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x22b620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b624: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x22b624u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b628: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x22b628u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x22b62c: 0xc08ac28  jal         func_22B0A0
    ctx->pc = 0x22B62Cu;
    SET_GPR_U32(ctx, 31, 0x22B634u);
    ctx->pc = 0x22B630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22B62Cu;
    // 0x22b630: 0x37a70008  ori         $a3, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x22B0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22B0A0u, 0x22B62Cu, 0x22B634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B634u;
label_22b634:
    // 0x22b634: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22b634u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22b638: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x22b638u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x22b63c: 0x8fa80008  lw          $t0, 0x8($sp)
    ctx->pc = 0x22b63cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x22b640: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22b640u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b644: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x22b644u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22b648: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x22B648u;
    SET_GPR_U32(ctx, 31, 0x22B650u);
    ctx->pc = 0x22B64Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22B648u;
    // 0x22b64c: 0x24a565e0  addiu       $a1, $a1, 0x65E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x22B648u, 0x22B650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B650u;
label_22b650:
    // 0x22b650: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x22B650u;
    {
        const bool branch_taken_0x22b650 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B650u;
        // 0x22b654: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b650) {
            ctx->pc = 0x22B70Cu;
            goto label_22b70c;
        }
    }
    ctx->pc = 0x22B658u;
label_22b658:
    // 0x22b658: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22b658u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22b65c: 0x37a6000c  ori         $a2, $sp, 0xC
    ctx->pc = 0x22b65cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x22b660: 0x24a56b98  addiu       $a1, $a1, 0x6B98
    ctx->pc = 0x22b660u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27544));
    // 0x22b664: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22B664u;
    SET_GPR_U32(ctx, 31, 0x22B66Cu);
    ctx->pc = 0x22B668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22B664u;
    // 0x22b668: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22B664u, 0x22B66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B66Cu;
label_22b66c:
    // 0x22b66c: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x22b66cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x22b670: 0x2cc203e8  sltiu       $v0, $a2, 0x3E8
    ctx->pc = 0x22b670u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1000) ? 1 : 0);
    // 0x22b674: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x22B674u;
    {
        const bool branch_taken_0x22b674 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22b674) {
            ctx->pc = 0x22B678u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22B674u;
            // 0x22b678: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22B694u;
            goto label_22b694;
        }
    }
    ctx->pc = 0x22B67Cu;
    // 0x22b67c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x22b67cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x22b680: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22b680u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b684: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x22B684u;
    SET_GPR_U32(ctx, 31, 0x22B68Cu);
    ctx->pc = 0x22B688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22B684u;
    // 0x22b688: 0x24a5b230  addiu       $a1, $a1, -0x4DD0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x22B684u, 0x22B68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B68Cu;
label_22b68c:
    // 0x22b68c: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x22B68Cu;
    {
        const bool branch_taken_0x22b68c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B68Cu;
        // 0x22b690: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b68c) {
            ctx->pc = 0x22B70Cu;
            goto label_22b70c;
        }
    }
    ctx->pc = 0x22B694u;
label_22b694:
    // 0x22b694: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22b694u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b698: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x22B698u;
    SET_GPR_U32(ctx, 31, 0x22B6A0u);
    ctx->pc = 0x22B69Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22B698u;
    // 0x22b69c: 0x24a5b238  addiu       $a1, $a1, -0x4DC8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x22B698u, 0x22B6A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B6A0u;
label_22b6a0:
    // 0x22b6a0: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x22B6A0u;
    {
        const bool branch_taken_0x22b6a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B6A0u;
        // 0x22b6a4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b6a0) {
            ctx->pc = 0x22B70Cu;
            goto label_22b70c;
        }
    }
    ctx->pc = 0x22B6A8u;
label_22b6a8:
    // 0x22b6a8: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22b6a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22b6ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22b6acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b6b0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x22B6B0u;
    {
        const bool branch_taken_0x22b6b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B6B0u;
        // 0x22b6b4: 0x24a56bd0  addiu       $a1, $a1, 0x6BD0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27600));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b6b0) {
            ctx->pc = 0x22B6C4u;
            goto label_22b6c4;
        }
    }
    ctx->pc = 0x22B6B8u;
label_22b6b8:
    // 0x22b6b8: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22b6b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22b6bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22b6bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b6c0: 0x24a56c08  addiu       $a1, $a1, 0x6C08
    ctx->pc = 0x22b6c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27656));
label_22b6c4:
    // 0x22b6c4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22B6C4u;
    SET_GPR_U32(ctx, 31, 0x22B6CCu);
    ctx->pc = 0x22B6C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22B6C4u;
    // 0x22b6c8: 0x37a6000c  ori         $a2, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22B6C4u, 0x22B6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B6CCu;
label_22b6cc:
    // 0x22b6cc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x22b6ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x22b6d0: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x22b6d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x22b6d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22b6d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b6d8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x22B6D8u;
    SET_GPR_U32(ctx, 31, 0x22B6E0u);
    ctx->pc = 0x22B6DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22B6D8u;
    // 0x22b6dc: 0x24a5b240  addiu       $a1, $a1, -0x4DC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x22B6D8u, 0x22B6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B6E0u;
label_22b6e0:
    // 0x22b6e0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x22B6E0u;
    {
        const bool branch_taken_0x22b6e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B6E0u;
        // 0x22b6e4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b6e0) {
            ctx->pc = 0x22B70Cu;
            goto label_22b70c;
        }
    }
    ctx->pc = 0x22B6E8u;
label_22b6e8:
    // 0x22b6e8: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x22b6e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b6ec: 0xc08ad20  jal         func_22B480
    ctx->pc = 0x22B6ECu;
    SET_GPR_U32(ctx, 31, 0x22B6F4u);
    ctx->pc = 0x22B6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22B6ECu;
    // 0x22b6f0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22B480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22B480u, 0x22B6ECu, 0x22B6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B6F4u;
label_22b6f4:
    // 0x22b6f4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x22B6F4u;
    {
        const bool branch_taken_0x22b6f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B6F4u;
        // 0x22b6f8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b6f4) {
            ctx->pc = 0x22B70Cu;
            goto label_22b70c;
        }
    }
    ctx->pc = 0x22B6FCu;
label_22b6fc:
    // 0x22b6fc: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x22b6fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b700: 0xc08ad3a  jal         func_22B4E8
    ctx->pc = 0x22B700u;
    SET_GPR_U32(ctx, 31, 0x22B708u);
    ctx->pc = 0x22B704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22B700u;
    // 0x22b704: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22B4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22B4E8u, 0x22B700u, 0x22B708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B708u;
label_22b708:
    // 0x22b708: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x22b708u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_22b70c:
    // 0x22b70c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x22b70cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22b710: 0x3e00008  jr          $ra
    ctx->pc = 0x22B710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22B714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B710u;
        // 0x22b714: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B710u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22B718u;
}
