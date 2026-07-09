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

// Function: sub_005994F8
// Address: 0x5994f8 - 0x599720
void sub_005994F8_0x5994f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005994F8_0x5994f8");
#endif

    switch (ctx->pc) {
        case 0x599538u: goto label_599538;
        case 0x599540u: goto label_599540;
        case 0x599558u: goto label_599558;
        case 0x599590u: goto label_599590;
        case 0x5995acu: goto label_5995ac;
        case 0x5995b0u: goto label_5995b0;
        case 0x5995c4u: goto label_5995c4;
        case 0x5995d4u: goto label_5995d4;
        case 0x5995ecu: goto label_5995ec;
        case 0x5995fcu: goto label_5995fc;
        case 0x599608u: goto label_599608;
        case 0x599614u: goto label_599614;
        case 0x59961cu: goto label_59961c;
        case 0x599630u: goto label_599630;
        case 0x59963cu: goto label_59963c;
        case 0x599668u: goto label_599668;
        case 0x599674u: goto label_599674;
        case 0x599688u: goto label_599688;
        case 0x599694u: goto label_599694;
        case 0x5996b0u: goto label_5996b0;
        case 0x5996bcu: goto label_5996bc;
        case 0x5996ccu: goto label_5996cc;
        case 0x5996dcu: goto label_5996dc;
        case 0x5996e8u: goto label_5996e8;
        default: break;
    }

    ctx->pc = 0x5994f8u;

    // 0x5994f8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x5994f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x5994fc: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x5994fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x599500: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x599500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x599504: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x599504u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x599508: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x599508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x59950c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x59950cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x599510: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x599510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x599514: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x599514u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x599518: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x599518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x59951c: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x59951cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x599520: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x599520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x599524: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x599524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x599528: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x599528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x59952c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x59952cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x599530: 0xc16624e  jal         func_598938
    ctx->pc = 0x599530u;
    SET_GPR_U32(ctx, 31, 0x599538u);
    ctx->pc = 0x599534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x599530u;
    // 0x599534: 0xc0b02d  daddu       $s6, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x598938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x598938u, 0x599530u, 0x599538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x599538u;
label_599538:
    // 0x599538: 0xc16621e  jal         func_598878
    ctx->pc = 0x599538u;
    SET_GPR_U32(ctx, 31, 0x599540u);
    ctx->pc = 0x59953Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x599538u;
    // 0x59953c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x598878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x598878u, 0x599538u, 0x599540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x599540u;
label_599540:
    // 0x599540: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x599540u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x599544: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x599544u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x599548: 0x24a593a0  addiu       $a1, $a1, -0x6C60
    ctx->pc = 0x599548u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939552));
    // 0x59954c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x59954cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x599550: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x599550u;
    SET_GPR_U32(ctx, 31, 0x599558u);
    ctx->pc = 0x599554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x599550u;
    // 0x599554: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x599550u, 0x599558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x599558u;
label_599558:
    // 0x599558: 0x2403028c  addiu       $v1, $zero, 0x28C
    ctx->pc = 0x599558u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 652));
    // 0x59955c: 0x12030006  beq         $s0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x59955Cu;
    {
        const bool branch_taken_0x59955c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x599560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59955Cu;
        // 0x599560: 0x2e02028d  sltiu       $v0, $s0, 0x28D (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)653) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x59955c) {
            ctx->pc = 0x599578u;
            goto label_599578;
        }
    }
    ctx->pc = 0x599564u;
    // 0x599564: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x599564u;
    {
        const bool branch_taken_0x599564 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x599568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x599564u;
        // 0x599568: 0x24020288  addiu       $v0, $zero, 0x288 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 648));
        ctx->in_delay_slot = false;
        if (branch_taken_0x599564) {
            ctx->pc = 0x599580u;
            goto label_599580;
        }
    }
    ctx->pc = 0x59956Cu;
    // 0x59956c: 0x24020290  addiu       $v0, $zero, 0x290
    ctx->pc = 0x59956cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 656));
    // 0x599570: 0x16020004  bne         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x599570u;
    {
        const bool branch_taken_0x599570 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x599574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x599570u;
        // 0x599574: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x599570) {
            ctx->pc = 0x599584u;
            goto label_599584;
        }
    }
    ctx->pc = 0x599578u;
label_599578:
    // 0x599578: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x599578u;
    {
        const bool branch_taken_0x599578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59957Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x599578u;
        // 0x59957c: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x599578) {
            ctx->pc = 0x599584u;
            goto label_599584;
        }
    }
    ctx->pc = 0x599580u;
label_599580:
    // 0x599580: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x599580u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_599584:
    // 0x599584: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x599584u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x599588: 0xc1df47e  jal         func_77D1F8
    ctx->pc = 0x599588u;
    SET_GPR_U32(ctx, 31, 0x599590u);
    ctx->pc = 0x59958Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x599588u;
    // 0x59958c: 0x3c100092  lui         $s0, 0x92 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)146 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77D1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77D1F8u, 0x599588u, 0x599590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x599590u;
