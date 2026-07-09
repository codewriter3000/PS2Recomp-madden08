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

// Function: sub_004B8848
// Address: 0x4b8848 - 0x4b89d8
void sub_004B8848_0x4b8848(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004B8848_0x4b8848");
#endif

    switch (ctx->pc) {
        case 0x4b8848u: goto label_4b8848;
        case 0x4b884cu: goto label_4b884c;
        case 0x4b8850u: goto label_4b8850;
        case 0x4b8854u: goto label_4b8854;
        case 0x4b8858u: goto label_4b8858;
        case 0x4b885cu: goto label_4b885c;
        case 0x4b8860u: goto label_4b8860;
        case 0x4b8864u: goto label_4b8864;
        case 0x4b8868u: goto label_4b8868;
        case 0x4b886cu: goto label_4b886c;
        case 0x4b8870u: goto label_4b8870;
        case 0x4b8874u: goto label_4b8874;
        case 0x4b8878u: goto label_4b8878;
        case 0x4b887cu: goto label_4b887c;
        case 0x4b8880u: goto label_4b8880;
        case 0x4b8884u: goto label_4b8884;
        case 0x4b8888u: goto label_4b8888;
        case 0x4b888cu: goto label_4b888c;
        case 0x4b8890u: goto label_4b8890;
        case 0x4b8894u: goto label_4b8894;
        case 0x4b8898u: goto label_4b8898;
        case 0x4b889cu: goto label_4b889c;
        case 0x4b88a0u: goto label_4b88a0;
        case 0x4b88a4u: goto label_4b88a4;
        case 0x4b88a8u: goto label_4b88a8;
        case 0x4b88acu: goto label_4b88ac;
        case 0x4b88b0u: goto label_4b88b0;
        case 0x4b88b4u: goto label_4b88b4;
        case 0x4b88b8u: goto label_4b88b8;
        case 0x4b88bcu: goto label_4b88bc;
        case 0x4b88c0u: goto label_4b88c0;
        case 0x4b88c4u: goto label_4b88c4;
        case 0x4b88c8u: goto label_4b88c8;
        case 0x4b88ccu: goto label_4b88cc;
        case 0x4b88d0u: goto label_4b88d0;
        case 0x4b88d4u: goto label_4b88d4;
        case 0x4b88d8u: goto label_4b88d8;
        case 0x4b88dcu: goto label_4b88dc;
        case 0x4b88e0u: goto label_4b88e0;
        case 0x4b88e4u: goto label_4b88e4;
        case 0x4b88e8u: goto label_4b88e8;
        case 0x4b88ecu: goto label_4b88ec;
        case 0x4b88f0u: goto label_4b88f0;
        case 0x4b88f4u: goto label_4b88f4;
        case 0x4b88f8u: goto label_4b88f8;
        case 0x4b88fcu: goto label_4b88fc;
        case 0x4b8900u: goto label_4b8900;
        case 0x4b8904u: goto label_4b8904;
        case 0x4b8908u: goto label_4b8908;
        case 0x4b890cu: goto label_4b890c;
        case 0x4b8910u: goto label_4b8910;
        case 0x4b8914u: goto label_4b8914;
        case 0x4b8918u: goto label_4b8918;
        case 0x4b891cu: goto label_4b891c;
        case 0x4b8920u: goto label_4b8920;
        case 0x4b8924u: goto label_4b8924;
        case 0x4b8928u: goto label_4b8928;
        case 0x4b892cu: goto label_4b892c;
        case 0x4b8930u: goto label_4b8930;
        case 0x4b8934u: goto label_4b8934;
        case 0x4b8938u: goto label_4b8938;
        case 0x4b893cu: goto label_4b893c;
        case 0x4b8940u: goto label_4b8940;
        case 0x4b8944u: goto label_4b8944;
        case 0x4b8948u: goto label_4b8948;
        case 0x4b894cu: goto label_4b894c;
        case 0x4b8950u: goto label_4b8950;
        case 0x4b8954u: goto label_4b8954;
        case 0x4b8958u: goto label_4b8958;
        case 0x4b895cu: goto label_4b895c;
        case 0x4b8960u: goto label_4b8960;
        case 0x4b8964u: goto label_4b8964;
        case 0x4b8968u: goto label_4b8968;
        case 0x4b896cu: goto label_4b896c;
        case 0x4b8970u: goto label_4b8970;
        case 0x4b8974u: goto label_4b8974;
        case 0x4b8978u: goto label_4b8978;
        case 0x4b897cu: goto label_4b897c;
        case 0x4b8980u: goto label_4b8980;
        case 0x4b8984u: goto label_4b8984;
        case 0x4b8988u: goto label_4b8988;
        case 0x4b898cu: goto label_4b898c;
        case 0x4b8990u: goto label_4b8990;
        case 0x4b8994u: goto label_4b8994;
        case 0x4b8998u: goto label_4b8998;
        case 0x4b899cu: goto label_4b899c;
        case 0x4b89a0u: goto label_4b89a0;
        case 0x4b89a4u: goto label_4b89a4;
        case 0x4b89a8u: goto label_4b89a8;
        case 0x4b89acu: goto label_4b89ac;
        case 0x4b89b0u: goto label_4b89b0;
        case 0x4b89b4u: goto label_4b89b4;
        case 0x4b89b8u: goto label_4b89b8;
        case 0x4b89bcu: goto label_4b89bc;
        case 0x4b89c0u: goto label_4b89c0;
        case 0x4b89c4u: goto label_4b89c4;
        case 0x4b89c8u: goto label_4b89c8;
        case 0x4b89ccu: goto label_4b89cc;
        case 0x4b89d0u: goto label_4b89d0;
        case 0x4b89d4u: goto label_4b89d4;
        default: break;
    }

    ctx->pc = 0x4b8848u;

label_4b8848:
    // 0x4b8848: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x4b8848u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_4b884c:
    // 0x4b884c: 0x8f828bd0  lw          $v0, -0x7430($gp)
    ctx->pc = 0x4b884cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937552)));
