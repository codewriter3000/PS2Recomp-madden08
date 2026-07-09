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

// Function: sub_001AA510
// Address: 0x1aa510 - 0x1aa648
void sub_001AA510_0x1aa510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AA510_0x1aa510");
#endif

    switch (ctx->pc) {
        case 0x1aa558u: goto label_1aa558;
        case 0x1aa568u: goto label_1aa568;
        case 0x1aa578u: goto label_1aa578;
        case 0x1aa598u: goto label_1aa598;
        case 0x1aa5c0u: goto label_1aa5c0;
        case 0x1aa610u: goto label_1aa610;
        case 0x1aa628u: goto label_1aa628;
        default: break;
    }

    ctx->pc = 0x1aa510u;

    // 0x1aa510: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1aa510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1aa514: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1aa514u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1aa518: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x1aa518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x1aa51c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1aa51cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1aa520: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1aa520u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa524: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1aa524u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1aa528: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x1aa528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x1aa52c: 0x24a59c30  addiu       $a1, $a1, -0x63D0
    ctx->pc = 0x1aa52cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941744));
    // 0x1aa530: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x1aa530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x1aa534: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1aa534u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa538: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1aa538u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1aa53c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1aa53cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa540: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1aa540u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1aa544: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1aa544u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa548: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1aa548u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1aa54c: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1aa54cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1aa550: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1AA550u;
    SET_GPR_U32(ctx, 31, 0x1AA558u);
    ctx->pc = 0x1AA554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA550u;
    // 0x1aa554: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1AA550u, 0x1AA558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA558u;
label_1aa558:
    // 0x1aa558: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1aa558u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa55c: 0x1600001b  bnez        $s0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1AA55Cu;
    {
        const bool branch_taken_0x1aa55c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AA560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA55Cu;
        // 0x1aa560: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa55c) {
            ctx->pc = 0x1AA5CCu;
            goto label_1aa5cc;
        }
    }
    ctx->pc = 0x1AA564u;
    // 0x1aa564: 0x3c120011  lui         $s2, 0x11
    ctx->pc = 0x1aa564u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)17 << 16));
label_1aa568:
    // 0x1aa568: 0x26456e60  addiu       $a1, $s2, 0x6E60
    ctx->pc = 0x1aa568u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 28256));
    // 0x1aa56c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1aa56cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa570: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1AA570u;
    SET_GPR_U32(ctx, 31, 0x1AA578u);
    ctx->pc = 0x1AA574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA570u;
    // 0x1aa574: 0x27a70014  addiu       $a3, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1AA570u, 0x1AA578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA578u;
label_1aa578:
    // 0x1aa578: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1aa578u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa57c: 0x16000013  bnez        $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1AA57Cu;
    {
        const bool branch_taken_0x1aa57c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AA580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA57Cu;
        // 0x1aa580: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa57c) {
            ctx->pc = 0x1AA5CCu;
            goto label_1aa5cc;
        }
    }
    ctx->pc = 0x1AA584u;
    // 0x1aa584: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1aa584u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1aa588: 0x27a60018  addiu       $a2, $sp, 0x18
    ctx->pc = 0x1aa588u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x1aa58c: 0x27a7001c  addiu       $a3, $sp, 0x1C
    ctx->pc = 0x1aa58cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x1aa590: 0xc06835e  jal         func_1A0D78
    ctx->pc = 0x1AA590u;
    SET_GPR_U32(ctx, 31, 0x1AA598u);
    ctx->pc = 0x1AA594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA590u;
    // 0x1aa594: 0x27a80020  addiu       $t0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0D78u, 0x1AA590u, 0x1AA598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA598u;
label_1aa598:
    // 0x1aa598: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1aa598u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa59c: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x1AA59Cu;
    {
        const bool branch_taken_0x1aa59c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AA5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA59Cu;
        // 0x1aa5a0: 0x93a20010  lbu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa59c) {
            ctx->pc = 0x1AA5CCu;
            goto label_1aa5cc;
        }
    }
    ctx->pc = 0x1AA5A4u;
    // 0x1aa5a4: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1AA5A4u;
    {
        const bool branch_taken_0x1aa5a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AA5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA5A4u;
        // 0x1aa5a8: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa5a4) {
            ctx->pc = 0x1AA5C4u;
            goto label_1aa5c4;
        }
    }
    ctx->pc = 0x1AA5ACu;
    // 0x1aa5ac: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1aa5acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa5b0: 0x8fa60018  lw          $a2, 0x18($sp)
    ctx->pc = 0x1aa5b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1aa5b4: 0x8fa7001c  lw          $a3, 0x1C($sp)
    ctx->pc = 0x1aa5b4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x1aa5b8: 0xc079e92  jal         func_1E7A48
    ctx->pc = 0x1AA5B8u;
    SET_GPR_U32(ctx, 31, 0x1AA5C0u);
    ctx->pc = 0x1AA5BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA5B8u;
    // 0x1aa5bc: 0x8fa80020  lw          $t0, 0x20($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7A48u, 0x1AA5B8u, 0x1AA5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA5C0u;
