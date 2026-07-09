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

// Function: sub_005BA450
// Address: 0x5ba450 - 0x5ba610
void sub_005BA450_0x5ba450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005BA450_0x5ba450");
#endif

    switch (ctx->pc) {
        case 0x5ba468u: goto label_5ba468;
        case 0x5ba478u: goto label_5ba478;
        case 0x5ba4e8u: goto label_5ba4e8;
        case 0x5ba50cu: goto label_5ba50c;
        case 0x5ba534u: goto label_5ba534;
        case 0x5ba548u: goto label_5ba548;
        case 0x5ba570u: goto label_5ba570;
        case 0x5ba5a4u: goto label_5ba5a4;
        case 0x5ba5dcu: goto label_5ba5dc;
        case 0x5ba5f0u: goto label_5ba5f0;
        case 0x5ba5f8u: goto label_5ba5f8;
        default: break;
    }

    ctx->pc = 0x5ba450u;

    // 0x5ba450: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5ba450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5ba454: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5ba454u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5ba458: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5ba458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5ba45c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5ba45cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5ba460: 0xc1490b0  jal         func_5242C0
    ctx->pc = 0x5BA460u;
    SET_GPR_U32(ctx, 31, 0x5BA468u);
    ctx->pc = 0x5242C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5242C0u, 0x5BA460u, 0x5BA468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BA468u;
label_5ba468:
    // 0x5ba468: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5BA468u;
    {
        const bool branch_taken_0x5ba468 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BA46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA468u;
        // 0x5ba46c: 0x3c040093  lui         $a0, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ba468) {
            ctx->pc = 0x5BA48Cu;
            goto label_5ba48c;
        }
    }
    ctx->pc = 0x5BA470u;
    // 0x5ba470: 0xc1490b0  jal         func_5242C0
    ctx->pc = 0x5BA470u;
    SET_GPR_U32(ctx, 31, 0x5BA478u);
    ctx->pc = 0x5242C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5242C0u, 0x5BA470u, 0x5BA478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BA478u;
label_5ba478:
    // 0x5ba478: 0x90430014  lbu         $v1, 0x14($v0)
    ctx->pc = 0x5ba478u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x5ba47c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5ba47cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ba480: 0x1062005e  beq         $v1, $v0, . + 4 + (0x5E << 2)
    ctx->pc = 0x5BA480u;
    {
        const bool branch_taken_0x5ba480 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5BA484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA480u;
        // 0x5ba484: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ba480) {
            ctx->pc = 0x5BA5FCu;
            goto label_5ba5fc;
        }
    }
    ctx->pc = 0x5BA488u;
    // 0x5ba488: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x5ba488u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
label_5ba48c:
    // 0x5ba48c: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x5ba48cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x5ba490: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5ba490u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ba494: 0x3463ff00  ori         $v1, $v1, 0xFF00
    ctx->pc = 0x5ba494u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65280);
    // 0x5ba498: 0x2484e390  addiu       $a0, $a0, -0x1C70
    ctx->pc = 0x5ba498u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960016));
    // 0x5ba49c: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x5ba49cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x5ba4a0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x5ba4a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x5ba4a4: 0x10400055  beqz        $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x5BA4A4u;
    {
        const bool branch_taken_0x5ba4a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BA4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA4A4u;
        // 0x5ba4a8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ba4a4) {
            ctx->pc = 0x5BA5FCu;
            goto label_5ba5fc;
        }
    }
    ctx->pc = 0x5BA4ACu;
    // 0x5ba4ac: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x5ba4acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x5ba4b0: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x5ba4b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x5ba4b4: 0x10400051  beqz        $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x5BA4B4u;
    {
        const bool branch_taken_0x5ba4b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BA4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA4B4u;
        // 0x5ba4b8: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ba4b4) {
            ctx->pc = 0x5BA5FCu;
            goto label_5ba5fc;
        }
    }
    ctx->pc = 0x5BA4BCu;
    // 0x5ba4bc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5ba4bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5ba4c0: 0x2442bc10  addiu       $v0, $v0, -0x43F0
    ctx->pc = 0x5ba4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949904));
    // 0x5ba4c4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5ba4c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5ba4c8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5ba4c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5ba4cc: 0x800008  jr          $a0
    ctx->pc = 0x5BA4CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5BA4D4u: goto label_5ba4d4;
            case 0x5BA534u: goto label_5ba534;
            case 0x5BA588u: goto label_5ba588;
            case 0x5BA5B0u: goto label_5ba5b0;
            case 0x5BA5E8u: goto label_5ba5e8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BA4CCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5BA4D4u;
