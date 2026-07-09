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

// Function: sub_00815758
// Address: 0x815758 - 0x815908
void sub_00815758_0x815758(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00815758_0x815758");
#endif

    switch (ctx->pc) {
        case 0x815784u: goto label_815784;
        case 0x8157a8u: goto label_8157a8;
        case 0x8157b0u: goto label_8157b0;
        case 0x8157bcu: goto label_8157bc;
        case 0x8157c4u: goto label_8157c4;
        case 0x8157d0u: goto label_8157d0;
        case 0x8157e0u: goto label_8157e0;
        case 0x815858u: goto label_815858;
        case 0x815898u: goto label_815898;
        default: break;
    }

    ctx->pc = 0x815758u;

    // 0x815758: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x815758u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x81575c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x81575cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x815760: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x815760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x815764: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x815764u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x815768: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x815768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x81576c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x81576cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x815770: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x815770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x815774: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x815774u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x815778: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x815778u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x81577c: 0xc1ecbda  jal         func_7B2F68
    ctx->pc = 0x81577Cu;
    SET_GPR_U32(ctx, 31, 0x815784u);
    ctx->pc = 0x815780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81577Cu;
    // 0x815780: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2F68u, 0x81577Cu, 0x815784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x815784u;
label_815784:
    // 0x815784: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x815784u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x815788: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x815788u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x81578c: 0x50400056  beql        $v0, $zero, . + 4 + (0x56 << 2)
    ctx->pc = 0x81578Cu;
    {
        const bool branch_taken_0x81578c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x81578c) {
            ctx->pc = 0x815790u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x81578Cu;
            // 0x815790: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8158E8u;
            goto label_8158e8;
        }
    }
    ctx->pc = 0x815794u;
    // 0x815794: 0x8e020060  lw          $v0, 0x60($s0)
    ctx->pc = 0x815794u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x815798: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x815798u;
    {
        const bool branch_taken_0x815798 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x81579Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x815798u;
        // 0x81579c: 0x8e11000c  lw          $s1, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x815798) {
            ctx->pc = 0x8157D0u;
            goto label_8157d0;
        }
    }
    ctx->pc = 0x8157A0u;
    // 0x8157a0: 0xc2054f8  jal         func_8153E0
    ctx->pc = 0x8157A0u;
    SET_GPR_U32(ctx, 31, 0x8157A8u);
    ctx->pc = 0x8157A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8157A0u;
    // 0x8157a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8153E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8153E0u, 0x8157A0u, 0x8157A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8157A8u;
label_8157a8:
    // 0x8157a8: 0xc1ecbda  jal         func_7B2F68
    ctx->pc = 0x8157A8u;
    SET_GPR_U32(ctx, 31, 0x8157B0u);
    ctx->pc = 0x7B2F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2F68u, 0x8157A8u, 0x8157B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8157B0u;
label_8157b0:
    // 0x8157b0: 0x8e0400c8  lw          $a0, 0xC8($s0)
    ctx->pc = 0x8157b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 200)));
    // 0x8157b4: 0xc204cda  jal         func_813368
    ctx->pc = 0x8157B4u;
    SET_GPR_U32(ctx, 31, 0x8157BCu);
    ctx->pc = 0x8157B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8157B4u;
    // 0x8157b8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x813368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x813368u, 0x8157B4u, 0x8157BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8157BCu;
label_8157bc:
    // 0x8157bc: 0xc1ecbda  jal         func_7B2F68
    ctx->pc = 0x8157BCu;
    SET_GPR_U32(ctx, 31, 0x8157C4u);
    ctx->pc = 0x7B2F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2F68u, 0x8157BCu, 0x8157C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8157C4u;
label_8157c4:
    // 0x8157c4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x8157c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8157c8: 0xc205510  jal         func_815440
    ctx->pc = 0x8157C8u;
    SET_GPR_U32(ctx, 31, 0x8157D0u);
    ctx->pc = 0x8157CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8157C8u;
    // 0x8157cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815440u, 0x8157C8u, 0x8157D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8157D0u;