label_599590:
    // 0x599590: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x599590u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x599594: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x599594u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x599598: 0x2610db78  addiu       $s0, $s0, -0x2488
    ctx->pc = 0x599598u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294957944));
    // 0x59959c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x59959cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5995a0: 0x2417ffff  addiu       $s7, $zero, -0x1
    ctx->pc = 0x5995a0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5995a4: 0xc1664f6  jal         func_5993D8
    ctx->pc = 0x5995A4u;
    SET_GPR_U32(ctx, 31, 0x5995ACu);
    ctx->pc = 0x5995A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5995A4u;
    // 0x5995a8: 0x8e04004c  lw          $a0, 0x4C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5993D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5993D8u, 0x5995A4u, 0x5995ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5995ACu;
label_5995ac:
    // 0x5995ac: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x5995acu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5995b0:
    // 0x5995b0: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x5995b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5995b4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x5995b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5995b8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5995b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5995bc: 0xc16625e  jal         func_598978
    ctx->pc = 0x5995BCu;
    SET_GPR_U32(ctx, 31, 0x5995C4u);
    ctx->pc = 0x5995C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5995BCu;
    // 0x5995c0: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x598978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x598978u, 0x5995BCu, 0x5995C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5995C4u;
label_5995c4:
    // 0x5995c4: 0x10570003  beq         $v0, $s7, . + 4 + (0x3 << 2)
    ctx->pc = 0x5995C4u;
    {
        const bool branch_taken_0x5995c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 23));
        ctx->pc = 0x5995C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5995C4u;
        // 0x5995c8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5995c4) {
            ctx->pc = 0x5995D4u;
            goto label_5995d4;
        }
    }
    ctx->pc = 0x5995CCu;
    // 0x5995cc: 0xc16649c  jal         func_599270
    ctx->pc = 0x5995CCu;
    SET_GPR_U32(ctx, 31, 0x5995D4u);
    ctx->pc = 0x5995D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5995CCu;
    // 0x5995d0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x599270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x599270u, 0x5995CCu, 0x5995D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5995D4u;
label_5995d4:
    // 0x5995d4: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x5995d4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x5995d8: 0x2a420013  slti        $v0, $s2, 0x13
    ctx->pc = 0x5995d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)19) ? 1 : 0);
    // 0x5995dc: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x5995DCu;
    {
        const bool branch_taken_0x5995dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5995E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5995DCu;
        // 0x5995e0: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5995dc) {
            ctx->pc = 0x5995B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5995b0;
        }
    }
    ctx->pc = 0x5995E4u;
    // 0x5995e4: 0xc1df524  jal         func_77D490
    ctx->pc = 0x5995E4u;
    SET_GPR_U32(ctx, 31, 0x5995ECu);
    ctx->pc = 0x5995E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5995E4u;
    // 0x5995e8: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77D490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77D490u, 0x5995E4u, 0x5995ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5995ECu;
label_5995ec:
    // 0x5995ec: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x5995ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5995f0: 0x240503ff  addiu       $a1, $zero, 0x3FF
    ctx->pc = 0x5995f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x5995f4: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x5995F4u;
    SET_GPR_U32(ctx, 31, 0x5995FCu);
    ctx->pc = 0x5995F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5995F4u;
    // 0x5995f8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x5995F4u, 0x5995FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5995FCu;
label_5995fc:
    // 0x5995fc: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x5995fcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x599600: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x599600u;
    SET_GPR_U32(ctx, 31, 0x599608u);
    ctx->pc = 0x599604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x599600u;
    // 0x599604: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x599600u, 0x599608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x599608u;
label_599608:
    // 0x599608: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x599608u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59960c: 0xc1664d4  jal         func_599350
    ctx->pc = 0x59960Cu;
    SET_GPR_U32(ctx, 31, 0x599614u);
    ctx->pc = 0x599610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59960Cu;
    // 0x599610: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x599350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x599350u, 0x59960Cu, 0x599614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x599614u;
label_599614:
    // 0x599614: 0xc167130  jal         func_59C4C0
    ctx->pc = 0x599614u;
    SET_GPR_U32(ctx, 31, 0x59961Cu);
    ctx->pc = 0x599618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x599614u;
    // 0x599618: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59C4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59C4C0u, 0x599614u, 0x59961Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59961Cu;
label_59961c:
    // 0x59961c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x59961cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x599620: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x599620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x599624: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x599624u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x599628: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x599628u;
    SET_GPR_U32(ctx, 31, 0x599630u);
    ctx->pc = 0x59962Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x599628u;
    // 0x59962c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x599628u, 0x599630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x599630u;
label_599630:
    // 0x599630: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x599630u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x599634: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x599634u;
    SET_GPR_U32(ctx, 31, 0x59963Cu);
    ctx->pc = 0x599638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x599634u;
    // 0x599638: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x599634u, 0x59963Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59963Cu;
