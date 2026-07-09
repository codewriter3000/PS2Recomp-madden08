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

// Function: sub_0065E840
// Address: 0x65e840 - 0x65ef18
void sub_0065E840_0x65e840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0065E840_0x65e840");
#endif

    switch (ctx->pc) {
        case 0x65e878u: goto label_65e878;
        case 0x65e8a0u: goto label_65e8a0;
        case 0x65e8d4u: goto label_65e8d4;
        case 0x65e92cu: goto label_65e92c;
        case 0x65e948u: goto label_65e948;
        case 0x65e964u: goto label_65e964;
        case 0x65e980u: goto label_65e980;
        case 0x65e99cu: goto label_65e99c;
        case 0x65e9b8u: goto label_65e9b8;
        case 0x65e9d4u: goto label_65e9d4;
        case 0x65e9f0u: goto label_65e9f0;
        case 0x65ea0cu: goto label_65ea0c;
        case 0x65ea28u: goto label_65ea28;
        case 0x65ea44u: goto label_65ea44;
        case 0x65ea60u: goto label_65ea60;
        case 0x65ea7cu: goto label_65ea7c;
        case 0x65ea98u: goto label_65ea98;
        case 0x65eab4u: goto label_65eab4;
        case 0x65ead0u: goto label_65ead0;
        case 0x65eaecu: goto label_65eaec;
        case 0x65eb08u: goto label_65eb08;
        case 0x65eb24u: goto label_65eb24;
        case 0x65eb40u: goto label_65eb40;
        case 0x65eb5cu: goto label_65eb5c;
        case 0x65eb78u: goto label_65eb78;
        case 0x65eb94u: goto label_65eb94;
        case 0x65ebb0u: goto label_65ebb0;
        case 0x65ebccu: goto label_65ebcc;
        case 0x65ebe8u: goto label_65ebe8;
        case 0x65ec04u: goto label_65ec04;
        case 0x65ec20u: goto label_65ec20;
        case 0x65ec3cu: goto label_65ec3c;
        case 0x65ec58u: goto label_65ec58;
        case 0x65ec74u: goto label_65ec74;
        case 0x65ec90u: goto label_65ec90;
        case 0x65ecacu: goto label_65ecac;
        case 0x65ecc8u: goto label_65ecc8;
        case 0x65ece4u: goto label_65ece4;
        case 0x65ed00u: goto label_65ed00;
        case 0x65ed1cu: goto label_65ed1c;
        case 0x65ed38u: goto label_65ed38;
        case 0x65ed54u: goto label_65ed54;
        case 0x65ed70u: goto label_65ed70;
        case 0x65ed8cu: goto label_65ed8c;
        case 0x65eda8u: goto label_65eda8;
        case 0x65edc4u: goto label_65edc4;
        case 0x65ede0u: goto label_65ede0;
        case 0x65edfcu: goto label_65edfc;
        case 0x65ee14u: goto label_65ee14;
        case 0x65ee30u: goto label_65ee30;
        case 0x65ee48u: goto label_65ee48;
        case 0x65ee64u: goto label_65ee64;
        case 0x65ee80u: goto label_65ee80;
        case 0x65ee9cu: goto label_65ee9c;
        case 0x65eeb8u: goto label_65eeb8;
        case 0x65eed4u: goto label_65eed4;
        case 0x65eeecu: goto label_65eeec;
        default: break;
    }

    ctx->pc = 0x65e840u;

    // 0x65e840: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x65e840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x65e844: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x65e844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x65e848: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x65e848u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65e84c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x65e84cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x65e850: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x65e850u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65e854: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x65e854u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65e858: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65e858u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65e85c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x65e85cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x65e860: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65e860u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65e864: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x65e864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x65e868: 0x24a5cff0  addiu       $a1, $a1, -0x3010
    ctx->pc = 0x65e868u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954992));
    // 0x65e86c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x65e86cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x65e870: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65E870u;
    SET_GPR_U32(ctx, 31, 0x65E878u);
    ctx->pc = 0x65E874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65E870u;
    // 0x65e874: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65E870u, 0x65E878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65E878u;
label_65e878:
    // 0x65e878: 0x2411001f  addiu       $s1, $zero, 0x1F
    ctx->pc = 0x65e878u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x65e87c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x65e87cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65e880: 0x1660000e  bnez        $s3, . + 4 + (0xE << 2)
    ctx->pc = 0x65E880u;
    {
        const bool branch_taken_0x65e880 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x65E884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E880u;
        // 0x65e884: 0xafb1000c  sw          $s1, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65e880) {
            ctx->pc = 0x65E8BCu;
            goto label_65e8bc;
        }
    }
    ctx->pc = 0x65E888u;
    // 0x65e888: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65e888u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65e88c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65e88cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65e890: 0x24a5d028  addiu       $a1, $a1, -0x2FD8
    ctx->pc = 0x65e890u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955048));
    // 0x65e894: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x65e894u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x65e898: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65E898u;
    SET_GPR_U32(ctx, 31, 0x65E8A0u);
    ctx->pc = 0x65E89Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65E898u;
    // 0x65e89c: 0x37a7000c  ori         $a3, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65E898u, 0x65E8A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65E8A0u;
label_65e8a0:
    // 0x65e8a0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x65e8a0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65e8a4: 0x5660000c  bnel        $s3, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x65E8A4u;
    {
        const bool branch_taken_0x65e8a4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x65e8a4) {
            ctx->pc = 0x65E8A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x65E8A4u;
            // 0x65e8a8: 0x24070018  addiu       $a3, $zero, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
            ctx->in_delay_slot = false;
            ctx->pc = 0x65E8D8u;
            goto label_65e8d8;
        }
    }
    ctx->pc = 0x65E8ACu;
    // 0x65e8ac: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x65e8acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x65e8b0: 0x14510002  bne         $v0, $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x65E8B0u;
    {
        const bool branch_taken_0x65e8b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x65E8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E8B0u;
        // 0x65e8b4: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65e8b0) {
            ctx->pc = 0x65E8BCu;
            goto label_65e8bc;
        }
    }
    ctx->pc = 0x65E8B8u;
    // 0x65e8b8: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x65e8b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
label_65e8bc:
    // 0x65e8bc: 0x16600006  bnez        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x65E8BCu;
    {
        const bool branch_taken_0x65e8bc = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x65E8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E8BCu;
        // 0x65e8c0: 0x24070018  addiu       $a3, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65e8bc) {
            ctx->pc = 0x65E8D8u;
            goto label_65e8d8;
        }
    }
    ctx->pc = 0x65E8C4u;
    // 0x65e8c4: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x65e8c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x65e8c8: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x65e8c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x65e8cc: 0xc194af0  jal         func_652BC0
    ctx->pc = 0x65E8CCu;
    SET_GPR_U32(ctx, 31, 0x65E8D4u);
    ctx->pc = 0x65E8D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65E8CCu;
    // 0x65e8d0: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652BC0u, 0x65E8CCu, 0x65E8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65E8D4u;
