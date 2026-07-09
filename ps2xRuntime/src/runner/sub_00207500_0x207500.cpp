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

// Function: sub_00207500
// Address: 0x207500 - 0x207718
void sub_00207500_0x207500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00207500_0x207500");
#endif

    switch (ctx->pc) {
        case 0x207574u: goto label_207574;
        case 0x207594u: goto label_207594;
        case 0x2075a0u: goto label_2075a0;
        case 0x2075bcu: goto label_2075bc;
        case 0x2075f8u: goto label_2075f8;
        case 0x207608u: goto label_207608;
        case 0x207624u: goto label_207624;
        case 0x207698u: goto label_207698;
        case 0x2076b0u: goto label_2076b0;
        case 0x2076c0u: goto label_2076c0;
        case 0x2076d0u: goto label_2076d0;
        case 0x2076e8u: goto label_2076e8;
        default: break;
    }

    ctx->pc = 0x207500u;

    // 0x207500: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x207500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x207504: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x207504u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x207508: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x207508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x20750c: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x20750cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x207510: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x207510u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207514: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x207514u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207518: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x207518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x20751c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x20751cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x207520: 0x244244f8  addiu       $v0, $v0, 0x44F8
    ctx->pc = 0x207520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17656));
    // 0x207524: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x207524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x207528: 0x142080  sll         $a0, $s4, 2
    ctx->pc = 0x207528u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x20752c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x20752cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x207530: 0x829821  addu        $s3, $a0, $v0
    ctx->pc = 0x207530u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x207534: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x207534u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x207538: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x207538u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x20753c: 0x1460006b  bnez        $v1, . + 4 + (0x6B << 2)
    ctx->pc = 0x20753Cu;
    {
        const bool branch_taken_0x20753c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x207540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20753Cu;
        // 0x207540: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20753c) {
            ctx->pc = 0x2076ECu;
            goto label_2076ec;
        }
    }
    ctx->pc = 0x207544u;
    // 0x207544: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x207544u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x207548: 0x1418c0  sll         $v1, $s4, 3
    ctx->pc = 0x207548u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 3));
    // 0x20754c: 0x24424468  addiu       $v0, $v0, 0x4468
    ctx->pc = 0x20754cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17512));
    // 0x207550: 0x24100006  addiu       $s0, $zero, 0x6
    ctx->pc = 0x207550u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x207554: 0x629021  addu        $s2, $v1, $v0
    ctx->pc = 0x207554u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x207558: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x207558u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x20755c: 0x92440005  lbu         $a0, 0x5($s2)
    ctx->pc = 0x20755cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5)));
    // 0x207560: 0x24a5ae90  addiu       $a1, $a1, -0x5170
    ctx->pc = 0x207560u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946448));
    // 0x207564: 0x900018  mult        $zero, $a0, $s0
    ctx->pc = 0x207564u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x207568: 0x2012  mflo        $a0
    ctx->pc = 0x207568u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x20756c: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x20756Cu;
    SET_GPR_U32(ctx, 31, 0x207574u);
    ctx->pc = 0x207570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20756Cu;
    // 0x207570: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x20756Cu, 0x207574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207574u;
label_207574:
    // 0x207574: 0x92450005  lbu         $a1, 0x5($s2)
    ctx->pc = 0x207574u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5)));
    // 0x207578: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x207578u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20757c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20757cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207580: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x207580u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x207584: 0xb00018  mult        $zero, $a1, $s0
    ctx->pc = 0x207584u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x207588: 0x2812  mflo        $a1
    ctx->pc = 0x207588u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x20758c: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x20758Cu;
    SET_GPR_U32(ctx, 31, 0x207594u);
    ctx->pc = 0x207590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20758Cu;
    // 0x207590: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x20758Cu, 0x207594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207594u;
label_207594:
    // 0x207594: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x207594u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x207598: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x207598u;
    SET_GPR_U32(ctx, 31, 0x2075A0u);
    ctx->pc = 0x20759Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207598u;
    // 0x20759c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x207598u, 0x2075A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2075A0u;
label_2075a0:
    // 0x2075a0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2075a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2075a4: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x2075a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2075a8: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2075A8u;
    {
        const bool branch_taken_0x2075a8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x2075a8) {
            ctx->pc = 0x2075C0u;
            goto label_2075c0;
        }
    }
    ctx->pc = 0x2075B0u;
    // 0x2075b0: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x2075b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2075b4: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x2075B4u;
    SET_GPR_U32(ctx, 31, 0x2075BCu);
    ctx->pc = 0x2075B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2075B4u;
    // 0x2075b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x2075B4u, 0x2075BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2075BCu;
