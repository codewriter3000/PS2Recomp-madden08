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

// Function: sub_00268818
// Address: 0x268818 - 0x268980
void sub_00268818_0x268818(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00268818_0x268818");
#endif

    switch (ctx->pc) {
        case 0x268878u: goto label_268878;
        case 0x268898u: goto label_268898;
        case 0x2688c8u: goto label_2688c8;
        case 0x2688ecu: goto label_2688ec;
        case 0x2688f4u: goto label_2688f4;
        case 0x268900u: goto label_268900;
        case 0x26890cu: goto label_26890c;
        default: break;
    }

    ctx->pc = 0x268818u;

    // 0x268818: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x268818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x26881c: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x26881cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x268820: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x268820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x268824: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x268824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x268828: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x268828u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26882c: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x26882cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x268830: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x268830u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268834: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x268834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x268838: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x268838u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26883c: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x26883cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x268840: 0x2454caf8  addiu       $s4, $v0, -0x3508
    ctx->pc = 0x268840u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953720));
    // 0x268844: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x268844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x268848: 0x3c150016  lui         $s5, 0x16
    ctx->pc = 0x268848u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)22 << 16));
    // 0x26884c: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x26884cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x268850: 0x3c160016  lui         $s6, 0x16
    ctx->pc = 0x268850u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)22 << 16));
    // 0x268854: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x268854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x268858: 0x3c170016  lui         $s7, 0x16
    ctx->pc = 0x268858u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)22 << 16));
    // 0x26885c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x26885cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x268860: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x268860u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x268864: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x268864u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x268868: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x268868u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x26886c: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x26886cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x268870: 0x8f82ee34  lw          $v0, -0x11CC($gp)
    ctx->pc = 0x268870u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962740)));
    // 0x268874: 0x0  nop
    ctx->pc = 0x268874u;
    // NOP
label_268878:
    // 0x268878: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x268878u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26887c: 0x8e860000  lw          $a2, 0x0($s4)
    ctx->pc = 0x26887cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x268880: 0x26e5b538  addiu       $a1, $s7, -0x4AC8
    ctx->pc = 0x268880u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294948152));
    // 0x268884: 0x8c480004  lw          $t0, 0x4($v0)
    ctx->pc = 0x268884u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x268888: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x268888u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26888c: 0x118080  sll         $s0, $s1, 2
    ctx->pc = 0x26888cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x268890: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x268890u;
    SET_GPR_U32(ctx, 31, 0x268898u);
    ctx->pc = 0x268894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268890u;
    // 0x268894: 0x26940004  addiu       $s4, $s4, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x268890u, 0x268898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268898u;
label_268898:
    // 0x268898: 0x8f83ee38  lw          $v1, -0x11C8($gp)
    ctx->pc = 0x268898u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962744)));
    // 0x26889c: 0x27a60004  addiu       $a2, $sp, 0x4
    ctx->pc = 0x26889cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x2688a0: 0x8fa90000  lw          $t1, 0x0($sp)
    ctx->pc = 0x2688a0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2688a4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2688a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2688a8: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x2688a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x2688ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2688acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2688b0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2688b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2688b4: 0x26c5b568  addiu       $a1, $s6, -0x4A98
    ctx->pc = 0x2688b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294948200));
    // 0x2688b8: 0x10490021  beq         $v0, $t1, . + 4 + (0x21 << 2)
    ctx->pc = 0x2688B8u;
    {
        const bool branch_taken_0x2688b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
        ctx->pc = 0x2688BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2688B8u;
        // 0x2688bc: 0x120402d  daddu       $t0, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2688b8) {
            ctx->pc = 0x268940u;
            goto label_268940;
        }
    }
    ctx->pc = 0x2688C0u;
    // 0x2688c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2688C0u;
    SET_GPR_U32(ctx, 31, 0x2688C8u);
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2688C0u, 0x2688C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2688C8u;
label_2688c8:
    // 0x2688c8: 0x8f83ee38  lw          $v1, -0x11C8($gp)
    ctx->pc = 0x2688c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962744)));
    // 0x2688cc: 0x27a60008  addiu       $a2, $sp, 0x8
    ctx->pc = 0x2688ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x2688d0: 0x27a7000c  addiu       $a3, $sp, 0xC
    ctx->pc = 0x2688d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x2688d4: 0x26a5b5b0  addiu       $a1, $s5, -0x4A50
    ctx->pc = 0x2688d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294948272));
    // 0x2688d8: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x2688d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x2688dc: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x2688dcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2688e0: 0x8c690000  lw          $t1, 0x0($v1)
    ctx->pc = 0x2688e0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2688e4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2688E4u;
    SET_GPR_U32(ctx, 31, 0x2688ECu);
    ctx->pc = 0x2688E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2688E4u;
    // 0x2688e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2688E4u, 0x2688ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2688ECu;
