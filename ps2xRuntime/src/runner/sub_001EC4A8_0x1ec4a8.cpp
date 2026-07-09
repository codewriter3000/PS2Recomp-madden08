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

// Function: sub_001EC4A8
// Address: 0x1ec4a8 - 0x1ec688
void sub_001EC4A8_0x1ec4a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EC4A8_0x1ec4a8");
#endif

    switch (ctx->pc) {
        case 0x1ec4d0u: goto label_1ec4d0;
        case 0x1ec500u: goto label_1ec500;
        case 0x1ec52cu: goto label_1ec52c;
        case 0x1ec548u: goto label_1ec548;
        case 0x1ec564u: goto label_1ec564;
        case 0x1ec580u: goto label_1ec580;
        case 0x1ec598u: goto label_1ec598;
        case 0x1ec5bcu: goto label_1ec5bc;
        case 0x1ec60cu: goto label_1ec60c;
        case 0x1ec624u: goto label_1ec624;
        case 0x1ec634u: goto label_1ec634;
        case 0x1ec650u: goto label_1ec650;
        case 0x1ec664u: goto label_1ec664;
        default: break;
    }

    ctx->pc = 0x1ec4a8u;

    // 0x1ec4a8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1ec4a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1ec4ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ec4acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec4b0: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x1ec4b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x1ec4b4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1ec4b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec4b8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x1ec4b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x1ec4bc: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x1ec4bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x1ec4c0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1ec4c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1ec4c4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1ec4c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1ec4c8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1EC4C8u;
    SET_GPR_U32(ctx, 31, 0x1EC4D0u);
    ctx->pc = 0x1EC4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC4C8u;
    // 0x1ec4cc: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1EC4C8u, 0x1EC4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC4D0u;
label_1ec4d0:
    // 0x1ec4d0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1ec4d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1ec4d4: 0x3c054953  lui         $a1, 0x4953
    ctx->pc = 0x1ec4d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18771 << 16));
    // 0x1ec4d8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1ec4d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1ec4dc: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x1ec4dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x1ec4e0: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1ec4e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1ec4e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ec4e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec4e8: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x1ec4e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x1ec4ec: 0x34a5534f  ori         $a1, $a1, 0x534F
    ctx->pc = 0x1ec4ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21327);
    // 0x1ec4f0: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x1ec4f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x1ec4f4: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x1ec4f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x1ec4f8: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x1EC4F8u;
    SET_GPR_U32(ctx, 31, 0x1EC500u);
    ctx->pc = 0x1EC4FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC4F8u;
    // 0x1ec4fc: 0xa3a00010  sb          $zero, 0x10($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x1EC4F8u, 0x1EC500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC500u;
label_1ec500:
    // 0x1ec500: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ec500u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec504: 0x16000048  bnez        $s0, . + 4 + (0x48 << 2)
    ctx->pc = 0x1EC504u;
    {
        const bool branch_taken_0x1ec504 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EC508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC504u;
        // 0x1ec508: 0x3c054953  lui         $a1, 0x4953 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18771 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec504) {
            ctx->pc = 0x1EC628u;
            goto label_1ec628;
        }
    }
    ctx->pc = 0x1EC50Cu;
    // 0x1ec50c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1ec50cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1ec510: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ec510u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec514: 0x24a5df00  addiu       $a1, $a1, -0x2100
    ctx->pc = 0x1ec514u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958848));
    // 0x1ec518: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1ec518u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec51c: 0x2407007f  addiu       $a3, $zero, 0x7F
    ctx->pc = 0x1ec51cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1ec520: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1ec520u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec524: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EC524u;
    SET_GPR_U32(ctx, 31, 0x1EC52Cu);
    ctx->pc = 0x1EC528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC524u;
    // 0x1ec528: 0x240903e0  addiu       $t1, $zero, 0x3E0 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EC524u, 0x1EC52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC52Cu;
label_1ec52c:
    // 0x1ec52c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ec52cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec530: 0x16000025  bnez        $s0, . + 4 + (0x25 << 2)
    ctx->pc = 0x1EC530u;
    {
        const bool branch_taken_0x1ec530 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ec530) {
            ctx->pc = 0x1EC5C8u;
            goto label_1ec5c8;
        }
    }
    ctx->pc = 0x1EC538u;
    // 0x1ec538: 0x3c130013  lui         $s3, 0x13
    ctx->pc = 0x1ec538u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)19 << 16));
    // 0x1ec53c: 0x3c120013  lui         $s2, 0x13
    ctx->pc = 0x1ec53cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)19 << 16));
    // 0x1ec540: 0x3c110013  lui         $s1, 0x13
    ctx->pc = 0x1ec540u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)19 << 16));
    // 0x1ec544: 0xa3a00010  sb          $zero, 0x10($sp)
    ctx->pc = 0x1ec544u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
