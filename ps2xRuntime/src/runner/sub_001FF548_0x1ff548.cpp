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

// Function: sub_001FF548
// Address: 0x1ff548 - 0x1ff9d8
void sub_001FF548_0x1ff548(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FF548_0x1ff548");
#endif

    switch (ctx->pc) {
        case 0x1ff59cu: goto label_1ff59c;
        case 0x1ff5d0u: goto label_1ff5d0;
        case 0x1ff5fcu: goto label_1ff5fc;
        case 0x1ff610u: goto label_1ff610;
        case 0x1ff620u: goto label_1ff620;
        case 0x1ff684u: goto label_1ff684;
        case 0x1ff69cu: goto label_1ff69c;
        case 0x1ff6ecu: goto label_1ff6ec;
        case 0x1ff718u: goto label_1ff718;
        case 0x1ff75cu: goto label_1ff75c;
        case 0x1ff770u: goto label_1ff770;
        case 0x1ff780u: goto label_1ff780;
        case 0x1ff794u: goto label_1ff794;
        case 0x1ff7ecu: goto label_1ff7ec;
        case 0x1ff804u: goto label_1ff804;
        case 0x1ff848u: goto label_1ff848;
        case 0x1ff858u: goto label_1ff858;
        case 0x1ff868u: goto label_1ff868;
        case 0x1ff87cu: goto label_1ff87c;
        case 0x1ff8d4u: goto label_1ff8d4;
        case 0x1ff8ecu: goto label_1ff8ec;
        case 0x1ff900u: goto label_1ff900;
        default: break;
    }

    ctx->pc = 0x1ff548u;

    // 0x1ff548: 0x27bdfe80  addiu       $sp, $sp, -0x180
    ctx->pc = 0x1ff548u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966912));
    // 0x1ff54c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ff54cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff550: 0x7fb10160  sq          $s1, 0x160($sp)
    ctx->pc = 0x1ff550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 17));
    // 0x1ff554: 0x7fb30140  sq          $s3, 0x140($sp)
    ctx->pc = 0x1ff554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 19));
    // 0x1ff558: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1ff558u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff55c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1ff55cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff560: 0x7fb00170  sq          $s0, 0x170($sp)
    ctx->pc = 0x1ff560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 16));
    // 0x1ff564: 0x7fb50120  sq          $s5, 0x120($sp)
    ctx->pc = 0x1ff564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 21));
    // 0x1ff568: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1ff568u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff56c: 0x7fb60110  sq          $s6, 0x110($sp)
    ctx->pc = 0x1ff56cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 22));
    // 0x1ff570: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1ff570u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1ff574: 0x7fb70100  sq          $s7, 0x100($sp)
    ctx->pc = 0x1ff574u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 23));
    // 0x1ff578: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1ff578u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff57c: 0x7fbe00f0  sq          $fp, 0xF0($sp)
    ctx->pc = 0x1ff57cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 30));
    // 0x1ff580: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1ff580u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff584: 0x7fb20150  sq          $s2, 0x150($sp)
    ctx->pc = 0x1ff584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 18));
    // 0x1ff588: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x1ff588u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff58c: 0x7fb40130  sq          $s4, 0x130($sp)
    ctx->pc = 0x1ff58cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 20));
    // 0x1ff590: 0xffbf00e0  sd          $ra, 0xE0($sp)
    ctx->pc = 0x1ff590u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 31));
    // 0x1ff594: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1FF594u;
    SET_GPR_U32(ctx, 31, 0x1FF59Cu);
    ctx->pc = 0x1FF598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FF594u;
    // 0x1ff598: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1FF594u, 0x1FF59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF59Cu;
label_1ff59c:
    // 0x1ff59c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1ff59cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1ff5a0: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1ff5a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1ff5a4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1ff5a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1ff5a8: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1ff5a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1ff5ac: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1ff5acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1ff5b0: 0x24a5eae0  addiu       $a1, $a1, -0x1520
    ctx->pc = 0x1ff5b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961888));
    // 0x1ff5b4: 0xafa300d4  sw          $v1, 0xD4($sp)
    ctx->pc = 0x1ff5b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 3));
    // 0x1ff5b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ff5b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff5bc: 0xafa000d8  sw          $zero, 0xD8($sp)
    ctx->pc = 0x1ff5bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 0));
    // 0x1ff5c0: 0x27a600d0  addiu       $a2, $sp, 0xD0
    ctx->pc = 0x1ff5c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1ff5c4: 0xafa000d0  sw          $zero, 0xD0($sp)
    ctx->pc = 0x1ff5c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 0));
    // 0x1ff5c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FF5C8u;
    SET_GPR_U32(ctx, 31, 0x1FF5D0u);
    ctx->pc = 0x1FF5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FF5C8u;
    // 0x1ff5cc: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FF5C8u, 0x1FF5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF5D0u;