label_2688ec:
    // 0x2688ec: 0xc07baec  jal         func_1EEBB0
    ctx->pc = 0x2688ECu;
    SET_GPR_U32(ctx, 31, 0x2688F4u);
    ctx->pc = 0x2688F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2688ECu;
    // 0x2688f0: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEBB0u, 0x2688ECu, 0x2688F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2688F4u;
label_2688f4:
    // 0x2688f4: 0x8fa4000c  lw          $a0, 0xC($sp)
    ctx->pc = 0x2688f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x2688f8: 0xc07baec  jal         func_1EEBB0
    ctx->pc = 0x2688F8u;
    SET_GPR_U32(ctx, 31, 0x268900u);
    ctx->pc = 0x2688FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2688F8u;
    // 0x2688fc: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEBB0u, 0x2688F8u, 0x268900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268900u;
label_268900:
    // 0x268900: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x268900u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x268904: 0xc07baec  jal         func_1EEBB0
    ctx->pc = 0x268904u;
    SET_GPR_U32(ctx, 31, 0x26890Cu);
    ctx->pc = 0x268908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268904u;
    // 0x268908: 0xafa2000c  sw          $v0, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEBB0u, 0x268904u, 0x26890Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26890Cu;
label_26890c:
    // 0x26890c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x26890cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268910: 0x12600004  beqz        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x268910u;
    {
        const bool branch_taken_0x268910 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x268914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268910u;
        // 0x268914: 0xafa30008  sw          $v1, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268910) {
            ctx->pc = 0x268924u;
            goto label_268924;
        }
    }
    ctx->pc = 0x268918u;
    // 0x268918: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x268918u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x26891c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x26891cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x268920: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x268920u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_268924:
    // 0x268924: 0x12400006  beqz        $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x268924u;
    {
        const bool branch_taken_0x268924 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x268928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268924u;
        // 0x268928: 0x8fa2000c  lw          $v0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268924) {
            ctx->pc = 0x268940u;
            goto label_268940;
        }
    }
    ctx->pc = 0x26892Cu;
    // 0x26892c: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x26892cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x268930: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x268930u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x268934: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x268934u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x268938: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x268938u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x26893c: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x26893cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_268940:
    // 0x268940: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x268940u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x268944: 0x2a22001a  slti        $v0, $s1, 0x1A
    ctx->pc = 0x268944u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)26) ? 1 : 0);
    // 0x268948: 0x5440ffcb  bnel        $v0, $zero, . + 4 + (-0x35 << 2)
    ctx->pc = 0x268948u;
    {
        const bool branch_taken_0x268948 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x268948) {
            ctx->pc = 0x26894Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x268948u;
            // 0x26894c: 0x8f82ee34  lw          $v0, -0x11CC($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962740)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x268878u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_268878;
        }
    }
    ctx->pc = 0x268950u;
    // 0x268950: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x268950u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x268954: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x268954u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x268958: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x268958u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x26895c: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x26895cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x268960: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x268960u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x268964: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x268964u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x268968: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x268968u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x26896c: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x26896cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x268970: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x268970u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x268974: 0x3e00008  jr          $ra
    ctx->pc = 0x268974u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x268978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268974u;
        // 0x268978: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x268974u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26897Cu;
    // 0x26897c: 0x0  nop
    ctx->pc = 0x26897cu;
    // NOP
}
