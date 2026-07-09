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

// Function: FUN_002ea828
// Address: 0x2ea828 - 0x2ea980
void FUN_002ea828_0x2ea828(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002ea828_0x2ea828");
#endif

    switch (ctx->pc) {
        case 0x2ea828u: goto label_2ea828;
        case 0x2ea82cu: goto label_2ea82c;
        case 0x2ea830u: goto label_2ea830;
        case 0x2ea834u: goto label_2ea834;
        case 0x2ea838u: goto label_2ea838;
        case 0x2ea83cu: goto label_2ea83c;
        case 0x2ea840u: goto label_2ea840;
        case 0x2ea844u: goto label_2ea844;
        case 0x2ea848u: goto label_2ea848;
        case 0x2ea84cu: goto label_2ea84c;
        case 0x2ea850u: goto label_2ea850;
        case 0x2ea854u: goto label_2ea854;
        case 0x2ea858u: goto label_2ea858;
        case 0x2ea85cu: goto label_2ea85c;
        case 0x2ea860u: goto label_2ea860;
        case 0x2ea864u: goto label_2ea864;
        case 0x2ea868u: goto label_2ea868;
        case 0x2ea86cu: goto label_2ea86c;
        case 0x2ea870u: goto label_2ea870;
        case 0x2ea874u: goto label_2ea874;
        case 0x2ea878u: goto label_2ea878;
        case 0x2ea87cu: goto label_2ea87c;
        case 0x2ea880u: goto label_2ea880;
        case 0x2ea884u: goto label_2ea884;
        case 0x2ea888u: goto label_2ea888;
        case 0x2ea88cu: goto label_2ea88c;
        case 0x2ea890u: goto label_2ea890;
        case 0x2ea894u: goto label_2ea894;
        case 0x2ea898u: goto label_2ea898;
        case 0x2ea89cu: goto label_2ea89c;
        case 0x2ea8a0u: goto label_2ea8a0;
        case 0x2ea8a4u: goto label_2ea8a4;
        case 0x2ea8a8u: goto label_2ea8a8;
        case 0x2ea8acu: goto label_2ea8ac;
        case 0x2ea8b0u: goto label_2ea8b0;
        case 0x2ea8b4u: goto label_2ea8b4;
        case 0x2ea8b8u: goto label_2ea8b8;
        case 0x2ea8bcu: goto label_2ea8bc;
        case 0x2ea8c0u: goto label_2ea8c0;
        case 0x2ea8c4u: goto label_2ea8c4;
        case 0x2ea8c8u: goto label_2ea8c8;
        case 0x2ea8ccu: goto label_2ea8cc;
        case 0x2ea8d0u: goto label_2ea8d0;
        case 0x2ea8d4u: goto label_2ea8d4;
        case 0x2ea8d8u: goto label_2ea8d8;
        case 0x2ea8dcu: goto label_2ea8dc;
        case 0x2ea8e0u: goto label_2ea8e0;
        case 0x2ea8e4u: goto label_2ea8e4;
        case 0x2ea8e8u: goto label_2ea8e8;
        case 0x2ea8ecu: goto label_2ea8ec;
        case 0x2ea8f0u: goto label_2ea8f0;
        case 0x2ea8f4u: goto label_2ea8f4;
        case 0x2ea8f8u: goto label_2ea8f8;
        case 0x2ea8fcu: goto label_2ea8fc;
        case 0x2ea900u: goto label_2ea900;
        case 0x2ea904u: goto label_2ea904;
        case 0x2ea908u: goto label_2ea908;
        case 0x2ea90cu: goto label_2ea90c;
        case 0x2ea910u: goto label_2ea910;
        case 0x2ea914u: goto label_2ea914;
        case 0x2ea918u: goto label_2ea918;
        case 0x2ea91cu: goto label_2ea91c;
        case 0x2ea920u: goto label_2ea920;
        case 0x2ea924u: goto label_2ea924;
        case 0x2ea928u: goto label_2ea928;
        case 0x2ea92cu: goto label_2ea92c;
        case 0x2ea930u: goto label_2ea930;
        case 0x2ea934u: goto label_2ea934;
        case 0x2ea938u: goto label_2ea938;
        case 0x2ea93cu: goto label_2ea93c;
        case 0x2ea940u: goto label_2ea940;
        case 0x2ea944u: goto label_2ea944;
        case 0x2ea948u: goto label_2ea948;
        case 0x2ea94cu: goto label_2ea94c;
        case 0x2ea950u: goto label_2ea950;
        case 0x2ea954u: goto label_2ea954;
        case 0x2ea958u: goto label_2ea958;
        case 0x2ea95cu: goto label_2ea95c;
        case 0x2ea960u: goto label_2ea960;
        case 0x2ea964u: goto label_2ea964;
        case 0x2ea968u: goto label_2ea968;
        case 0x2ea96cu: goto label_2ea96c;
        case 0x2ea970u: goto label_2ea970;
        case 0x2ea974u: goto label_2ea974;
        case 0x2ea978u: goto label_2ea978;
        case 0x2ea97cu: goto label_2ea97c;
        default: break;
    }

    ctx->pc = 0x2ea828u;

label_2ea828:
    // 0x2ea828: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2ea828u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_2ea82c:
    // 0x2ea82c: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2ea82cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2ea830:
    // 0x2ea830: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2ea830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_2ea834:
    // 0x2ea834: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2ea834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_2ea838:
    // 0x2ea838: 0x8cf02ce0  lw          $s0, 0x2CE0($a3)
    ctx->pc = 0x2ea838u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11488)));
