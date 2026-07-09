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

// Function: FUN_002c4608
// Address: 0x2c4608 - 0x2c47ec
void FUN_002c4608_0x2c4608(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c4608_0x2c4608");
#endif

    switch (ctx->pc) {
        case 0x2c4638u: goto label_2c4638;
        case 0x2c4640u: goto label_2c4640;
        case 0x2c4648u: goto label_2c4648;
        case 0x2c46bcu: goto label_2c46bc;
        case 0x2c46c8u: goto label_2c46c8;
        case 0x2c46d4u: goto label_2c46d4;
        case 0x2c46f0u: goto label_2c46f0;
        case 0x2c4720u: goto label_2c4720;
        case 0x2c472cu: goto label_2c472c;
        case 0x2c4738u: goto label_2c4738;
        case 0x2c4744u: goto label_2c4744;
        case 0x2c4764u: goto label_2c4764;
        case 0x2c4770u: goto label_2c4770;
        case 0x2c4790u: goto label_2c4790;
        case 0x2c47acu: goto label_2c47ac;
        case 0x2c47c0u: goto label_2c47c0;
        case 0x2c47c8u: goto label_2c47c8;
        default: break;
    }

    ctx->pc = 0x2c4608u;

    // 0x2c4608: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2c4608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2c460c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2c460cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x2c4610: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2c4610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x2c4614: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2c4614u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4618: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2c4618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2c461c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2c461cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4620: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x2c4620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x2c4624: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2c4624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x2c4628: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x2c4628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x2c462c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c462cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c4630: 0xc1f1ba6  jal         func_7C6E98
    ctx->pc = 0x2C4630u;
    SET_GPR_U32(ctx, 31, 0x2C4638u);
    ctx->pc = 0x2C4634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4630u;
    // 0x2c4634: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E98u, 0x2C4630u, 0x2C4638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4638u;
label_2c4638:
    // 0x2c4638: 0xc0b1c12  jal         func_2C7048
    ctx->pc = 0x2C4638u;
    SET_GPR_U32(ctx, 31, 0x2C4640u);
    ctx->pc = 0x2C463Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4638u;
    // 0x2c463c: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7048u, 0x2C4638u, 0x2C4640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4640u;
label_2c4640:
    // 0x2c4640: 0xc1f1b9e  jal         func_7C6E78
    ctx->pc = 0x2C4640u;
    SET_GPR_U32(ctx, 31, 0x2C4648u);
    ctx->pc = 0x2C4644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4640u;
    // 0x2c4644: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C4640u, 0x2C4648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4648u;
label_2c4648:
    // 0x2c4648: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C4648u;
    {
        const bool branch_taken_0x2c4648 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C464Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4648u;
        // 0x2c464c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4648) {
            ctx->pc = 0x2C4664u;
            goto label_2c4664;
        }
    }
    ctx->pc = 0x2C4650u;
    // 0x2c4650: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2c4650u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2c4654: 0x3c02bcb0  lui         $v0, 0xBCB0
    ctx->pc = 0x2c4654u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48304 << 16));
    // 0x2c4658: 0x3442a0b4  ori         $v0, $v0, 0xA0B4
    ctx->pc = 0x2c4658u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)41140);
    // 0x2c465c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2c465cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2c4660: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x2c4660u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_2c4664:
    // 0x2c4664: 0x10400056  beqz        $v0, . + 4 + (0x56 << 2)
    ctx->pc = 0x2C4664u;
    {
        const bool branch_taken_0x2c4664 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c4664) {
            ctx->pc = 0x2C47C0u;
            goto label_2c47c0;
        }
    }
    ctx->pc = 0x2C466Cu;
    // 0x2c466c: 0x12600054  beqz        $s3, . + 4 + (0x54 << 2)
    ctx->pc = 0x2C466Cu;
    {
        const bool branch_taken_0x2c466c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C466Cu;
        // 0x2c4670: 0x2e22001a  sltiu       $v0, $s1, 0x1A (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c466c) {
            ctx->pc = 0x2C47C0u;
            goto label_2c47c0;
        }
    }
    ctx->pc = 0x2C4674u;
    // 0x2c4674: 0x10400052  beqz        $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x2C4674u;
    {
        const bool branch_taken_0x2c4674 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4674u;
        // 0x2c4678: 0x2e220008  sltiu       $v0, $s1, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4674) {
            ctx->pc = 0x2C47C0u;
            goto label_2c47c0;
        }
    }
    ctx->pc = 0x2C467Cu;
    // 0x2c467c: 0x14400050  bnez        $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x2C467Cu;
    {
        const bool branch_taken_0x2c467c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C4680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C467Cu;
        // 0x2c4680: 0x2e22000a  sltiu       $v0, $s1, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c467c) {
            ctx->pc = 0x2C47C0u;
            goto label_2c47c0;
        }
    }
    ctx->pc = 0x2C4684u;
    // 0x2c4684: 0x5440001c  bnel        $v0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x2C4684u;
    {
        const bool branch_taken_0x2c4684 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c4684) {
            ctx->pc = 0x2C4688u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C4684u;
            // 0x2c4688: 0x8e120004  lw          $s2, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C46F8u;
            goto label_2c46f8;
        }
    }
    ctx->pc = 0x2C468Cu;
    // 0x2c468c: 0x2e22000c  sltiu       $v0, $s1, 0xC
    ctx->pc = 0x2c468cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x2c4690: 0x1040004b  beqz        $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x2C4690u;
    {
        const bool branch_taken_0x2c4690 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4690u;
        // 0x2c4694: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4690) {
            ctx->pc = 0x2C47C0u;
            goto label_2c47c0;
        }
    }
    ctx->pc = 0x2C4698u;
    // 0x2c4698: 0x16220004  bne         $s1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C4698u;
    {
        const bool branch_taken_0x2c4698 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x2C469Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4698u;
        // 0x2c469c: 0x8e120004  lw          $s2, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4698) {
            ctx->pc = 0x2C46ACu;
            goto label_2c46ac;
        }
    }
    ctx->pc = 0x2C46A0u;
    // 0x2c46a0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2c46a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2c46a4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2C46A4u;
    {
        const bool branch_taken_0x2c46a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C46A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C46A4u;
        // 0x2c46a8: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c46a4) {
            ctx->pc = 0x2C46B4u;
            goto label_2c46b4;
        }
    }
    ctx->pc = 0x2C46ACu;