label_65e8d4:
    // 0x65e8d4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x65e8d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_65e8d8:
    // 0x65e8d8: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x65e8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x65e8dc: 0x2645fffe  addiu       $a1, $s2, -0x2
    ctx->pc = 0x65e8dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967294));
    // 0x65e8e0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x65e8e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65e8e4: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x65e8e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x65e8e8: 0x24421fe8  addiu       $v0, $v0, 0x1FE8
    ctx->pc = 0x65e8e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8168));
    // 0x65e8ec: 0x2ca40054  sltiu       $a0, $a1, 0x54
    ctx->pc = 0x65e8ecu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)84) ? 1 : 0);
    // 0x65e8f0: 0x8c510004  lw          $s1, 0x4($v0)
    ctx->pc = 0x65e8f0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x65e8f4: 0x1080017d  beqz        $a0, . + 4 + (0x17D << 2)
    ctx->pc = 0x65E8F4u;
    {
        const bool branch_taken_0x65e8f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x65E8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E8F4u;
        // 0x65e8f8: 0xac430004  sw          $v1, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65e8f4) {
            ctx->pc = 0x65EEECu;
            goto label_65eeec;
        }
    }
    ctx->pc = 0x65E8FCu;
    // 0x65e8fc: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65e8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x65e900: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x65e900u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x65e904: 0x2442d060  addiu       $v0, $v0, -0x2FA0
    ctx->pc = 0x65e904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955104));
    // 0x65e908: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x65e908u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x65e90c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x65e90cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x65e910: 0x800008  jr          $a0
    ctx->pc = 0x65E910u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x65E918u: goto label_65e918;
            case 0x65E934u: goto label_65e934;
            case 0x65E950u: goto label_65e950;
            case 0x65E96Cu: goto label_65e96c;
            case 0x65E988u: goto label_65e988;
            case 0x65E9A4u: goto label_65e9a4;
            case 0x65E9C0u: goto label_65e9c0;
            case 0x65E9DCu: goto label_65e9dc;
            case 0x65E9F8u: goto label_65e9f8;
            case 0x65EA14u: goto label_65ea14;
            case 0x65EA30u: goto label_65ea30;
            case 0x65EA4Cu: goto label_65ea4c;
            case 0x65EA68u: goto label_65ea68;
            case 0x65EA84u: goto label_65ea84;
            case 0x65EAA0u: goto label_65eaa0;
            case 0x65EABCu: goto label_65eabc;
            case 0x65EAD8u: goto label_65ead8;
            case 0x65EAF4u: goto label_65eaf4;
            case 0x65EB10u: goto label_65eb10;
            case 0x65EB2Cu: goto label_65eb2c;
            case 0x65EB48u: goto label_65eb48;
            case 0x65EB64u: goto label_65eb64;
            case 0x65EB80u: goto label_65eb80;
            case 0x65EB9Cu: goto label_65eb9c;
            case 0x65EBB8u: goto label_65ebb8;
            case 0x65EBD4u: goto label_65ebd4;
            case 0x65EBF0u: goto label_65ebf0;
            case 0x65EC0Cu: goto label_65ec0c;
            case 0x65EC28u: goto label_65ec28;
            case 0x65EC44u: goto label_65ec44;
            case 0x65EC60u: goto label_65ec60;
            case 0x65EC7Cu: goto label_65ec7c;
            case 0x65EC98u: goto label_65ec98;
            case 0x65ECB4u: goto label_65ecb4;
            case 0x65ECD0u: goto label_65ecd0;
            case 0x65ECECu: goto label_65ecec;
            case 0x65ED08u: goto label_65ed08;
            case 0x65ED24u: goto label_65ed24;
            case 0x65ED40u: goto label_65ed40;
            case 0x65ED5Cu: goto label_65ed5c;
            case 0x65ED78u: goto label_65ed78;
            case 0x65ED94u: goto label_65ed94;
            case 0x65EDB0u: goto label_65edb0;
            case 0x65EDCCu: goto label_65edcc;
            case 0x65EDE8u: goto label_65ede8;
            case 0x65EE04u: goto label_65ee04;
            case 0x65EE1Cu: goto label_65ee1c;
            case 0x65EE38u: goto label_65ee38;
            case 0x65EE50u: goto label_65ee50;
            case 0x65EE6Cu: goto label_65ee6c;
            case 0x65EE88u: goto label_65ee88;
            case 0x65EEA4u: goto label_65eea4;
            case 0x65EEC0u: goto label_65eec0;
            case 0x65EEDCu: goto label_65eedc;
            case 0x65EEECu: goto label_65eeec;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65E910u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x65E918u;
label_65e918:
    // 0x65e918: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x65e918u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x65e91c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x65e91cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65e920: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x65e920u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x65e924: 0xc1958c2  jal         func_656308
    ctx->pc = 0x65E924u;
    SET_GPR_U32(ctx, 31, 0x65E92Cu);
    ctx->pc = 0x65E928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65E924u;
    // 0x65e928: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x656308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x656308u, 0x65E924u, 0x65E92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65E92Cu;
label_65e92c:
    // 0x65e92c: 0x10000170  b           . + 4 + (0x170 << 2)
    ctx->pc = 0x65E92Cu;
    {
        const bool branch_taken_0x65e92c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65E930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E92Cu;
        // 0x65e930: 0x26431fe8  addiu       $v1, $s2, 0x1FE8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 8168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65e92c) {
            ctx->pc = 0x65EEF0u;
            goto label_65eef0;
        }
    }
    ctx->pc = 0x65E934u;
label_65e934:
    // 0x65e934: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x65e934u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x65e938: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x65e938u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65e93c: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x65e93cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x65e940: 0xc195974  jal         func_6565D0
    ctx->pc = 0x65E940u;
    SET_GPR_U32(ctx, 31, 0x65E948u);
    ctx->pc = 0x65E944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65E940u;
    // 0x65e944: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6565D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6565D0u, 0x65E940u, 0x65E948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65E948u;
label_65e948:
    // 0x65e948: 0x10000169  b           . + 4 + (0x169 << 2)
    ctx->pc = 0x65E948u;
    {
        const bool branch_taken_0x65e948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65E94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E948u;
        // 0x65e94c: 0x26431fe8  addiu       $v1, $s2, 0x1FE8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 8168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65e948) {
            ctx->pc = 0x65EEF0u;
            goto label_65eef0;
        }
    }
    ctx->pc = 0x65E950u;
label_65e950:
    // 0x65e950: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x65e950u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x65e954: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x65e954u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65e958: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x65e958u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x65e95c: 0xc1959a6  jal         func_656698
    ctx->pc = 0x65E95Cu;
    SET_GPR_U32(ctx, 31, 0x65E964u);
    ctx->pc = 0x65E960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65E95Cu;
    // 0x65e960: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x656698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x656698u, 0x65E95Cu, 0x65E964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65E964u;
label_65e964:
    // 0x65e964: 0x10000162  b           . + 4 + (0x162 << 2)
    ctx->pc = 0x65E964u;
    {
        const bool branch_taken_0x65e964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65E968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E964u;
        // 0x65e968: 0x26431fe8  addiu       $v1, $s2, 0x1FE8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 8168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65e964) {
            ctx->pc = 0x65EEF0u;
            goto label_65eef0;
        }
    }
    ctx->pc = 0x65E96Cu;
label_65e96c:
    // 0x65e96c: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x65e96cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x65e970: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x65e970u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65e974: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x65e974u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x65e978: 0xc195aa4  jal         func_656A90
    ctx->pc = 0x65E978u;
    SET_GPR_U32(ctx, 31, 0x65E980u);
    ctx->pc = 0x65E97Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65E978u;
    // 0x65e97c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x656A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x656A90u, 0x65E978u, 0x65E980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65E980u;
label_65e980:
    // 0x65e980: 0x1000015b  b           . + 4 + (0x15B << 2)
    ctx->pc = 0x65E980u;
    {
        const bool branch_taken_0x65e980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65E984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E980u;
        // 0x65e984: 0x26431fe8  addiu       $v1, $s2, 0x1FE8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 8168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65e980) {
            ctx->pc = 0x65EEF0u;
            goto label_65eef0;
        }
    }
    ctx->pc = 0x65E988u;
label_65e988:
    // 0x65e988: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x65e988u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x65e98c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x65e98cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65e990: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x65e990u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x65e994: 0xc195b9c  jal         func_656E70
    ctx->pc = 0x65E994u;
    SET_GPR_U32(ctx, 31, 0x65E99Cu);
    ctx->pc = 0x65E998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65E994u;
    // 0x65e998: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x656E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x656E70u, 0x65E994u, 0x65E99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65E99Cu;