label_2075bc:
    // 0x2075bc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2075bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2075c0:
    // 0x2075c0: 0x56200041  bnel        $s1, $zero, . + 4 + (0x41 << 2)
    ctx->pc = 0x2075C0u;
    {
        const bool branch_taken_0x2075c0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x2075c0) {
            ctx->pc = 0x2075C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2075C0u;
            // 0x2075c4: 0x8e450000  lw          $a1, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2076C8u;
            goto label_2076c8;
        }
    }
    ctx->pc = 0x2075C8u;
    // 0x2075c8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2075c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2075cc: 0x8e470000  lw          $a3, 0x0($s2)
    ctx->pc = 0x2075ccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2075d0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2075d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2075d4: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x2075d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x2075d8: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x2075d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x2075dc: 0x24a50728  addiu       $a1, $a1, 0x728
    ctx->pc = 0x2075dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1832));
    // 0x2075e0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2075e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2075e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2075e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2075e8: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x2075e8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x2075ec: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2075ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2075f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2075F0u;
    SET_GPR_U32(ctx, 31, 0x2075F8u);
    ctx->pc = 0x2075F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2075F0u;
    // 0x2075f4: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2075F0u, 0x2075F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2075F8u;
label_2075f8:
    // 0x2075f8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2075f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2075fc: 0x16200015  bnez        $s1, . + 4 + (0x15 << 2)
    ctx->pc = 0x2075FCu;
    {
        const bool branch_taken_0x2075fc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x207600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2075FCu;
        // 0x207600: 0x260802d  daddu       $s0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2075fc) {
            ctx->pc = 0x207654u;
            goto label_207654;
        }
    }
    ctx->pc = 0x207604u;
    // 0x207604: 0x3c130013  lui         $s3, 0x13
    ctx->pc = 0x207604u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)19 << 16));
label_207608:
    // 0x207608: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x207608u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20760c: 0x26657048  addiu       $a1, $s3, 0x7048
    ctx->pc = 0x20760cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 28744));
    // 0x207610: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x207610u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207614: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x207614u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x207618: 0x27a80014  addiu       $t0, $sp, 0x14
    ctx->pc = 0x207618u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x20761c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20761Cu;
    SET_GPR_U32(ctx, 31, 0x207624u);
    ctx->pc = 0x207620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20761Cu;
    // 0x207620: 0x27a90018  addiu       $t1, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20761Cu, 0x207624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207624u;
label_207624:
    // 0x207624: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x207624u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207628: 0x1620000a  bnez        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x207628u;
    {
        const bool branch_taken_0x207628 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x20762Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207628u;
        // 0x20762c: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207628) {
            ctx->pc = 0x207654u;
            goto label_207654;
        }
    }
    ctx->pc = 0x207630u;
    // 0x207630: 0x92440005  lbu         $a0, 0x5($s2)
    ctx->pc = 0x207630u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5)));
    // 0x207634: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x207634u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x207638: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x207638u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x20763c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x20763cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x207640: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x207640u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x207644: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x207644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x207648: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x207648u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x20764c: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x20764Cu;
    {
        const bool branch_taken_0x20764c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x207650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20764Cu;
        // 0x207650: 0xa0640000  sb          $a0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20764c) {
            ctx->pc = 0x207608u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_207608;
        }
    }
    ctx->pc = 0x207654u;
label_207654:
    // 0x207654: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x207654u;
    {
        const bool branch_taken_0x207654 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x207658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207654u;
        // 0x207658: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207654) {
            ctx->pc = 0x207678u;
            goto label_207678;
        }
    }
    ctx->pc = 0x20765Cu;
    // 0x20765c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x20765cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x207660: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x207660u;
    {
        const bool branch_taken_0x207660 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x207664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207660u;
        // 0x207664: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207660) {
            ctx->pc = 0x207678u;
            goto label_207678;
        }
    }
    ctx->pc = 0x207668u;
    // 0x207668: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x207668u;
    {
        const bool branch_taken_0x207668 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x20766Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207668u;
        // 0x20766c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207668) {
            ctx->pc = 0x207678u;
            goto label_207678;
        }
    }
    ctx->pc = 0x207670u;
    // 0x207670: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x207670u;
    {
        const bool branch_taken_0x207670 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x207674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207670u;
        // 0x207674: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207670) {
            ctx->pc = 0x207680u;
            goto label_207680;
        }
    }
    ctx->pc = 0x207678u;
