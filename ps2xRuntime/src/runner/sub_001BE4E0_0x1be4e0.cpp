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

// Function: sub_001BE4E0
// Address: 0x1be4e0 - 0x1be708
void sub_001BE4E0_0x1be4e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BE4E0_0x1be4e0");
#endif

    switch (ctx->pc) {
        case 0x1be508u: goto label_1be508;
        case 0x1be528u: goto label_1be528;
        case 0x1be558u: goto label_1be558;
        case 0x1be578u: goto label_1be578;
        case 0x1be598u: goto label_1be598;
        case 0x1be5d0u: goto label_1be5d0;
        case 0x1be5e8u: goto label_1be5e8;
        case 0x1be5f8u: goto label_1be5f8;
        case 0x1be60cu: goto label_1be60c;
        case 0x1be65cu: goto label_1be65c;
        case 0x1be674u: goto label_1be674;
        case 0x1be68cu: goto label_1be68c;
        case 0x1be6a8u: goto label_1be6a8;
        default: break;
    }

    ctx->pc = 0x1be4e0u;

    // 0x1be4e0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1be4e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1be4e4: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x1be4e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1be4e8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x1be4e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x1be4ec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1be4ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be4f0: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x1be4f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1be4f4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x1be4f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x1be4f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1be4f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be4fc: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1be4fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1be500: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1BE500u;
    SET_GPR_U32(ctx, 31, 0x1BE508u);
    ctx->pc = 0x1BE504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE500u;
    // 0x1be504: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1BE500u, 0x1BE508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE508u;
label_1be508:
    // 0x1be508: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1be508u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1be50c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1be50cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be510: 0x24a5fe50  addiu       $a1, $a1, -0x1B0
    ctx->pc = 0x1be510u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966864));
    // 0x1be514: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1be514u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be518: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1be518u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be51c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1be51cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be520: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BE520u;
    SET_GPR_U32(ctx, 31, 0x1BE528u);
    ctx->pc = 0x1BE524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE520u;
    // 0x1be524: 0x240903e0  addiu       $t1, $zero, 0x3E0 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BE520u, 0x1BE528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE528u;
label_1be528:
    // 0x1be528: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1be528u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be52c: 0x5600001b  bnel        $s0, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x1BE52Cu;
    {
        const bool branch_taken_0x1be52c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1be52c) {
            ctx->pc = 0x1BE530u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BE52Cu;
            // 0x1be530: 0xa3a00020  sb          $zero, 0x20($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BE59Cu;
            goto label_1be59c;
        }
    }
    ctx->pc = 0x1BE534u;
    // 0x1be534: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1be534u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1be538: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1be538u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be53c: 0x24a5fea8  addiu       $a1, $a1, -0x158
    ctx->pc = 0x1be53cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966952));
    // 0x1be540: 0x240603f9  addiu       $a2, $zero, 0x3F9
    ctx->pc = 0x1be540u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1017));
    // 0x1be544: 0x240703f9  addiu       $a3, $zero, 0x3F9
    ctx->pc = 0x1be544u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1017));
    // 0x1be548: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1be548u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be54c: 0x240903e0  addiu       $t1, $zero, 0x3E0
    ctx->pc = 0x1be54cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    // 0x1be550: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BE550u;
    SET_GPR_U32(ctx, 31, 0x1BE558u);
    ctx->pc = 0x1BE554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE550u;
    // 0x1be554: 0x240a03f1  addiu       $t2, $zero, 0x3F1 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BE550u, 0x1BE558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE558u;