label_65e99c:
    // 0x65e99c: 0x10000154  b           . + 4 + (0x154 << 2)
    ctx->pc = 0x65E99Cu;
    {
        const bool branch_taken_0x65e99c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65E9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E99Cu;
        // 0x65e9a0: 0x26431fe8  addiu       $v1, $s2, 0x1FE8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 8168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65e99c) {
            ctx->pc = 0x65EEF0u;
            goto label_65eef0;
        }
    }
    ctx->pc = 0x65E9A4u;
label_65e9a4:
    // 0x65e9a4: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x65e9a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x65e9a8: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x65e9a8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65e9ac: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x65e9acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x65e9b0: 0xc195bcc  jal         func_656F30
    ctx->pc = 0x65E9B0u;
    SET_GPR_U32(ctx, 31, 0x65E9B8u);
    ctx->pc = 0x65E9B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65E9B0u;
    // 0x65e9b4: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x656F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x656F30u, 0x65E9B0u, 0x65E9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65E9B8u;
label_65e9b8:
    // 0x65e9b8: 0x1000014d  b           . + 4 + (0x14D << 2)
    ctx->pc = 0x65E9B8u;
    {
        const bool branch_taken_0x65e9b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65E9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E9B8u;
        // 0x65e9bc: 0x26431fe8  addiu       $v1, $s2, 0x1FE8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 8168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65e9b8) {
            ctx->pc = 0x65EEF0u;
            goto label_65eef0;
        }
    }
    ctx->pc = 0x65E9C0u;
label_65e9c0:
    // 0x65e9c0: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x65e9c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x65e9c4: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x65e9c4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65e9c8: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x65e9c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x65e9cc: 0xc195e5c  jal         func_657970
    ctx->pc = 0x65E9CCu;
    SET_GPR_U32(ctx, 31, 0x65E9D4u);
    ctx->pc = 0x65E9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65E9CCu;
    // 0x65e9d0: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x657970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x657970u, 0x65E9CCu, 0x65E9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65E9D4u;
label_65e9d4:
    // 0x65e9d4: 0x10000146  b           . + 4 + (0x146 << 2)
    ctx->pc = 0x65E9D4u;
    {
        const bool branch_taken_0x65e9d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65E9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E9D4u;
        // 0x65e9d8: 0x26431fe8  addiu       $v1, $s2, 0x1FE8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 8168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65e9d4) {
            ctx->pc = 0x65EEF0u;
            goto label_65eef0;
        }
    }
    ctx->pc = 0x65E9DCu;
label_65e9dc:
    // 0x65e9dc: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x65e9dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x65e9e0: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x65e9e0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65e9e4: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x65e9e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x65e9e8: 0xc195eaa  jal         func_657AA8
    ctx->pc = 0x65E9E8u;
    SET_GPR_U32(ctx, 31, 0x65E9F0u);
    ctx->pc = 0x65E9ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65E9E8u;
    // 0x65e9ec: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x657AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x657AA8u, 0x65E9E8u, 0x65E9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65E9F0u;
label_65e9f0:
    // 0x65e9f0: 0x1000013f  b           . + 4 + (0x13F << 2)
    ctx->pc = 0x65E9F0u;
    {
        const bool branch_taken_0x65e9f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65E9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E9F0u;
        // 0x65e9f4: 0x26431fe8  addiu       $v1, $s2, 0x1FE8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 8168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65e9f0) {
            ctx->pc = 0x65EEF0u;
            goto label_65eef0;
        }
    }
    ctx->pc = 0x65E9F8u;
label_65e9f8:
    // 0x65e9f8: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x65e9f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x65e9fc: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x65e9fcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ea00: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x65ea00u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x65ea04: 0xc195f5e  jal         func_657D78
    ctx->pc = 0x65EA04u;
    SET_GPR_U32(ctx, 31, 0x65EA0Cu);
    ctx->pc = 0x65EA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65EA04u;
    // 0x65ea08: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x657D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x657D78u, 0x65EA04u, 0x65EA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65EA0Cu;
label_65ea0c:
    // 0x65ea0c: 0x10000138  b           . + 4 + (0x138 << 2)
    ctx->pc = 0x65EA0Cu;
    {
        const bool branch_taken_0x65ea0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65EA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65EA0Cu;
        // 0x65ea10: 0x26431fe8  addiu       $v1, $s2, 0x1FE8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 8168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65ea0c) {
            ctx->pc = 0x65EEF0u;
            goto label_65eef0;
        }
    }
    ctx->pc = 0x65EA14u;
label_65ea14:
    // 0x65ea14: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x65ea14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x65ea18: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x65ea18u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ea1c: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x65ea1cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x65ea20: 0xc195f9a  jal         func_657E68
    ctx->pc = 0x65EA20u;
    SET_GPR_U32(ctx, 31, 0x65EA28u);
    ctx->pc = 0x65EA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65EA20u;
    // 0x65ea24: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x657E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x657E68u, 0x65EA20u, 0x65EA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65EA28u;
label_65ea28:
    // 0x65ea28: 0x10000131  b           . + 4 + (0x131 << 2)
    ctx->pc = 0x65EA28u;
    {
        const bool branch_taken_0x65ea28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65EA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65EA28u;
        // 0x65ea2c: 0x26431fe8  addiu       $v1, $s2, 0x1FE8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 8168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65ea28) {
            ctx->pc = 0x65EEF0u;
            goto label_65eef0;
        }
    }
    ctx->pc = 0x65EA30u;
label_65ea30:
    // 0x65ea30: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x65ea30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x65ea34: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x65ea34u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ea38: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x65ea38u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x65ea3c: 0xc195fd2  jal         func_657F48
    ctx->pc = 0x65EA3Cu;
    SET_GPR_U32(ctx, 31, 0x65EA44u);
    ctx->pc = 0x65EA40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65EA3Cu;
    // 0x65ea40: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x657F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x657F48u, 0x65EA3Cu, 0x65EA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65EA44u;
label_65ea44:
    // 0x65ea44: 0x1000012a  b           . + 4 + (0x12A << 2)
    ctx->pc = 0x65EA44u;
    {
        const bool branch_taken_0x65ea44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65EA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65EA44u;
        // 0x65ea48: 0x26431fe8  addiu       $v1, $s2, 0x1FE8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 8168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65ea44) {
            ctx->pc = 0x65EEF0u;
            goto label_65eef0;
        }
    }
    ctx->pc = 0x65EA4Cu;
label_65ea4c:
    // 0x65ea4c: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x65ea4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x65ea50: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x65ea50u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ea54: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x65ea54u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x65ea58: 0xc196002  jal         func_658008
    ctx->pc = 0x65EA58u;
    SET_GPR_U32(ctx, 31, 0x65EA60u);
    ctx->pc = 0x65EA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65EA58u;
    // 0x65ea5c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x658008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x658008u, 0x65EA58u, 0x65EA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65EA60u;
label_65ea60:
    // 0x65ea60: 0x10000123  b           . + 4 + (0x123 << 2)
    ctx->pc = 0x65EA60u;
    {
        const bool branch_taken_0x65ea60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65EA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65EA60u;
        // 0x65ea64: 0x26431fe8  addiu       $v1, $s2, 0x1FE8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 8168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65ea60) {
            ctx->pc = 0x65EEF0u;
            goto label_65eef0;
        }
    }
    ctx->pc = 0x65EA68u;
label_65ea68:
    // 0x65ea68: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x65ea68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x65ea6c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x65ea6cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ea70: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x65ea70u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x65ea74: 0xc1960d6  jal         func_658358
    ctx->pc = 0x65EA74u;
    SET_GPR_U32(ctx, 31, 0x65EA7Cu);
    ctx->pc = 0x65EA78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65EA74u;
    // 0x65ea78: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x658358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x658358u, 0x65EA74u, 0x65EA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65EA7Cu;
