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

// Function: FUN_001b8610
// Address: 0x1b8610 - 0x1b8798
void FUN_001b8610_0x1b8610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001b8610_0x1b8610");
#endif

    switch (ctx->pc) {
        case 0x1b8648u: goto label_1b8648;
        case 0x1b86d0u: goto label_1b86d0;
        case 0x1b86f0u: goto label_1b86f0;
        case 0x1b8738u: goto label_1b8738;
        case 0x1b8750u: goto label_1b8750;
        case 0x1b8774u: goto label_1b8774;
        default: break;
    }

    ctx->pc = 0x1b8610u;

    // 0x1b8610: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1b8610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1b8614: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x1b8614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x1b8618: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1b8618u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1b861c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1b861cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1b8620: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1b8620u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8624: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1b8624u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8628: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1b8628u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1b862c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x1b862cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x1b8630: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b8630u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8634: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x1b8634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x1b8638: 0x24a58d00  addiu       $a1, $a1, -0x7300
    ctx->pc = 0x1b8638u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937856));
    // 0x1b863c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1b863cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1b8640: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B8640u;
    SET_GPR_U32(ctx, 31, 0x1B8648u);
    ctx->pc = 0x1B8644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8640u;
    // 0x1b8644: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B8640u, 0x1B8648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8648u;
label_1b8648:
    // 0x1b8648: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b8648u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b864c: 0x16000013  bnez        $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1B864Cu;
    {
        const bool branch_taken_0x1b864c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B8650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B864Cu;
        // 0x1b8650: 0x2622ffce  addiu       $v0, $s1, -0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967246));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b864c) {
            ctx->pc = 0x1B869Cu;
            goto label_1b869c;
        }
    }
    ctx->pc = 0x1B8654u;
    // 0x1b8654: 0x2c42004c  sltiu       $v0, $v0, 0x4C
    ctx->pc = 0x1b8654u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)76) ? 1 : 0);
    // 0x1b8658: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x1B8658u;
    {
        const bool branch_taken_0x1b8658 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b8658) {
            ctx->pc = 0x1B865Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B8658u;
            // 0x1b865c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B869Cu;
            goto label_1b869c;
        }
    }
    ctx->pc = 0x1B8660u;
    // 0x1b8660: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x1b8660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x1b8664: 0x1622000d  bne         $s1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1B8664u;
    {
        const bool branch_taken_0x1b8664 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B8668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8664u;
        // 0x1b8668: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8664) {
            ctx->pc = 0x1B869Cu;
            goto label_1b869c;
        }
    }
    ctx->pc = 0x1B866Cu;
    // 0x1b866c: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x1b866cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1b8670: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x1b8670u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1b8674: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x1b8674u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1b8678: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x1b8678u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b867c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1B867Cu;
    {
        const bool branch_taken_0x1b867c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b867c) {
            ctx->pc = 0x1B8680u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B867Cu;
            // 0x1b8680: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B8684u;
            goto label_1b8684;
        }
    }
    ctx->pc = 0x1B8684u;
label_1b8684:
    // 0x1b8684: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x1b8684u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x1b8688: 0x1812  mflo        $v1
    ctx->pc = 0x1b8688u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x1b868c: 0x2c630022  sltiu       $v1, $v1, 0x22
    ctx->pc = 0x1b868cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)34) ? 1 : 0);
    // 0x1b8690: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B8690u;
    {
        const bool branch_taken_0x1b8690 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B8694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8690u;
        // 0x1b8694: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8690) {
            ctx->pc = 0x1B869Cu;
            goto label_1b869c;
        }
    }
    ctx->pc = 0x1B8698u;
    // 0x1b8698: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1b8698u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b869c:
    // 0x1b869c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1b869cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1b86a0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1b86a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1b86a4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1b86a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1b86a8: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1b86a8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1b86ac: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1b86acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1b86b0: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B86B0u;
    {
        const bool branch_taken_0x1b86b0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B86B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B86B0u;
        // 0x1b86b4: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b86b0) {
            ctx->pc = 0x1B86D4u;
            goto label_1b86d4;
        }
    }
    ctx->pc = 0x1B86B8u;
    // 0x1b86b8: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1b86b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1b86bc: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1b86bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b86c0: 0x24a5e220  addiu       $a1, $a1, -0x1DE0
    ctx->pc = 0x1b86c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959648));
    // 0x1b86c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b86c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b86c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B86C8u;
    SET_GPR_U32(ctx, 31, 0x1B86D0u);
    ctx->pc = 0x1B86CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B86C8u;
    // 0x1b86cc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B86C8u, 0x1B86D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B86D0u;
