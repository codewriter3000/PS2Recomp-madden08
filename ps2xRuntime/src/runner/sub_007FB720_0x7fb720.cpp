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

// Function: sub_007FB720
// Address: 0x7fb720 - 0x7fb940
void sub_007FB720_0x7fb720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007FB720_0x7fb720");
#endif

    switch (ctx->pc) {
        case 0x7fb7e0u: goto label_7fb7e0;
        case 0x7fb848u: goto label_7fb848;
        case 0x7fb858u: goto label_7fb858;
        case 0x7fb878u: goto label_7fb878;
        case 0x7fb880u: goto label_7fb880;
        case 0x7fb8a8u: goto label_7fb8a8;
        default: break;
    }

    ctx->pc = 0x7fb720u;

    // 0x7fb720: 0x27bddf90  addiu       $sp, $sp, -0x2070
    ctx->pc = 0x7fb720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294958992));
    // 0x7fb724: 0x7fb02060  sq          $s0, 0x2060($sp)
    ctx->pc = 0x7fb724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 8288), GPR_VEC(ctx, 16));
    // 0x7fb728: 0x7fb12050  sq          $s1, 0x2050($sp)
    ctx->pc = 0x7fb728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 8272), GPR_VEC(ctx, 17));
    // 0x7fb72c: 0x30d000ff  andi        $s0, $a2, 0xFF
    ctx->pc = 0x7fb72cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x7fb730: 0x7fb22040  sq          $s2, 0x2040($sp)
    ctx->pc = 0x7fb730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 8256), GPR_VEC(ctx, 18));
    // 0x7fb734: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7fb734u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fb738: 0x7fb32030  sq          $s3, 0x2030($sp)
    ctx->pc = 0x7fb738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 8240), GPR_VEC(ctx, 19));
    // 0x7fb73c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x7fb73cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fb740: 0x7fb52010  sq          $s5, 0x2010($sp)
    ctx->pc = 0x7fb740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 8208), GPR_VEC(ctx, 21));
    // 0x7fb744: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x7fb744u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fb748: 0x7fb42020  sq          $s4, 0x2020($sp)
    ctx->pc = 0x7fb748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 8224), GPR_VEC(ctx, 20));
    // 0x7fb74c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x7fb74cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fb750: 0x16000017  bnez        $s0, . + 4 + (0x17 << 2)
    ctx->pc = 0x7FB750u;
    {
        const bool branch_taken_0x7fb750 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FB754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB750u;
        // 0x7fb754: 0xffbf2000  sd          $ra, 0x2000($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 8192), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fb750) {
            ctx->pc = 0x7FB7B0u;
            goto label_7fb7b0;
        }
    }
    ctx->pc = 0x7FB758u;
    // 0x7fb758: 0x96220044  lhu         $v0, 0x44($s1)
    ctx->pc = 0x7fb758u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x7fb75c: 0x96230042  lhu         $v1, 0x42($s1)
    ctx->pc = 0x7fb75cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 66)));
    // 0x7fb760: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x7fb760u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x7fb764: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7FB764u;
    {
        const bool branch_taken_0x7fb764 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7fb764) {
            ctx->pc = 0x7FB768u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FB764u;
            // 0x7fb768: 0x96230046  lhu         $v1, 0x46($s1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 70)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FB77Cu;
            goto label_7fb77c;
        }
    }
    ctx->pc = 0x7FB76Cu;
    // 0x7fb76c: 0x96330044  lhu         $s3, 0x44($s1)
    ctx->pc = 0x7fb76cu;
    SET_GPR_U32(ctx, 19, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x7fb770: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x7fb770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x7fb774: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x7FB774u;
    {
        const bool branch_taken_0x7fb774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FB778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB774u;
        // 0x7fb778: 0xa6220044  sh          $v0, 0x44($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 68), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fb774) {
            ctx->pc = 0x7FB7B0u;
            goto label_7fb7b0;
        }
    }
    ctx->pc = 0x7FB77Cu;