label_65ea7c:
    // 0x65ea7c: 0x1000011c  b           . + 4 + (0x11C << 2)
    ctx->pc = 0x65EA7Cu;
    {
        const bool branch_taken_0x65ea7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65EA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65EA7Cu;
        // 0x65ea80: 0x26431fe8  addiu       $v1, $s2, 0x1FE8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 8168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65ea7c) {
            ctx->pc = 0x65EEF0u;
            goto label_65eef0;
        }
    }
    ctx->pc = 0x65EA84u;
label_65ea84:
    // 0x65ea84: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x65ea84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x65ea88: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x65ea88u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ea8c: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x65ea8cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x65ea90: 0xc196108  jal         func_658420
    ctx->pc = 0x65EA90u;
    SET_GPR_U32(ctx, 31, 0x65EA98u);
    ctx->pc = 0x65EA94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65EA90u;
    // 0x65ea94: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x658420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x658420u, 0x65EA90u, 0x65EA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65EA98u;
label_65ea98:
    // 0x65ea98: 0x10000115  b           . + 4 + (0x115 << 2)
    ctx->pc = 0x65EA98u;
    {
        const bool branch_taken_0x65ea98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65EA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65EA98u;
        // 0x65ea9c: 0x26431fe8  addiu       $v1, $s2, 0x1FE8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 8168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65ea98) {
            ctx->pc = 0x65EEF0u;
            goto label_65eef0;
        }
    }
    ctx->pc = 0x65EAA0u;
label_65eaa0:
    // 0x65eaa0: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x65eaa0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x65eaa4: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x65eaa4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65eaa8: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x65eaa8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x65eaac: 0xc1961a4  jal         func_658690
    ctx->pc = 0x65EAACu;
    SET_GPR_U32(ctx, 31, 0x65EAB4u);
    ctx->pc = 0x65EAB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65EAACu;
    // 0x65eab0: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x658690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x658690u, 0x65EAACu, 0x65EAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65EAB4u;
label_65eab4:
    // 0x65eab4: 0x1000010e  b           . + 4 + (0x10E << 2)
    ctx->pc = 0x65EAB4u;
    {
        const bool branch_taken_0x65eab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65EAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65EAB4u;
        // 0x65eab8: 0x26431fe8  addiu       $v1, $s2, 0x1FE8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 8168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65eab4) {
            ctx->pc = 0x65EEF0u;
            goto label_65eef0;
        }
    }
    ctx->pc = 0x65EABCu;
label_65eabc:
    // 0x65eabc: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x65eabcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x65eac0: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x65eac0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65eac4: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x65eac4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x65eac8: 0xc19639a  jal         func_658E68
    ctx->pc = 0x65EAC8u;
    SET_GPR_U32(ctx, 31, 0x65EAD0u);
    ctx->pc = 0x65EACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65EAC8u;
    // 0x65eacc: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x658E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x658E68u, 0x65EAC8u, 0x65EAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65EAD0u;
label_65ead0:
    // 0x65ead0: 0x10000107  b           . + 4 + (0x107 << 2)
    ctx->pc = 0x65EAD0u;
    {
        const bool branch_taken_0x65ead0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65EAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65EAD0u;
        // 0x65ead4: 0x26431fe8  addiu       $v1, $s2, 0x1FE8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 8168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65ead0) {
            ctx->pc = 0x65EEF0u;
            goto label_65eef0;
        }
    }
    ctx->pc = 0x65EAD8u;
label_65ead8:
    // 0x65ead8: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x65ead8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x65eadc: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x65eadcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65eae0: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x65eae0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x65eae4: 0xc1965a4  jal         func_659690
    ctx->pc = 0x65EAE4u;
    SET_GPR_U32(ctx, 31, 0x65EAECu);
    ctx->pc = 0x65EAE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65EAE4u;
    // 0x65eae8: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x659690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x659690u, 0x65EAE4u, 0x65EAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65EAECu;
label_65eaec:
    // 0x65eaec: 0x10000100  b           . + 4 + (0x100 << 2)
    ctx->pc = 0x65EAECu;
    {
        const bool branch_taken_0x65eaec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65EAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65EAECu;
        // 0x65eaf0: 0x26431fe8  addiu       $v1, $s2, 0x1FE8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 8168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65eaec) {
            ctx->pc = 0x65EEF0u;
            goto label_65eef0;
        }
    }
    ctx->pc = 0x65EAF4u;
label_65eaf4:
    // 0x65eaf4: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x65eaf4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x65eaf8: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x65eaf8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65eafc: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x65eafcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x65eb00: 0xc1965d2  jal         func_659748
    ctx->pc = 0x65EB00u;
    SET_GPR_U32(ctx, 31, 0x65EB08u);
    ctx->pc = 0x65EB04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65EB00u;
    // 0x65eb04: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x659748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x659748u, 0x65EB00u, 0x65EB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65EB08u;
label_65eb08:
    // 0x65eb08: 0x100000f9  b           . + 4 + (0xF9 << 2)
    ctx->pc = 0x65EB08u;
    {
        const bool branch_taken_0x65eb08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65EB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65EB08u;
        // 0x65eb0c: 0x26431fe8  addiu       $v1, $s2, 0x1FE8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 8168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65eb08) {
            ctx->pc = 0x65EEF0u;
            goto label_65eef0;
        }
    }
    ctx->pc = 0x65EB10u;
label_65eb10:
    // 0x65eb10: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x65eb10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x65eb14: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x65eb14u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65eb18: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x65eb18u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x65eb1c: 0xc196604  jal         func_659810
    ctx->pc = 0x65EB1Cu;
    SET_GPR_U32(ctx, 31, 0x65EB24u);
    ctx->pc = 0x65EB20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65EB1Cu;
    // 0x65eb20: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x659810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x659810u, 0x65EB1Cu, 0x65EB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65EB24u;
label_65eb24:
    // 0x65eb24: 0x100000f2  b           . + 4 + (0xF2 << 2)
    ctx->pc = 0x65EB24u;
    {
        const bool branch_taken_0x65eb24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65EB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65EB24u;
        // 0x65eb28: 0x26431fe8  addiu       $v1, $s2, 0x1FE8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 8168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65eb24) {
            ctx->pc = 0x65EEF0u;
            goto label_65eef0;
        }
    }
    ctx->pc = 0x65EB2Cu;
label_65eb2c:
    // 0x65eb2c: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x65eb2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x65eb30: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x65eb30u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65eb34: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x65eb34u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x65eb38: 0xc196668  jal         func_6599A0
    ctx->pc = 0x65EB38u;
    SET_GPR_U32(ctx, 31, 0x65EB40u);
    ctx->pc = 0x65EB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65EB38u;
    // 0x65eb3c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6599A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6599A0u, 0x65EB38u, 0x65EB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65EB40u;
label_65eb40:
    // 0x65eb40: 0x100000eb  b           . + 4 + (0xEB << 2)
    ctx->pc = 0x65EB40u;
    {
        const bool branch_taken_0x65eb40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65EB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65EB40u;
        // 0x65eb44: 0x26431fe8  addiu       $v1, $s2, 0x1FE8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 8168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65eb40) {
            ctx->pc = 0x65EEF0u;
            goto label_65eef0;
        }
    }
    ctx->pc = 0x65EB48u;
label_65eb48:
    // 0x65eb48: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x65eb48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x65eb4c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x65eb4cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65eb50: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x65eb50u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x65eb54: 0xc196706  jal         func_659C18
    ctx->pc = 0x65EB54u;
    SET_GPR_U32(ctx, 31, 0x65EB5Cu);
    ctx->pc = 0x65EB58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65EB54u;
    // 0x65eb58: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x659C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x659C18u, 0x65EB54u, 0x65EB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65EB5Cu;
