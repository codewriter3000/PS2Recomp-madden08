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

// Function: sub_00540778
// Address: 0x540778 - 0x5408d0
void sub_00540778_0x540778(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00540778_0x540778");
#endif

    switch (ctx->pc) {
        case 0x5407a8u: goto label_5407a8;
        case 0x5407bcu: goto label_5407bc;
        case 0x5407ccu: goto label_5407cc;
        case 0x54085cu: goto label_54085c;
        default: break;
    }

    ctx->pc = 0x540778u;

    // 0x540778: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x540778u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x54077c: 0x73c00  sll         $a3, $a3, 16
    ctx->pc = 0x54077cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
    // 0x540780: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x540780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x540784: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x540784u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x540788: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x540788u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54078c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x54078cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x540790: 0x78c03  sra         $s1, $a3, 16
    ctx->pc = 0x540790u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 7), 16));
    // 0x540794: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x540794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x540798: 0x30b200ff  andi        $s2, $a1, 0xFF
    ctx->pc = 0x540798u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x54079c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x54079cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5407a0: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x5407A0u;
    SET_GPR_U32(ctx, 31, 0x5407A8u);
    ctx->pc = 0x5407A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5407A0u;
    // 0x5407a4: 0x309300ff  andi        $s3, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x5407A0u, 0x5407A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5407A8u;
label_5407a8:
    // 0x5407a8: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x5407a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x5407ac: 0x1043003f  beq         $v0, $v1, . + 4 + (0x3F << 2)
    ctx->pc = 0x5407ACu;
    {
        const bool branch_taken_0x5407ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5407B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5407ACu;
        // 0x5407b0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5407ac) {
            ctx->pc = 0x5408ACu;
            goto label_5408ac;
        }
    }
    ctx->pc = 0x5407B4u;
    // 0x5407b4: 0xc19254e  jal         func_649538
    ctx->pc = 0x5407B4u;
    SET_GPR_U32(ctx, 31, 0x5407BCu);
    ctx->pc = 0x5407B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5407B4u;
    // 0x5407b8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x649538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x649538u, 0x5407B4u, 0x5407BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5407BCu;
label_5407bc:
    // 0x5407bc: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x5407BCu;
    {
        const bool branch_taken_0x5407bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5407C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5407BCu;
        // 0x5407c0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5407bc) {
            ctx->pc = 0x54083Cu;
            goto label_54083c;
        }
    }
    ctx->pc = 0x5407C4u;
    // 0x5407c4: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x5407C4u;
    SET_GPR_U32(ctx, 31, 0x5407CCu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x5407C4u, 0x5407CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5407CCu;
label_5407cc:
    // 0x5407cc: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x5407ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x5407d0: 0x10430036  beq         $v0, $v1, . + 4 + (0x36 << 2)
    ctx->pc = 0x5407D0u;
    {
        const bool branch_taken_0x5407d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5407D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5407D0u;
        // 0x5407d4: 0x2602fffc  addiu       $v0, $s0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5407d0) {
            ctx->pc = 0x5408ACu;
            goto label_5408ac;
        }
    }
    ctx->pc = 0x5407D8u;
    // 0x5407d8: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x5407d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x5407dc: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x5407DCu;
    {
        const bool branch_taken_0x5407dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5407E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5407DCu;
        // 0x5407e0: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5407dc) {
            ctx->pc = 0x540824u;
            goto label_540824;
        }
    }
    ctx->pc = 0x5407E4u;
    // 0x5407e4: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x5407e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x5407e8: 0x1202000d  beq         $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5407E8u;
    {
        const bool branch_taken_0x5407e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5407ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5407E8u;
        // 0x5407ec: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5407e8) {
            ctx->pc = 0x540820u;
            goto label_540820;
        }
    }
    ctx->pc = 0x5407F0u;
    // 0x5407f0: 0x1202000b  beq         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5407F0u;
    {
        const bool branch_taken_0x5407f0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5407F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5407F0u;
        // 0x5407f4: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5407f0) {
            ctx->pc = 0x540820u;
            goto label_540820;
        }
    }
    ctx->pc = 0x5407F8u;
    // 0x5407f8: 0x12020009  beq         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5407F8u;
    {
        const bool branch_taken_0x5407f8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5407FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5407F8u;
        // 0x5407fc: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5407f8) {
            ctx->pc = 0x540820u;
            goto label_540820;
        }
    }
    ctx->pc = 0x540800u;
    // 0x540800: 0x12020007  beq         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x540800u;
    {
        const bool branch_taken_0x540800 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x540804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540800u;
        // 0x540804: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x540800) {
            ctx->pc = 0x540820u;
            goto label_540820;
        }
    }
    ctx->pc = 0x540808u;
    // 0x540808: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x540808u;
    {
        const bool branch_taken_0x540808 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x54080Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540808u;
        // 0x54080c: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x540808) {
            ctx->pc = 0x540820u;
            goto label_540820;
        }
    }
    ctx->pc = 0x540810u;
    // 0x540810: 0x12020004  beq         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x540810u;
    {
        const bool branch_taken_0x540810 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x540814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540810u;
        // 0x540814: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x540810) {
            ctx->pc = 0x540824u;
            goto label_540824;
        }
    }
    ctx->pc = 0x540818u;
    // 0x540818: 0x16000025  bnez        $s0, . + 4 + (0x25 << 2)
    ctx->pc = 0x540818u;
    {
        const bool branch_taken_0x540818 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x54081Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540818u;
        // 0x54081c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x540818) {
            ctx->pc = 0x5408B0u;
            goto label_5408b0;
        }
    }
    ctx->pc = 0x540820u;
