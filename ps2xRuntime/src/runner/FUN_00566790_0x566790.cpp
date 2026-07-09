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

// Function: FUN_00566790
// Address: 0x566790 - 0x566940
void FUN_00566790_0x566790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00566790_0x566790");
#endif

    switch (ctx->pc) {
        case 0x5667b0u: goto label_5667b0;
        case 0x5667e0u: goto label_5667e0;
        case 0x5667f0u: goto label_5667f0;
        case 0x566800u: goto label_566800;
        case 0x566810u: goto label_566810;
        case 0x566820u: goto label_566820;
        case 0x566830u: goto label_566830;
        case 0x566840u: goto label_566840;
        case 0x566850u: goto label_566850;
        case 0x566860u: goto label_566860;
        case 0x566870u: goto label_566870;
        case 0x566880u: goto label_566880;
        case 0x566890u: goto label_566890;
        case 0x5668a0u: goto label_5668a0;
        case 0x5668b0u: goto label_5668b0;
        case 0x5668c0u: goto label_5668c0;
        case 0x5668d0u: goto label_5668d0;
        case 0x5668e0u: goto label_5668e0;
        case 0x5668f0u: goto label_5668f0;
        case 0x566900u: goto label_566900;
        case 0x566910u: goto label_566910;
        case 0x56692cu: goto label_56692c;
        default: break;
    }

    ctx->pc = 0x566790u;

    // 0x566790: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x566790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x566794: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x566794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x566798: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x566798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x56679c: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x56679cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5667a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5667a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5667a4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5667a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5667a8: 0xc15c63e  jal         func_5718F8
    ctx->pc = 0x5667A8u;
    SET_GPR_U32(ctx, 31, 0x5667B0u);
    ctx->pc = 0x5667ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5667A8u;
    // 0x5667ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5718F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5718F8u, 0x5667A8u, 0x5667B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5667B0u;
label_5667b0:
    // 0x5667b0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5667b0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5667b4: 0x2c620011  sltiu       $v0, $v1, 0x11
    ctx->pc = 0x5667b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x5667b8: 0x10400057  beqz        $v0, . + 4 + (0x57 << 2)
    ctx->pc = 0x5667B8u;
    {
        const bool branch_taken_0x5667b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5667BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5667B8u;
        // 0x5667bc: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5667b8) {
            ctx->pc = 0x566918u;
            goto label_566918;
        }
    }
    ctx->pc = 0x5667C0u;
    // 0x5667c0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5667c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5667c4: 0x24426300  addiu       $v0, $v0, 0x6300
    ctx->pc = 0x5667c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25344));
    // 0x5667c8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5667c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5667cc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5667ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5667d0: 0x800008  jr          $a0
    ctx->pc = 0x5667D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5667D8u: goto label_5667d8;
            case 0x5667E8u: goto label_5667e8;
            case 0x5667F8u: goto label_5667f8;
            case 0x566808u: goto label_566808;
            case 0x566818u: goto label_566818;
            case 0x566828u: goto label_566828;
            case 0x566838u: goto label_566838;
            case 0x566848u: goto label_566848;
            case 0x566858u: goto label_566858;
            case 0x566868u: goto label_566868;
            case 0x566878u: goto label_566878;
            case 0x5668A8u: goto label_5668a8;
            case 0x5668B8u: goto label_5668b8;
            case 0x5668C8u: goto label_5668c8;
            case 0x5668D8u: goto label_5668d8;
            case 0x5668E8u: goto label_5668e8;
            case 0x5668F8u: goto label_5668f8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5667D0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5667D8u;
label_5667d8:
    // 0x5667d8: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x5667D8u;
    SET_GPR_U32(ctx, 31, 0x5667E0u);
    ctx->pc = 0x5667DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5667D8u;
    // 0x5667dc: 0x8f849020  lw          $a0, -0x6FE0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938656)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x5667D8u, 0x5667E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5667E0u;
label_5667e0:
    // 0x5667e0: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x5667E0u;
    {
        const bool branch_taken_0x5667e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5667E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5667E0u;
        // 0x5667e4: 0x8f859020  lw          $a1, -0x6FE0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938656)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5667e0) {
            ctx->pc = 0x566904u;
            goto label_566904;
        }
    }
    ctx->pc = 0x5667E8u;