label_5ba4d4:
    // 0x5ba4d4: 0x2630e390  addiu       $s0, $s1, -0x1C70
    ctx->pc = 0x5ba4d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294960016));
    // 0x5ba4d8: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x5ba4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x5ba4dc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5ba4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5ba4e0: 0xc158712  jal         func_561C48
    ctx->pc = 0x5BA4E0u;
    SET_GPR_U32(ctx, 31, 0x5BA4E8u);
    ctx->pc = 0x5BA4E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BA4E0u;
    // 0x5ba4e4: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x561C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561C48u, 0x5BA4E0u, 0x5BA4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BA4E8u;
label_5ba4e8:
    // 0x5ba4e8: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x5ba4e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x5ba4ec: 0x50400042  beql        $v0, $zero, . + 4 + (0x42 << 2)
    ctx->pc = 0x5BA4ECu;
    {
        const bool branch_taken_0x5ba4ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ba4ec) {
            ctx->pc = 0x5BA4F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BA4ECu;
            // 0x5ba4f0: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BA5F8u;
            goto label_5ba5f8;
        }
    }
    ctx->pc = 0x5BA4F4u;
    // 0x5ba4f4: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x5ba4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x5ba4f8: 0x284200f1  slti        $v0, $v0, 0xF1
    ctx->pc = 0x5ba4f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)241) ? 1 : 0);
    // 0x5ba4fc: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x5BA4FCu;
    {
        const bool branch_taken_0x5ba4fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BA500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA4FCu;
        // 0x5ba500: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ba4fc) {
            ctx->pc = 0x5BA57Cu;
            goto label_5ba57c;
        }
    }
    ctx->pc = 0x5BA504u;
    // 0x5ba504: 0xc1c8b06  jal         func_722C18
    ctx->pc = 0x5BA504u;
    SET_GPR_U32(ctx, 31, 0x5BA50Cu);
    ctx->pc = 0x5BA508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BA504u;
    // 0x5ba508: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C18u, 0x5BA504u, 0x5BA50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BA50Cu;
label_5ba50c:
    // 0x5ba50c: 0x1040003a  beqz        $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x5BA50Cu;
    {
        const bool branch_taken_0x5ba50c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BA510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA50Cu;
        // 0x5ba510: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ba50c) {
            ctx->pc = 0x5BA5F8u;
            goto label_5ba5f8;
        }
    }
    ctx->pc = 0x5BA514u;
    // 0x5ba514: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x5ba514u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x5ba518: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x5ba518u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x5ba51c: 0x24040036  addiu       $a0, $zero, 0x36
    ctx->pc = 0x5ba51cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x5ba520: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x5ba520u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x5ba524: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5ba524u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ba528: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5ba528u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ba52c: 0xc1c3e2e  jal         func_70F8B8
    ctx->pc = 0x5BA52Cu;
    SET_GPR_U32(ctx, 31, 0x5BA534u);
    ctx->pc = 0x5BA530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BA52Cu;
    // 0x5ba530: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F8B8u, 0x5BA52Cu, 0x5BA534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BA534u;
label_5ba534:
    // 0x5ba534: 0x2630e390  addiu       $s0, $s1, -0x1C70
    ctx->pc = 0x5ba534u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294960016));
    // 0x5ba538: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x5ba538u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x5ba53c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5ba53cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5ba540: 0xc158712  jal         func_561C48
    ctx->pc = 0x5BA540u;
    SET_GPR_U32(ctx, 31, 0x5BA548u);
    ctx->pc = 0x5BA544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BA540u;
    // 0x5ba544: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x561C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561C48u, 0x5BA540u, 0x5BA548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BA548u;