label_65eb5c:
    // 0x65eb5c: 0x100000e4  b           . + 4 + (0xE4 << 2)
    ctx->pc = 0x65EB5Cu;
    {
        const bool branch_taken_0x65eb5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65EB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65EB5Cu;
        // 0x65eb60: 0x26431fe8  addiu       $v1, $s2, 0x1FE8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 8168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65eb5c) {
            ctx->pc = 0x65EEF0u;
            goto label_65eef0;
        }
    }
    ctx->pc = 0x65EB64u;
label_65eb64:
    // 0x65eb64: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x65eb64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x65eb68: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x65eb68u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65eb6c: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x65eb6cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x65eb70: 0xc19675a  jal         func_659D68
    ctx->pc = 0x65EB70u;
    SET_GPR_U32(ctx, 31, 0x65EB78u);
    ctx->pc = 0x65EB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65EB70u;
    // 0x65eb74: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x659D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x659D68u, 0x65EB70u, 0x65EB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65EB78u;
label_65eb78:
    // 0x65eb78: 0x100000dd  b           . + 4 + (0xDD << 2)
    ctx->pc = 0x65EB78u;
    {
        const bool branch_taken_0x65eb78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65EB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65EB78u;
        // 0x65eb7c: 0x26431fe8  addiu       $v1, $s2, 0x1FE8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 8168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65eb78) {
            ctx->pc = 0x65EEF0u;
            goto label_65eef0;
        }
    }
    ctx->pc = 0x65EB80u;
label_65eb80:
    // 0x65eb80: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x65eb80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x65eb84: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x65eb84u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65eb88: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x65eb88u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x65eb8c: 0xc196790  jal         func_659E40
    ctx->pc = 0x65EB8Cu;
    SET_GPR_U32(ctx, 31, 0x65EB94u);
    ctx->pc = 0x65EB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65EB8Cu;
    // 0x65eb90: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x659E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x659E40u, 0x65EB8Cu, 0x65EB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65EB94u;
label_65eb94:
    // 0x65eb94: 0x100000d6  b           . + 4 + (0xD6 << 2)
    ctx->pc = 0x65EB94u;
    {
        const bool branch_taken_0x65eb94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65EB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65EB94u;
        // 0x65eb98: 0x26431fe8  addiu       $v1, $s2, 0x1FE8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 8168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65eb94) {
            ctx->pc = 0x65EEF0u;
            goto label_65eef0;
        }
    }
    ctx->pc = 0x65EB9Cu;
label_65eb9c:
    // 0x65eb9c: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x65eb9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x65eba0: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x65eba0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65eba4: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x65eba4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x65eba8: 0xc1967c2  jal         func_659F08
    ctx->pc = 0x65EBA8u;
    SET_GPR_U32(ctx, 31, 0x65EBB0u);
    ctx->pc = 0x65EBACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65EBA8u;
    // 0x65ebac: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x659F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x659F08u, 0x65EBA8u, 0x65EBB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65EBB0u;
label_65ebb0:
    // 0x65ebb0: 0x100000cf  b           . + 4 + (0xCF << 2)
    ctx->pc = 0x65EBB0u;
    {
        const bool branch_taken_0x65ebb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65EBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65EBB0u;
        // 0x65ebb4: 0x26431fe8  addiu       $v1, $s2, 0x1FE8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 8168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65ebb0) {
            ctx->pc = 0x65EEF0u;
            goto label_65eef0;
        }
    }
    ctx->pc = 0x65EBB8u;
label_65ebb8:
    // 0x65ebb8: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x65ebb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x65ebbc: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x65ebbcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ebc0: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x65ebc0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x65ebc4: 0xc1967f2  jal         func_659FC8
    ctx->pc = 0x65EBC4u;
    SET_GPR_U32(ctx, 31, 0x65EBCCu);
    ctx->pc = 0x65EBC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65EBC4u;
    // 0x65ebc8: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x659FC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x659FC8u, 0x65EBC4u, 0x65EBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65EBCCu;
label_65ebcc:
    // 0x65ebcc: 0x100000c8  b           . + 4 + (0xC8 << 2)
    ctx->pc = 0x65EBCCu;
    {
        const bool branch_taken_0x65ebcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65EBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65EBCCu;
        // 0x65ebd0: 0x26431fe8  addiu       $v1, $s2, 0x1FE8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 8168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65ebcc) {
            ctx->pc = 0x65EEF0u;
            goto label_65eef0;
        }
    }
    ctx->pc = 0x65EBD4u;
label_65ebd4:
    // 0x65ebd4: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x65ebd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x65ebd8: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x65ebd8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ebdc: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x65ebdcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x65ebe0: 0xc196ace  jal         func_65AB38
    ctx->pc = 0x65EBE0u;
    SET_GPR_U32(ctx, 31, 0x65EBE8u);
    ctx->pc = 0x65EBE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65EBE0u;
    // 0x65ebe4: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65AB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65AB38u, 0x65EBE0u, 0x65EBE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65EBE8u;
label_65ebe8:
    // 0x65ebe8: 0x100000c1  b           . + 4 + (0xC1 << 2)
    ctx->pc = 0x65EBE8u;
    {
        const bool branch_taken_0x65ebe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65EBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65EBE8u;
        // 0x65ebec: 0x26431fe8  addiu       $v1, $s2, 0x1FE8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 8168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65ebe8) {
            ctx->pc = 0x65EEF0u;
            goto label_65eef0;
        }
    }
    ctx->pc = 0x65EBF0u;
label_65ebf0:
    // 0x65ebf0: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x65ebf0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x65ebf4: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x65ebf4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ebf8: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x65ebf8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x65ebfc: 0xc196b4e  jal         func_65AD38
    ctx->pc = 0x65EBFCu;
    SET_GPR_U32(ctx, 31, 0x65EC04u);
    ctx->pc = 0x65EC00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65EBFCu;
    // 0x65ec00: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65AD38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65AD38u, 0x65EBFCu, 0x65EC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65EC04u;
label_65ec04:
    // 0x65ec04: 0x100000ba  b           . + 4 + (0xBA << 2)
    ctx->pc = 0x65EC04u;
    {
        const bool branch_taken_0x65ec04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65EC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65EC04u;
        // 0x65ec08: 0x26431fe8  addiu       $v1, $s2, 0x1FE8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 8168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65ec04) {
            ctx->pc = 0x65EEF0u;
            goto label_65eef0;
        }
    }
    ctx->pc = 0x65EC0Cu;
label_65ec0c:
    // 0x65ec0c: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x65ec0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x65ec10: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x65ec10u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ec14: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x65ec14u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x65ec18: 0xc196bda  jal         func_65AF68
    ctx->pc = 0x65EC18u;
    SET_GPR_U32(ctx, 31, 0x65EC20u);
    ctx->pc = 0x65EC1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65EC18u;
    // 0x65ec1c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65AF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65AF68u, 0x65EC18u, 0x65EC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65EC20u;
label_65ec20:
    // 0x65ec20: 0x100000b3  b           . + 4 + (0xB3 << 2)
    ctx->pc = 0x65EC20u;
    {
        const bool branch_taken_0x65ec20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65EC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65EC20u;
        // 0x65ec24: 0x26431fe8  addiu       $v1, $s2, 0x1FE8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 8168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65ec20) {
            ctx->pc = 0x65EEF0u;
            goto label_65eef0;
        }
    }
    ctx->pc = 0x65EC28u;
label_65ec28:
    // 0x65ec28: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x65ec28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x65ec2c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x65ec2cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ec30: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x65ec30u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x65ec34: 0xc196cae  jal         func_65B2B8
    ctx->pc = 0x65EC34u;
    SET_GPR_U32(ctx, 31, 0x65EC3Cu);
    ctx->pc = 0x65EC38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65EC34u;
    // 0x65ec38: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65B2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65B2B8u, 0x65EC34u, 0x65EC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65EC3Cu;