label_2ea83c:
    // 0x2ea83c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2ea83cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2ea840:
    // 0x2ea840: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2ea840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_2ea844:
    // 0x2ea844: 0x12000022  beqz        $s0, . + 4 + (0x22 << 2)
label_2ea848:
    if (ctx->pc == 0x2EA848u) {
        ctx->pc = 0x2EA848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA844u;
        // 0x2ea848: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA84Cu;
        goto label_2ea84c;
    }
    ctx->pc = 0x2EA844u;
    {
        const bool branch_taken_0x2ea844 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EA848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA844u;
        // 0x2ea848: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ea844) {
            ctx->pc = 0x2EA8D0u;
            goto label_2ea8d0;
        }
    }
    ctx->pc = 0x2EA84Cu;
label_2ea84c:
    // 0x2ea84c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2ea84cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2ea850:
    // 0x2ea850: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2ea850u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2ea854:
    // 0x2ea854: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x2ea854u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_2ea858:
    // 0x2ea858: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2ea858u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2ea85c:
    // 0x2ea85c: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2ea85cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2ea860:
    // 0x2ea860: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2ea860u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2ea864:
    // 0x2ea864: 0xace52ce0  sw          $a1, 0x2CE0($a3)
    ctx->pc = 0x2ea864u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11488), GPR_U32(ctx, 5));
label_2ea868:
    // 0x2ea868: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2ea868u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2ea86c:
    // 0x2ea86c: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2ea86cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2ea870:
    // 0x2ea870: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2ea870u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2ea874:
    // 0x2ea874: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2ea874u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2ea878:
    // 0x2ea878: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2ea87c:
    if (ctx->pc == 0x2EA87Cu) {
        ctx->pc = 0x2EA87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA878u;
        // 0x2ea87c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA880u;
        goto label_2ea880;
    }
    ctx->pc = 0x2EA878u;
    {
        const bool branch_taken_0x2ea878 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ea878) {
            ctx->pc = 0x2EA87Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EA878u;
            // 0x2ea87c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EA894u;
            goto label_2ea894;
        }
    }
    ctx->pc = 0x2EA880u;
label_2ea880:
    // 0x2ea880: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2ea880u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2ea884:
    // 0x2ea884: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2ea884u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2ea888:
    // 0x2ea888: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2ea888u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2ea88c:
    // 0x2ea88c: 0x10000006  b           . + 4 + (0x6 << 2)
label_2ea890:
    if (ctx->pc == 0x2EA890u) {
        ctx->pc = 0x2EA890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA88Cu;
        // 0x2ea890: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA894u;
        goto label_2ea894;
    }
    ctx->pc = 0x2EA88Cu;
    {
        const bool branch_taken_0x2ea88c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EA890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA88Cu;
        // 0x2ea890: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ea88c) {
            ctx->pc = 0x2EA8A8u;
            goto label_2ea8a8;
        }
    }
    ctx->pc = 0x2EA894u;