label_1be558:
    // 0x1be558: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1be558u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be55c: 0x1600000f  bnez        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x1BE55Cu;
    {
        const bool branch_taken_0x1be55c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BE560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE55Cu;
        // 0x1be560: 0xa3a00020  sb          $zero, 0x20($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be55c) {
            ctx->pc = 0x1BE59Cu;
            goto label_1be59c;
        }
    }
    ctx->pc = 0x1BE564u;
    // 0x1be564: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1be564u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1be568: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1be568u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be56c: 0x24a5ff10  addiu       $a1, $a1, -0xF0
    ctx->pc = 0x1be56cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967056));
    // 0x1be570: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BE570u;
    SET_GPR_U32(ctx, 31, 0x1BE578u);
    ctx->pc = 0x1BE574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE570u;
    // 0x1be574: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BE570u, 0x1BE578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE578u;
label_1be578:
    // 0x1be578: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1be578u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be57c: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1BE57Cu;
    {
        const bool branch_taken_0x1be57c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BE580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE57Cu;
        // 0x1be580: 0x93a20020  lbu         $v0, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be57c) {
            ctx->pc = 0x1BE59Cu;
            goto label_1be59c;
        }
    }
    ctx->pc = 0x1BE584u;
    // 0x1be584: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BE584u;
    {
        const bool branch_taken_0x1be584 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BE588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE584u;
        // 0x1be588: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be584) {
            ctx->pc = 0x1BE59Cu;
            goto label_1be59c;
        }
    }
    ctx->pc = 0x1BE58Cu;
    // 0x1be58c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1be58cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1be590: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BE590u;
    SET_GPR_U32(ctx, 31, 0x1BE598u);
    ctx->pc = 0x1BE594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE590u;
    // 0x1be594: 0x24a5ff38  addiu       $a1, $a1, -0xC8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BE590u, 0x1BE598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE598u;
label_1be598:
    // 0x1be598: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1be598u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1be59c:
    // 0x1be59c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1be59cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1be5a0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1be5a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1be5a4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1be5a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1be5a8: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1be5a8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1be5ac: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1be5acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1be5b0: 0x16000019  bnez        $s0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1BE5B0u;
    {
        const bool branch_taken_0x1be5b0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BE5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE5B0u;
        // 0x1be5b4: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be5b0) {
            ctx->pc = 0x1BE618u;
            goto label_1be618;
        }
    }
    ctx->pc = 0x1BE5B8u;
    // 0x1be5b8: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1be5b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1be5bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1be5bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be5c0: 0x24a59c30  addiu       $a1, $a1, -0x63D0
    ctx->pc = 0x1be5c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941744));
    // 0x1be5c4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1be5c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be5c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BE5C8u;
    SET_GPR_U32(ctx, 31, 0x1BE5D0u);
    ctx->pc = 0x1BE5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE5C8u;
    // 0x1be5cc: 0x240703f9  addiu       $a3, $zero, 0x3F9 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1017));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BE5C8u, 0x1BE5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE5D0u;
label_1be5d0:
    // 0x1be5d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1be5d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be5d4: 0x16000010  bnez        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1BE5D4u;
    {
        const bool branch_taken_0x1be5d4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1be5d4) {
            ctx->pc = 0x1BE618u;
            goto label_1be618;
        }
    }
    ctx->pc = 0x1BE5DCu;
    // 0x1be5dc: 0x3c110011  lui         $s1, 0x11
    ctx->pc = 0x1be5dcu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)17 << 16));
    // 0x1be5e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1be5e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be5e4: 0x0  nop
    ctx->pc = 0x1be5e4u;
    // NOP
label_1be5e8:
    // 0x1be5e8: 0x26256e60  addiu       $a1, $s1, 0x6E60
    ctx->pc = 0x1be5e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 28256));
    // 0x1be5ec: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1be5ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be5f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BE5F0u;
    SET_GPR_U32(ctx, 31, 0x1BE5F8u);
    ctx->pc = 0x1BE5F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE5F0u;
    // 0x1be5f4: 0x27a70024  addiu       $a3, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BE5F0u, 0x1BE5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE5F8u;
