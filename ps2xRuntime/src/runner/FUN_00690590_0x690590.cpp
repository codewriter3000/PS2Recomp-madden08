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

// Function: FUN_00690590
// Address: 0x690590 - 0x690690
void FUN_00690590_0x690590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00690590_0x690590");
#endif

    switch (ctx->pc) {
        case 0x6905b0u: goto label_6905b0;
        case 0x6905f4u: goto label_6905f4;
        case 0x69060cu: goto label_69060c;
        case 0x690624u: goto label_690624;
        case 0x69063cu: goto label_69063c;
        case 0x690664u: goto label_690664;
        case 0x69067cu: goto label_69067c;
        default: break;
    }

    ctx->pc = 0x690590u;

    // 0x690590: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x690590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x690594: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x690594u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x690598: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x690598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x69059c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x69059cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6905a0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6905a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6905a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6905a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6905a8: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x6905A8u;
    SET_GPR_U32(ctx, 31, 0x6905B0u);
    ctx->pc = 0x6905ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6905A8u;
    // 0x6905ac: 0x58e03  sra         $s1, $a1, 24 (Delay Slot)
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 5), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x6905A8u, 0x6905B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6905B0u;
label_6905b0:
    // 0x6905b0: 0x26230002  addiu       $v1, $s1, 0x2
    ctx->pc = 0x6905b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    // 0x6905b4: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x6905b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x6905b8: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x6905b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x6905bc: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x6905bcu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x6905c0: 0x2c620009  sltiu       $v0, $v1, 0x9
    ctx->pc = 0x6905c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x6905c4: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x6905C4u;
    {
        const bool branch_taken_0x6905c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6905C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6905C4u;
        // 0x6905c8: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6905c4) {
            ctx->pc = 0x690644u;
            goto label_690644;
        }
    }
    ctx->pc = 0x6905CCu;
    // 0x6905cc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6905ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6905d0: 0x2442d750  addiu       $v0, $v0, -0x28B0
    ctx->pc = 0x6905d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956880));
    // 0x6905d4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6905d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6905d8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6905d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6905dc: 0x800008  jr          $a0
    ctx->pc = 0x6905DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6905E4u: goto label_6905e4;
            case 0x6905FCu: goto label_6905fc;
            case 0x690614u: goto label_690614;
            case 0x69062Cu: goto label_69062c;
            case 0x690644u: goto label_690644;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6905DCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6905E4u;
label_6905e4:
    // 0x6905e4: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6905e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6905e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6905e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6905ec: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6905ECu;
    SET_GPR_U32(ctx, 31, 0x6905F4u);
    ctx->pc = 0x6905F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6905ECu;
    // 0x6905f0: 0x24a5d738  addiu       $a1, $a1, -0x28C8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956856));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6905ECu, 0x6905F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6905F4u;
label_6905f4:
    // 0x6905f4: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x6905F4u;
    {
        const bool branch_taken_0x6905f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6905F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6905F4u;
        // 0x6905f8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6905f4) {
            ctx->pc = 0x690680u;
            goto label_690680;
        }
    }
    ctx->pc = 0x6905FCu;
label_6905fc:
    // 0x6905fc: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6905fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x690600: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x690600u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x690604: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x690604u;
    SET_GPR_U32(ctx, 31, 0x69060Cu);
    ctx->pc = 0x690608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x690604u;
    // 0x690608: 0x24a5d6b8  addiu       $a1, $a1, -0x2948 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956728));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x690604u, 0x69060Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69060Cu;
label_69060c:
    // 0x69060c: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x69060Cu;
    {
        const bool branch_taken_0x69060c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x690610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69060Cu;
        // 0x690610: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69060c) {
            ctx->pc = 0x690680u;
            goto label_690680;
        }
    }
    ctx->pc = 0x690614u;
label_690614:
    // 0x690614: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x690614u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x690618: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x690618u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69061c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x69061Cu;
    SET_GPR_U32(ctx, 31, 0x690624u);
    ctx->pc = 0x690620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69061Cu;
    // 0x690620: 0x24a58778  addiu       $a1, $a1, -0x7888 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x69061Cu, 0x690624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690624u;
label_690624:
    // 0x690624: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x690624u;
    {
        const bool branch_taken_0x690624 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x690628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690624u;
        // 0x690628: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x690624) {
            ctx->pc = 0x690680u;
            goto label_690680;
        }
    }
    ctx->pc = 0x69062Cu;
label_69062c:
    // 0x69062c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x69062cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x690630: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x690630u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x690634: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x690634u;
    SET_GPR_U32(ctx, 31, 0x69063Cu);
    ctx->pc = 0x690638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x690634u;
    // 0x690638: 0x24a5d6c8  addiu       $a1, $a1, -0x2938 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x690634u, 0x69063Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69063Cu;
label_69063c:
    // 0x69063c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x69063Cu;
    {
        const bool branch_taken_0x69063c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x690640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69063Cu;
        // 0x690640: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69063c) {
            ctx->pc = 0x690680u;
            goto label_690680;
        }
    }
    ctx->pc = 0x690644u;
label_690644:
    // 0x690644: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x690644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x690648: 0x16220008  bne         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x690648u;
    {
        const bool branch_taken_0x690648 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x69064Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690648u;
        // 0x69064c: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x690648) {
            ctx->pc = 0x69066Cu;
            goto label_69066c;
        }
    }
    ctx->pc = 0x690650u;
    // 0x690650: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x690650u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x690654: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x690654u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x690658: 0x24a5d6f0  addiu       $a1, $a1, -0x2910
    ctx->pc = 0x690658u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956784));
    // 0x69065c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x69065Cu;
    SET_GPR_U32(ctx, 31, 0x690664u);
    ctx->pc = 0x690660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69065Cu;
    // 0x690660: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x69065Cu, 0x690664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690664u;
label_690664:
    // 0x690664: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x690664u;
    {
        const bool branch_taken_0x690664 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x690668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690664u;
        // 0x690668: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x690664) {
            ctx->pc = 0x690680u;
            goto label_690680;
        }
    }
    ctx->pc = 0x69066Cu;
label_69066c:
    // 0x69066c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x69066cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x690670: 0x24a5d700  addiu       $a1, $a1, -0x2900
    ctx->pc = 0x690670u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956800));
    // 0x690674: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x690674u;
    SET_GPR_U32(ctx, 31, 0x69067Cu);
    ctx->pc = 0x690678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x690674u;
    // 0x690678: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x690674u, 0x69067Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69067Cu;
label_69067c:
    // 0x69067c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x69067cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_690680:
    // 0x690680: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x690680u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x690684: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x690684u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x690688: 0x3e00008  jr          $ra
    ctx->pc = 0x690688u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69068Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690688u;
        // 0x69068c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x690688u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x690690u;
}