label_2c46ac:
    // 0x2c46ac: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2c46acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c46b0: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x2c46b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_2c46b4:
    // 0x2c46b4: 0xc162404  jal         func_589010
    ctx->pc = 0x2C46B4u;
    SET_GPR_U32(ctx, 31, 0x2C46BCu);
    ctx->pc = 0x589010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x589010u, 0x2C46B4u, 0x2C46BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C46BCu;
label_2c46bc:
    // 0x2c46bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2c46bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c46c0: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x2C46C0u;
    SET_GPR_U32(ctx, 31, 0x2C46C8u);
    ctx->pc = 0x2C46C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C46C0u;
    // 0x2c46c4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x2C46C0u, 0x2C46C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C46C8u;
label_2c46c8:
    // 0x2c46c8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2c46c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c46cc: 0xc204ec8  jal         func_813B20
    ctx->pc = 0x2C46CCu;
    SET_GPR_U32(ctx, 31, 0x2C46D4u);
    ctx->pc = 0x2C46D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C46CCu;
    // 0x2c46d0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x813B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x813B20u, 0x2C46CCu, 0x2C46D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C46D4u;
label_2c46d4:
    // 0x2c46d4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2c46d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c46d8: 0x26440704  addiu       $a0, $s2, 0x704
    ctx->pc = 0x2c46d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1796));
    // 0x2c46dc: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x2c46dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2c46e0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2c46e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c46e4: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x2c46e4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c46e8: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x2C46E8u;
    SET_GPR_U32(ctx, 31, 0x2C46F0u);
    ctx->pc = 0x2C46ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C46E8u;
    // 0x2c46ec: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x2C46E8u, 0x2C46F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C46F0u;
label_2c46f0:
    // 0x2c46f0: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x2C46F0u;
    {
        const bool branch_taken_0x2c46f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c46f0) {
            ctx->pc = 0x2C47C0u;
            goto label_2c47c0;
        }
    }
    ctx->pc = 0x2C46F8u;
label_2c46f8:
    // 0x2c46f8: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x2c46f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2c46fc: 0x16220004  bne         $s1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C46FCu;
    {
        const bool branch_taken_0x2c46fc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x2C4700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C46FCu;
        // 0x2c4700: 0x92540764  lbu         $s4, 0x764($s2) (Delay Slot)
        SET_GPR_U32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1892)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c46fc) {
            ctx->pc = 0x2C4710u;
            goto label_2c4710;
        }
    }
    ctx->pc = 0x2C4704u;
    // 0x2c4704: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2c4704u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2c4708: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2C4708u;
    {
        const bool branch_taken_0x2c4708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C470Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4708u;
        // 0x2c470c: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4708) {
            ctx->pc = 0x2C4718u;
            goto label_2c4718;
        }
    }
    ctx->pc = 0x2C4710u;
label_2c4710:
    // 0x2c4710: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2c4710u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c4714: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x2c4714u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_2c4718:
    // 0x2c4718: 0xc162404  jal         func_589010
    ctx->pc = 0x2C4718u;
    SET_GPR_U32(ctx, 31, 0x2C4720u);
    ctx->pc = 0x2C471Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4718u;
    // 0x2c471c: 0x26500704  addiu       $s0, $s2, 0x704 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 1796));
    ctx->in_delay_slot = false;
    ctx->pc = 0x589010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x589010u, 0x2C4718u, 0x2C4720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4720u;