label_1ff5d0:
    // 0x1ff5d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ff5d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff5d4: 0x1600001a  bnez        $s0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1FF5D4u;
    {
        const bool branch_taken_0x1ff5d4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FF5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF5D4u;
        // 0x1ff5d8: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff5d4) {
            ctx->pc = 0x1FF640u;
            goto label_1ff640;
        }
    }
    ctx->pc = 0x1FF5DCu;
    // 0x1ff5dc: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x1ff5dcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff5e0: 0x24a540b8  addiu       $a1, $a1, 0x40B8
    ctx->pc = 0x1ff5e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16568));
    // 0x1ff5e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ff5e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff5e8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1ff5e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff5ec: 0x27a700d4  addiu       $a3, $sp, 0xD4
    ctx->pc = 0x1ff5ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x1ff5f0: 0x27a800d8  addiu       $t0, $sp, 0xD8
    ctx->pc = 0x1ff5f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x1ff5f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FF5F4u;
    SET_GPR_U32(ctx, 31, 0x1FF5FCu);
    ctx->pc = 0x1FF5F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FF5F4u;
    // 0x1ff5f8: 0x240a0005  addiu       $t2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FF5F4u, 0x1FF5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF5FCu;
label_1ff5fc:
    // 0x1ff5fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ff5fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff600: 0x1600000f  bnez        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x1FF600u;
    {
        const bool branch_taken_0x1ff600 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FF604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF600u;
        // 0x1ff604: 0x3c120011  lui         $s2, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff600) {
            ctx->pc = 0x1FF640u;
            goto label_1ff640;
        }
    }
    ctx->pc = 0x1FF608u;
    // 0x1ff608: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x1ff608u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ff60c: 0x0  nop
    ctx->pc = 0x1ff60cu;
    // NOP
label_1ff610:
    // 0x1ff610: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ff610u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff614: 0x26455d50  addiu       $a1, $s2, 0x5D50
    ctx->pc = 0x1ff614u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 23888));
    // 0x1ff618: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FF618u;
    SET_GPR_U32(ctx, 31, 0x1FF620u);
    ctx->pc = 0x1FF61Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FF618u;
    // 0x1ff61c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FF618u, 0x1FF620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF620u;
label_1ff620:
    // 0x1ff620: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ff620u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff624: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FF624u;
    {
        const bool branch_taken_0x1ff624 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FF628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF624u;
        // 0x1ff628: 0x8fa200d4  lw          $v0, 0xD4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff624) {
            ctx->pc = 0x1FF640u;
            goto label_1ff640;
        }
    }
    ctx->pc = 0x1FF62Cu;
    // 0x1ff62c: 0x8fa300d8  lw          $v1, 0xD8($sp)
    ctx->pc = 0x1ff62cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x1ff630: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1ff630u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1ff634: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x1ff634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1ff638: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x1FF638u;
    {
        const bool branch_taken_0x1ff638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF638u;
        // 0x1ff63c: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff638) {
            ctx->pc = 0x1FF610u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1ff610;
        }
    }
    ctx->pc = 0x1FF640u;
label_1ff640:
    // 0x1ff640: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FF640u;
    {
        const bool branch_taken_0x1ff640 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF640u;
        // 0x1ff644: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff640) {
            ctx->pc = 0x1FF664u;
            goto label_1ff664;
        }
    }
    ctx->pc = 0x1FF648u;
    // 0x1ff648: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1ff648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1ff64c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FF64Cu;
    {
        const bool branch_taken_0x1ff64c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1FF650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF64Cu;
        // 0x1ff650: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff64c) {
            ctx->pc = 0x1FF664u;
            goto label_1ff664;
        }
    }
    ctx->pc = 0x1FF654u;
    // 0x1ff654: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FF654u;
    {
        const bool branch_taken_0x1ff654 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1FF658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF654u;
        // 0x1ff658: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff654) {
            ctx->pc = 0x1FF664u;
            goto label_1ff664;
        }
    }
    ctx->pc = 0x1FF65Cu;
    // 0x1ff65c: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FF65Cu;
    {
        const bool branch_taken_0x1ff65c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1FF660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF65Cu;
        // 0x1ff660: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff65c) {
            ctx->pc = 0x1FF66Cu;
            goto label_1ff66c;
        }
    }
    ctx->pc = 0x1FF664u;