label_65ec3c:
    // 0x65ec3c: 0x100000ac  b           . + 4 + (0xAC << 2)
    ctx->pc = 0x65EC3Cu;
    {
        const bool branch_taken_0x65ec3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65EC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65EC3Cu;
        // 0x65ec40: 0x26431fe8  addiu       $v1, $s2, 0x1FE8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 8168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65ec3c) {
            ctx->pc = 0x65EEF0u;
            goto label_65eef0;
        }
    }
    ctx->pc = 0x65EC44u;
label_65ec44:
    // 0x65ec44: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x65ec44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x65ec48: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x65ec48u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ec4c: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x65ec4cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x65ec50: 0xc196ce8  jal         func_65B3A0
    ctx->pc = 0x65EC50u;
    SET_GPR_U32(ctx, 31, 0x65EC58u);
    ctx->pc = 0x65EC54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65EC50u;
    // 0x65ec54: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65B3A0u, 0x65EC50u, 0x65EC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65EC58u;
label_65ec58:
    // 0x65ec58: 0x100000a5  b           . + 4 + (0xA5 << 2)
    ctx->pc = 0x65EC58u;
    {
        const bool branch_taken_0x65ec58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65EC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65EC58u;
        // 0x65ec5c: 0x26431fe8  addiu       $v1, $s2, 0x1FE8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 8168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65ec58) {
            ctx->pc = 0x65EEF0u;
            goto label_65eef0;
        }
    }
    ctx->pc = 0x65EC60u;
label_65ec60:
    // 0x65ec60: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x65ec60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x65ec64: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x65ec64u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ec68: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x65ec68u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x65ec6c: 0xc196d28  jal         func_65B4A0
    ctx->pc = 0x65EC6Cu;
    SET_GPR_U32(ctx, 31, 0x65EC74u);
    ctx->pc = 0x65EC70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65EC6Cu;
    // 0x65ec70: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65B4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65B4A0u, 0x65EC6Cu, 0x65EC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65EC74u;
label_65ec74:
    // 0x65ec74: 0x1000009e  b           . + 4 + (0x9E << 2)
    ctx->pc = 0x65EC74u;
    {
        const bool branch_taken_0x65ec74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65EC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65EC74u;
        // 0x65ec78: 0x26431fe8  addiu       $v1, $s2, 0x1FE8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 8168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65ec74) {
            ctx->pc = 0x65EEF0u;
            goto label_65eef0;
        }
    }
    ctx->pc = 0x65EC7Cu;
label_65ec7c:
    // 0x65ec7c: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x65ec7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x65ec80: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x65ec80u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ec84: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x65ec84u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x65ec88: 0xc196d58  jal         func_65B560
    ctx->pc = 0x65EC88u;
    SET_GPR_U32(ctx, 31, 0x65EC90u);
    ctx->pc = 0x65EC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65EC88u;
    // 0x65ec8c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65B560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65B560u, 0x65EC88u, 0x65EC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65EC90u;
label_65ec90:
    // 0x65ec90: 0x10000097  b           . + 4 + (0x97 << 2)
    ctx->pc = 0x65EC90u;
    {
        const bool branch_taken_0x65ec90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65EC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65EC90u;
        // 0x65ec94: 0x26431fe8  addiu       $v1, $s2, 0x1FE8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 8168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65ec90) {
            ctx->pc = 0x65EEF0u;
            goto label_65eef0;
        }
    }
    ctx->pc = 0x65EC98u;
label_65ec98:
    // 0x65ec98: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x65ec98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x65ec9c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x65ec9cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65eca0: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x65eca0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x65eca4: 0xc1956ca  jal         func_655B28
    ctx->pc = 0x65ECA4u;
    SET_GPR_U32(ctx, 31, 0x65ECACu);
    ctx->pc = 0x65ECA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65ECA4u;
    // 0x65eca8: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x655B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x655B28u, 0x65ECA4u, 0x65ECACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65ECACu;
label_65ecac:
    // 0x65ecac: 0x10000090  b           . + 4 + (0x90 << 2)
    ctx->pc = 0x65ECACu;
    {
        const bool branch_taken_0x65ecac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65ECB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65ECACu;
        // 0x65ecb0: 0x26431fe8  addiu       $v1, $s2, 0x1FE8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 8168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65ecac) {
            ctx->pc = 0x65EEF0u;
            goto label_65eef0;
        }
    }
    ctx->pc = 0x65ECB4u;
label_65ecb4:
    // 0x65ecb4: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x65ecb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x65ecb8: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x65ecb8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ecbc: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x65ecbcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x65ecc0: 0xc19542a  jal         func_6550A8
    ctx->pc = 0x65ECC0u;
    SET_GPR_U32(ctx, 31, 0x65ECC8u);
    ctx->pc = 0x65ECC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65ECC0u;
    // 0x65ecc4: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6550A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6550A8u, 0x65ECC0u, 0x65ECC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65ECC8u;
label_65ecc8:
    // 0x65ecc8: 0x10000089  b           . + 4 + (0x89 << 2)
    ctx->pc = 0x65ECC8u;
    {
        const bool branch_taken_0x65ecc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65ECCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65ECC8u;
        // 0x65eccc: 0x26431fe8  addiu       $v1, $s2, 0x1FE8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 8168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65ecc8) {
            ctx->pc = 0x65EEF0u;
            goto label_65eef0;
        }
    }
    ctx->pc = 0x65ECD0u;
label_65ecd0:
    // 0x65ecd0: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x65ecd0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x65ecd4: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x65ecd4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ecd8: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x65ecd8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x65ecdc: 0xc19569e  jal         func_655A78
    ctx->pc = 0x65ECDCu;
    SET_GPR_U32(ctx, 31, 0x65ECE4u);
    ctx->pc = 0x65ECE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65ECDCu;
    // 0x65ece0: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x655A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x655A78u, 0x65ECDCu, 0x65ECE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65ECE4u;
label_65ece4:
    // 0x65ece4: 0x10000082  b           . + 4 + (0x82 << 2)
    ctx->pc = 0x65ECE4u;
    {
        const bool branch_taken_0x65ece4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65ECE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65ECE4u;
        // 0x65ece8: 0x26431fe8  addiu       $v1, $s2, 0x1FE8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 8168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65ece4) {
            ctx->pc = 0x65EEF0u;
            goto label_65eef0;
        }
    }
    ctx->pc = 0x65ECECu;
label_65ecec:
    // 0x65ecec: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x65ececu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x65ecf0: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x65ecf0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ecf4: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x65ecf4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x65ecf8: 0xc195468  jal         func_6551A0
    ctx->pc = 0x65ECF8u;
    SET_GPR_U32(ctx, 31, 0x65ED00u);
    ctx->pc = 0x65ECFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65ECF8u;
    // 0x65ecfc: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6551A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6551A0u, 0x65ECF8u, 0x65ED00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65ED00u;
label_65ed00:
    // 0x65ed00: 0x1000007b  b           . + 4 + (0x7B << 2)
    ctx->pc = 0x65ED00u;
    {
        const bool branch_taken_0x65ed00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65ED04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65ED00u;
        // 0x65ed04: 0x26431fe8  addiu       $v1, $s2, 0x1FE8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 8168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65ed00) {
            ctx->pc = 0x65EEF0u;
            goto label_65eef0;
        }
    }
    ctx->pc = 0x65ED08u;
label_65ed08:
    // 0x65ed08: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x65ed08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x65ed0c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x65ed0cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ed10: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x65ed10u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x65ed14: 0xc195490  jal         func_655240
    ctx->pc = 0x65ED14u;
    SET_GPR_U32(ctx, 31, 0x65ED1Cu);
    ctx->pc = 0x65ED18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65ED14u;
    // 0x65ed18: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x655240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x655240u, 0x65ED14u, 0x65ED1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65ED1Cu;