label_7fb77c:
    // 0x7fb77c: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x7FB77Cu;
    {
        const bool branch_taken_0x7fb77c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FB780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB77Cu;
        // 0x7fb780: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fb77c) {
            ctx->pc = 0x7FB7ACu;
            goto label_7fb7ac;
        }
    }
    ctx->pc = 0x7FB784u;
    // 0x7fb784: 0x96330048  lhu         $s3, 0x48($s1)
    ctx->pc = 0x7fb784u;
    SET_GPR_U32(ctx, 19, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x7fb788: 0x8e240020  lw          $a0, 0x20($s1)
    ctx->pc = 0x7fb788u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x7fb78c: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x7fb78cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7fb790: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x7fb790u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x7fb794: 0x932018  mult        $a0, $a0, $s3
    ctx->pc = 0x7fb794u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x7fb798: 0xa6230046  sh          $v1, 0x46($s1)
    ctx->pc = 0x7fb798u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 70), (uint16_t)GPR_U32(ctx, 3));
    // 0x7fb79c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7fb79cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7fb7a0: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x7fb7a0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7fb7a4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7FB7A4u;
    {
        const bool branch_taken_0x7fb7a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FB7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB7A4u;
        // 0x7fb7a8: 0xa6230048  sh          $v1, 0x48($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 72), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fb7a4) {
            ctx->pc = 0x7FB7B0u;
            goto label_7fb7b0;
        }
    }
    ctx->pc = 0x7FB7ACu;
label_7fb7ac:
    // 0x7fb7ac: 0x24120013  addiu       $s2, $zero, 0x13
    ctx->pc = 0x7fb7acu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_7fb7b0:
    // 0x7fb7b0: 0x16400059  bnez        $s2, . + 4 + (0x59 << 2)
    ctx->pc = 0x7FB7B0u;
    {
        const bool branch_taken_0x7fb7b0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FB7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB7B0u;
        // 0x7fb7b4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fb7b0) {
            ctx->pc = 0x7FB918u;
            goto label_7fb918;
        }
    }
    ctx->pc = 0x7FB7B8u;
    // 0x7fb7b8: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7FB7B8u;
    {
        const bool branch_taken_0x7fb7b8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FB7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB7B8u;
        // 0x7fb7bc: 0x3a0a02d  daddu       $s4, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fb7b8) {
            ctx->pc = 0x7FB7D0u;
            goto label_7fb7d0;
        }
    }
    ctx->pc = 0x7FB7C0u;
    // 0x7fb7c0: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x7fb7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x7fb7c4: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x7fb7c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x7fb7c8: 0x531018  mult        $v0, $v0, $s3
    ctx->pc = 0x7fb7c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7fb7cc: 0x62a021  addu        $s4, $v1, $v0
    ctx->pc = 0x7fb7ccu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7fb7d0:
    // 0x7fb7d0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x7fb7d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fb7d4: 0x8e260020  lw          $a2, 0x20($s1)
    ctx->pc = 0x7fb7d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x7fb7d8: 0xc1fec60  jal         func_7FB180
    ctx->pc = 0x7FB7D8u;
    SET_GPR_U32(ctx, 31, 0x7FB7E0u);
    ctx->pc = 0x7FB7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FB7D8u;
    // 0x7fb7dc: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FB180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FB180u, 0x7FB7D8u, 0x7FB7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FB7E0u;
label_7fb7e0:
    // 0x7fb7e0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7fb7e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fb7e4: 0x16400013  bnez        $s2, . + 4 + (0x13 << 2)
    ctx->pc = 0x7FB7E4u;
    {
        const bool branch_taken_0x7fb7e4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x7fb7e4) {
            ctx->pc = 0x7FB834u;
            goto label_7fb834;
        }
    }
    ctx->pc = 0x7FB7ECu;
    // 0x7fb7ec: 0x1600004a  bnez        $s0, . + 4 + (0x4A << 2)
    ctx->pc = 0x7FB7ECu;
    {
        const bool branch_taken_0x7fb7ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FB7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB7ECu;
        // 0x7fb7f0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fb7ec) {
            ctx->pc = 0x7FB918u;
            goto label_7fb918;
        }
    }
    ctx->pc = 0x7FB7F4u;
    // 0x7fb7f4: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x7fb7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x7fb7f8: 0x8e240024  lw          $a0, 0x24($s1)
    ctx->pc = 0x7fb7f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x7fb7fc: 0x531018  mult        $v0, $v0, $s3
    ctx->pc = 0x7fb7fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7fb800: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x7fb800u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x7fb804: 0x428c2  srl         $a1, $a0, 3
    ctx->pc = 0x7fb804u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 4), 3));
    // 0x7fb808: 0x30840007  andi        $a0, $a0, 0x7
    ctx->pc = 0x7fb808u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
    // 0x7fb80c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7fb80cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7fb810: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x7fb810u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x7fb814: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x7fb814u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7fb818: 0x821007  srav        $v0, $v0, $a0
    ctx->pc = 0x7fb818u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 4) & 0x1F));
    // 0x7fb81c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x7fb81cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x7fb820: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x7FB820u;
    {
        const bool branch_taken_0x7fb820 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FB824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB820u;
        // 0x7fb824: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fb820) {
            ctx->pc = 0x7FB82Cu;
            goto label_7fb82c;
        }
    }
    ctx->pc = 0x7FB828u;
    // 0x7fb828: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x7fb828u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7fb82c:
    // 0x7fb82c: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x7fb82cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x7fb830: 0x43900b  movn        $s2, $v0, $v1
    ctx->pc = 0x7fb830u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
