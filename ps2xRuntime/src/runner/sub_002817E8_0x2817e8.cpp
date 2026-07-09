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

// Function: sub_002817E8
// Address: 0x2817e8 - 0x281978
void sub_002817E8_0x2817e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002817E8_0x2817e8");
#endif

    switch (ctx->pc) {
        case 0x281828u: goto label_281828;
        case 0x28184cu: goto label_28184c;
        case 0x281864u: goto label_281864;
        case 0x28187cu: goto label_28187c;
        case 0x281890u: goto label_281890;
        case 0x2818a4u: goto label_2818a4;
        case 0x2818b8u: goto label_2818b8;
        case 0x2818ccu: goto label_2818cc;
        case 0x2818e0u: goto label_2818e0;
        case 0x2818f4u: goto label_2818f4;
        case 0x281908u: goto label_281908;
        case 0x28192cu: goto label_28192c;
        case 0x281934u: goto label_281934;
        case 0x281940u: goto label_281940;
        case 0x281954u: goto label_281954;
        case 0x281960u: goto label_281960;
        default: break;
    }

    ctx->pc = 0x2817e8u;

    // 0x2817e8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2817e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2817ec: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2817ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2817f0: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2817f0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2817f4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2817f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2817f8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2817f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2817fc: 0x24421870  addiu       $v0, $v0, 0x1870
    ctx->pc = 0x2817fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6256));
    // 0x281800: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x281800u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x281804: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x281804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x281808: 0x8c910000  lw          $s1, 0x0($a0)
    ctx->pc = 0x281808u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x28180c: 0x240301ff  addiu       $v1, $zero, 0x1FF
    ctx->pc = 0x28180cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x281810: 0x3c054355  lui         $a1, 0x4355
    ctx->pc = 0x281810u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17237 << 16));
    // 0x281814: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x281814u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x281818: 0x34a54643  ori         $a1, $a1, 0x4643
    ctx->pc = 0x281818u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17987);
    // 0x28181c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x28181cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281820: 0xc19ab4a  jal         func_66AD28
    ctx->pc = 0x281820u;
    SET_GPR_U32(ctx, 31, 0x281828u);
    ctx->pc = 0x281824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x281820u;
    // 0x281824: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66AD28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66AD28u, 0x281820u, 0x281828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281828u;
label_281828:
    // 0x281828: 0x1440004e  bnez        $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x281828u;
    {
        const bool branch_taken_0x281828 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x28182Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281828u;
        // 0x28182c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x281828) {
            ctx->pc = 0x281964u;
            goto label_281964;
        }
    }
    ctx->pc = 0x281830u;
    // 0x281830: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x281830u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x281834: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x281834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281838: 0x24a534a8  addiu       $a1, $a1, 0x34A8
    ctx->pc = 0x281838u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13480));
    // 0x28183c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x28183cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281840: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x281840u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281844: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x281844u;
    SET_GPR_U32(ctx, 31, 0x28184Cu);
    ctx->pc = 0x281848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x281844u;
    // 0x281848: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x281844u, 0x28184Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28184Cu;
label_28184c:
    // 0x28184c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x28184cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281850: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x281850u;
    {
        const bool branch_taken_0x281850 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x281854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281850u;
        // 0x281854: 0x3c055052  lui         $a1, 0x5052 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20562 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x281850) {
            ctx->pc = 0x28186Cu;
            goto label_28186c;
        }
    }
    ctx->pc = 0x281858u;
    // 0x281858: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x281858u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28185c: 0xc066d22  jal         func_19B488
    ctx->pc = 0x28185Cu;
    SET_GPR_U32(ctx, 31, 0x281864u);
    ctx->pc = 0x281860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28185Cu;
    // 0x281860: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B488u, 0x28185Cu, 0x281864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281864u;
label_281864:
    // 0x281864: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x281864u;
    {
        const bool branch_taken_0x281864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x281864) {
            ctx->pc = 0x28190Cu;
            goto label_28190c;
        }
    }
    ctx->pc = 0x28186Cu;