label_4b8850:
    // 0x4b8850: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x4b8850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_4b8854:
    // 0x4b8854: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x4b8854u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
label_4b8858:
    // 0x4b8858: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x4b8858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_4b885c:
    // 0x4b885c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x4b885cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_4b8860:
    // 0x4b8860: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x4b8860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_4b8864:
    // 0x4b8864: 0x148080  sll         $s0, $s4, 2
    ctx->pc = 0x4b8864u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
label_4b8868:
    // 0x4b8868: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x4b8868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_4b886c:
    // 0x4b886c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x4b886cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_4b8870:
    // 0x4b8870: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x4b8870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_4b8874:
    // 0x4b8874: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x4b8874u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_4b8878:
    // 0x4b8878: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x4b8878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_4b887c:
    // 0x4b887c: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x4b887cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_4b8880:
    // 0x4b8880: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4b8880u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4b8884:
    // 0x4b8884: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x4b8884u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_4b8888:
    // 0x4b8888: 0x94820002  lhu         $v0, 0x2($a0)
    ctx->pc = 0x4b8888u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
label_4b888c:
    // 0x4b888c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x4b888cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_4b8890:
    // 0x4b8890: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x4b8890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_4b8894:
    // 0x4b8894: 0x9043fffc  lbu         $v1, -0x4($v0)
    ctx->pc = 0x4b8894u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_4b8898:
    // 0x4b8898: 0x14600045  bnez        $v1, . + 4 + (0x45 << 2)
label_4b889c:
    if (ctx->pc == 0x4B889Cu) {
        ctx->pc = 0x4B889Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8898u;
        // 0x4b889c: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B88A0u;
        goto label_4b88a0;
    }
    ctx->pc = 0x4B8898u;
    {
        const bool branch_taken_0x4b8898 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4B889Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8898u;
        // 0x4b889c: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b8898) {
            ctx->pc = 0x4B89B0u;
            goto label_4b89b0;
        }
    }
    ctx->pc = 0x4B88A0u;
label_4b88a0:
    // 0x4b88a0: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x4b88a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
label_4b88a4:
    // 0x4b88a4: 0x5040003e  beql        $v0, $zero, . + 4 + (0x3E << 2)
label_4b88a8:
    if (ctx->pc == 0x4B88A8u) {
        ctx->pc = 0x4B88A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B88A4u;
        // 0x4b88a8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B88ACu;
        goto label_4b88ac;
    }
    ctx->pc = 0x4B88A4u;
    {
        const bool branch_taken_0x4b88a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4b88a4) {
            ctx->pc = 0x4B88A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B88A4u;
            // 0x4b88a8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B89A0u;
            goto label_4b89a0;
        }
    }
    ctx->pc = 0x4B88ACu;
label_4b88ac:
    // 0x4b88ac: 0x5500000c  bnel        $t0, $zero, . + 4 + (0xC << 2)