label_1ff664:
    // 0x1ff664: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ff664u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ff668: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ff668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ff66c:
    // 0x1ff66c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FF66Cu;
    {
        const bool branch_taken_0x1ff66c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1FF670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF66Cu;
        // 0x1ff670: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff66c) {
            ctx->pc = 0x1FF68Cu;
            goto label_1ff68c;
        }
    }
    ctx->pc = 0x1FF674u;
    // 0x1ff674: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1FF674u;
    {
        const bool branch_taken_0x1ff674 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF674u;
        // 0x1ff678: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff674) {
            ctx->pc = 0x1FF69Cu;
            goto label_1ff69c;
        }
    }
    ctx->pc = 0x1FF67Cu;
    // 0x1ff67c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1FF67Cu;
    SET_GPR_U32(ctx, 31, 0x1FF684u);
    ctx->pc = 0x1FF680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FF67Cu;
    // 0x1ff680: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1FF67Cu, 0x1FF684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF684u;
label_1ff684:
    // 0x1ff684: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1FF684u;
    {
        const bool branch_taken_0x1ff684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF684u;
        // 0x1ff688: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff684) {
            ctx->pc = 0x1FF69Cu;
            goto label_1ff69c;
        }
    }
    ctx->pc = 0x1FF68Cu;
label_1ff68c:
    // 0x1ff68c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FF68Cu;
    {
        const bool branch_taken_0x1ff68c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ff68c) {
            ctx->pc = 0x1FF69Cu;
            goto label_1ff69c;
        }
    }
    ctx->pc = 0x1FF694u;
    // 0x1ff694: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1FF694u;
    SET_GPR_U32(ctx, 31, 0x1FF69Cu);
    ctx->pc = 0x1FF698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FF694u;
    // 0x1ff698: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1FF694u, 0x1FF69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF69Cu;
label_1ff69c:
    // 0x1ff69c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1ff69cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1ff6a0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1ff6a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1ff6a4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1ff6a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1ff6a8: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1ff6a8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1ff6ac: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1ff6acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1ff6b0: 0x1600003d  bnez        $s0, . + 4 + (0x3D << 2)
    ctx->pc = 0x1FF6B0u;
    {
        const bool branch_taken_0x1ff6b0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FF6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF6B0u;
        // 0x1ff6b4: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff6b0) {
            ctx->pc = 0x1FF7A8u;
            goto label_1ff7a8;
        }
    }
    ctx->pc = 0x1FF6B8u;
    // 0x1ff6b8: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1ff6b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1ff6bc: 0x27a700d4  addiu       $a3, $sp, 0xD4
    ctx->pc = 0x1ff6bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x1ff6c0: 0x27a800d8  addiu       $t0, $sp, 0xD8
    ctx->pc = 0x1ff6c0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x1ff6c4: 0x8e690010  lw          $t1, 0x10($s3)
    ctx->pc = 0x1ff6c4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x1ff6c8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1ff6c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff6cc: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x1ff6ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff6d0: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x1ff6d0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff6d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ff6d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff6d8: 0x24a54128  addiu       $a1, $a1, 0x4128
    ctx->pc = 0x1ff6d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16680));
    // 0x1ff6dc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1ff6dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff6e0: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1ff6e0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff6e4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FF6E4u;
    SET_GPR_U32(ctx, 31, 0x1FF6ECu);
    ctx->pc = 0x1FF6E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FF6E4u;
    // 0x1ff6e8: 0x240b0004  addiu       $t3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FF6E4u, 0x1FF6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF6ECu;
label_1ff6ec:
    // 0x1ff6ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ff6ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff6f0: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FF6F0u;
    {
        const bool branch_taken_0x1ff6f0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FF6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF6F0u;
        // 0x1ff6f4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff6f0) {
            ctx->pc = 0x1FF708u;
            goto label_1ff708;
        }
    }
    ctx->pc = 0x1FF6F8u;
    // 0x1ff6f8: 0x8fa300d0  lw          $v1, 0xD0($sp)
    ctx->pc = 0x1ff6f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1ff6fc: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1ff6fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1ff700: 0x14620017  bne         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1FF700u;
    {
        const bool branch_taken_0x1ff700 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1FF704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF700u;
        // 0x1ff704: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff700) {
            ctx->pc = 0x1FF760u;
            goto label_1ff760;
        }
    }
    ctx->pc = 0x1FF708u;