label_5667e8:
    // 0x5667e8: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x5667E8u;
    SET_GPR_U32(ctx, 31, 0x5667F0u);
    ctx->pc = 0x5667ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5667E8u;
    // 0x5667ec: 0x8f849024  lw          $a0, -0x6FDC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938660)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x5667E8u, 0x5667F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5667F0u;
label_5667f0:
    // 0x5667f0: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x5667F0u;
    {
        const bool branch_taken_0x5667f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5667F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5667F0u;
        // 0x5667f4: 0x8f859024  lw          $a1, -0x6FDC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938660)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5667f0) {
            ctx->pc = 0x566904u;
            goto label_566904;
        }
    }
    ctx->pc = 0x5667F8u;
label_5667f8:
    // 0x5667f8: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x5667F8u;
    SET_GPR_U32(ctx, 31, 0x566800u);
    ctx->pc = 0x5667FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5667F8u;
    // 0x5667fc: 0x8f849028  lw          $a0, -0x6FD8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938664)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x5667F8u, 0x566800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x566800u;
label_566800:
    // 0x566800: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x566800u;
    {
        const bool branch_taken_0x566800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x566804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566800u;
        // 0x566804: 0x8f859028  lw          $a1, -0x6FD8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938664)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x566800) {
            ctx->pc = 0x566904u;
            goto label_566904;
        }
    }
    ctx->pc = 0x566808u;
label_566808:
    // 0x566808: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x566808u;
    SET_GPR_U32(ctx, 31, 0x566810u);
    ctx->pc = 0x56680Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x566808u;
    // 0x56680c: 0x8f84902c  lw          $a0, -0x6FD4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x566808u, 0x566810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x566810u;
label_566810:
    // 0x566810: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x566810u;
    {
        const bool branch_taken_0x566810 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x566814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566810u;
        // 0x566814: 0x8f85902c  lw          $a1, -0x6FD4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938668)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x566810) {
            ctx->pc = 0x566904u;
            goto label_566904;
        }
    }
    ctx->pc = 0x566818u;
label_566818:
    // 0x566818: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x566818u;
    SET_GPR_U32(ctx, 31, 0x566820u);
    ctx->pc = 0x56681Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x566818u;
    // 0x56681c: 0x8f849030  lw          $a0, -0x6FD0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938672)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x566818u, 0x566820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x566820u;
label_566820:
    // 0x566820: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x566820u;
    {
        const bool branch_taken_0x566820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x566824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566820u;
        // 0x566824: 0x8f859030  lw          $a1, -0x6FD0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938672)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x566820) {
            ctx->pc = 0x566904u;
            goto label_566904;
        }
    }
    ctx->pc = 0x566828u;
label_566828:
    // 0x566828: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x566828u;
    SET_GPR_U32(ctx, 31, 0x566830u);
    ctx->pc = 0x56682Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x566828u;
    // 0x56682c: 0x8f849034  lw          $a0, -0x6FCC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938676)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x566828u, 0x566830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x566830u;
label_566830:
    // 0x566830: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x566830u;
    {
        const bool branch_taken_0x566830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x566834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566830u;
        // 0x566834: 0x8f859034  lw          $a1, -0x6FCC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938676)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x566830) {
            ctx->pc = 0x566904u;
            goto label_566904;
        }
    }
    ctx->pc = 0x566838u;
label_566838:
    // 0x566838: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x566838u;
    SET_GPR_U32(ctx, 31, 0x566840u);
    ctx->pc = 0x56683Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x566838u;
    // 0x56683c: 0x8f849038  lw          $a0, -0x6FC8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938680)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x566838u, 0x566840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x566840u;
label_566840:
    // 0x566840: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x566840u;
    {
        const bool branch_taken_0x566840 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x566844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566840u;
        // 0x566844: 0x8f859038  lw          $a1, -0x6FC8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938680)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x566840) {
            ctx->pc = 0x566904u;
            goto label_566904;
        }
    }
    ctx->pc = 0x566848u;
label_566848:
    // 0x566848: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x566848u;
    SET_GPR_U32(ctx, 31, 0x566850u);
    ctx->pc = 0x56684Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x566848u;
    // 0x56684c: 0x8f84903c  lw          $a0, -0x6FC4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938684)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x566848u, 0x566850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x566850u;