label_1ec548:
    // 0x1ec548: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ec548u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec54c: 0x2665dfa8  addiu       $a1, $s3, -0x2058
    ctx->pc = 0x1ec54cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294959016));
    // 0x1ec550: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1ec550u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec554: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x1ec554u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x1ec558: 0x27a80018  addiu       $t0, $sp, 0x18
    ctx->pc = 0x1ec558u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x1ec55c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EC55Cu;
    SET_GPR_U32(ctx, 31, 0x1EC564u);
    ctx->pc = 0x1EC560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC55Cu;
    // 0x1ec560: 0x27a9001c  addiu       $t1, $sp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EC55Cu, 0x1EC564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC564u;
label_1ec564:
    // 0x1ec564: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ec564u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec568: 0x16000017  bnez        $s0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1EC568u;
    {
        const bool branch_taken_0x1ec568 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EC56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC568u;
        // 0x1ec56c: 0x8fa70018  lw          $a3, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec568) {
            ctx->pc = 0x1EC5C8u;
            goto label_1ec5c8;
        }
    }
    ctx->pc = 0x1EC570u;
    // 0x1ec570: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ec570u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec574: 0x2645e000  addiu       $a1, $s2, -0x2000
    ctx->pc = 0x1ec574u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294959104));
    // 0x1ec578: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EC578u;
    SET_GPR_U32(ctx, 31, 0x1EC580u);
    ctx->pc = 0x1EC57Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC578u;
    // 0x1ec57c: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EC578u, 0x1EC580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC580u;
label_1ec580:
    // 0x1ec580: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ec580u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec584: 0x16000010  bnez        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1EC584u;
    {
        const bool branch_taken_0x1ec584 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EC588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC584u;
        // 0x1ec588: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec584) {
            ctx->pc = 0x1EC5C8u;
            goto label_1ec5c8;
        }
    }
    ctx->pc = 0x1EC58Cu;
    // 0x1ec58c: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1ec58cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ec590: 0xc07eec8  jal         func_1FBB20
    ctx->pc = 0x1EC590u;
    SET_GPR_U32(ctx, 31, 0x1EC598u);
    ctx->pc = 0x1EC594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC590u;
    // 0x1ec594: 0x8fa50020  lw          $a1, 0x20($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FBB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FBB20u, 0x1EC590u, 0x1EC598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC598u;
label_1ec598:
    // 0x1ec598: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ec598u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec59c: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x1EC59Cu;
    {
        const bool branch_taken_0x1ec59c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EC5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC59Cu;
        // 0x1ec5a0: 0x93a20010  lbu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec59c) {
            ctx->pc = 0x1EC5C8u;
            goto label_1ec5c8;
        }
    }
    ctx->pc = 0x1EC5A4u;
    // 0x1ec5a4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EC5A4u;
    {
        const bool branch_taken_0x1ec5a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC5A4u;
        // 0x1ec5a8: 0x8fa6001c  lw          $a2, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec5a4) {
            ctx->pc = 0x1EC5C0u;
            goto label_1ec5c0;
        }
    }
    ctx->pc = 0x1EC5ACu;
    // 0x1ec5ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ec5acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec5b0: 0x8fa70014  lw          $a3, 0x14($sp)
    ctx->pc = 0x1ec5b0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1ec5b4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EC5B4u;
    SET_GPR_U32(ctx, 31, 0x1EC5BCu);
    ctx->pc = 0x1EC5B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC5B4u;
    // 0x1ec5b8: 0x2625e038  addiu       $a1, $s1, -0x1FC8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294959160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EC5B4u, 0x1EC5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC5BCu;
label_1ec5bc:
    // 0x1ec5bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ec5bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ec5c0:
    // 0x1ec5c0: 0x5200ffe1  beql        $s0, $zero, . + 4 + (-0x1F << 2)
    ctx->pc = 0x1EC5C0u;
    {
        const bool branch_taken_0x1ec5c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ec5c0) {
            ctx->pc = 0x1EC5C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EC5C0u;
            // 0x1ec5c4: 0xa3a00010  sb          $zero, 0x10($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EC548u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1ec548;
        }
    }
    ctx->pc = 0x1EC5C8u;
label_1ec5c8:
    // 0x1ec5c8: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1EC5C8u;
    {
        const bool branch_taken_0x1ec5c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC5C8u;
        // 0x1ec5cc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec5c8) {
            ctx->pc = 0x1EC5ECu;
            goto label_1ec5ec;
        }
    }
    ctx->pc = 0x1EC5D0u;
    // 0x1ec5d0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1ec5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1ec5d4: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1EC5D4u;
    {
        const bool branch_taken_0x1ec5d4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1EC5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC5D4u;
        // 0x1ec5d8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec5d4) {
            ctx->pc = 0x1EC5ECu;
            goto label_1ec5ec;
        }
    }
    ctx->pc = 0x1EC5DCu;
    // 0x1ec5dc: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EC5DCu;
    {
        const bool branch_taken_0x1ec5dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1EC5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC5DCu;
        // 0x1ec5e0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec5dc) {
            ctx->pc = 0x1EC5ECu;
            goto label_1ec5ec;
        }
    }
    ctx->pc = 0x1EC5E4u;
    // 0x1ec5e4: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EC5E4u;
    {
        const bool branch_taken_0x1ec5e4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1EC5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC5E4u;
        // 0x1ec5e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec5e4) {
            ctx->pc = 0x1EC5F4u;
            goto label_1ec5f4;
        }
    }
    ctx->pc = 0x1EC5ECu;