label_8157d0:
    // 0x8157d0: 0x8f8220a8  lw          $v0, 0x20A8($gp)
    ctx->pc = 0x8157d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8360)));
    // 0x8157d4: 0x42880b  movn        $s1, $v0, $v0
    ctx->pc = 0x8157d4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
    // 0x8157d8: 0xc1f0332  jal         func_7C0CC8
    ctx->pc = 0x8157D8u;
    SET_GPR_U32(ctx, 31, 0x8157E0u);
    ctx->pc = 0x8157DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8157D8u;
    // 0x8157dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CC8u, 0x8157D8u, 0x8157E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8157E0u;
label_8157e0:
    // 0x8157e0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x8157e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x8157e4: 0x132080  sll         $a0, $s3, 2
    ctx->pc = 0x8157e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x8157e8: 0x2463d760  addiu       $v1, $v1, -0x28A0
    ctx->pc = 0x8157e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956896));
    // 0x8157ec: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x8157ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8157f0: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x8157f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x8157f4: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x8157f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x8157f8: 0x8c890000  lw          $t1, 0x0($a0)
    ctx->pc = 0x8157f8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x8157fc: 0x3c061500  lui         $a2, 0x1500
    ctx->pc = 0x8157fcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)5376 << 16));
    // 0x815800: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x815800u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
    // 0x815804: 0x3c051000  lui         $a1, 0x1000
    ctx->pc = 0x815804u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    // 0x815808: 0x910c2  srl         $v0, $t1, 3
    ctx->pc = 0x815808u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 9), 3));
    // 0x81580c: 0xace00008  sw          $zero, 0x8($a3)
    ctx->pc = 0x81580cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 0));
    // 0x815810: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x815810u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x815814: 0x3c030100  lui         $v1, 0x100
    ctx->pc = 0x815814u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)256 << 16));
    // 0x815818: 0xace2000c  sw          $v0, 0xC($a3)
    ctx->pc = 0x815818u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 2));
    // 0x81581c: 0x3c046c18  lui         $a0, 0x6C18
    ctx->pc = 0x81581cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)27672 << 16));
    // 0x815820: 0x24e70010  addiu       $a3, $a3, 0x10
    ctx->pc = 0x815820u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
    // 0x815824: 0x34a50018  ori         $a1, $a1, 0x18
    ctx->pc = 0x815824u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)24);
    // 0x815828: 0x34630404  ori         $v1, $v1, 0x404
    ctx->pc = 0x815828u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1028);
    // 0x81582c: 0x3484bfe0  ori         $a0, $a0, 0xBFE0
    ctx->pc = 0x81582cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)49120);
    // 0x815830: 0x24e80010  addiu       $t0, $a3, 0x10
    ctx->pc = 0x815830u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
    // 0x815834: 0xace50000  sw          $a1, 0x0($a3)
    ctx->pc = 0x815834u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 5));
    // 0x815838: 0xace30008  sw          $v1, 0x8($a3)
    ctx->pc = 0x815838u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 3));
    // 0x81583c: 0x125880  sll         $t3, $s2, 2
    ctx->pc = 0x81583cu;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x815840: 0xace4000c  sw          $a0, 0xC($a3)
    ctx->pc = 0x815840u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 4));
    // 0x815844: 0x260a0068  addiu       $t2, $s0, 0x68
    ctx->pc = 0x815844u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), 104));
    // 0x815848: 0xace00004  sw          $zero, 0x4($a3)
    ctx->pc = 0x815848u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 0));
    // 0x81584c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x81584cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x815850: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x815850u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x815854: 0x24070018  addiu       $a3, $zero, 0x18
    ctx->pc = 0x815854u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_815858:
    // 0x815858: 0x78c30000  lq          $v1, 0x0($a2)
    ctx->pc = 0x815858u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x81585c: 0x24e7fffc  addiu       $a3, $a3, -0x4
    ctx->pc = 0x81585cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967292));
    // 0x815860: 0x2ce40004  sltiu       $a0, $a3, 0x4
    ctx->pc = 0x815860u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x815864: 0x7ca30000  sq          $v1, 0x0($a1)
    ctx->pc = 0x815864u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 3));
    // 0x815868: 0x78c20010  lq          $v0, 0x10($a2)
    ctx->pc = 0x815868u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x81586c: 0x7ca20010  sq          $v0, 0x10($a1)
    ctx->pc = 0x81586cu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 16), GPR_VEC(ctx, 2));
    // 0x815870: 0x78c30020  lq          $v1, 0x20($a2)
    ctx->pc = 0x815870u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x815874: 0x7ca30020  sq          $v1, 0x20($a1)
    ctx->pc = 0x815874u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 32), GPR_VEC(ctx, 3));
    // 0x815878: 0x78c20030  lq          $v0, 0x30($a2)
    ctx->pc = 0x815878u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 6), 48)));
    // 0x81587c: 0x24c60040  addiu       $a2, $a2, 0x40
    ctx->pc = 0x81587cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 64));
    // 0x815880: 0x7ca20030  sq          $v0, 0x30($a1)
    ctx->pc = 0x815880u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 48), GPR_VEC(ctx, 2));
    // 0x815884: 0x1080fff4  beqz        $a0, . + 4 + (-0xC << 2)
    ctx->pc = 0x815884u;
    {
        const bool branch_taken_0x815884 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x815888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x815884u;
        // 0x815888: 0x24a50040  addiu       $a1, $a1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x815884) {
            ctx->pc = 0x815858u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_815858;
        }
    }
    ctx->pc = 0x81588Cu;
    // 0x81588c: 0x10e00009  beqz        $a3, . + 4 + (0x9 << 2)
    ctx->pc = 0x81588Cu;
    {
        const bool branch_taken_0x81588c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x815890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81588Cu;
        // 0x815890: 0x25030180  addiu       $v1, $t0, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 384));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81588c) {
            ctx->pc = 0x8158B4u;
            goto label_8158b4;
        }
    }
    ctx->pc = 0x815894u;
    // 0x815894: 0x0  nop
    ctx->pc = 0x815894u;
    // NOP