label_65ed1c:
    // 0x65ed1c: 0x10000074  b           . + 4 + (0x74 << 2)
    ctx->pc = 0x65ED1Cu;
    {
        const bool branch_taken_0x65ed1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65ED20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65ED1Cu;
        // 0x65ed20: 0x26431fe8  addiu       $v1, $s2, 0x1FE8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 8168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65ed1c) {
            ctx->pc = 0x65EEF0u;
            goto label_65eef0;
        }
    }
    ctx->pc = 0x65ED24u;
label_65ed24:
    // 0x65ed24: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x65ed24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x65ed28: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x65ed28u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ed2c: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x65ed2cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x65ed30: 0xc1957de  jal         func_655F78
    ctx->pc = 0x65ED30u;
    SET_GPR_U32(ctx, 31, 0x65ED38u);
    ctx->pc = 0x65ED34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65ED30u;
    // 0x65ed34: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x655F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x655F78u, 0x65ED30u, 0x65ED38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65ED38u;
label_65ed38:
    // 0x65ed38: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x65ED38u;
    {
        const bool branch_taken_0x65ed38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65ED3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65ED38u;
        // 0x65ed3c: 0x26431fe8  addiu       $v1, $s2, 0x1FE8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 8168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65ed38) {
            ctx->pc = 0x65EEF0u;
            goto label_65eef0;
        }
    }
    ctx->pc = 0x65ED40u;
label_65ed40:
    // 0x65ed40: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x65ed40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x65ed44: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x65ed44u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ed48: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x65ed48u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x65ed4c: 0xc19564e  jal         func_655938
    ctx->pc = 0x65ED4Cu;
    SET_GPR_U32(ctx, 31, 0x65ED54u);
    ctx->pc = 0x65ED50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65ED4Cu;
    // 0x65ed50: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x655938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x655938u, 0x65ED4Cu, 0x65ED54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65ED54u;
label_65ed54:
    // 0x65ed54: 0x10000066  b           . + 4 + (0x66 << 2)
    ctx->pc = 0x65ED54u;
    {
        const bool branch_taken_0x65ed54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65ED58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65ED54u;
        // 0x65ed58: 0x26431fe8  addiu       $v1, $s2, 0x1FE8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 8168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65ed54) {
            ctx->pc = 0x65EEF0u;
            goto label_65eef0;
        }
    }
    ctx->pc = 0x65ED5Cu;
label_65ed5c:
    // 0x65ed5c: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x65ed5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x65ed60: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x65ed60u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ed64: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x65ed64u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x65ed68: 0xc195676  jal         func_6559D8
    ctx->pc = 0x65ED68u;
    SET_GPR_U32(ctx, 31, 0x65ED70u);
    ctx->pc = 0x65ED6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65ED68u;
    // 0x65ed6c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6559D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6559D8u, 0x65ED68u, 0x65ED70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65ED70u;
label_65ed70:
    // 0x65ed70: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x65ED70u;
    {
        const bool branch_taken_0x65ed70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65ED74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65ED70u;
        // 0x65ed74: 0x26431fe8  addiu       $v1, $s2, 0x1FE8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 8168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65ed70) {
            ctx->pc = 0x65EEF0u;
            goto label_65eef0;
        }
    }
    ctx->pc = 0x65ED78u;
label_65ed78:
    // 0x65ed78: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x65ed78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x65ed7c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x65ed7cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ed80: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x65ed80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x65ed84: 0xc19538a  jal         func_654E28
    ctx->pc = 0x65ED84u;
    SET_GPR_U32(ctx, 31, 0x65ED8Cu);
    ctx->pc = 0x65ED88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65ED84u;
    // 0x65ed88: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x654E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x654E28u, 0x65ED84u, 0x65ED8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65ED8Cu;
label_65ed8c:
    // 0x65ed8c: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x65ED8Cu;
    {
        const bool branch_taken_0x65ed8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65ED90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65ED8Cu;
        // 0x65ed90: 0x26431fe8  addiu       $v1, $s2, 0x1FE8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 8168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65ed8c) {
            ctx->pc = 0x65EEF0u;
            goto label_65eef0;
        }
    }
    ctx->pc = 0x65ED94u;
label_65ed94:
    // 0x65ed94: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x65ed94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x65ed98: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x65ed98u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ed9c: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x65ed9cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x65eda0: 0xc195362  jal         func_654D88
    ctx->pc = 0x65EDA0u;
    SET_GPR_U32(ctx, 31, 0x65EDA8u);
    ctx->pc = 0x65EDA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65EDA0u;
    // 0x65eda4: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x654D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x654D88u, 0x65EDA0u, 0x65EDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65EDA8u;
label_65eda8:
    // 0x65eda8: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x65EDA8u;
    {
        const bool branch_taken_0x65eda8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65EDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65EDA8u;
        // 0x65edac: 0x26431fe8  addiu       $v1, $s2, 0x1FE8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 8168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65eda8) {
            ctx->pc = 0x65EEF0u;
            goto label_65eef0;
        }
    }
    ctx->pc = 0x65EDB0u;
label_65edb0:
    // 0x65edb0: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x65edb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x65edb4: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x65edb4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65edb8: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x65edb8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x65edbc: 0xc195896  jal         func_656258
    ctx->pc = 0x65EDBCu;
    SET_GPR_U32(ctx, 31, 0x65EDC4u);
    ctx->pc = 0x65EDC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65EDBCu;
    // 0x65edc0: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x656258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x656258u, 0x65EDBCu, 0x65EDC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65EDC4u;
label_65edc4:
    // 0x65edc4: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x65EDC4u;
    {
        const bool branch_taken_0x65edc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65EDC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65EDC4u;
        // 0x65edc8: 0x26431fe8  addiu       $v1, $s2, 0x1FE8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 8168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65edc4) {
            ctx->pc = 0x65EEF0u;
            goto label_65eef0;
        }
    }
    ctx->pc = 0x65EDCCu;
label_65edcc:
    // 0x65edcc: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x65edccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x65edd0: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x65edd0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65edd4: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x65edd4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x65edd8: 0xc19586e  jal         func_6561B8
    ctx->pc = 0x65EDD8u;
    SET_GPR_U32(ctx, 31, 0x65EDE0u);
    ctx->pc = 0x65EDDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65EDD8u;
    // 0x65eddc: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6561B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6561B8u, 0x65EDD8u, 0x65EDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65EDE0u;
label_65ede0:
    // 0x65ede0: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x65EDE0u;
    {
        const bool branch_taken_0x65ede0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65EDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65EDE0u;
        // 0x65ede4: 0x26431fe8  addiu       $v1, $s2, 0x1FE8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 8168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65ede0) {
            ctx->pc = 0x65EEF0u;
            goto label_65eef0;
        }
    }
    ctx->pc = 0x65EDE8u;
label_65ede8:
    // 0x65ede8: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x65ede8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x65edec: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x65edecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65edf0: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x65edf0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x65edf4: 0xc195808  jal         func_656020
    ctx->pc = 0x65EDF4u;
    SET_GPR_U32(ctx, 31, 0x65EDFCu);
    ctx->pc = 0x65EDF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65EDF4u;
    // 0x65edf8: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x656020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x656020u, 0x65EDF4u, 0x65EDFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65EDFCu;
label_65edfc:
    // 0x65edfc: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x65EDFCu;
    {
        const bool branch_taken_0x65edfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65EE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65EDFCu;
        // 0x65ee00: 0x26431fe8  addiu       $v1, $s2, 0x1FE8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 8168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65edfc) {
            ctx->pc = 0x65EEF0u;
            goto label_65eef0;
        }
    }
    ctx->pc = 0x65EE04u;
label_65ee04:
    // 0x65ee04: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x65ee04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x65ee08: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x65ee08u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x65ee0c: 0xc1957b2  jal         func_655EC8
    ctx->pc = 0x65EE0Cu;
    SET_GPR_U32(ctx, 31, 0x65EE14u);
    ctx->pc = 0x65EE10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65EE0Cu;
    // 0x65ee10: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x655EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x655EC8u, 0x65EE0Cu, 0x65EE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65EE14u;
