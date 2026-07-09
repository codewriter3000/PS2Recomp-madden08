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

// Function: FUN_001fb7e0
// Address: 0x1fb7e0 - 0x1fb928
void FUN_001fb7e0_0x1fb7e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001fb7e0_0x1fb7e0");
#endif

    switch (ctx->pc) {
        case 0x1fb810u: goto label_1fb810;
        case 0x1fb838u: goto label_1fb838;
        case 0x1fb840u: goto label_1fb840;
        case 0x1fb848u: goto label_1fb848;
        case 0x1fb860u: goto label_1fb860;
        case 0x1fb868u: goto label_1fb868;
        case 0x1fb870u: goto label_1fb870;
        case 0x1fb888u: goto label_1fb888;
        case 0x1fb890u: goto label_1fb890;
        case 0x1fb898u: goto label_1fb898;
        case 0x1fb8b0u: goto label_1fb8b0;
        case 0x1fb8b8u: goto label_1fb8b8;
        case 0x1fb8c0u: goto label_1fb8c0;
        case 0x1fb8d8u: goto label_1fb8d8;
        case 0x1fb8e0u: goto label_1fb8e0;
        case 0x1fb8e8u: goto label_1fb8e8;
        case 0x1fb900u: goto label_1fb900;
        case 0x1fb908u: goto label_1fb908;
        case 0x1fb910u: goto label_1fb910;
        default: break;
    }

    ctx->pc = 0x1fb7e0u;

    // 0x1fb7e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1fb7e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1fb7e4: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x1fb7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1fb7e8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1fb7e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1fb7ec: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1fb7ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1fb7f0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1fb7f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb7f4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1fb7f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1fb7f8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1fb7f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1fb7fc: 0x24a57168  addiu       $a1, $a1, 0x7168
    ctx->pc = 0x1fb7fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29032));
    // 0x1fb800: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1fb800u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1fb804: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fb804u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb808: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FB808u;
    SET_GPR_U32(ctx, 31, 0x1FB810u);
    ctx->pc = 0x1FB80Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB808u;
    // 0x1fb80c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FB808u, 0x1FB810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB810u;
label_1fb810:
    // 0x1fb810: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fb810u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb814: 0x1600003f  bnez        $s0, . + 4 + (0x3F << 2)
    ctx->pc = 0x1FB814u;
    {
        const bool branch_taken_0x1fb814 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FB818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB814u;
        // 0x1fb818: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb814) {
            ctx->pc = 0x1FB914u;
            goto label_1fb914;
        }
    }
    ctx->pc = 0x1FB81Cu;
    // 0x1fb81c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1fb81cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fb820: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x1fb820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1fb824: 0x1062003a  beq         $v1, $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x1FB824u;
    {
        const bool branch_taken_0x1fb824 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1FB828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB824u;
        // 0x1fb828: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb824) {
            ctx->pc = 0x1FB910u;
            goto label_1fb910;
        }
    }
    ctx->pc = 0x1FB82Cu;
    // 0x1fb82c: 0x240503ff  addiu       $a1, $zero, 0x3FF
    ctx->pc = 0x1fb82cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1fb830: 0xc19ac14  jal         func_66B050
    ctx->pc = 0x1FB830u;
    SET_GPR_U32(ctx, 31, 0x1FB838u);
    ctx->pc = 0x1FB834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB830u;
    // 0x1fb834: 0x2406007f  addiu       $a2, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66B050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66B050u, 0x1FB830u, 0x1FB838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB838u;
label_1fb838:
    // 0x1fb838: 0xc07e8ee  jal         func_1FA3B8
    ctx->pc = 0x1FB838u;
    SET_GPR_U32(ctx, 31, 0x1FB840u);
    ctx->pc = 0x1FA3B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA3B8u, 0x1FB838u, 0x1FB840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB840u;
label_1fb840:
    // 0x1fb840: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1FB840u;
    SET_GPR_U32(ctx, 31, 0x1FB848u);
    ctx->pc = 0x1FB844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB840u;
    // 0x1fb844: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1FB840u, 0x1FB848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB848u;