label_7fb834:
    // 0x7fb834: 0x16000038  bnez        $s0, . + 4 + (0x38 << 2)
    ctx->pc = 0x7FB834u;
    {
        const bool branch_taken_0x7fb834 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FB838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB834u;
        // 0x7fb838: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fb834) {
            ctx->pc = 0x7FB918u;
            goto label_7fb918;
        }
    }
    ctx->pc = 0x7FB83Cu;
    // 0x7fb83c: 0x16400015  bnez        $s2, . + 4 + (0x15 << 2)
    ctx->pc = 0x7FB83Cu;
    {
        const bool branch_taken_0x7fb83c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x7fb83c) {
            ctx->pc = 0x7FB894u;
            goto label_7fb894;
        }
    }
    ctx->pc = 0x7FB844u;
    // 0x7fb844: 0x8e300008  lw          $s0, 0x8($s1)
    ctx->pc = 0x7fb844u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_7fb848:
    // 0x7fb848: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7FB848u;
    {
        const bool branch_taken_0x7fb848 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FB84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB848u;
        // 0x7fb84c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fb848) {
            ctx->pc = 0x7FB864u;
            goto label_7fb864;
        }
    }
    ctx->pc = 0x7FB850u;
    // 0x7fb850: 0xc200f5e  jal         func_803D78
    ctx->pc = 0x7FB850u;
    SET_GPR_U32(ctx, 31, 0x7FB858u);
    ctx->pc = 0x7FB854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FB850u;
    // 0x7fb854: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803D78u, 0x7FB850u, 0x7FB858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FB858u;
label_7fb858:
    // 0x7fb858: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7fb858u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fb85c: 0x5240fffa  beql        $s2, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7FB85Cu;
    {
        const bool branch_taken_0x7fb85c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x7fb85c) {
            ctx->pc = 0x7FB860u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FB85Cu;
            // 0x7fb860: 0x8e100004  lw          $s0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FB848u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7fb848;
        }
    }
    ctx->pc = 0x7FB864u;
label_7fb864:
    // 0x7fb864: 0x1240002c  beqz        $s2, . + 4 + (0x2C << 2)
    ctx->pc = 0x7FB864u;
    {
        const bool branch_taken_0x7fb864 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FB868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB864u;
        // 0x7fb868: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fb864) {
            ctx->pc = 0x7FB918u;
            goto label_7fb918;
        }
    }
    ctx->pc = 0x7FB86Cu;
    // 0x7fb86c: 0x8e300008  lw          $s0, 0x8($s1)
    ctx->pc = 0x7fb86cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x7fb870: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7FB870u;
    {
        const bool branch_taken_0x7fb870 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FB874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB870u;
        // 0x7fb874: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fb870) {
            ctx->pc = 0x7FB88Cu;
            goto label_7fb88c;
        }
    }
    ctx->pc = 0x7FB878u;
label_7fb878:
    // 0x7fb878: 0xc201054  jal         func_804150
    ctx->pc = 0x7FB878u;
    SET_GPR_U32(ctx, 31, 0x7FB880u);
    ctx->pc = 0x7FB87Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FB878u;
    // 0x7fb87c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x804150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x804150u, 0x7FB878u, 0x7FB880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FB880u;
label_7fb880:
    // 0x7fb880: 0x8e100004  lw          $s0, 0x4($s0)
    ctx->pc = 0x7fb880u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7fb884: 0x1600fffc  bnez        $s0, . + 4 + (-0x4 << 2)
    ctx->pc = 0x7FB884u;
    {
        const bool branch_taken_0x7fb884 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FB888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB884u;
        // 0x7fb888: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fb884) {
            ctx->pc = 0x7FB878u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7fb878;
        }
    }
    ctx->pc = 0x7FB88Cu;
label_7fb88c:
    // 0x7fb88c: 0x12400022  beqz        $s2, . + 4 + (0x22 << 2)
    ctx->pc = 0x7FB88Cu;
    {
        const bool branch_taken_0x7fb88c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FB890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB88Cu;
        // 0x7fb890: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fb88c) {
            ctx->pc = 0x7FB918u;
            goto label_7fb918;
        }
    }
    ctx->pc = 0x7FB894u;