label_28186c:
    // 0x28186c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x28186cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281870: 0x34a54643  ori         $a1, $a1, 0x4643
    ctx->pc = 0x281870u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17987);
    // 0x281874: 0xc19ab4a  jal         func_66AD28
    ctx->pc = 0x281874u;
    SET_GPR_U32(ctx, 31, 0x28187Cu);
    ctx->pc = 0x281878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x281874u;
    // 0x281878: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66AD28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66AD28u, 0x281874u, 0x28187Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28187Cu;
label_28187c:
    // 0x28187c: 0x3c054146  lui         $a1, 0x4146
    ctx->pc = 0x28187cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16710 << 16));
    // 0x281880: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x281880u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281884: 0x34a54643  ori         $a1, $a1, 0x4643
    ctx->pc = 0x281884u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17987);
    // 0x281888: 0xc19ab4a  jal         func_66AD28
    ctx->pc = 0x281888u;
    SET_GPR_U32(ctx, 31, 0x281890u);
    ctx->pc = 0x28188Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x281888u;
    // 0x28188c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66AD28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66AD28u, 0x281888u, 0x281890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281890u;
label_281890:
    // 0x281890: 0x3c054144  lui         $a1, 0x4144
    ctx->pc = 0x281890u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16708 << 16));
    // 0x281894: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x281894u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281898: 0x34a54643  ori         $a1, $a1, 0x4643
    ctx->pc = 0x281898u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17987);
    // 0x28189c: 0xc19ab4a  jal         func_66AD28
    ctx->pc = 0x28189Cu;
    SET_GPR_U32(ctx, 31, 0x2818A4u);
    ctx->pc = 0x2818A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28189Cu;
    // 0x2818a0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66AD28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66AD28u, 0x28189Cu, 0x2818A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2818A4u;
label_2818a4:
    // 0x2818a4: 0x3c055044  lui         $a1, 0x5044
    ctx->pc = 0x2818a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20548 << 16));
    // 0x2818a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2818a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2818ac: 0x34a54643  ori         $a1, $a1, 0x4643
    ctx->pc = 0x2818acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17987);
    // 0x2818b0: 0xc19ab4a  jal         func_66AD28
    ctx->pc = 0x2818B0u;
    SET_GPR_U32(ctx, 31, 0x2818B8u);
    ctx->pc = 0x2818B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2818B0u;
    // 0x2818b4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66AD28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66AD28u, 0x2818B0u, 0x2818B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2818B8u;
label_2818b8:
    // 0x2818b8: 0x3c055246  lui         $a1, 0x5246
    ctx->pc = 0x2818b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21062 << 16));
    // 0x2818bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2818bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2818c0: 0x34a54643  ori         $a1, $a1, 0x4643
    ctx->pc = 0x2818c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17987);
    // 0x2818c4: 0xc19ab4a  jal         func_66AD28
    ctx->pc = 0x2818C4u;
    SET_GPR_U32(ctx, 31, 0x2818CCu);
    ctx->pc = 0x2818C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2818C4u;
    // 0x2818c8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66AD28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66AD28u, 0x2818C4u, 0x2818CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2818CCu;
label_2818cc:
    // 0x2818cc: 0x3c055252  lui         $a1, 0x5252
    ctx->pc = 0x2818ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21074 << 16));
    // 0x2818d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2818d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2818d4: 0x34a54643  ori         $a1, $a1, 0x4643
    ctx->pc = 0x2818d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17987);
    // 0x2818d8: 0xc19ab4a  jal         func_66AD28
    ctx->pc = 0x2818D8u;
    SET_GPR_U32(ctx, 31, 0x2818E0u);
    ctx->pc = 0x2818DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2818D8u;
    // 0x2818dc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66AD28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66AD28u, 0x2818D8u, 0x2818E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2818E0u;
label_2818e0:
    // 0x2818e0: 0x3c055845  lui         $a1, 0x5845
    ctx->pc = 0x2818e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22597 << 16));
    // 0x2818e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2818e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2818e8: 0x34a54643  ori         $a1, $a1, 0x4643
    ctx->pc = 0x2818e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17987);
    // 0x2818ec: 0xc19ab4a  jal         func_66AD28
    ctx->pc = 0x2818ECu;
    SET_GPR_U32(ctx, 31, 0x2818F4u);
    ctx->pc = 0x2818F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2818ECu;
    // 0x2818f0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66AD28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66AD28u, 0x2818ECu, 0x2818F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2818F4u;