label_1be5f8:
    // 0x1be5f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1be5f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be5fc: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1BE5FCu;
    {
        const bool branch_taken_0x1be5fc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1be5fc) {
            ctx->pc = 0x1BE618u;
            goto label_1be618;
        }
    }
    ctx->pc = 0x1BE604u;
    // 0x1be604: 0xc06f8ca  jal         func_1BE328
    ctx->pc = 0x1BE604u;
    SET_GPR_U32(ctx, 31, 0x1BE60Cu);
    ctx->pc = 0x1BE608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE604u;
    // 0x1be608: 0x8fa40024  lw          $a0, 0x24($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BE328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE328u, 0x1BE604u, 0x1BE60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE60Cu;
label_1be60c:
    // 0x1be60c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1be60cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be610: 0x5200fff5  beql        $s0, $zero, . + 4 + (-0xB << 2)
    ctx->pc = 0x1BE610u;
    {
        const bool branch_taken_0x1be610 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1be610) {
            ctx->pc = 0x1BE614u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BE610u;
            // 0x1be614: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BE5E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1be5e8;
        }
    }
    ctx->pc = 0x1BE618u;
label_1be618:
    // 0x1be618: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1BE618u;
    {
        const bool branch_taken_0x1be618 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BE61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE618u;
        // 0x1be61c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be618) {
            ctx->pc = 0x1BE63Cu;
            goto label_1be63c;
        }
    }
    ctx->pc = 0x1BE620u;
    // 0x1be620: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1be620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1be624: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BE624u;
    {
        const bool branch_taken_0x1be624 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BE628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE624u;
        // 0x1be628: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be624) {
            ctx->pc = 0x1BE63Cu;
            goto label_1be63c;
        }
    }
    ctx->pc = 0x1BE62Cu;
    // 0x1be62c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BE62Cu;
    {
        const bool branch_taken_0x1be62c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BE630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE62Cu;
        // 0x1be630: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be62c) {
            ctx->pc = 0x1BE63Cu;
            goto label_1be63c;
        }
    }
    ctx->pc = 0x1BE634u;
    // 0x1be634: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BE634u;
    {
        const bool branch_taken_0x1be634 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1BE638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE634u;
        // 0x1be638: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be634) {
            ctx->pc = 0x1BE644u;
            goto label_1be644;
        }
    }
    ctx->pc = 0x1BE63Cu;
label_1be63c:
    // 0x1be63c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1be63cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1be640: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1be640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1be644:
    // 0x1be644: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1BE644u;
    {
        const bool branch_taken_0x1be644 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1BE648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE644u;
        // 0x1be648: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be644) {
            ctx->pc = 0x1BE664u;
            goto label_1be664;
        }
    }
    ctx->pc = 0x1BE64Cu;
    // 0x1be64c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1BE64Cu;
    {
        const bool branch_taken_0x1be64c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BE650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE64Cu;
        // 0x1be650: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be64c) {
            ctx->pc = 0x1BE674u;
            goto label_1be674;
        }
    }
    ctx->pc = 0x1BE654u;
    // 0x1be654: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1BE654u;
    SET_GPR_U32(ctx, 31, 0x1BE65Cu);
    ctx->pc = 0x1BE658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE654u;
    // 0x1be658: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1BE654u, 0x1BE65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE65Cu;
label_1be65c:
    // 0x1be65c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1BE65Cu;
    {
        const bool branch_taken_0x1be65c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BE660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE65Cu;
        // 0x1be660: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be65c) {
            ctx->pc = 0x1BE674u;
            goto label_1be674;
        }
    }
    ctx->pc = 0x1BE664u;
label_1be664:
    // 0x1be664: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BE664u;
    {
        const bool branch_taken_0x1be664 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1be664) {
            ctx->pc = 0x1BE674u;
            goto label_1be674;
        }
    }
    ctx->pc = 0x1BE66Cu;
    // 0x1be66c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1BE66Cu;
    SET_GPR_U32(ctx, 31, 0x1BE674u);
    ctx->pc = 0x1BE670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE66Cu;
    // 0x1be670: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1BE66Cu, 0x1BE674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE674u;