label_5ba548:
    // 0x5ba548: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x5ba548u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x5ba54c: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x5BA54Cu;
    {
        const bool branch_taken_0x5ba54c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5ba54c) {
            ctx->pc = 0x5BA550u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BA54Cu;
            // 0x5ba550: 0x8e020014  lw          $v0, 0x14($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BA55Cu;
            goto label_5ba55c;
        }
    }
    ctx->pc = 0x5BA554u;
    // 0x5ba554: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x5BA554u;
    {
        const bool branch_taken_0x5ba554 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BA558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA554u;
        // 0x5ba558: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ba554) {
            ctx->pc = 0x5BA5F8u;
            goto label_5ba5f8;
        }
    }
    ctx->pc = 0x5BA55Cu;
label_5ba55c:
    // 0x5ba55c: 0x28420079  slti        $v0, $v0, 0x79
    ctx->pc = 0x5ba55cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)121) ? 1 : 0);
    // 0x5ba560: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5BA560u;
    {
        const bool branch_taken_0x5ba560 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BA564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA560u;
        // 0x5ba564: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ba560) {
            ctx->pc = 0x5BA57Cu;
            goto label_5ba57c;
        }
    }
    ctx->pc = 0x5BA568u;
    // 0x5ba568: 0xc1c8b06  jal         func_722C18
    ctx->pc = 0x5BA568u;
    SET_GPR_U32(ctx, 31, 0x5BA570u);
    ctx->pc = 0x5BA56Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BA568u;
    // 0x5ba56c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C18u, 0x5BA568u, 0x5BA570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BA570u;
label_5ba570:
    // 0x5ba570: 0x54400022  bnel        $v0, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x5BA570u;
    {
        const bool branch_taken_0x5ba570 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5ba570) {
            ctx->pc = 0x5BA574u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BA570u;
            // 0x5ba574: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BA5FCu;
            goto label_5ba5fc;
        }
    }
    ctx->pc = 0x5BA578u;
    // 0x5ba578: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x5ba578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_5ba57c:
    // 0x5ba57c: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x5ba57cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x5ba580: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x5BA580u;
    {
        const bool branch_taken_0x5ba580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BA584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA580u;
        // 0x5ba584: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ba580) {
            ctx->pc = 0x5BA5F8u;
            goto label_5ba5f8;
        }
    }
    ctx->pc = 0x5BA588u;
label_5ba588:
    // 0x5ba588: 0x2624e390  addiu       $a0, $s1, -0x1C70
    ctx->pc = 0x5ba588u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4294960016));
    // 0x5ba58c: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x5ba58cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x5ba590: 0x9043011f  lbu         $v1, 0x11F($v0)
    ctx->pc = 0x5ba590u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 287)));
    // 0x5ba594: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5BA594u;
    {
        const bool branch_taken_0x5ba594 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BA598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA594u;
        // 0x5ba598: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ba594) {
            ctx->pc = 0x5BA5ACu;
            goto label_5ba5ac;
        }
    }
    ctx->pc = 0x5BA59Cu;
    // 0x5ba59c: 0xc16e838  jal         func_5BA0E0
    ctx->pc = 0x5BA59Cu;
    SET_GPR_U32(ctx, 31, 0x5BA5A4u);
    ctx->pc = 0x5BA5A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BA59Cu;
    // 0x5ba5a0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BA0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BA0E0u, 0x5BA59Cu, 0x5BA5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BA5A4u;
label_5ba5a4:
    // 0x5ba5a4: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x5BA5A4u;
    {
        const bool branch_taken_0x5ba5a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BA5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA5A4u;
        // 0x5ba5a8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ba5a4) {
            ctx->pc = 0x5BA5FCu;
            goto label_5ba5fc;
        }
    }
    ctx->pc = 0x5BA5ACu;