label_59963c:
    // 0x59963c: 0x2682fba3  addiu       $v0, $s4, -0x45D
    ctx->pc = 0x59963cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294966179));
    // 0x599640: 0x2c42008e  sltiu       $v0, $v0, 0x8E
    ctx->pc = 0x599640u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)142) ? 1 : 0);
    // 0x599644: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x599644u;
    {
        const bool branch_taken_0x599644 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x599648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x599644u;
        // 0x599648: 0x3a8204c0  xori        $v0, $s4, 0x4C0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) ^ (uint64_t)(uint16_t)1216);
        ctx->in_delay_slot = false;
        if (branch_taken_0x599644) {
            ctx->pc = 0x599650u;
            goto label_599650;
        }
    }
    ctx->pc = 0x59964Cu;
    // 0x59964c: 0x2f02b  sltu        $fp, $zero, $v0
    ctx->pc = 0x59964cu;
    SET_GPR_U64(ctx, 30, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_599650:
    // 0x599650: 0x2631db78  addiu       $s1, $s1, -0x2488
    ctx->pc = 0x599650u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294957944));
    // 0x599654: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x599654u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x599658: 0x8e25004c  lw          $a1, 0x4C($s1)
    ctx->pc = 0x599658u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
    // 0x59965c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x59965cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x599660: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x599660u;
    SET_GPR_U32(ctx, 31, 0x599668u);
    ctx->pc = 0x599664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x599660u;
    // 0x599664: 0x24a503ef  addiu       $a1, $a1, 0x3EF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1007));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x599660u, 0x599668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x599668u;
label_599668:
    // 0x599668: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x599668u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59966c: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x59966Cu;
    SET_GPR_U32(ctx, 31, 0x599674u);
    ctx->pc = 0x599670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59966Cu;
    // 0x599670: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x59966Cu, 0x599674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x599674u;
label_599674:
    // 0x599674: 0x8e250050  lw          $a1, 0x50($s1)
    ctx->pc = 0x599674u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
    // 0x599678: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x599678u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x59967c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x59967cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x599680: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x599680u;
    SET_GPR_U32(ctx, 31, 0x599688u);
    ctx->pc = 0x599684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x599680u;
    // 0x599684: 0x24a503e9  addiu       $a1, $a1, 0x3E9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1001));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x599680u, 0x599688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x599688u;
label_599688:
    // 0x599688: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x599688u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59968c: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x59968Cu;
    SET_GPR_U32(ctx, 31, 0x599694u);
    ctx->pc = 0x599690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59968Cu;
    // 0x599690: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x59968Cu, 0x599694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x599694u;
label_599694:
    // 0x599694: 0x3c0402d  daddu       $t0, $fp, $zero
    ctx->pc = 0x599694u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x599698: 0x2c0482d  daddu       $t1, $s6, $zero
    ctx->pc = 0x599698u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59969c: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x59969cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5996a0: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x5996a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5996a4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5996a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5996a8: 0xc1df55a  jal         func_77D568
    ctx->pc = 0x5996A8u;
    SET_GPR_U32(ctx, 31, 0x5996B0u);
    ctx->pc = 0x5996ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5996A8u;
    // 0x5996ac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77D568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77D568u, 0x5996A8u, 0x5996B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5996B0u;
label_5996b0:
    // 0x5996b0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5996b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5996b4: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x5996B4u;
    SET_GPR_U32(ctx, 31, 0x5996BCu);
    ctx->pc = 0x5996B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5996B4u;
    // 0x5996b8: 0x240503ff  addiu       $a1, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x5996B4u, 0x5996BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5996BCu;
label_5996bc:
    // 0x5996bc: 0x8e25004c  lw          $a1, 0x4C($s1)
    ctx->pc = 0x5996bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
    // 0x5996c0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5996c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5996c4: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x5996C4u;
    SET_GPR_U32(ctx, 31, 0x5996CCu);
    ctx->pc = 0x5996C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5996C4u;
    // 0x5996c8: 0x24a503ef  addiu       $a1, $a1, 0x3EF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1007));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x5996C4u, 0x5996CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5996CCu;
label_5996cc:
    // 0x5996cc: 0x8e250050  lw          $a1, 0x50($s1)
    ctx->pc = 0x5996ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
    // 0x5996d0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5996d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5996d4: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x5996D4u;
    SET_GPR_U32(ctx, 31, 0x5996DCu);
    ctx->pc = 0x5996D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5996D4u;
    // 0x5996d8: 0x24a503e9  addiu       $a1, $a1, 0x3E9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1001));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x5996D4u, 0x5996DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5996DCu;
label_5996dc:
    // 0x5996dc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5996dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5996e0: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x5996E0u;
    SET_GPR_U32(ctx, 31, 0x5996E8u);
    ctx->pc = 0x5996E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5996E0u;
    // 0x5996e4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x5996E0u, 0x5996E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5996E8u;
label_5996e8:
    // 0x5996e8: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x5996e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x5996ec: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x5996ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5996f0: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x5996f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5996f4: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x5996f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5996f8: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x5996f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5996fc: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x5996fcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x599700: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x599700u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x599704: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x599704u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x599708: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x599708u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x59970c: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x59970cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x599710: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x599710u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x599714: 0x3e00008  jr          $ra
    ctx->pc = 0x599714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x599718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x599714u;
        // 0x599718: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x599714u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59971Cu;
    // 0x59971c: 0x0  nop
    ctx->pc = 0x59971cu;
    // NOP
}