label_7fb894:
    // 0x7fb894: 0x12a0001c  beqz        $s5, . + 4 + (0x1C << 2)
    ctx->pc = 0x7FB894u;
    {
        const bool branch_taken_0x7fb894 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FB898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB894u;
        // 0x7fb898: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fb894) {
            ctx->pc = 0x7FB908u;
            goto label_7fb908;
        }
    }
    ctx->pc = 0x7FB89Cu;
    // 0x7fb89c: 0x8e260020  lw          $a2, 0x20($s1)
    ctx->pc = 0x7fb89cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x7fb8a0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7FB8A0u;
    SET_GPR_U32(ctx, 31, 0x7FB8A8u);
    ctx->pc = 0x7FB8A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FB8A0u;
    // 0x7fb8a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7FB8A0u, 0x7FB8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FB8A8u;
label_7fb8a8:
    // 0x7fb8a8: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x7fb8a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x7fb8ac: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7fb8acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7fb8b0: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x7fb8b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x7fb8b4: 0x731818  mult        $v1, $v1, $s3
    ctx->pc = 0x7fb8b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7fb8b8: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x7fb8b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x7fb8bc: 0x230c2  srl         $a2, $v0, 3
    ctx->pc = 0x7fb8bcu;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
    // 0x7fb8c0: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x7fb8c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x7fb8c4: 0x452804  sllv        $a1, $a1, $v0
    ctx->pc = 0x7fb8c4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 2) & 0x1F));
    // 0x7fb8c8: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x7fb8c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x7fb8cc: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x7fb8ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x7fb8d0: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x7fb8d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7fb8d4: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x7fb8d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x7fb8d8: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x7fb8d8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x7fb8dc: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x7fb8dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x7fb8e0: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x7fb8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x7fb8e4: 0x731818  mult        $v1, $v1, $s3
    ctx->pc = 0x7fb8e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7fb8e8: 0x96240048  lhu         $a0, 0x48($s1)
    ctx->pc = 0x7fb8e8u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x7fb8ec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7fb8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7fb8f0: 0xa4440000  sh          $a0, 0x0($v0)
    ctx->pc = 0x7fb8f0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x7fb8f4: 0xa6330048  sh          $s3, 0x48($s1)
    ctx->pc = 0x7fb8f4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 72), (uint16_t)GPR_U32(ctx, 19));
    // 0x7fb8f8: 0x96220046  lhu         $v0, 0x46($s1)
    ctx->pc = 0x7fb8f8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 70)));
    // 0x7fb8fc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7fb8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7fb900: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7FB900u;
    {
        const bool branch_taken_0x7fb900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FB904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB900u;
        // 0x7fb904: 0xa6220046  sh          $v0, 0x46($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 70), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fb900) {
            ctx->pc = 0x7FB914u;
            goto label_7fb914;
        }
    }
    ctx->pc = 0x7FB908u;
label_7fb908:
    // 0x7fb908: 0x96220044  lhu         $v0, 0x44($s1)
    ctx->pc = 0x7fb908u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x7fb90c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7fb90cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x7fb910: 0xa6220044  sh          $v0, 0x44($s1)
    ctx->pc = 0x7fb910u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 68), (uint16_t)GPR_U32(ctx, 2));
label_7fb914:
    // 0x7fb914: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x7fb914u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7fb918:
    // 0x7fb918: 0x7bb02060  lq          $s0, 0x2060($sp)
    ctx->pc = 0x7fb918u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 8288)));
    // 0x7fb91c: 0x7bb12050  lq          $s1, 0x2050($sp)
    ctx->pc = 0x7fb91cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 8272)));
    // 0x7fb920: 0x7bb22040  lq          $s2, 0x2040($sp)
    ctx->pc = 0x7fb920u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 8256)));
    // 0x7fb924: 0x7bb32030  lq          $s3, 0x2030($sp)
    ctx->pc = 0x7fb924u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 8240)));
    // 0x7fb928: 0x7bb42020  lq          $s4, 0x2020($sp)
    ctx->pc = 0x7fb928u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 8224)));
    // 0x7fb92c: 0x7bb52010  lq          $s5, 0x2010($sp)
    ctx->pc = 0x7fb92cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 8208)));
    // 0x7fb930: 0xdfbf2000  ld          $ra, 0x2000($sp)
    ctx->pc = 0x7fb930u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8192)));
    // 0x7fb934: 0x3e00008  jr          $ra
    ctx->pc = 0x7FB934u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7FB938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB934u;
        // 0x7fb938: 0x27bd2070  addiu       $sp, $sp, 0x2070 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 8304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FB934u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7FB93Cu;
    // 0x7fb93c: 0x0  nop
    ctx->pc = 0x7fb93cu;
    // NOP
}
