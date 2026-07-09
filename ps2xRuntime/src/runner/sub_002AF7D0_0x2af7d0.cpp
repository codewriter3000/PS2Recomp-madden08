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

// Function: sub_002AF7D0
// Address: 0x2af7d0 - 0x2af918
void sub_002AF7D0_0x2af7d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002AF7D0_0x2af7d0");
#endif

    switch (ctx->pc) {
        case 0x2af7f8u: goto label_2af7f8;
        case 0x2af818u: goto label_2af818;
        case 0x2af82cu: goto label_2af82c;
        case 0x2af848u: goto label_2af848;
        case 0x2af85cu: goto label_2af85c;
        case 0x2af870u: goto label_2af870;
        case 0x2af884u: goto label_2af884;
        case 0x2af898u: goto label_2af898;
        case 0x2af8acu: goto label_2af8ac;
        case 0x2af8c0u: goto label_2af8c0;
        case 0x2af8d4u: goto label_2af8d4;
        case 0x2af8e8u: goto label_2af8e8;
        case 0x2af8f4u: goto label_2af8f4;
        case 0x2af8fcu: goto label_2af8fc;
        default: break;
    }

    ctx->pc = 0x2af7d0u;

    // 0x2af7d0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2af7d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2af7d4: 0x38a50001  xori        $a1, $a1, 0x1
    ctx->pc = 0x2af7d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)1);
    // 0x2af7d8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2af7d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2af7dc: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x2af7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x2af7e0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2af7e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2af7e4: 0x2cb20001  sltiu       $s2, $a1, 0x1
    ctx->pc = 0x2af7e4u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2af7e8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2af7e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2af7ec: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2af7ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2af7f0: 0xc0abe9e  jal         func_2AFA78
    ctx->pc = 0x2AF7F0u;
    SET_GPR_U32(ctx, 31, 0x2AF7F8u);
    ctx->pc = 0x2AF7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF7F0u;
    // 0x2af7f4: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AFA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AFA78u, 0x2AF7F0u, 0x2AF7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF7F8u;
label_2af7f8:
    // 0x2af7f8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2af7f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af7fc: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2af7fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2af800: 0x24a5f618  addiu       $a1, $a1, -0x9E8
    ctx->pc = 0x2af800u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964760));
    // 0x2af804: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2af804u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af808: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2af808u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af80c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2af80cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af810: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AF810u;
    SET_GPR_U32(ctx, 31, 0x2AF818u);
    ctx->pc = 0x2AF814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF810u;
    // 0x2af814: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AF810u, 0x2AF818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF818u;
label_2af818:
    // 0x2af818: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2AF818u;
    {
        const bool branch_taken_0x2af818 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2AF81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF818u;
        // 0x2af81c: 0x2e500001  sltiu       $s0, $s2, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af818) {
            ctx->pc = 0x2AF834u;
            goto label_2af834;
        }
    }
    ctx->pc = 0x2AF820u;
    // 0x2af820: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2af820u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2af824: 0xc066d22  jal         func_19B488
    ctx->pc = 0x2AF824u;
    SET_GPR_U32(ctx, 31, 0x2AF82Cu);
    ctx->pc = 0x2AF828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF824u;
    // 0x2af828: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B488u, 0x2AF824u, 0x2AF82Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF82Cu;
label_2af82c:
    // 0x2af82c: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x2AF82Cu;
    {
        const bool branch_taken_0x2af82c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AF830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF82Cu;
        // 0x2af830: 0x3c054355  lui         $a1, 0x4355 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17237 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af82c) {
            ctx->pc = 0x2AF8D8u;
            goto label_2af8d8;
        }
    }
    ctx->pc = 0x2AF834u;
label_2af834:
    // 0x2af834: 0x3c055052  lui         $a1, 0x5052
    ctx->pc = 0x2af834u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20562 << 16));
    // 0x2af838: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2af838u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af83c: 0x34a54643  ori         $a1, $a1, 0x4643
    ctx->pc = 0x2af83cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17987);
    // 0x2af840: 0xc19ab4a  jal         func_66AD28
    ctx->pc = 0x2AF840u;
    SET_GPR_U32(ctx, 31, 0x2AF848u);
    ctx->pc = 0x2AF844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF840u;
    // 0x2af844: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66AD28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66AD28u, 0x2AF840u, 0x2AF848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF848u;
label_2af848:
    // 0x2af848: 0x3c054146  lui         $a1, 0x4146
    ctx->pc = 0x2af848u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16710 << 16));
    // 0x2af84c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2af84cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af850: 0x34a54643  ori         $a1, $a1, 0x4643
    ctx->pc = 0x2af850u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17987);
    // 0x2af854: 0xc19ab4a  jal         func_66AD28
    ctx->pc = 0x2AF854u;
    SET_GPR_U32(ctx, 31, 0x2AF85Cu);
    ctx->pc = 0x2AF858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF854u;
    // 0x2af858: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66AD28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66AD28u, 0x2AF854u, 0x2AF85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF85Cu;
label_2af85c:
    // 0x2af85c: 0x3c054144  lui         $a1, 0x4144
    ctx->pc = 0x2af85cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16708 << 16));
    // 0x2af860: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2af860u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af864: 0x34a54643  ori         $a1, $a1, 0x4643
    ctx->pc = 0x2af864u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17987);
    // 0x2af868: 0xc19ab4a  jal         func_66AD28
    ctx->pc = 0x2AF868u;
    SET_GPR_U32(ctx, 31, 0x2AF870u);
    ctx->pc = 0x2AF86Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF868u;
    // 0x2af86c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66AD28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66AD28u, 0x2AF868u, 0x2AF870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF870u;