label_4b88b0:
    if (ctx->pc == 0x4B88B0u) {
        ctx->pc = 0x4B88B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B88ACu;
        // 0x4b88b0: 0x8f828bd0  lw          $v0, -0x7430($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937552)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B88B4u;
        goto label_4b88b4;
    }
    ctx->pc = 0x4B88ACu;
    {
        const bool branch_taken_0x4b88ac = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x4b88ac) {
            ctx->pc = 0x4B88B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B88ACu;
            // 0x4b88b0: 0x8f828bd0  lw          $v0, -0x7430($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937552)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B88E0u;
            goto label_4b88e0;
        }
    }
    ctx->pc = 0x4B88B4u;
label_4b88b4:
    // 0x4b88b4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4b88b4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4b88b8:
    // 0x4b88b8: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x4b88b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_4b88bc:
    // 0x4b88bc: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x4b88bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_4b88c0:
    // 0x4b88c0: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x4b88c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_4b88c4:
    // 0x4b88c4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x4b88c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_4b88c8:
    // 0x4b88c8: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x4b88c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_4b88cc:
    // 0x4b88cc: 0x40f809  jalr        $v0
label_4b88d0:
    if (ctx->pc == 0x4B88D0u) {
        ctx->pc = 0x4B88D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B88CCu;
        // 0x4b88d0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B88D4u;
        goto label_4b88d4;
    }
    ctx->pc = 0x4B88CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4B88D4u);
        ctx->pc = 0x4B88D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B88CCu;
        // 0x4b88d0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B88CCu, 0x4B88D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4B88D4u;
label_4b88d4:
    // 0x4b88d4: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x4b88d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_4b88d8:
    // 0x4b88d8: 0x2402b  sltu        $t0, $zero, $v0
    ctx->pc = 0x4b88d8u;
    SET_GPR_U64(ctx, 8, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_4b88dc:
    // 0x4b88dc: 0x8f828bd0  lw          $v0, -0x7430($gp)
    ctx->pc = 0x4b88dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937552)));
label_4b88e0:
    // 0x4b88e0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4b88e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4b88e4:
    // 0x4b88e4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4b88e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4b88e8:
    // 0x4b88e8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x4b88e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_4b88ec:
    // 0x4b88ec: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4b88ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_4b88f0:
    // 0x4b88f0: 0x94630002  lhu         $v1, 0x2($v1)
    ctx->pc = 0x4b88f0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
label_4b88f4:
    // 0x4b88f4: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
label_4b88f8:
    if (ctx->pc == 0x4B88F8u) {
        ctx->pc = 0x4B88F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B88F4u;
        // 0x4b88f8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B88FCu;
        goto label_4b88fc;
    }
    ctx->pc = 0x4B88F4u;
    {
        const bool branch_taken_0x4b88f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B88F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B88F4u;
        // 0x4b88f8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b88f4) {
            ctx->pc = 0x4B8940u;
            goto label_4b8940;
        }
    }
    ctx->pc = 0x4B88FCu;
label_4b88fc:
    // 0x4b88fc: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x4b88fcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
label_4b8900:
    // 0x4b8900: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_4b8904:
    if (ctx->pc == 0x4B8904u) {
        ctx->pc = 0x4B8904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8900u;
        // 0x4b8904: 0xc51021  addu        $v0, $a2, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B8908u;
        goto label_4b8908;
    }
    ctx->pc = 0x4B8900u;
    {
        const bool branch_taken_0x4b8900 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B8904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8900u;
        // 0x4b8904: 0xc51021  addu        $v0, $a2, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b8900) {
            ctx->pc = 0x4B8944u;
            goto label_4b8944;
        }
    }
    ctx->pc = 0x4B8908u;
label_4b8908:
    // 0x4b8908: 0x5100000f  beql        $t0, $zero, . + 4 + (0xF << 2)
label_4b890c:
    if (ctx->pc == 0x4B890Cu) {
        ctx->pc = 0x4B890Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8908u;
        // 0x4b890c: 0x8c430000  lw          $v1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B8910u;
        goto label_4b8910;
    }
    ctx->pc = 0x4B8908u;
    {
        const bool branch_taken_0x4b8908 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x4b8908) {
            ctx->pc = 0x4B890Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B8908u;
            // 0x4b890c: 0x8c430000  lw          $v1, 0x0($v0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B8948u;
            goto label_4b8948;
        }
    }
    ctx->pc = 0x4B8910u;