label_2818f4:
    // 0x2818f4: 0x3c054f43  lui         $a1, 0x4F43
    ctx->pc = 0x2818f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20291 << 16));
    // 0x2818f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2818f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2818fc: 0x34a54643  ori         $a1, $a1, 0x4643
    ctx->pc = 0x2818fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17987);
    // 0x281900: 0xc19ab4a  jal         func_66AD28
    ctx->pc = 0x281900u;
    SET_GPR_U32(ctx, 31, 0x281908u);
    ctx->pc = 0x281904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x281900u;
    // 0x281904: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66AD28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66AD28u, 0x281900u, 0x281908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281908u;
label_281908:
    // 0x281908: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x281908u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_28190c:
    // 0x28190c: 0x16000015  bnez        $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x28190Cu;
    {
        const bool branch_taken_0x28190c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x281910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28190Cu;
        // 0x281910: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28190c) {
            ctx->pc = 0x281964u;
            goto label_281964;
        }
    }
    ctx->pc = 0x281914u;
    // 0x281914: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x281914u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x281918: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x281918u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x28191c: 0x24a534f0  addiu       $a1, $a1, 0x34F0
    ctx->pc = 0x28191cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13552));
    // 0x281920: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x281920u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281924: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x281924u;
    SET_GPR_U32(ctx, 31, 0x28192Cu);
    ctx->pc = 0x281928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x281924u;
    // 0x281928: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x281924u, 0x28192Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28192Cu;
label_28192c:
    // 0x28192c: 0xc1b8e68  jal         func_6E39A0
    ctx->pc = 0x28192Cu;
    SET_GPR_U32(ctx, 31, 0x281934u);
    ctx->pc = 0x281930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28192Cu;
    // 0x281930: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E39A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E39A0u, 0x28192Cu, 0x281934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281934u;
label_281934:
    // 0x281934: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x281934u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281938: 0xc07baec  jal         func_1EEBB0
    ctx->pc = 0x281938u;
    SET_GPR_U32(ctx, 31, 0x281940u);
    ctx->pc = 0x28193Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x281938u;
    // 0x28193c: 0x2404fc18  addiu       $a0, $zero, -0x3E8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEBB0u, 0x281938u, 0x281940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281940u;
label_281940:
    // 0x281940: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x281940u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x281944: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x281944u;
    {
        const bool branch_taken_0x281944 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x281948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281944u;
        // 0x281948: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x281944) {
            ctx->pc = 0x281958u;
            goto label_281958;
        }
    }
    ctx->pc = 0x28194Cu;
    // 0x28194c: 0xc07baec  jal         func_1EEBB0
    ctx->pc = 0x28194Cu;
    SET_GPR_U32(ctx, 31, 0x281954u);
    ctx->pc = 0x281950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28194Cu;
    // 0x281950: 0x2404fc18  addiu       $a0, $zero, -0x3E8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEBB0u, 0x28194Cu, 0x281954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281954u;
label_281954:
    // 0x281954: 0x502823  subu        $a1, $v0, $s0
    ctx->pc = 0x281954u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_281958:
    // 0x281958: 0xc07bdf2  jal         func_1EF7C8
    ctx->pc = 0x281958u;
    SET_GPR_U32(ctx, 31, 0x281960u);
    ctx->pc = 0x28195Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x281958u;
    // 0x28195c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EF7C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF7C8u, 0x281958u, 0x281960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281960u;
label_281960:
    // 0x281960: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x281960u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_281964:
    // 0x281964: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x281964u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x281968: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x281968u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28196c: 0x3e00008  jr          $ra
    ctx->pc = 0x28196Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x281970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28196Cu;
        // 0x281970: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28196Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x281974u;
    // 0x281974: 0x0  nop
    ctx->pc = 0x281974u;
    // NOP
}