label_540820:
    // 0x540820: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x540820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_540824:
    // 0x540824: 0x222001a  div         $zero, $s1, $v0
    ctx->pc = 0x540824u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 17);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x540828: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x540828u;
    {
        const bool branch_taken_0x540828 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x540828) {
            ctx->pc = 0x54082Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x540828u;
            // 0x54082c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x540830u;
            goto label_540830;
        }
    }
    ctx->pc = 0x540830u;
label_540830:
    // 0x540830: 0x1812  mflo        $v1
    ctx->pc = 0x540830u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x540834: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x540834u;
    {
        const bool branch_taken_0x540834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x540838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540834u;
        // 0x540838: 0x60882d  daddu       $s1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x540834) {
            ctx->pc = 0x5408ACu;
            goto label_5408ac;
        }
    }
    ctx->pc = 0x54083Cu;
label_54083c:
    // 0x54083c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x54083cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x540840: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x540840u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x540844: 0x37a70001  ori         $a3, $sp, 0x1
    ctx->pc = 0x540844u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    // 0x540848: 0x37a80002  ori         $t0, $sp, 0x2
    ctx->pc = 0x540848u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)2);
    // 0x54084c: 0x37a90003  ori         $t1, $sp, 0x3
    ctx->pc = 0x54084cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)3);
    // 0x540850: 0x37aa0004  ori         $t2, $sp, 0x4
    ctx->pc = 0x540850u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x540854: 0xc192dcc  jal         func_64B730
    ctx->pc = 0x540854u;
    SET_GPR_U32(ctx, 31, 0x54085Cu);
    ctx->pc = 0x540858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x540854u;
    // 0x540858: 0x37ab0005  ori         $t3, $sp, 0x5 (Delay Slot)
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)5);
    ctx->in_delay_slot = false;
    ctx->pc = 0x64B730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64B730u, 0x540854u, 0x54085Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54085Cu;
label_54085c:
    // 0x54085c: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x54085cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x540860: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x540860u;
    {
        const bool branch_taken_0x540860 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x540864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540860u;
        // 0x540864: 0x93a20001  lbu         $v0, 0x1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x540860) {
            ctx->pc = 0x540870u;
            goto label_540870;
        }
    }
    ctx->pc = 0x540868u;
    // 0x540868: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x540868u;
    {
        const bool branch_taken_0x540868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x54086Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540868u;
        // 0x54086c: 0x93a20003  lbu         $v0, 0x3($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x540868) {
            ctx->pc = 0x54088Cu;
            goto label_54088c;
        }
    }
    ctx->pc = 0x540870u;
label_540870:
    // 0x540870: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x540870u;
    {
        const bool branch_taken_0x540870 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x540874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540870u;
        // 0x540874: 0x93a20002  lbu         $v0, 0x2($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x540870) {
            ctx->pc = 0x540880u;
            goto label_540880;
        }
    }
    ctx->pc = 0x540878u;
    // 0x540878: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x540878u;
    {
        const bool branch_taken_0x540878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x54087Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540878u;
        // 0x54087c: 0x93a20004  lbu         $v0, 0x4($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x540878) {
            ctx->pc = 0x54088Cu;
            goto label_54088c;
        }
    }
    ctx->pc = 0x540880u;
label_540880:
    // 0x540880: 0x1602000b  bne         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x540880u;
    {
        const bool branch_taken_0x540880 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x540884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540880u;
        // 0x540884: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x540880) {
            ctx->pc = 0x5408B0u;
            goto label_5408b0;
        }
    }
    ctx->pc = 0x540888u;
    // 0x540888: 0x93a20005  lbu         $v0, 0x5($sp)
    ctx->pc = 0x540888u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 5)));
label_54088c:
    // 0x54088c: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x54088cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x540890: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x540890u;
    {
        const bool branch_taken_0x540890 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x540890) {
            ctx->pc = 0x540894u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x540890u;
            // 0x540894: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x540898u;
            goto label_540898;
        }
    }
    ctx->pc = 0x540898u;
label_540898:
    // 0x540898: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x540898u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x54089c: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x54089cu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x5408a0: 0x1012  mflo        $v0
    ctx->pc = 0x5408a0u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x5408a4: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x5408a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x5408a8: 0x28c03  sra         $s1, $v0, 16
    ctx->pc = 0x5408a8u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 16));
label_5408ac:
    // 0x5408ac: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x5408acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5408b0:
    // 0x5408b0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5408b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5408b4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5408b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5408b8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5408b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5408bc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5408bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5408c0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5408c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5408c4: 0x3e00008  jr          $ra
    ctx->pc = 0x5408C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5408C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5408C4u;
        // 0x5408c8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5408C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5408CCu;
    // 0x5408cc: 0x0  nop
    ctx->pc = 0x5408ccu;
    // NOP
}