label_1ec5ec:
    // 0x1ec5ec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ec5ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ec5f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ec5f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ec5f4:
    // 0x1ec5f4: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1EC5F4u;
    {
        const bool branch_taken_0x1ec5f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1EC5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC5F4u;
        // 0x1ec5f8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec5f4) {
            ctx->pc = 0x1EC614u;
            goto label_1ec614;
        }
    }
    ctx->pc = 0x1EC5FCu;
    // 0x1ec5fc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1EC5FCu;
    {
        const bool branch_taken_0x1ec5fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC5FCu;
        // 0x1ec600: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec5fc) {
            ctx->pc = 0x1EC624u;
            goto label_1ec624;
        }
    }
    ctx->pc = 0x1EC604u;
    // 0x1ec604: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1EC604u;
    SET_GPR_U32(ctx, 31, 0x1EC60Cu);
    ctx->pc = 0x1EC608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC604u;
    // 0x1ec608: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1EC604u, 0x1EC60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC60Cu;
label_1ec60c:
    // 0x1ec60c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1EC60Cu;
    {
        const bool branch_taken_0x1ec60c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC60Cu;
        // 0x1ec610: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec60c) {
            ctx->pc = 0x1EC624u;
            goto label_1ec624;
        }
    }
    ctx->pc = 0x1EC614u;
label_1ec614:
    // 0x1ec614: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EC614u;
    {
        const bool branch_taken_0x1ec614 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ec614) {
            ctx->pc = 0x1EC618u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EC614u;
            // 0x1ec618: 0x3c054953  lui         $a1, 0x4953 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18771 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EC628u;
            goto label_1ec628;
        }
    }
    ctx->pc = 0x1EC61Cu;
    // 0x1ec61c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1EC61Cu;
    SET_GPR_U32(ctx, 31, 0x1EC624u);
    ctx->pc = 0x1EC620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC61Cu;
    // 0x1ec620: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1EC61Cu, 0x1EC624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC624u;
label_1ec624:
    // 0x1ec624: 0x3c054953  lui         $a1, 0x4953
    ctx->pc = 0x1ec624u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18771 << 16));
label_1ec628:
    // 0x1ec628: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ec628u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec62c: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1EC62Cu;
    SET_GPR_U32(ctx, 31, 0x1EC634u);
    ctx->pc = 0x1EC630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC62Cu;
    // 0x1ec630: 0x34a5534f  ori         $a1, $a1, 0x534F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21327);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1EC62Cu, 0x1EC634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC634u;
label_1ec634:
    // 0x1ec634: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1EC634u;
    {
        const bool branch_taken_0x1ec634 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EC638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC634u;
        // 0x1ec638: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec634) {
            ctx->pc = 0x1EC668u;
            goto label_1ec668;
        }
    }
    ctx->pc = 0x1EC63Cu;
    // 0x1ec63c: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EC63Cu;
    {
        const bool branch_taken_0x1ec63c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EC640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC63Cu;
        // 0x1ec640: 0x3c054953  lui         $a1, 0x4953 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18771 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec63c) {
            ctx->pc = 0x1EC658u;
            goto label_1ec658;
        }
    }
    ctx->pc = 0x1EC644u;
    // 0x1ec644: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ec644u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec648: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1EC648u;
    SET_GPR_U32(ctx, 31, 0x1EC650u);
    ctx->pc = 0x1EC64Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC648u;
    // 0x1ec64c: 0x34a5534f  ori         $a1, $a1, 0x534F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21327);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1EC648u, 0x1EC650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC650u;
label_1ec650:
    // 0x1ec650: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1EC650u;
    {
        const bool branch_taken_0x1ec650 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC650u;
        // 0x1ec654: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec650) {
            ctx->pc = 0x1EC664u;
            goto label_1ec664;
        }
    }
    ctx->pc = 0x1EC658u;
label_1ec658:
    // 0x1ec658: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ec658u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec65c: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1EC65Cu;
    SET_GPR_U32(ctx, 31, 0x1EC664u);
    ctx->pc = 0x1EC660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC65Cu;
    // 0x1ec660: 0x34a5534f  ori         $a1, $a1, 0x534F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21327);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1EC65Cu, 0x1EC664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC664u;
label_1ec664:
    // 0x1ec664: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1ec664u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1ec668:
    // 0x1ec668: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x1ec668u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ec66c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x1ec66cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1ec670: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x1ec670u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ec674: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1ec674u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ec678: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1ec678u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ec67c: 0x3e00008  jr          $ra
    ctx->pc = 0x1EC67Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EC680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC67Cu;
        // 0x1ec680: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EC67Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EC684u;
    // 0x1ec684: 0x0  nop
    ctx->pc = 0x1ec684u;
    // NOP
}