label_65ee14:
    // 0x65ee14: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x65EE14u;
    {
        const bool branch_taken_0x65ee14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65EE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65EE14u;
        // 0x65ee18: 0x26431fe8  addiu       $v1, $s2, 0x1FE8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 8168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65ee14) {
            ctx->pc = 0x65EEF0u;
            goto label_65eef0;
        }
    }
    ctx->pc = 0x65EE1Cu;
label_65ee1c:
    // 0x65ee1c: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x65ee1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x65ee20: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x65ee20u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ee24: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x65ee24u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x65ee28: 0xc19573e  jal         func_655CF8
    ctx->pc = 0x65EE28u;
    SET_GPR_U32(ctx, 31, 0x65EE30u);
    ctx->pc = 0x65EE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65EE28u;
    // 0x65ee2c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x655CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x655CF8u, 0x65EE28u, 0x65EE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65EE30u;
label_65ee30:
    // 0x65ee30: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x65EE30u;
    {
        const bool branch_taken_0x65ee30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65EE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65EE30u;
        // 0x65ee34: 0x26431fe8  addiu       $v1, $s2, 0x1FE8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 8168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65ee30) {
            ctx->pc = 0x65EEF0u;
            goto label_65eef0;
        }
    }
    ctx->pc = 0x65EE38u;
label_65ee38:
    // 0x65ee38: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x65ee38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x65ee3c: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x65ee3cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x65ee40: 0xc195776  jal         func_655DD8
    ctx->pc = 0x65EE40u;
    SET_GPR_U32(ctx, 31, 0x65EE48u);
    ctx->pc = 0x65EE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65EE40u;
    // 0x65ee44: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x655DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x655DD8u, 0x65EE40u, 0x65EE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65EE48u;
label_65ee48:
    // 0x65ee48: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x65EE48u;
    {
        const bool branch_taken_0x65ee48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65EE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65EE48u;
        // 0x65ee4c: 0x26431fe8  addiu       $v1, $s2, 0x1FE8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 8168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65ee48) {
            ctx->pc = 0x65EEF0u;
            goto label_65eef0;
        }
    }
    ctx->pc = 0x65EE50u;
label_65ee50:
    // 0x65ee50: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x65ee50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x65ee54: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x65ee54u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ee58: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x65ee58u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x65ee5c: 0xc195846  jal         func_656118
    ctx->pc = 0x65EE5Cu;
    SET_GPR_U32(ctx, 31, 0x65EE64u);
    ctx->pc = 0x65EE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65EE5Cu;
    // 0x65ee60: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x656118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x656118u, 0x65EE5Cu, 0x65EE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65EE64u;
label_65ee64:
    // 0x65ee64: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x65EE64u;
    {
        const bool branch_taken_0x65ee64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65EE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65EE64u;
        // 0x65ee68: 0x26431fe8  addiu       $v1, $s2, 0x1FE8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 8168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65ee64) {
            ctx->pc = 0x65EEF0u;
            goto label_65eef0;
        }
    }
    ctx->pc = 0x65EE6Cu;
label_65ee6c:
    // 0x65ee6c: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x65ee6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x65ee70: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x65ee70u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ee74: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x65ee74u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x65ee78: 0xc1956fc  jal         func_655BF0
    ctx->pc = 0x65EE78u;
    SET_GPR_U32(ctx, 31, 0x65EE80u);
    ctx->pc = 0x65EE7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65EE78u;
    // 0x65ee7c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x655BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x655BF0u, 0x65EE78u, 0x65EE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65EE80u;
label_65ee80:
    // 0x65ee80: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x65EE80u;
    {
        const bool branch_taken_0x65ee80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65EE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65EE80u;
        // 0x65ee84: 0x26431fe8  addiu       $v1, $s2, 0x1FE8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 8168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65ee80) {
            ctx->pc = 0x65EEF0u;
            goto label_65eef0;
        }
    }
    ctx->pc = 0x65EE88u;
label_65ee88:
    // 0x65ee88: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x65ee88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x65ee8c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x65ee8cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ee90: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x65ee90u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x65ee94: 0xc1954b8  jal         func_6552E0
    ctx->pc = 0x65EE94u;
    SET_GPR_U32(ctx, 31, 0x65EE9Cu);
    ctx->pc = 0x65EE98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65EE94u;
    // 0x65ee98: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6552E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6552E0u, 0x65EE94u, 0x65EE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65EE9Cu;
label_65ee9c:
    // 0x65ee9c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x65EE9Cu;
    {
        const bool branch_taken_0x65ee9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65EEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65EE9Cu;
        // 0x65eea0: 0x26431fe8  addiu       $v1, $s2, 0x1FE8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 8168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65ee9c) {
            ctx->pc = 0x65EEF0u;
            goto label_65eef0;
        }
    }
    ctx->pc = 0x65EEA4u;
label_65eea4:
    // 0x65eea4: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x65eea4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x65eea8: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x65eea8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65eeac: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x65eeacu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x65eeb0: 0xc195518  jal         func_655460
    ctx->pc = 0x65EEB0u;
    SET_GPR_U32(ctx, 31, 0x65EEB8u);
    ctx->pc = 0x65EEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65EEB0u;
    // 0x65eeb4: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x655460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x655460u, 0x65EEB0u, 0x65EEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65EEB8u;
label_65eeb8:
    // 0x65eeb8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x65EEB8u;
    {
        const bool branch_taken_0x65eeb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65EEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65EEB8u;
        // 0x65eebc: 0x26431fe8  addiu       $v1, $s2, 0x1FE8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 8168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65eeb8) {
            ctx->pc = 0x65EEF0u;
            goto label_65eef0;
        }
    }
    ctx->pc = 0x65EEC0u;
label_65eec0:
    // 0x65eec0: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x65eec0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x65eec4: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x65eec4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65eec8: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x65eec8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x65eecc: 0xc19555e  jal         func_655578
    ctx->pc = 0x65EECCu;
    SET_GPR_U32(ctx, 31, 0x65EED4u);
    ctx->pc = 0x65EED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65EECCu;
    // 0x65eed0: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x655578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x655578u, 0x65EECCu, 0x65EED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65EED4u;
label_65eed4:
    // 0x65eed4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x65EED4u;
    {
        const bool branch_taken_0x65eed4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65EED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65EED4u;
        // 0x65eed8: 0x26431fe8  addiu       $v1, $s2, 0x1FE8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 8168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65eed4) {
            ctx->pc = 0x65EEF0u;
            goto label_65eef0;
        }
    }
    ctx->pc = 0x65EEDCu;
label_65eedc:
    // 0x65eedc: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x65eedcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x65eee0: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x65eee0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x65eee4: 0xc195586  jal         func_655618
    ctx->pc = 0x65EEE4u;
    SET_GPR_U32(ctx, 31, 0x65EEECu);
    ctx->pc = 0x65EEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65EEE4u;
    // 0x65eee8: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x655618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x655618u, 0x65EEE4u, 0x65EEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65EEECu;
label_65eeec:
    // 0x65eeec: 0x26431fe8  addiu       $v1, $s2, 0x1FE8
    ctx->pc = 0x65eeecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 8168));
label_65eef0:
    // 0x65eef0: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x65eef0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65eef4: 0xac710004  sw          $s1, 0x4($v1)
    ctx->pc = 0x65eef4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 17));
    // 0x65eef8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x65eef8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x65eefc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x65eefcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x65ef00: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x65ef00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x65ef04: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x65ef04u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x65ef08: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x65ef08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x65ef0c: 0x3e00008  jr          $ra
    ctx->pc = 0x65EF0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65EF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65EF0Cu;
        // 0x65ef10: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65EF0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65EF14u;
    // 0x65ef14: 0x0  nop
    ctx->pc = 0x65ef14u;
    // NOP
}