label_815898:
    // 0x815898: 0x78c20000  lq          $v0, 0x0($a2)
    ctx->pc = 0x815898u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x81589c: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x81589cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x8158a0: 0x24c60010  addiu       $a2, $a2, 0x10
    ctx->pc = 0x8158a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x8158a4: 0x7ca20000  sq          $v0, 0x0($a1)
    ctx->pc = 0x8158a4u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 2));
    // 0x8158a8: 0x0  nop
    ctx->pc = 0x8158a8u;
    // NOP
    // 0x8158ac: 0x14e0fffa  bnez        $a3, . + 4 + (-0x6 << 2)
    ctx->pc = 0x8158ACu;
    {
        const bool branch_taken_0x8158ac = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x8158B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8158ACu;
        // 0x8158b0: 0x24a50010  addiu       $a1, $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8158ac) {
            ctx->pc = 0x815898u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_815898;
        }
    }
    ctx->pc = 0x8158B4u;
label_8158b4:
    // 0x8158b4: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x8158b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8158b8: 0x3c025000  lui         $v0, 0x5000
    ctx->pc = 0x8158b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20480 << 16));
    // 0x8158bc: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x8158bcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
    // 0x8158c0: 0x14b1821  addu        $v1, $t2, $t3
    ctx->pc = 0x8158c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 11)));
    // 0x8158c4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x8158c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x8158c8: 0xace00008  sw          $zero, 0x8($a3)
    ctx->pc = 0x8158c8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 0));
    // 0x8158cc: 0xace20004  sw          $v0, 0x4($a3)
    ctx->pc = 0x8158ccu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 2));
    // 0x8158d0: 0xace0000c  sw          $zero, 0xC($a3)
    ctx->pc = 0x8158d0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 0));
    // 0x8158d4: 0xae290020  sw          $t1, 0x20($s1)
    ctx->pc = 0x8158d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 9));
    // 0x8158d8: 0x24e70010  addiu       $a3, $a3, 0x10
    ctx->pc = 0x8158d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
    // 0x8158dc: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x8158dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x8158e0: 0xac27f3b0  sw          $a3, -0xC50($at)
    ctx->pc = 0x8158e0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x90F3B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x90F3B0u, _value); } while (0);
    // 0x8158e4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x8158e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_8158e8:
    // 0x8158e8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x8158e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x8158ec: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x8158ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x8158f0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x8158f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8158f4: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x8158f4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8158f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8158f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8158fc: 0x3e00008  jr          $ra
    ctx->pc = 0x8158FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x815900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8158FCu;
        // 0x815900: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8158FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x815904u;
    // 0x815904: 0x0  nop
    ctx->pc = 0x815904u;
    // NOP
}