label_1fb848:
    // 0x1fb848: 0x16000032  bnez        $s0, . + 4 + (0x32 << 2)
    ctx->pc = 0x1FB848u;
    {
        const bool branch_taken_0x1fb848 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FB84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB848u;
        // 0x1fb84c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb848) {
            ctx->pc = 0x1FB914u;
            goto label_1fb914;
        }
    }
    ctx->pc = 0x1FB850u;
    // 0x1fb850: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x1fb850u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1fb854: 0x240503ff  addiu       $a1, $zero, 0x3FF
    ctx->pc = 0x1fb854u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1fb858: 0xc19ac14  jal         func_66B050
    ctx->pc = 0x1FB858u;
    SET_GPR_U32(ctx, 31, 0x1FB860u);
    ctx->pc = 0x1FB85Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB858u;
    // 0x1fb85c: 0x2406007f  addiu       $a2, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66B050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66B050u, 0x1FB858u, 0x1FB860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB860u;
label_1fb860:
    // 0x1fb860: 0xc07ec5a  jal         func_1FB168
    ctx->pc = 0x1FB860u;
    SET_GPR_U32(ctx, 31, 0x1FB868u);
    ctx->pc = 0x1FB168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FB168u, 0x1FB860u, 0x1FB868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB868u;
label_1fb868:
    // 0x1fb868: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1FB868u;
    SET_GPR_U32(ctx, 31, 0x1FB870u);
    ctx->pc = 0x1FB86Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB868u;
    // 0x1fb86c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1FB868u, 0x1FB870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB870u;
label_1fb870:
    // 0x1fb870: 0x16000028  bnez        $s0, . + 4 + (0x28 << 2)
    ctx->pc = 0x1FB870u;
    {
        const bool branch_taken_0x1fb870 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FB874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB870u;
        // 0x1fb874: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb870) {
            ctx->pc = 0x1FB914u;
            goto label_1fb914;
        }
    }
    ctx->pc = 0x1FB878u;
    // 0x1fb878: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x1fb878u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1fb87c: 0x240503ff  addiu       $a1, $zero, 0x3FF
    ctx->pc = 0x1fb87cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1fb880: 0xc19ac14  jal         func_66B050
    ctx->pc = 0x1FB880u;
    SET_GPR_U32(ctx, 31, 0x1FB888u);
    ctx->pc = 0x1FB884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB880u;
    // 0x1fb884: 0x2406007f  addiu       $a2, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66B050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66B050u, 0x1FB880u, 0x1FB888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB888u;
label_1fb888:
    // 0x1fb888: 0xc07e996  jal         func_1FA658
    ctx->pc = 0x1FB888u;
    SET_GPR_U32(ctx, 31, 0x1FB890u);
    ctx->pc = 0x1FA658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA658u, 0x1FB888u, 0x1FB890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB890u;
label_1fb890:
    // 0x1fb890: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1FB890u;
    SET_GPR_U32(ctx, 31, 0x1FB898u);
    ctx->pc = 0x1FB894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB890u;
    // 0x1fb894: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1FB890u, 0x1FB898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB898u;
label_1fb898:
    // 0x1fb898: 0x1600001e  bnez        $s0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1FB898u;
    {
        const bool branch_taken_0x1fb898 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FB89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB898u;
        // 0x1fb89c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb898) {
            ctx->pc = 0x1FB914u;
            goto label_1fb914;
        }
    }
    ctx->pc = 0x1FB8A0u;
    // 0x1fb8a0: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1fb8a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1fb8a4: 0x240503ff  addiu       $a1, $zero, 0x3FF
    ctx->pc = 0x1fb8a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1fb8a8: 0xc19ac14  jal         func_66B050
    ctx->pc = 0x1FB8A8u;
    SET_GPR_U32(ctx, 31, 0x1FB8B0u);
    ctx->pc = 0x1FB8ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB8A8u;
    // 0x1fb8ac: 0x2406007f  addiu       $a2, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66B050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66B050u, 0x1FB8A8u, 0x1FB8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB8B0u;