label_1ff708:
    // 0x1ff708: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FF708u;
    {
        const bool branch_taken_0x1ff708 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF708u;
        // 0x1ff70c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff708) {
            ctx->pc = 0x1FF71Cu;
            goto label_1ff71c;
        }
    }
    ctx->pc = 0x1FF710u;
    // 0x1ff710: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1FF710u;
    SET_GPR_U32(ctx, 31, 0x1FF718u);
    ctx->pc = 0x1FF714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FF710u;
    // 0x1ff714: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1FF710u, 0x1FF718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF718u;
label_1ff718:
    // 0x1ff718: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ff718u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ff71c:
    // 0x1ff71c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1ff71cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1ff720: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1ff720u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1ff724: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1ff724u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1ff728: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1ff728u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1ff72c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1ff72cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1ff730: 0x1600001d  bnez        $s0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1FF730u;
    {
        const bool branch_taken_0x1ff730 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FF734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF730u;
        // 0x1ff734: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff730) {
            ctx->pc = 0x1FF7A8u;
            goto label_1ff7a8;
        }
    }
    ctx->pc = 0x1FF738u;
    // 0x1ff738: 0x26254128  addiu       $a1, $s1, 0x4128
    ctx->pc = 0x1ff738u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 16680));
    // 0x1ff73c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1ff73cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff740: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x1ff740u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff744: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ff744u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff748: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1ff748u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff74c: 0x2409007f  addiu       $t1, $zero, 0x7F
    ctx->pc = 0x1ff74cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1ff750: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1ff750u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff754: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FF754u;
    SET_GPR_U32(ctx, 31, 0x1FF75Cu);
    ctx->pc = 0x1FF758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FF754u;
    // 0x1ff758: 0x240b0004  addiu       $t3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FF754u, 0x1FF75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF75Cu;
label_1ff75c:
    // 0x1ff75c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ff75cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ff760:
    // 0x1ff760: 0x16000011  bnez        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1FF760u;
    {
        const bool branch_taken_0x1ff760 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FF764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF760u;
        // 0x1ff764: 0x3c120011  lui         $s2, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff760) {
            ctx->pc = 0x1FF7A8u;
            goto label_1ff7a8;
        }
    }
    ctx->pc = 0x1FF768u;
    // 0x1ff768: 0x27b10070  addiu       $s1, $sp, 0x70
    ctx->pc = 0x1ff768u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1ff76c: 0x0  nop
    ctx->pc = 0x1ff76cu;
    // NOP
label_1ff770:
    // 0x1ff770: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ff770u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff774: 0x26455d50  addiu       $a1, $s2, 0x5D50
    ctx->pc = 0x1ff774u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 23888));
    // 0x1ff778: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FF778u;
    SET_GPR_U32(ctx, 31, 0x1FF780u);
    ctx->pc = 0x1FF77Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FF778u;
    // 0x1ff77c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FF778u, 0x1FF780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF780u;
label_1ff780:
    // 0x1ff780: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ff780u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff784: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FF784u;
    {
        const bool branch_taken_0x1ff784 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ff784) {
            ctx->pc = 0x1FF7A8u;
            goto label_1ff7a8;
        }
    }
    ctx->pc = 0x1FF78Cu;
    // 0x1ff78c: 0xc07baec  jal         func_1EEBB0
    ctx->pc = 0x1FF78Cu;
    SET_GPR_U32(ctx, 31, 0x1FF794u);
    ctx->pc = 0x1FF790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FF78Cu;
    // 0x1ff790: 0x8fa400d8  lw          $a0, 0xD8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEBB0u, 0x1FF78Cu, 0x1FF794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF794u;
label_1ff794:
    // 0x1ff794: 0x8fa300d4  lw          $v1, 0xD4($sp)
    ctx->pc = 0x1ff794u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x1ff798: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1ff798u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1ff79c: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x1ff79cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x1ff7a0: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x1FF7A0u;
    {
        const bool branch_taken_0x1ff7a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF7A0u;
        // 0x1ff7a4: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff7a0) {
            ctx->pc = 0x1FF770u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1ff770;
        }
    }
    ctx->pc = 0x1FF7A8u;