label_207678:
    // 0x207678: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x207678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20767c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x20767cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_207680:
    // 0x207680: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x207680u;
    {
        const bool branch_taken_0x207680 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x207684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207680u;
        // 0x207684: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207680) {
            ctx->pc = 0x2076A0u;
            goto label_2076a0;
        }
    }
    ctx->pc = 0x207688u;
    // 0x207688: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x207688u;
    {
        const bool branch_taken_0x207688 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20768Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207688u;
        // 0x20768c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207688) {
            ctx->pc = 0x2076B0u;
            goto label_2076b0;
        }
    }
    ctx->pc = 0x207690u;
    // 0x207690: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x207690u;
    SET_GPR_U32(ctx, 31, 0x207698u);
    ctx->pc = 0x207694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207690u;
    // 0x207694: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x207690u, 0x207698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207698u;
label_207698:
    // 0x207698: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x207698u;
    {
        const bool branch_taken_0x207698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20769Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207698u;
        // 0x20769c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207698) {
            ctx->pc = 0x2076B0u;
            goto label_2076b0;
        }
    }
    ctx->pc = 0x2076A0u;
label_2076a0:
    // 0x2076a0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2076A0u;
    {
        const bool branch_taken_0x2076a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2076a0) {
            ctx->pc = 0x2076B0u;
            goto label_2076b0;
        }
    }
    ctx->pc = 0x2076A8u;
    // 0x2076a8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2076A8u;
    SET_GPR_U32(ctx, 31, 0x2076B0u);
    ctx->pc = 0x2076ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2076A8u;
    // 0x2076ac: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2076A8u, 0x2076B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2076B0u;
label_2076b0:
    // 0x2076b0: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2076B0u;
    {
        const bool branch_taken_0x2076b0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x2076B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2076B0u;
        // 0x2076b4: 0x8e450000  lw          $a1, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2076b0) {
            ctx->pc = 0x2076C8u;
            goto label_2076c8;
        }
    }
    ctx->pc = 0x2076B8u;
    // 0x2076b8: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x2076B8u;
    SET_GPR_U32(ctx, 31, 0x2076C0u);
    ctx->pc = 0x2076BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2076B8u;
    // 0x2076bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x2076B8u, 0x2076C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2076C0u;
label_2076c0:
    // 0x2076c0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2076C0u;
    {
        const bool branch_taken_0x2076c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2076C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2076C0u;
        // 0x2076c4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2076c0) {
            ctx->pc = 0x2076D0u;
            goto label_2076d0;
        }
    }
    ctx->pc = 0x2076C8u;
label_2076c8:
    // 0x2076c8: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x2076C8u;
    SET_GPR_U32(ctx, 31, 0x2076D0u);
    ctx->pc = 0x2076CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2076C8u;
    // 0x2076cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x2076C8u, 0x2076D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2076D0u;
label_2076d0:
    // 0x2076d0: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2076D0u;
    {
        const bool branch_taken_0x2076d0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2076D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2076D0u;
        // 0x2076d4: 0x26a244f8  addiu       $v0, $s5, 0x44F8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 17656));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2076d0) {
            ctx->pc = 0x2076ECu;
            goto label_2076ec;
        }
    }
    ctx->pc = 0x2076D8u;
    // 0x2076d8: 0x148080  sll         $s0, $s4, 2
    ctx->pc = 0x2076d8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x2076dc: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x2076dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2076e0: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x2076E0u;
    SET_GPR_U32(ctx, 31, 0x2076E8u);
    ctx->pc = 0x2076E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2076E0u;
    // 0x2076e4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x2076E0u, 0x2076E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2076E8u;
label_2076e8:
    // 0x2076e8: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x2076e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_2076ec:
    // 0x2076ec: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x2076ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2076f0: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x2076f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2076f4: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x2076f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2076f8: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x2076f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2076fc: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x2076fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x207700: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x207700u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x207704: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x207704u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x207708: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x207708u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20770c: 0x3e00008  jr          $ra
    ctx->pc = 0x20770Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x207710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20770Cu;
        // 0x207710: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20770Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x207714u;
    // 0x207714: 0x0  nop
    ctx->pc = 0x207714u;
    // NOP
}