label_2ea894:
    // 0x2ea894: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2ea894u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2ea898:
    // 0x2ea898: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2ea898u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2ea89c:
    // 0x2ea89c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2ea89cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2ea8a0:
    // 0x2ea8a0: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2ea8a0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2ea8a4:
    // 0x2ea8a4: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2ea8a4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2ea8a8:
    // 0x2ea8a8: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x2ea8a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_2ea8ac:
    // 0x2ea8ac: 0xc0c9d22  jal         func_327488
label_2ea8b0:
    if (ctx->pc == 0x2EA8B0u) {
        ctx->pc = 0x2EA8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA8ACu;
        // 0x2ea8b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA8B4u;
        goto label_2ea8b4;
    }
    ctx->pc = 0x2EA8ACu;
    SET_GPR_U32(ctx, 31, 0x2EA8B4u);
    ctx->pc = 0x2EA8B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EA8ACu;
    // 0x2ea8b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327488u, 0x2EA8ACu, 0x2EA8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EA8B4u;
label_2ea8b4:
    // 0x2ea8b4: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_2ea8b8:
    if (ctx->pc == 0x2EA8B8u) {
        ctx->pc = 0x2EA8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA8B4u;
        // 0x2ea8b8: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA8BCu;
        goto label_2ea8bc;
    }
    ctx->pc = 0x2EA8B4u;
    {
        const bool branch_taken_0x2ea8b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EA8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA8B4u;
        // 0x2ea8b8: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ea8b4) {
            ctx->pc = 0x2EA8F0u;
            goto label_2ea8f0;
        }
    }
    ctx->pc = 0x2EA8BCu;
label_2ea8bc:
    // 0x2ea8bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2ea8bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2ea8c0:
    // 0x2ea8c0: 0xc0c7c90  jal         func_31F240
label_2ea8c4:
    if (ctx->pc == 0x2EA8C4u) {
        ctx->pc = 0x2EA8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA8C0u;
        // 0x2ea8c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA8C8u;
        goto label_2ea8c8;
    }
    ctx->pc = 0x2EA8C0u;
    SET_GPR_U32(ctx, 31, 0x2EA8C8u);
    ctx->pc = 0x2EA8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EA8C0u;
    // 0x2ea8c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x2EA8C0u, 0x2EA8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EA8C8u;
label_2ea8c8:
    // 0x2ea8c8: 0x10000009  b           . + 4 + (0x9 << 2)
label_2ea8cc:
    if (ctx->pc == 0x2EA8CCu) {
        ctx->pc = 0x2EA8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA8C8u;
        // 0x2ea8cc: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA8D0u;
        goto label_2ea8d0;
    }
    ctx->pc = 0x2EA8C8u;
    {
        const bool branch_taken_0x2ea8c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EA8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA8C8u;
        // 0x2ea8cc: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ea8c8) {
            ctx->pc = 0x2EA8F0u;
            goto label_2ea8f0;
        }
    }
    ctx->pc = 0x2EA8D0u;
label_2ea8d0:
    // 0x2ea8d0: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2ea8d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2ea8d4:
    // 0x2ea8d4: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2ea8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2ea8d8:
    // 0x2ea8d8: 0x40f809  jalr        $v0
label_2ea8dc:
    if (ctx->pc == 0x2EA8DCu) {
        ctx->pc = 0x2EA8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA8D8u;
        // 0x2ea8dc: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA8E0u;
        goto label_2ea8e0;
    }
    ctx->pc = 0x2EA8D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2EA8E0u);
        ctx->pc = 0x2EA8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA8D8u;
        // 0x2ea8dc: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EA8D8u, 0x2EA8E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EA8E0u;
label_2ea8e0:
    // 0x2ea8e0: 0xc0c4dba  jal         func_3136E8