label_1ff7a8:
    // 0x1ff7a8: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FF7A8u;
    {
        const bool branch_taken_0x1ff7a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF7A8u;
        // 0x1ff7ac: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff7a8) {
            ctx->pc = 0x1FF7CCu;
            goto label_1ff7cc;
        }
    }
    ctx->pc = 0x1FF7B0u;
    // 0x1ff7b0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1ff7b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1ff7b4: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FF7B4u;
    {
        const bool branch_taken_0x1ff7b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1FF7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF7B4u;
        // 0x1ff7b8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff7b4) {
            ctx->pc = 0x1FF7CCu;
            goto label_1ff7cc;
        }
    }
    ctx->pc = 0x1FF7BCu;
    // 0x1ff7bc: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FF7BCu;
    {
        const bool branch_taken_0x1ff7bc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1FF7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF7BCu;
        // 0x1ff7c0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff7bc) {
            ctx->pc = 0x1FF7CCu;
            goto label_1ff7cc;
        }
    }
    ctx->pc = 0x1FF7C4u;
    // 0x1ff7c4: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FF7C4u;
    {
        const bool branch_taken_0x1ff7c4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1FF7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF7C4u;
        // 0x1ff7c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff7c4) {
            ctx->pc = 0x1FF7D4u;
            goto label_1ff7d4;
        }
    }
    ctx->pc = 0x1FF7CCu;
label_1ff7cc:
    // 0x1ff7cc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ff7ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ff7d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ff7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ff7d4:
    // 0x1ff7d4: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FF7D4u;
    {
        const bool branch_taken_0x1ff7d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1FF7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF7D4u;
        // 0x1ff7d8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff7d4) {
            ctx->pc = 0x1FF7F4u;
            goto label_1ff7f4;
        }
    }
    ctx->pc = 0x1FF7DCu;
    // 0x1ff7dc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1FF7DCu;
    {
        const bool branch_taken_0x1ff7dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF7DCu;
        // 0x1ff7e0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff7dc) {
            ctx->pc = 0x1FF804u;
            goto label_1ff804;
        }
    }
    ctx->pc = 0x1FF7E4u;
    // 0x1ff7e4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1FF7E4u;
    SET_GPR_U32(ctx, 31, 0x1FF7ECu);
    ctx->pc = 0x1FF7E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FF7E4u;
    // 0x1ff7e8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1FF7E4u, 0x1FF7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF7ECu;
label_1ff7ec:
    // 0x1ff7ec: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1FF7ECu;
    {
        const bool branch_taken_0x1ff7ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF7ECu;
        // 0x1ff7f0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff7ec) {
            ctx->pc = 0x1FF804u;
            goto label_1ff804;
        }
    }
    ctx->pc = 0x1FF7F4u;
label_1ff7f4:
    // 0x1ff7f4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FF7F4u;
    {
        const bool branch_taken_0x1ff7f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ff7f4) {
            ctx->pc = 0x1FF804u;
            goto label_1ff804;
        }
    }
    ctx->pc = 0x1FF7FCu;
    // 0x1ff7fc: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1FF7FCu;
    SET_GPR_U32(ctx, 31, 0x1FF804u);
    ctx->pc = 0x1FF800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FF7FCu;
    // 0x1ff800: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1FF7FCu, 0x1FF804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF804u;
label_1ff804:
    // 0x1ff804: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1ff804u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1ff808: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1ff808u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1ff80c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1ff80cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1ff810: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1ff810u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1ff814: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1ff814u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1ff818: 0x1600001d  bnez        $s0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1FF818u;
    {
        const bool branch_taken_0x1ff818 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FF81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF818u;
        // 0x1ff81c: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff818) {
            ctx->pc = 0x1FF890u;
            goto label_1ff890;
        }
    }
    ctx->pc = 0x1FF820u;
    // 0x1ff820: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1ff820u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1ff824: 0x8e69000c  lw          $t1, 0xC($s3)
    ctx->pc = 0x1ff824u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x1ff828: 0x24a541a8  addiu       $a1, $a1, 0x41A8
    ctx->pc = 0x1ff828u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16808));
    // 0x1ff82c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ff82cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff830: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1ff830u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff834: 0x27a700d4  addiu       $a3, $sp, 0xD4
    ctx->pc = 0x1ff834u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x1ff838: 0x27a800d8  addiu       $t0, $sp, 0xD8
    ctx->pc = 0x1ff838u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x1ff83c: 0x240a0006  addiu       $t2, $zero, 0x6
    ctx->pc = 0x1ff83cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1ff840: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FF840u;
    SET_GPR_U32(ctx, 31, 0x1FF848u);
    ctx->pc = 0x1FF844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FF840u;
    // 0x1ff844: 0x240b0016  addiu       $t3, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FF840u, 0x1FF848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF848u;