label_1be674:
    // 0x1be674: 0x1600000e  bnez        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x1BE674u;
    {
        const bool branch_taken_0x1be674 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BE678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE674u;
        // 0x1be678: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be674) {
            ctx->pc = 0x1BE6B0u;
            goto label_1be6b0;
        }
    }
    ctx->pc = 0x1BE67Cu;
    // 0x1be67c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1be67cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1be680: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1be680u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be684: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BE684u;
    SET_GPR_U32(ctx, 31, 0x1BE68Cu);
    ctx->pc = 0x1BE688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE684u;
    // 0x1be688: 0x24a5ff50  addiu       $a1, $a1, -0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BE684u, 0x1BE68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE68Cu;
label_1be68c:
    // 0x1be68c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1be68cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be690: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1BE690u;
    {
        const bool branch_taken_0x1be690 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BE694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE690u;
        // 0x1be694: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be690) {
            ctx->pc = 0x1BE6B0u;
            goto label_1be6b0;
        }
    }
    ctx->pc = 0x1BE698u;
    // 0x1be698: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1be698u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1be69c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1be69cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be6a0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BE6A0u;
    SET_GPR_U32(ctx, 31, 0x1BE6A8u);
    ctx->pc = 0x1BE6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE6A0u;
    // 0x1be6a4: 0x24a5ff68  addiu       $a1, $a1, -0x98 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BE6A0u, 0x1BE6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE6A8u;
label_1be6a8:
    // 0x1be6a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1be6a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be6ac: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1be6acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1be6b0:
    // 0x1be6b0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x1be6b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1be6b4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x1be6b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1be6b8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1be6b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1be6bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1BE6BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BE6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE6BCu;
        // 0x1be6c0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BE6BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BE6C4u;
    // 0x1be6c4: 0x0  nop
    ctx->pc = 0x1be6c4u;
    // NOP
    // 0x1be6c8: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BE6C8u;
    {
        const bool branch_taken_0x1be6c8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1be6c8) {
            ctx->pc = 0x1BE6E0u;
            goto label_1be6e0;
        }
    }
    ctx->pc = 0x1BE6D0u;
    // 0x1be6d0: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x1BE6D0u;
    {
        const bool branch_taken_0x1be6d0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x1be6d0) {
            ctx->pc = 0x1BE6FCu;
            goto label_1be6fc;
        }
    }
    ctx->pc = 0x1BE6D8u;
    // 0x1be6d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1BE6D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BE6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE6D8u;
        // 0x1be6dc: 0xa0c00000  sb          $zero, 0x0($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BE6D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BE6E0u;
label_1be6e0:
    // 0x1be6e0: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x1BE6E0u;
    {
        const bool branch_taken_0x1be6e0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BE6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE6E0u;
        // 0x1be6e4: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be6e0) {
            ctx->pc = 0x1BE6FCu;
            goto label_1be6fc;
        }
    }
    ctx->pc = 0x1BE6E8u;
    // 0x1be6e8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1be6e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1be6ec: 0x244238a8  addiu       $v0, $v0, 0x38A8
    ctx->pc = 0x1be6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14504));
    // 0x1be6f0: 0x8c430030  lw          $v1, 0x30($v0)
    ctx->pc = 0x1be6f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1be6f4: 0xac430040  sw          $v1, 0x40($v0)
    ctx->pc = 0x1be6f4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 64), GPR_U32(ctx, 3));
    // 0x1be6f8: 0xa0c40000  sb          $a0, 0x0($a2)
    ctx->pc = 0x1be6f8u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 4));
label_1be6fc:
    // 0x1be6fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1BE6FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BE6FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BE704u;
    // 0x1be704: 0x0  nop
    ctx->pc = 0x1be704u;
    // NOP
}