label_1b86d0:
    // 0x1b86d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b86d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b86d4:
    // 0x1b86d4: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x1b86d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1b86d8: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B86D8u;
    {
        const bool branch_taken_0x1b86d8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B86DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B86D8u;
        // 0x1b86dc: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b86d8) {
            ctx->pc = 0x1B86F4u;
            goto label_1b86f4;
        }
    }
    ctx->pc = 0x1B86E0u;
    // 0x1b86e0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1b86e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b86e4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1b86e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b86e8: 0xc0697d6  jal         func_1A5F58
    ctx->pc = 0x1B86E8u;
    SET_GPR_U32(ctx, 31, 0x1B86F0u);
    ctx->pc = 0x1B86ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B86E8u;
    // 0x1b86ec: 0x27a60014  addiu       $a2, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5F58u, 0x1B86E8u, 0x1B86F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B86F0u;
label_1b86f0:
    // 0x1b86f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b86f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b86f4:
    // 0x1b86f4: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B86F4u;
    {
        const bool branch_taken_0x1b86f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B86F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B86F4u;
        // 0x1b86f8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b86f4) {
            ctx->pc = 0x1B8718u;
            goto label_1b8718;
        }
    }
    ctx->pc = 0x1B86FCu;
    // 0x1b86fc: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1b86fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1b8700: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B8700u;
    {
        const bool branch_taken_0x1b8700 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B8704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8700u;
        // 0x1b8704: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8700) {
            ctx->pc = 0x1B8718u;
            goto label_1b8718;
        }
    }
    ctx->pc = 0x1B8708u;
    // 0x1b8708: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B8708u;
    {
        const bool branch_taken_0x1b8708 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B870Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8708u;
        // 0x1b870c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8708) {
            ctx->pc = 0x1B8718u;
            goto label_1b8718;
        }
    }
    ctx->pc = 0x1B8710u;
    // 0x1b8710: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B8710u;
    {
        const bool branch_taken_0x1b8710 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B8714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8710u;
        // 0x1b8714: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8710) {
            ctx->pc = 0x1B8720u;
            goto label_1b8720;
        }
    }
    ctx->pc = 0x1B8718u;
label_1b8718:
    // 0x1b8718: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b8718u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b871c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b871cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b8720:
    // 0x1b8720: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B8720u;
    {
        const bool branch_taken_0x1b8720 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B8724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8720u;
        // 0x1b8724: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8720) {
            ctx->pc = 0x1B8740u;
            goto label_1b8740;
        }
    }
    ctx->pc = 0x1B8728u;
    // 0x1b8728: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B8728u;
    {
        const bool branch_taken_0x1b8728 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B872Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8728u;
        // 0x1b872c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8728) {
            ctx->pc = 0x1B8750u;
            goto label_1b8750;
        }
    }
    ctx->pc = 0x1B8730u;
    // 0x1b8730: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1B8730u;
    SET_GPR_U32(ctx, 31, 0x1B8738u);
    ctx->pc = 0x1B8734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8730u;
    // 0x1b8734: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1B8730u, 0x1B8738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8738u;
label_1b8738:
    // 0x1b8738: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1B8738u;
    {
        const bool branch_taken_0x1b8738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B873Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8738u;
        // 0x1b873c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8738) {
            ctx->pc = 0x1B8750u;
            goto label_1b8750;
        }
    }
    ctx->pc = 0x1B8740u;
label_1b8740:
    // 0x1b8740: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B8740u;
    {
        const bool branch_taken_0x1b8740 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8740) {
            ctx->pc = 0x1B8750u;
            goto label_1b8750;
        }
    }
    ctx->pc = 0x1B8748u;
    // 0x1b8748: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1B8748u;
    SET_GPR_U32(ctx, 31, 0x1B8750u);
    ctx->pc = 0x1B874Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8748u;
    // 0x1b874c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1B8748u, 0x1B8750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8750u;
label_1b8750:
    // 0x1b8750: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x1B8750u;
    {
        const bool branch_taken_0x1b8750 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B8754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8750u;
        // 0x1b8754: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8750) {
            ctx->pc = 0x1B877Cu;
            goto label_1b877c;
        }
    }
    ctx->pc = 0x1B8758u;
    // 0x1b8758: 0x8fa60014  lw          $a2, 0x14($sp)
    ctx->pc = 0x1b8758u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1b875c: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x1b875cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1b8760: 0x10c20005  beq         $a2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B8760u;
    {
        const bool branch_taken_0x1b8760 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B8764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8760u;
        // 0x1b8764: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8760) {
            ctx->pc = 0x1B8778u;
            goto label_1b8778;
        }
    }
    ctx->pc = 0x1B8768u;
    // 0x1b8768: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1b8768u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1b876c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B876Cu;
    SET_GPR_U32(ctx, 31, 0x1B8774u);
    ctx->pc = 0x1B8770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B876Cu;
    // 0x1b8770: 0x24a5e260  addiu       $a1, $a1, -0x1DA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959712));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B876Cu, 0x1B8774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8774u;
label_1b8774:
    // 0x1b8774: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b8774u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b8778:
    // 0x1b8778: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1b8778u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b877c:
    // 0x1b877c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x1b877cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b8780: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x1b8780u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1b8784: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x1b8784u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b8788: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1b8788u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b878c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1b878cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b8790: 0x3e00008  jr          $ra
    ctx->pc = 0x1B8790u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B8794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8790u;
        // 0x1b8794: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B8790u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B8798u;
}