label_1ff848:
    // 0x1ff848: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ff848u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff84c: 0x16000010  bnez        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1FF84Cu;
    {
        const bool branch_taken_0x1ff84c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FF850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF84Cu;
        // 0x1ff850: 0x3c120011  lui         $s2, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff84c) {
            ctx->pc = 0x1FF890u;
            goto label_1ff890;
        }
    }
    ctx->pc = 0x1FF854u;
    // 0x1ff854: 0x27b10070  addiu       $s1, $sp, 0x70
    ctx->pc = 0x1ff854u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_1ff858:
    // 0x1ff858: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ff858u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff85c: 0x26455d50  addiu       $a1, $s2, 0x5D50
    ctx->pc = 0x1ff85cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 23888));
    // 0x1ff860: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FF860u;
    SET_GPR_U32(ctx, 31, 0x1FF868u);
    ctx->pc = 0x1FF864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FF860u;
    // 0x1ff864: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FF860u, 0x1FF868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF868u;
label_1ff868:
    // 0x1ff868: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ff868u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff86c: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FF86Cu;
    {
        const bool branch_taken_0x1ff86c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ff86c) {
            ctx->pc = 0x1FF890u;
            goto label_1ff890;
        }
    }
    ctx->pc = 0x1FF874u;
    // 0x1ff874: 0xc07baec  jal         func_1EEBB0
    ctx->pc = 0x1FF874u;
    SET_GPR_U32(ctx, 31, 0x1FF87Cu);
    ctx->pc = 0x1FF878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FF874u;
    // 0x1ff878: 0x8fa400d8  lw          $a0, 0xD8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEBB0u, 0x1FF874u, 0x1FF87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF87Cu;
label_1ff87c:
    // 0x1ff87c: 0x8fa300d4  lw          $v1, 0xD4($sp)
    ctx->pc = 0x1ff87cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x1ff880: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1ff880u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1ff884: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x1ff884u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x1ff888: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x1FF888u;
    {
        const bool branch_taken_0x1ff888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF888u;
        // 0x1ff88c: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff888) {
            ctx->pc = 0x1FF858u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1ff858;
        }
    }
    ctx->pc = 0x1FF890u;
label_1ff890:
    // 0x1ff890: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FF890u;
    {
        const bool branch_taken_0x1ff890 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF890u;
        // 0x1ff894: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff890) {
            ctx->pc = 0x1FF8B4u;
            goto label_1ff8b4;
        }
    }
    ctx->pc = 0x1FF898u;
    // 0x1ff898: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1ff898u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1ff89c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FF89Cu;
    {
        const bool branch_taken_0x1ff89c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1FF8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF89Cu;
        // 0x1ff8a0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff89c) {
            ctx->pc = 0x1FF8B4u;
            goto label_1ff8b4;
        }
    }
    ctx->pc = 0x1FF8A4u;
    // 0x1ff8a4: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FF8A4u;
    {
        const bool branch_taken_0x1ff8a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1FF8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF8A4u;
        // 0x1ff8a8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff8a4) {
            ctx->pc = 0x1FF8B4u;
            goto label_1ff8b4;
        }
    }
    ctx->pc = 0x1FF8ACu;
    // 0x1ff8ac: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FF8ACu;
    {
        const bool branch_taken_0x1ff8ac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1FF8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF8ACu;
        // 0x1ff8b0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff8ac) {
            ctx->pc = 0x1FF8BCu;
            goto label_1ff8bc;
        }
    }
    ctx->pc = 0x1FF8B4u;
label_1ff8b4:
    // 0x1ff8b4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ff8b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ff8b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ff8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ff8bc:
    // 0x1ff8bc: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FF8BCu;
    {
        const bool branch_taken_0x1ff8bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1FF8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF8BCu;
        // 0x1ff8c0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff8bc) {
            ctx->pc = 0x1FF8DCu;
            goto label_1ff8dc;
        }
    }
    ctx->pc = 0x1FF8C4u;
    // 0x1ff8c4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1FF8C4u;
    {
        const bool branch_taken_0x1ff8c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF8C4u;
        // 0x1ff8c8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff8c4) {
            ctx->pc = 0x1FF8ECu;
            goto label_1ff8ec;
        }
    }
    ctx->pc = 0x1FF8CCu;
    // 0x1ff8cc: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1FF8CCu;
    SET_GPR_U32(ctx, 31, 0x1FF8D4u);
    ctx->pc = 0x1FF8D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FF8CCu;
    // 0x1ff8d0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1FF8CCu, 0x1FF8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF8D4u;