label_1aa5c0:
    // 0x1aa5c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1aa5c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1aa5c4:
    // 0x1aa5c4: 0x1200ffe8  beqz        $s0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x1AA5C4u;
    {
        const bool branch_taken_0x1aa5c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA5C4u;
        // 0x1aa5c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa5c4) {
            ctx->pc = 0x1AA568u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1aa568;
        }
    }
    ctx->pc = 0x1AA5CCu;
label_1aa5cc:
    // 0x1aa5cc: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1AA5CCu;
    {
        const bool branch_taken_0x1aa5cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA5CCu;
        // 0x1aa5d0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa5cc) {
            ctx->pc = 0x1AA5F0u;
            goto label_1aa5f0;
        }
    }
    ctx->pc = 0x1AA5D4u;
    // 0x1aa5d4: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1aa5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1aa5d8: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AA5D8u;
    {
        const bool branch_taken_0x1aa5d8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AA5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA5D8u;
        // 0x1aa5dc: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa5d8) {
            ctx->pc = 0x1AA5F0u;
            goto label_1aa5f0;
        }
    }
    ctx->pc = 0x1AA5E0u;
    // 0x1aa5e0: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AA5E0u;
    {
        const bool branch_taken_0x1aa5e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AA5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA5E0u;
        // 0x1aa5e4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa5e0) {
            ctx->pc = 0x1AA5F0u;
            goto label_1aa5f0;
        }
    }
    ctx->pc = 0x1AA5E8u;
    // 0x1aa5e8: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AA5E8u;
    {
        const bool branch_taken_0x1aa5e8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1AA5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA5E8u;
        // 0x1aa5ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa5e8) {
            ctx->pc = 0x1AA5F8u;
            goto label_1aa5f8;
        }
    }
    ctx->pc = 0x1AA5F0u;
label_1aa5f0:
    // 0x1aa5f0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1aa5f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aa5f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1aa5f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1aa5f8:
    // 0x1aa5f8: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1AA5F8u;
    {
        const bool branch_taken_0x1aa5f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1AA5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA5F8u;
        // 0x1aa5fc: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa5f8) {
            ctx->pc = 0x1AA618u;
            goto label_1aa618;
        }
    }
    ctx->pc = 0x1AA600u;
    // 0x1aa600: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1AA600u;
    {
        const bool branch_taken_0x1aa600 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA600u;
        // 0x1aa604: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa600) {
            ctx->pc = 0x1AA628u;
            goto label_1aa628;
        }
    }
    ctx->pc = 0x1AA608u;
    // 0x1aa608: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1AA608u;
    SET_GPR_U32(ctx, 31, 0x1AA610u);
    ctx->pc = 0x1AA60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA608u;
    // 0x1aa60c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1AA608u, 0x1AA610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA610u;
label_1aa610:
    // 0x1aa610: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1AA610u;
    {
        const bool branch_taken_0x1aa610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA610u;
        // 0x1aa614: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa610) {
            ctx->pc = 0x1AA628u;
            goto label_1aa628;
        }
    }
    ctx->pc = 0x1AA618u;
label_1aa618:
    // 0x1aa618: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AA618u;
    {
        const bool branch_taken_0x1aa618 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA618u;
        // 0x1aa61c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa618) {
            ctx->pc = 0x1AA62Cu;
            goto label_1aa62c;
        }
    }
    ctx->pc = 0x1AA620u;
    // 0x1aa620: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1AA620u;
    SET_GPR_U32(ctx, 31, 0x1AA628u);
    ctx->pc = 0x1AA624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA620u;
    // 0x1aa624: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1AA620u, 0x1AA628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA628u;
label_1aa628:
    // 0x1aa628: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1aa628u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1aa62c:
    // 0x1aa62c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x1aa62cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1aa630: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x1aa630u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1aa634: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x1aa634u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1aa638: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1aa638u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1aa63c: 0x3e00008  jr          $ra
    ctx->pc = 0x1AA63Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AA640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA63Cu;
        // 0x1aa640: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AA63Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AA644u;
    // 0x1aa644: 0x0  nop
    ctx->pc = 0x1aa644u;
    // NOP
}