label_4b8910:
    // 0x4b8910: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x4b8910u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_4b8914:
    // 0x4b8914: 0x240182d  daddu       $v1, $s2, $zero
    ctx->pc = 0x4b8914u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4b8918:
    // 0x4b8918: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x4b8918u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_4b891c:
    // 0x4b891c: 0x0  nop
    ctx->pc = 0x4b891cu;
    // NOP
label_4b8920:
    // 0x4b8920: 0x224102a  slt         $v0, $s1, $a0
    ctx->pc = 0x4b8920u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_4b8924:
    // 0x4b8924: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_4b8928:
    if (ctx->pc == 0x4B8928u) {
        ctx->pc = 0x4B8928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8924u;
        // 0x4b8928: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B892Cu;
        goto label_4b892c;
    }
    ctx->pc = 0x4B8924u;
    {
        const bool branch_taken_0x4b8924 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B8928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8924u;
        // 0x4b8928: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b8924) {
            ctx->pc = 0x4B8940u;
            goto label_4b8940;
        }
    }
    ctx->pc = 0x4B892Cu;
label_4b892c:
    // 0x4b892c: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x4b892cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_4b8930:
    // 0x4b8930: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_4b8934:
    if (ctx->pc == 0x4B8934u) {
        ctx->pc = 0x4B8934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8930u;
        // 0x4b8934: 0xc51021  addu        $v0, $a2, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B8938u;
        goto label_4b8938;
    }
    ctx->pc = 0x4B8930u;
    {
        const bool branch_taken_0x4b8930 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B8934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8930u;
        // 0x4b8934: 0xc51021  addu        $v0, $a2, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b8930) {
            ctx->pc = 0x4B8944u;
            goto label_4b8944;
        }
    }
    ctx->pc = 0x4B8938u;
label_4b8938:
    // 0x4b8938: 0x5628fff9  bnel        $s1, $t0, . + 4 + (-0x7 << 2)
label_4b893c:
    if (ctx->pc == 0x4B893Cu) {
        ctx->pc = 0x4B893Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8938u;
        // 0x4b893c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B8940u;
        goto label_4b8940;
    }
    ctx->pc = 0x4B8938u;
    {
        const bool branch_taken_0x4b8938 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 8));
        if (branch_taken_0x4b8938) {
            ctx->pc = 0x4B893Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B8938u;
            // 0x4b893c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B8920u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4b8920;
        }
    }
    ctx->pc = 0x4B8940u;
label_4b8940:
    // 0x4b8940: 0xc51021  addu        $v0, $a2, $a1
    ctx->pc = 0x4b8940u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
label_4b8944:
    // 0x4b8944: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4b8944u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_4b8948:
    // 0x4b8948: 0x94620002  lhu         $v0, 0x2($v1)
    ctx->pc = 0x4b8948u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
label_4b894c:
    // 0x4b894c: 0x12220018  beq         $s1, $v0, . + 4 + (0x18 << 2)
label_4b8950:
    if (ctx->pc == 0x4B8950u) {
        ctx->pc = 0x4B8950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B894Cu;
        // 0x4b8950: 0x112080  sll         $a0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B8954u;
        goto label_4b8954;
    }
    ctx->pc = 0x4B894Cu;
    {
        const bool branch_taken_0x4b894c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B8950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B894Cu;
        // 0x4b8950: 0x112080  sll         $a0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b894c) {
            ctx->pc = 0x4B89B0u;
            goto label_4b89b0;
        }
    }
    ctx->pc = 0x4B8954u;
label_4b8954:
    // 0x4b8954: 0x513023  subu        $a2, $v0, $s1
    ctx->pc = 0x4b8954u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_4b8958:
    // 0x4b8958: 0x2448021  addu        $s0, $s2, $a0
    ctx->pc = 0x4b8958u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
label_4b895c:
    // 0x4b895c: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x4b895cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
label_4b8960:
    // 0x4b8960: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x4b8960u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_4b8964:
    // 0x4b8964: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4b8964u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4b8968:
    // 0x4b8968: 0x2442021  addu        $a0, $s2, $a0
    ctx->pc = 0x4b8968u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
label_4b896c:
    // 0x4b896c: 0xc1eb592  jal         func_7AD648