label_1ff8d4:
    // 0x1ff8d4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1FF8D4u;
    {
        const bool branch_taken_0x1ff8d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF8D4u;
        // 0x1ff8d8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff8d4) {
            ctx->pc = 0x1FF8ECu;
            goto label_1ff8ec;
        }
    }
    ctx->pc = 0x1FF8DCu;
label_1ff8dc:
    // 0x1ff8dc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FF8DCu;
    {
        const bool branch_taken_0x1ff8dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ff8dc) {
            ctx->pc = 0x1FF8ECu;
            goto label_1ff8ec;
        }
    }
    ctx->pc = 0x1FF8E4u;
    // 0x1ff8e4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1FF8E4u;
    SET_GPR_U32(ctx, 31, 0x1FF8ECu);
    ctx->pc = 0x1FF8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FF8E4u;
    // 0x1ff8e8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1FF8E4u, 0x1FF8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF8ECu;
label_1ff8ec:
    // 0x1ff8ec: 0x1600002d  bnez        $s0, . + 4 + (0x2D << 2)
    ctx->pc = 0x1FF8ECu;
    {
        const bool branch_taken_0x1ff8ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FF8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF8ECu;
        // 0x1ff8f0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff8ec) {
            ctx->pc = 0x1FF9A4u;
            goto label_1ff9a4;
        }
    }
    ctx->pc = 0x1FF8F4u;
    // 0x1ff8f4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ff8f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff8f8: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x1ff8f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1ff8fc: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1ff8fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_1ff900:
    // 0x1ff900: 0x2ca20006  sltiu       $v0, $a1, 0x6
    ctx->pc = 0x1ff900u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x1ff904: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FF904u;
    {
        const bool branch_taken_0x1ff904 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF904u;
        // 0x1ff908: 0x24a2fffa  addiu       $v0, $a1, -0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967290));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff904) {
            ctx->pc = 0x1FF928u;
            goto label_1ff928;
        }
    }
    ctx->pc = 0x1FF90Cu;
    // 0x1ff90c: 0x50a60019  beql        $a1, $a2, . + 4 + (0x19 << 2)
    ctx->pc = 0x1FF90Cu;
    {
        const bool branch_taken_0x1ff90c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        if (branch_taken_0x1ff90c) {
            ctx->pc = 0x1FF910u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FF90Cu;
            // 0x1ff910: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FF974u;
            goto label_1ff974;
        }
    }
    ctx->pc = 0x1FF914u;
    // 0x1ff914: 0x8c82ffa0  lw          $v0, -0x60($a0)
    ctx->pc = 0x1ff914u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294967200)));
    // 0x1ff918: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1ff918u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1ff91c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1ff91cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ff920: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1FF920u;
    {
        const bool branch_taken_0x1ff920 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF920u;
        // 0x1ff924: 0x3c2f021  addu        $fp, $fp, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff920) {
            ctx->pc = 0x1FF970u;
            goto label_1ff970;
        }
    }
    ctx->pc = 0x1FF928u;
label_1ff928:
    // 0x1ff928: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x1ff928u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x1ff92c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FF92Cu;
    {
        const bool branch_taken_0x1ff92c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF92Cu;
        // 0x1ff930: 0x24a2fff4  addiu       $v0, $a1, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967284));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff92c) {
            ctx->pc = 0x1FF948u;
            goto label_1ff948;
        }
    }
    ctx->pc = 0x1FF934u;
    // 0x1ff934: 0x8c82ffa0  lw          $v0, -0x60($a0)
    ctx->pc = 0x1ff934u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294967200)));
    // 0x1ff938: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1ff938u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1ff93c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1ff93cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ff940: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1FF940u;
    {
        const bool branch_taken_0x1ff940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF940u;
        // 0x1ff944: 0x2e2b821  addu        $s7, $s7, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff940) {
            ctx->pc = 0x1FF970u;
            goto label_1ff970;
        }
    }
    ctx->pc = 0x1FF948u;