label_2c4720:
    // 0x2c4720: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2c4720u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4724: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x2C4724u;
    SET_GPR_U32(ctx, 31, 0x2C472Cu);
    ctx->pc = 0x2C4728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4724u;
    // 0x2c4728: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x2C4724u, 0x2C472Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C472Cu;
label_2c472c:
    // 0x2c472c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2c472cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4730: 0xc204ec8  jal         func_813B20
    ctx->pc = 0x2C4730u;
    SET_GPR_U32(ctx, 31, 0x2C4738u);
    ctx->pc = 0x2C4734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4730u;
    // 0x2c4734: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x813B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x813B20u, 0x2C4730u, 0x2C4738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4738u;
label_2c4738:
    // 0x2c4738: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2c4738u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c473c: 0xc162404  jal         func_589010
    ctx->pc = 0x2C473Cu;
    SET_GPR_U32(ctx, 31, 0x2C4744u);
    ctx->pc = 0x2C4740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C473Cu;
    // 0x2c4740: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x589010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x589010u, 0x2C473Cu, 0x2C4744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4744u;
label_2c4744:
    // 0x2c4744: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2c4744u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4748: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2c4748u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c474c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2c474cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4750: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x2c4750u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4754: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x2c4754u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4758: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c4758u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c475c: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x2C475Cu;
    SET_GPR_U32(ctx, 31, 0x2C4764u);
    ctx->pc = 0x2C4760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C475Cu;
    // 0x2c4760: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x2C475Cu, 0x2C4764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4764u;
label_2c4764:
    // 0x2c4764: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2c4764u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c4768: 0xc162404  jal         func_589010
    ctx->pc = 0x2C4768u;
    SET_GPR_U32(ctx, 31, 0x2C4770u);
    ctx->pc = 0x2C476Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4768u;
    // 0x2c476c: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x589010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x589010u, 0x2C4768u, 0x2C4770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4770u;
label_2c4770:
    // 0x2c4770: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2c4770u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4774: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c4774u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4778: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2c4778u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c477c: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x2c477cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4780: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x2c4780u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2c4784: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2c4784u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4788: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x2C4788u;
    SET_GPR_U32(ctx, 31, 0x2C4790u);
    ctx->pc = 0x2C478Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4788u;
    // 0x2c478c: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x2C4788u, 0x2C4790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4790u;
label_2c4790:
    // 0x2c4790: 0x9242076b  lbu         $v0, 0x76B($s2)
    ctx->pc = 0x2c4790u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1899)));
    // 0x2c4794: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x2c4794u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x2c4798: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C4798u;
    {
        const bool branch_taken_0x2c4798 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C479Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4798u;
        // 0x2c479c: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4798) {
            ctx->pc = 0x2C47B4u;
            goto label_2c47b4;
        }
    }
    ctx->pc = 0x2C47A0u;
    // 0x2c47a0: 0x264401fc  addiu       $a0, $s2, 0x1FC
    ctx->pc = 0x2c47a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 508));
    // 0x2c47a4: 0xc204702  jal         func_811C08
    ctx->pc = 0x2C47A4u;
    SET_GPR_U32(ctx, 31, 0x2C47ACu);
    ctx->pc = 0x2C47A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C47A4u;
    // 0x2c47a8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x2C47A4u, 0x2C47ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C47ACu;
label_2c47ac:
    // 0x2c47ac: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2C47ACu;
    {
        const bool branch_taken_0x2c47ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c47ac) {
            ctx->pc = 0x2C47C0u;
            goto label_2c47c0;
        }
    }
    ctx->pc = 0x2C47B4u;
label_2c47b4:
    // 0x2c47b4: 0x264401fc  addiu       $a0, $s2, 0x1FC
    ctx->pc = 0x2c47b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 508));
    // 0x2c47b8: 0xc204702  jal         func_811C08
    ctx->pc = 0x2C47B8u;
    SET_GPR_U32(ctx, 31, 0x2C47C0u);
    ctx->pc = 0x2C47BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C47B8u;
    // 0x2c47bc: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x2C47B8u, 0x2C47C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C47C0u;
label_2c47c0:
    // 0x2c47c0: 0xc1f1b9e  jal         func_7C6E78
    ctx->pc = 0x2C47C0u;
    SET_GPR_U32(ctx, 31, 0x2C47C8u);
    ctx->pc = 0x2C47C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C47C0u;
    // 0x2c47c4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C47C0u, 0x2C47C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C47C8u;
label_2c47c8:
    // 0x2c47c8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2c47c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2c47cc: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2c47ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2c47d0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2c47d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2c47d4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2c47d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c47d8: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x2c47d8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c47dc: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x2c47dcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c47e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c47e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c47e4: 0x3e00008  jr          $ra
    ctx->pc = 0x2C47E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C47E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C47E4u;
        // 0x2c47e8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C47E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C47ECu;
}