label_2ea8e4:
    if (ctx->pc == 0x2EA8E4u) {
        ctx->pc = 0x2EA8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA8E0u;
        // 0x2ea8e4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA8E8u;
        goto label_2ea8e8;
    }
    ctx->pc = 0x2EA8E0u;
    SET_GPR_U32(ctx, 31, 0x2EA8E8u);
    ctx->pc = 0x2EA8E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EA8E0u;
    // 0x2ea8e4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3136E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3136E8u, 0x2EA8E0u, 0x2EA8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EA8E8u;
label_2ea8e8:
    // 0x2ea8e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2ea8e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2ea8ec:
    // 0x2ea8ec: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2ea8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2ea8f0:
    // 0x2ea8f0: 0x24514408  addiu       $s1, $v0, 0x4408
    ctx->pc = 0x2ea8f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 17416));
label_2ea8f4:
    // 0x2ea8f4: 0x8e23001c  lw          $v1, 0x1C($s1)
    ctx->pc = 0x2ea8f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_2ea8f8:
    // 0x2ea8f8: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x2ea8f8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_2ea8fc:
    // 0x2ea8fc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2ea8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2ea900:
    // 0x2ea900: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x2ea900u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_2ea904:
    // 0x2ea904: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x2ea904u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2ea908:
    // 0x2ea908: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2ea908u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2ea90c:
    // 0x2ea90c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2ea90cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2ea910:
    // 0x2ea910: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2ea910u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2ea914:
    // 0x2ea914: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2ea918:
    if (ctx->pc == 0x2EA918u) {
        ctx->pc = 0x2EA918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA914u;
        // 0x2ea918: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA91Cu;
        goto label_2ea91c;
    }
    ctx->pc = 0x2EA914u;
    {
        const bool branch_taken_0x2ea914 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EA918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA914u;
        // 0x2ea918: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ea914) {
            ctx->pc = 0x2EA930u;
            goto label_2ea930;
        }
    }
    ctx->pc = 0x2EA91Cu;
label_2ea91c:
    // 0x2ea91c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2ea91cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2ea920:
    // 0x2ea920: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2ea920u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2ea924:
    // 0x2ea924: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2ea924u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2ea928:
    // 0x2ea928: 0xa0f809  jalr        $a1
label_2ea92c:
    if (ctx->pc == 0x2EA92Cu) {
        ctx->pc = 0x2EA930u;
        goto label_2ea930;
    }
    ctx->pc = 0x2EA928u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2EA930u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EA928u, 0x2EA930u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EA930u;
label_2ea930:
    // 0x2ea930: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x2ea930u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_2ea934:
    // 0x2ea934: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x2ea934u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_2ea938:
    // 0x2ea938: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2ea938u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2ea93c:
    // 0x2ea93c: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x2ea93cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2ea940:
    // 0x2ea940: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2ea940u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2ea944:
    // 0x2ea944: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2ea944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2ea948:
    // 0x2ea948: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2ea948u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2ea94c:
    // 0x2ea94c: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x2ea94cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
label_2ea950:
    // 0x2ea950: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x2ea950u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_2ea954:
    // 0x2ea954: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2ea954u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2ea958:
    // 0x2ea958: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2ea958u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2ea95c:
    // 0x2ea95c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2ea95cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2ea960:
    // 0x2ea960: 0x60f809  jalr        $v1
label_2ea964:
    if (ctx->pc == 0x2EA964u) {
        ctx->pc = 0x2EA964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA960u;
        // 0x2ea964: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA968u;
        goto label_2ea968;
    }
    ctx->pc = 0x2EA960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2EA968u);
        ctx->pc = 0x2EA964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA960u;
        // 0x2ea964: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EA960u, 0x2EA968u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EA968u;
label_2ea968:
    // 0x2ea968: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2ea968u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2ea96c:
    // 0x2ea96c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2ea96cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2ea970:
    // 0x2ea970: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2ea970u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2ea974:
    // 0x2ea974: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ea974u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2ea978:
    // 0x2ea978: 0x3e00008  jr          $ra
label_2ea97c:
    if (ctx->pc == 0x2EA97Cu) {
        ctx->pc = 0x2EA97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA978u;
        // 0x2ea97c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA980u;
        goto label_fallthrough_0x2ea978;
    }
    ctx->pc = 0x2EA978u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EA97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA978u;
        // 0x2ea97c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EA978u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2ea978:
    ctx->pc = 0x2EA980u;
}