label_4b8970:
    if (ctx->pc == 0x4B8970u) {
        ctx->pc = 0x4B8970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B896Cu;
        // 0x4b8970: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B8974u;
        goto label_4b8974;
    }
    ctx->pc = 0x4B896Cu;
    SET_GPR_U32(ctx, 31, 0x4B8974u);
    ctx->pc = 0x4B8970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B896Cu;
    // 0x4b8970: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x4B896Cu, 0x4B8974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B8974u;
label_4b8974:
    // 0x4b8974: 0x8aa20003  lwl         $v0, 0x3($s5)
    ctx->pc = 0x4b8974u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
label_4b8978:
    // 0x4b8978: 0x9aa20000  lwr         $v0, 0x0($s5)
    ctx->pc = 0x4b8978u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
label_4b897c:
    // 0x4b897c: 0xaa020003  swl         $v0, 0x3($s0)
    ctx->pc = 0x4b897cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_4b8980:
    // 0x4b8980: 0x1620000b  bnez        $s1, . + 4 + (0xB << 2)
label_4b8984:
    if (ctx->pc == 0x4B8984u) {
        ctx->pc = 0x4B8984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8980u;
        // 0x4b8984: 0xba020000  swr         $v0, 0x0($s0) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B8988u;
        goto label_4b8988;
    }
    ctx->pc = 0x4B8980u;
    {
        const bool branch_taken_0x4b8980 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x4B8984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8980u;
        // 0x4b8984: 0xba020000  swr         $v0, 0x0($s0) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b8980) {
            ctx->pc = 0x4B89B0u;
            goto label_4b89b0;
        }
    }
    ctx->pc = 0x4B8988u;
label_4b8988:
    // 0x4b8988: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4b8988u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_4b898c:
    // 0x4b898c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4b898cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4b8990:
    // 0x4b8990: 0xc12e00e  jal         func_4B8038
label_4b8994:
    if (ctx->pc == 0x4B8994u) {
        ctx->pc = 0x4B8994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8990u;
        // 0x4b8994: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B8998u;
        goto label_4b8998;
    }
    ctx->pc = 0x4B8990u;
    SET_GPR_U32(ctx, 31, 0x4B8998u);
    ctx->pc = 0x4B8994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B8990u;
    // 0x4b8994: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8038u, 0x4B8990u, 0x4B8998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B8998u;
label_4b8998:
    // 0x4b8998: 0x10000006  b           . + 4 + (0x6 << 2)
label_4b899c:
    if (ctx->pc == 0x4B899Cu) {
        ctx->pc = 0x4B899Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8998u;
        // 0x4b899c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B89A0u;
        goto label_4b89a0;
    }
    ctx->pc = 0x4B8998u;
    {
        const bool branch_taken_0x4b8998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B899Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8998u;
        // 0x4b899c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b8998) {
            ctx->pc = 0x4B89B4u;
            goto label_4b89b4;
        }
    }
    ctx->pc = 0x4B89A0u;
label_4b89a0:
    // 0x4b89a0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4b89a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4b89a4:
    // 0x4b89a4: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x4b89a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_4b89a8:
    // 0x4b89a8: 0xc12e2d4  jal         func_4B8B50
label_4b89ac:
    if (ctx->pc == 0x4B89ACu) {
        ctx->pc = 0x4B89ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B89A8u;
        // 0x4b89ac: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B89B0u;
        goto label_4b89b0;
    }
    ctx->pc = 0x4B89A8u;
    SET_GPR_U32(ctx, 31, 0x4B89B0u);
    ctx->pc = 0x4B89ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B89A8u;
    // 0x4b89ac: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x4B89A8u, 0x4B89B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B89B0u;
label_4b89b0:
    // 0x4b89b0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x4b89b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_4b89b4:
    // 0x4b89b4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x4b89b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_4b89b8:
    // 0x4b89b8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x4b89b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_4b89bc:
    // 0x4b89bc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x4b89bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4b89c0:
    // 0x4b89c0: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x4b89c0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4b89c4:
    // 0x4b89c4: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x4b89c4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4b89c8:
    // 0x4b89c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4b89c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4b89cc:
    // 0x4b89cc: 0x3e00008  jr          $ra
label_4b89d0:
    if (ctx->pc == 0x4B89D0u) {
        ctx->pc = 0x4B89D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B89CCu;
        // 0x4b89d0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B89D4u;
        goto label_4b89d4;
    }
    ctx->pc = 0x4B89CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B89D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B89CCu;
        // 0x4b89d0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B89CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B89D4u;
label_4b89d4:
    // 0x4b89d4: 0x0  nop
    ctx->pc = 0x4b89d4u;
    // NOP
}