label_566850:
    // 0x566850: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x566850u;
    {
        const bool branch_taken_0x566850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x566854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566850u;
        // 0x566854: 0x8f85903c  lw          $a1, -0x6FC4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938684)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x566850) {
            ctx->pc = 0x566904u;
            goto label_566904;
        }
    }
    ctx->pc = 0x566858u;
label_566858:
    // 0x566858: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x566858u;
    SET_GPR_U32(ctx, 31, 0x566860u);
    ctx->pc = 0x56685Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x566858u;
    // 0x56685c: 0x8f849040  lw          $a0, -0x6FC0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938688)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x566858u, 0x566860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x566860u;
label_566860:
    // 0x566860: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x566860u;
    {
        const bool branch_taken_0x566860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x566864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566860u;
        // 0x566864: 0x8f859040  lw          $a1, -0x6FC0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938688)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x566860) {
            ctx->pc = 0x566904u;
            goto label_566904;
        }
    }
    ctx->pc = 0x566868u;
label_566868:
    // 0x566868: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x566868u;
    SET_GPR_U32(ctx, 31, 0x566870u);
    ctx->pc = 0x56686Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x566868u;
    // 0x56686c: 0x8f849044  lw          $a0, -0x6FBC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938692)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x566868u, 0x566870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x566870u;
label_566870:
    // 0x566870: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x566870u;
    {
        const bool branch_taken_0x566870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x566874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566870u;
        // 0x566874: 0x8f859044  lw          $a1, -0x6FBC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938692)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x566870) {
            ctx->pc = 0x566904u;
            goto label_566904;
        }
    }
    ctx->pc = 0x566878u;
label_566878:
    // 0x566878: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x566878u;
    SET_GPR_U32(ctx, 31, 0x566880u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x566878u, 0x566880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x566880u;
label_566880:
    // 0x566880: 0x14510005  bne         $v0, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x566880u;
    {
        const bool branch_taken_0x566880 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x566880) {
            ctx->pc = 0x566898u;
            goto label_566898;
        }
    }
    ctx->pc = 0x566888u;
    // 0x566888: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x566888u;
    SET_GPR_U32(ctx, 31, 0x566890u);
    ctx->pc = 0x56688Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x566888u;
    // 0x56688c: 0x8f849048  lw          $a0, -0x6FB8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938696)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x566888u, 0x566890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x566890u;
label_566890:
    // 0x566890: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x566890u;
    {
        const bool branch_taken_0x566890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x566894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566890u;
        // 0x566894: 0x8f859048  lw          $a1, -0x6FB8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938696)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x566890) {
            ctx->pc = 0x566904u;
            goto label_566904;
        }
    }
    ctx->pc = 0x566898u;
label_566898:
    // 0x566898: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x566898u;
    SET_GPR_U32(ctx, 31, 0x5668A0u);
    ctx->pc = 0x56689Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x566898u;
    // 0x56689c: 0x8f84904c  lw          $a0, -0x6FB4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938700)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x566898u, 0x5668A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5668A0u;
label_5668a0:
    // 0x5668a0: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x5668A0u;
    {
        const bool branch_taken_0x5668a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5668A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5668A0u;
        // 0x5668a4: 0x8f85904c  lw          $a1, -0x6FB4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938700)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5668a0) {
            ctx->pc = 0x566904u;
            goto label_566904;
        }
    }
    ctx->pc = 0x5668A8u;
label_5668a8:
    // 0x5668a8: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x5668A8u;
    SET_GPR_U32(ctx, 31, 0x5668B0u);
    ctx->pc = 0x5668ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5668A8u;
    // 0x5668ac: 0x8f849020  lw          $a0, -0x6FE0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938656)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x5668A8u, 0x5668B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5668B0u;
label_5668b0:
    // 0x5668b0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x5668B0u;
    {
        const bool branch_taken_0x5668b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5668B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5668B0u;
        // 0x5668b4: 0x8f859020  lw          $a1, -0x6FE0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938656)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5668b0) {
            ctx->pc = 0x566904u;
            goto label_566904;
        }
    }
    ctx->pc = 0x5668B8u;
label_5668b8:
    // 0x5668b8: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x5668B8u;
    SET_GPR_U32(ctx, 31, 0x5668C0u);
    ctx->pc = 0x5668BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5668B8u;
    // 0x5668bc: 0x8f849050  lw          $a0, -0x6FB0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938704)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x5668B8u, 0x5668C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5668C0u;