label_1ff948:
    // 0x1ff948: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x1ff948u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x1ff94c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FF94Cu;
    {
        const bool branch_taken_0x1ff94c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF94Cu;
        // 0x1ff950: 0x8c82ffa0  lw          $v0, -0x60($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294967200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff94c) {
            ctx->pc = 0x1FF964u;
            goto label_1ff964;
        }
    }
    ctx->pc = 0x1FF954u;
    // 0x1ff954: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1ff954u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1ff958: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1ff958u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ff95c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1FF95Cu;
    {
        const bool branch_taken_0x1ff95c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF95Cu;
        // 0x1ff960: 0x2c2b021  addu        $s6, $s6, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff95c) {
            ctx->pc = 0x1FF970u;
            goto label_1ff970;
        }
    }
    ctx->pc = 0x1FF964u;
label_1ff964:
    // 0x1ff964: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1ff964u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1ff968: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1ff968u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ff96c: 0x2a2a821  addu        $s5, $s5, $v0
    ctx->pc = 0x1ff96cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
label_1ff970:
    // 0x1ff970: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1ff970u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_1ff974:
    // 0x1ff974: 0x2ca20016  sltiu       $v0, $a1, 0x16
    ctx->pc = 0x1ff974u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)22) ? 1 : 0);
    // 0x1ff978: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x1FF978u;
    {
        const bool branch_taken_0x1ff978 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FF97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF978u;
        // 0x1ff97c: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff978) {
            ctx->pc = 0x1FF900u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1ff900;
        }
    }
    ctx->pc = 0x1FF980u;
    // 0x1ff980: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FF980u;
    {
        const bool branch_taken_0x1ff980 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FF984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF980u;
        // 0x1ff984: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff980) {
            ctx->pc = 0x1FF9A4u;
            goto label_1ff9a4;
        }
    }
    ctx->pc = 0x1FF988u;
    // 0x1ff988: 0x12600007  beqz        $s3, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FF988u;
    {
        const bool branch_taken_0x1ff988 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF988u;
        // 0x1ff98c: 0x7bb10160  lq          $s1, 0x160($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 352)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff988) {
            ctx->pc = 0x1FF9A8u;
            goto label_1ff9a8;
        }
    }
    ctx->pc = 0x1FF990u;
    // 0x1ff990: 0xae750048  sw          $s5, 0x48($s3)
    ctx->pc = 0x1ff990u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 72), GPR_U32(ctx, 21));
    // 0x1ff994: 0xae7e0044  sw          $fp, 0x44($s3)
    ctx->pc = 0x1ff994u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 68), GPR_U32(ctx, 30));
    // 0x1ff998: 0xae770050  sw          $s7, 0x50($s3)
    ctx->pc = 0x1ff998u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 80), GPR_U32(ctx, 23));
    // 0x1ff99c: 0xae76004c  sw          $s6, 0x4C($s3)
    ctx->pc = 0x1ff99cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 76), GPR_U32(ctx, 22));
    // 0x1ff9a0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1ff9a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1ff9a4:
    // 0x1ff9a4: 0x7bb10160  lq          $s1, 0x160($sp)
    ctx->pc = 0x1ff9a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 352)));
label_1ff9a8:
    // 0x1ff9a8: 0x7bb00170  lq          $s0, 0x170($sp)
    ctx->pc = 0x1ff9a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x1ff9ac: 0x7bb20150  lq          $s2, 0x150($sp)
    ctx->pc = 0x1ff9acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x1ff9b0: 0x7bb30140  lq          $s3, 0x140($sp)
    ctx->pc = 0x1ff9b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1ff9b4: 0x7bb40130  lq          $s4, 0x130($sp)
    ctx->pc = 0x1ff9b4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x1ff9b8: 0x7bb50120  lq          $s5, 0x120($sp)
    ctx->pc = 0x1ff9b8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1ff9bc: 0x7bb60110  lq          $s6, 0x110($sp)
    ctx->pc = 0x1ff9bcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1ff9c0: 0x7bb70100  lq          $s7, 0x100($sp)
    ctx->pc = 0x1ff9c0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1ff9c4: 0x7bbe00f0  lq          $fp, 0xF0($sp)
    ctx->pc = 0x1ff9c4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1ff9c8: 0xdfbf00e0  ld          $ra, 0xE0($sp)
    ctx->pc = 0x1ff9c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1ff9cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1FF9CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FF9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF9CCu;
        // 0x1ff9d0: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FF9CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FF9D4u;
    // 0x1ff9d4: 0x0  nop
    ctx->pc = 0x1ff9d4u;
    // NOP
}