label_2af870:
    // 0x2af870: 0x3c055044  lui         $a1, 0x5044
    ctx->pc = 0x2af870u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20548 << 16));
    // 0x2af874: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2af874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af878: 0x34a54643  ori         $a1, $a1, 0x4643
    ctx->pc = 0x2af878u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17987);
    // 0x2af87c: 0xc19ab4a  jal         func_66AD28
    ctx->pc = 0x2AF87Cu;
    SET_GPR_U32(ctx, 31, 0x2AF884u);
    ctx->pc = 0x2AF880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF87Cu;
    // 0x2af880: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66AD28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66AD28u, 0x2AF87Cu, 0x2AF884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF884u;
label_2af884:
    // 0x2af884: 0x3c055246  lui         $a1, 0x5246
    ctx->pc = 0x2af884u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21062 << 16));
    // 0x2af888: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2af888u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af88c: 0x34a54643  ori         $a1, $a1, 0x4643
    ctx->pc = 0x2af88cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17987);
    // 0x2af890: 0xc19ab4a  jal         func_66AD28
    ctx->pc = 0x2AF890u;
    SET_GPR_U32(ctx, 31, 0x2AF898u);
    ctx->pc = 0x2AF894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF890u;
    // 0x2af894: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66AD28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66AD28u, 0x2AF890u, 0x2AF898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF898u;
label_2af898:
    // 0x2af898: 0x3c055252  lui         $a1, 0x5252
    ctx->pc = 0x2af898u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21074 << 16));
    // 0x2af89c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2af89cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af8a0: 0x34a54643  ori         $a1, $a1, 0x4643
    ctx->pc = 0x2af8a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17987);
    // 0x2af8a4: 0xc19ab4a  jal         func_66AD28
    ctx->pc = 0x2AF8A4u;
    SET_GPR_U32(ctx, 31, 0x2AF8ACu);
    ctx->pc = 0x2AF8A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF8A4u;
    // 0x2af8a8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66AD28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66AD28u, 0x2AF8A4u, 0x2AF8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF8ACu;
label_2af8ac:
    // 0x2af8ac: 0x3c055845  lui         $a1, 0x5845
    ctx->pc = 0x2af8acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22597 << 16));
    // 0x2af8b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2af8b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af8b4: 0x34a54643  ori         $a1, $a1, 0x4643
    ctx->pc = 0x2af8b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17987);
    // 0x2af8b8: 0xc19ab4a  jal         func_66AD28
    ctx->pc = 0x2AF8B8u;
    SET_GPR_U32(ctx, 31, 0x2AF8C0u);
    ctx->pc = 0x2AF8BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF8B8u;
    // 0x2af8bc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66AD28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66AD28u, 0x2AF8B8u, 0x2AF8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF8C0u;
label_2af8c0:
    // 0x2af8c0: 0x3c054f43  lui         $a1, 0x4F43
    ctx->pc = 0x2af8c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20291 << 16));
    // 0x2af8c4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2af8c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af8c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2af8c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af8cc: 0xc19ab4a  jal         func_66AD28
    ctx->pc = 0x2AF8CCu;
    SET_GPR_U32(ctx, 31, 0x2AF8D4u);
    ctx->pc = 0x2AF8D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF8CCu;
    // 0x2af8d0: 0x34a54643  ori         $a1, $a1, 0x4643 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17987);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66AD28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66AD28u, 0x2AF8CCu, 0x2AF8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF8D4u;
label_2af8d4:
    // 0x2af8d4: 0x3c054355  lui         $a1, 0x4355
    ctx->pc = 0x2af8d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17237 << 16));
label_2af8d8:
    // 0x2af8d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2af8d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af8dc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2af8dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af8e0: 0xc19ab4a  jal         func_66AD28
    ctx->pc = 0x2AF8E0u;
    SET_GPR_U32(ctx, 31, 0x2AF8E8u);
    ctx->pc = 0x2AF8E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF8E0u;
    // 0x2af8e4: 0x34a54643  ori         $a1, $a1, 0x4643 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17987);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66AD28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66AD28u, 0x2AF8E0u, 0x2AF8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF8E8u;
label_2af8e8:
    // 0x2af8e8: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x2af8e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x2af8ec: 0xc0abd6e  jal         func_2AF5B8
    ctx->pc = 0x2AF8ECu;
    SET_GPR_U32(ctx, 31, 0x2AF8F4u);
    ctx->pc = 0x2AF8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF8ECu;
    // 0x2af8f0: 0x24846228  addiu       $a0, $a0, 0x6228 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AF5B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AF5B8u, 0x2AF8ECu, 0x2AF8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF8F4u;
label_2af8f4:
    // 0x2af8f4: 0xc0abd4e  jal         func_2AF538
    ctx->pc = 0x2AF8F4u;
    SET_GPR_U32(ctx, 31, 0x2AF8FCu);
    ctx->pc = 0x2AF538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AF538u, 0x2AF8F4u, 0x2AF8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF8FCu;
label_2af8fc:
    // 0x2af8fc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2af8fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2af900: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2af900u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2af904: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2af904u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2af908: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2af908u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2af90c: 0x3e00008  jr          $ra
    ctx->pc = 0x2AF90Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AF910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF90Cu;
        // 0x2af910: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AF90Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AF914u;
    // 0x2af914: 0x0  nop
    ctx->pc = 0x2af914u;
    // NOP
}