label_5668c0:
    // 0x5668c0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x5668C0u;
    {
        const bool branch_taken_0x5668c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5668C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5668C0u;
        // 0x5668c4: 0x8f859050  lw          $a1, -0x6FB0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938704)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5668c0) {
            ctx->pc = 0x566904u;
            goto label_566904;
        }
    }
    ctx->pc = 0x5668C8u;
label_5668c8:
    // 0x5668c8: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x5668C8u;
    SET_GPR_U32(ctx, 31, 0x5668D0u);
    ctx->pc = 0x5668CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5668C8u;
    // 0x5668cc: 0x8f849054  lw          $a0, -0x6FAC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938708)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x5668C8u, 0x5668D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5668D0u;
label_5668d0:
    // 0x5668d0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x5668D0u;
    {
        const bool branch_taken_0x5668d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5668D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5668D0u;
        // 0x5668d4: 0x8f859054  lw          $a1, -0x6FAC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938708)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5668d0) {
            ctx->pc = 0x566904u;
            goto label_566904;
        }
    }
    ctx->pc = 0x5668D8u;
label_5668d8:
    // 0x5668d8: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x5668D8u;
    SET_GPR_U32(ctx, 31, 0x5668E0u);
    ctx->pc = 0x5668DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5668D8u;
    // 0x5668dc: 0x8f849058  lw          $a0, -0x6FA8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938712)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x5668D8u, 0x5668E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5668E0u;
label_5668e0:
    // 0x5668e0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5668E0u;
    {
        const bool branch_taken_0x5668e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5668E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5668E0u;
        // 0x5668e4: 0x8f859058  lw          $a1, -0x6FA8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938712)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5668e0) {
            ctx->pc = 0x566904u;
            goto label_566904;
        }
    }
    ctx->pc = 0x5668E8u;
label_5668e8:
    // 0x5668e8: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x5668E8u;
    SET_GPR_U32(ctx, 31, 0x5668F0u);
    ctx->pc = 0x5668ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5668E8u;
    // 0x5668ec: 0x8f84905c  lw          $a0, -0x6FA4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938716)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x5668E8u, 0x5668F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5668F0u;
label_5668f0:
    // 0x5668f0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5668F0u;
    {
        const bool branch_taken_0x5668f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5668F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5668F0u;
        // 0x5668f4: 0x8f85905c  lw          $a1, -0x6FA4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938716)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5668f0) {
            ctx->pc = 0x566904u;
            goto label_566904;
        }
    }
    ctx->pc = 0x5668F8u;
label_5668f8:
    // 0x5668f8: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x5668F8u;
    SET_GPR_U32(ctx, 31, 0x566900u);
    ctx->pc = 0x5668FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5668F8u;
    // 0x5668fc: 0x8f849060  lw          $a0, -0x6FA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938720)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x5668F8u, 0x566900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x566900u;
label_566900:
    // 0x566900: 0x8f859060  lw          $a1, -0x6FA0($gp)
    ctx->pc = 0x566900u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938720)));
label_566904:
    // 0x566904: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x566904u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x566908: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x566908u;
    SET_GPR_U32(ctx, 31, 0x566910u);
    ctx->pc = 0x56690Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x566908u;
    // 0x56690c: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x566908u, 0x566910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x566910u;
label_566910:
    // 0x566910: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x566910u;
    {
        const bool branch_taken_0x566910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x566914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566910u;
        // 0x566914: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x566910) {
            ctx->pc = 0x566930u;
            goto label_566930;
        }
    }
    ctx->pc = 0x566918u;
label_566918:
    // 0x566918: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x566918u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x56691c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x56691cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x566920: 0x24a56918  addiu       $a1, $a1, 0x6918
    ctx->pc = 0x566920u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26904));
    // 0x566924: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x566924u;
    SET_GPR_U32(ctx, 31, 0x56692Cu);
    ctx->pc = 0x566928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x566924u;
    // 0x566928: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x566924u, 0x56692Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56692Cu;
label_56692c:
    // 0x56692c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x56692cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_566930:
    // 0x566930: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x566930u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x566934: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x566934u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x566938: 0x3e00008  jr          $ra
    ctx->pc = 0x566938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x56693Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566938u;
        // 0x56693c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x566938u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x566940u;
}