label_1fb8b0:
    // 0x1fb8b0: 0xc07ea80  jal         func_1FAA00
    ctx->pc = 0x1FB8B0u;
    SET_GPR_U32(ctx, 31, 0x1FB8B8u);
    ctx->pc = 0x1FAA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FAA00u, 0x1FB8B0u, 0x1FB8B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB8B8u;
label_1fb8b8:
    // 0x1fb8b8: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1FB8B8u;
    SET_GPR_U32(ctx, 31, 0x1FB8C0u);
    ctx->pc = 0x1FB8BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB8B8u;
    // 0x1fb8bc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1FB8B8u, 0x1FB8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB8C0u;
label_1fb8c0:
    // 0x1fb8c0: 0x16000014  bnez        $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1FB8C0u;
    {
        const bool branch_taken_0x1fb8c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FB8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB8C0u;
        // 0x1fb8c4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb8c0) {
            ctx->pc = 0x1FB914u;
            goto label_1fb914;
        }
    }
    ctx->pc = 0x1FB8C8u;
    // 0x1fb8c8: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1fb8c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1fb8cc: 0x240503ff  addiu       $a1, $zero, 0x3FF
    ctx->pc = 0x1fb8ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1fb8d0: 0xc19ac14  jal         func_66B050
    ctx->pc = 0x1FB8D0u;
    SET_GPR_U32(ctx, 31, 0x1FB8D8u);
    ctx->pc = 0x1FB8D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB8D0u;
    // 0x1fb8d4: 0x2406007f  addiu       $a2, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66B050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66B050u, 0x1FB8D0u, 0x1FB8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB8D8u;
label_1fb8d8:
    // 0x1fb8d8: 0xc07ead2  jal         func_1FAB48
    ctx->pc = 0x1FB8D8u;
    SET_GPR_U32(ctx, 31, 0x1FB8E0u);
    ctx->pc = 0x1FAB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FAB48u, 0x1FB8D8u, 0x1FB8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB8E0u;
label_1fb8e0:
    // 0x1fb8e0: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1FB8E0u;
    SET_GPR_U32(ctx, 31, 0x1FB8E8u);
    ctx->pc = 0x1FB8E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB8E0u;
    // 0x1fb8e4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1FB8E0u, 0x1FB8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB8E8u;
label_1fb8e8:
    // 0x1fb8e8: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x1FB8E8u;
    {
        const bool branch_taken_0x1fb8e8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FB8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB8E8u;
        // 0x1fb8ec: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb8e8) {
            ctx->pc = 0x1FB914u;
            goto label_1fb914;
        }
    }
    ctx->pc = 0x1FB8F0u;
    // 0x1fb8f0: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x1fb8f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1fb8f4: 0x240503ff  addiu       $a1, $zero, 0x3FF
    ctx->pc = 0x1fb8f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1fb8f8: 0xc19ac14  jal         func_66B050
    ctx->pc = 0x1FB8F8u;
    SET_GPR_U32(ctx, 31, 0x1FB900u);
    ctx->pc = 0x1FB8FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB8F8u;
    // 0x1fb8fc: 0x2406007f  addiu       $a2, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66B050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66B050u, 0x1FB8F8u, 0x1FB900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB900u;
label_1fb900:
    // 0x1fb900: 0xc07eb34  jal         func_1FACD0
    ctx->pc = 0x1FB900u;
    SET_GPR_U32(ctx, 31, 0x1FB908u);
    ctx->pc = 0x1FB904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB900u;
    // 0x1fb904: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FACD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FACD0u, 0x1FB900u, 0x1FB908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB908u;
label_1fb908:
    // 0x1fb908: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1FB908u;
    SET_GPR_U32(ctx, 31, 0x1FB910u);
    ctx->pc = 0x1FB90Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB908u;
    // 0x1fb90c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1FB908u, 0x1FB910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB910u;
label_1fb910:
    // 0x1fb910: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1fb910u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1fb914:
    // 0x1fb914: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1fb914u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1fb918: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1fb918u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1fb91c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1fb91cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fb920: 0x3e00008  jr          $ra
    ctx->pc = 0x1FB920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FB924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB920u;
        // 0x1fb924: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FB920u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FB928u;
}