label_5ba5ac:
    // 0x5ba5ac: 0xac820018  sw          $v0, 0x18($a0)
    ctx->pc = 0x5ba5acu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 2));
label_5ba5b0:
    // 0x5ba5b0: 0x8e23e390  lw          $v1, -0x1C70($s1)
    ctx->pc = 0x5ba5b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294960016)));
    // 0x5ba5b4: 0x9062011f  lbu         $v0, 0x11F($v1)
    ctx->pc = 0x5ba5b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 287)));
    // 0x5ba5b8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5BA5B8u;
    {
        const bool branch_taken_0x5ba5b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BA5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA5B8u;
        // 0x5ba5bc: 0x2624e390  addiu       $a0, $s1, -0x1C70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4294960016));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ba5b8) {
            ctx->pc = 0x5BA5E4u;
            goto label_5ba5e4;
        }
    }
    ctx->pc = 0x5BA5C0u;
    // 0x5ba5c0: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x5ba5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x5ba5c4: 0x18400003  blez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5BA5C4u;
    {
        const bool branch_taken_0x5ba5c4 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x5BA5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA5C4u;
        // 0x5ba5c8: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ba5c4) {
            ctx->pc = 0x5BA5D4u;
            goto label_5ba5d4;
        }
    }
    ctx->pc = 0x5BA5CCu;
    // 0x5ba5cc: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x5BA5CCu;
    {
        const bool branch_taken_0x5ba5cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BA5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA5CCu;
        // 0x5ba5d0: 0xac82000c  sw          $v0, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ba5cc) {
            ctx->pc = 0x5BA5F8u;
            goto label_5ba5f8;
        }
    }
    ctx->pc = 0x5BA5D4u;
label_5ba5d4:
    // 0x5ba5d4: 0xc16e838  jal         func_5BA0E0
    ctx->pc = 0x5BA5D4u;
    SET_GPR_U32(ctx, 31, 0x5BA5DCu);
    ctx->pc = 0x5BA5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BA5D4u;
    // 0x5ba5d8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BA0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BA0E0u, 0x5BA5D4u, 0x5BA5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BA5DCu;
label_5ba5dc:
    // 0x5ba5dc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5BA5DCu;
    {
        const bool branch_taken_0x5ba5dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BA5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA5DCu;
        // 0x5ba5e0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ba5dc) {
            ctx->pc = 0x5BA5FCu;
            goto label_5ba5fc;
        }
    }
    ctx->pc = 0x5BA5E4u;
label_5ba5e4:
    // 0x5ba5e4: 0xac800018  sw          $zero, 0x18($a0)
    ctx->pc = 0x5ba5e4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 0));
label_5ba5e8:
    // 0x5ba5e8: 0xc16e6e2  jal         func_5B9B88
    ctx->pc = 0x5BA5E8u;
    SET_GPR_U32(ctx, 31, 0x5BA5F0u);
    ctx->pc = 0x5BA5ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BA5E8u;
    // 0x5ba5ec: 0x8e24e390  lw          $a0, -0x1C70($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294960016)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B9B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B9B88u, 0x5BA5E8u, 0x5BA5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BA5F0u;
label_5ba5f0:
    // 0x5ba5f0: 0xc16e838  jal         func_5BA0E0
    ctx->pc = 0x5BA5F0u;
    SET_GPR_U32(ctx, 31, 0x5BA5F8u);
    ctx->pc = 0x5BA5F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BA5F0u;
    // 0x5ba5f4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BA0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BA0E0u, 0x5BA5F0u, 0x5BA5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BA5F8u;
label_5ba5f8:
    // 0x5ba5f8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5ba5f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5ba5fc:
    // 0x5ba5fc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5ba5fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5ba600: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5ba600u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5ba604: 0x3e00008  jr          $ra
    ctx->pc = 0x5BA604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5BA608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA604u;
        // 0x5ba608: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BA604u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BA60Cu;
    // 0x5ba60c: 0x0  nop
    ctx->pc = 0x5ba60cu;
    // NOP
}
