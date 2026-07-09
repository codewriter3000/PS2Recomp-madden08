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

// Function: sub_0061B490
// Address: 0x61b490 - 0x61b5e8
void sub_0061B490_0x61b490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0061B490_0x61b490");
#endif

    switch (ctx->pc) {
        case 0x61b4bcu: goto label_61b4bc;
        case 0x61b508u: goto label_61b508;
        case 0x61b528u: goto label_61b528;
        case 0x61b57cu: goto label_61b57c;
        case 0x61b5bcu: goto label_61b5bc;
        case 0x61b5c8u: goto label_61b5c8;
        default: break;
    }

    ctx->pc = 0x61b490u;

    // 0x61b490: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x61b490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x61b494: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x61b494u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x61b498: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x61b498u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x61b49c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x61b49cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x61b4a0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x61b4a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x61b4a4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x61b4a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61b4a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x61b4a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x61b4ac: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x61B4ACu;
    {
        const bool branch_taken_0x61b4ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x61B4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61B4ACu;
        // 0x61b4b0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61b4ac) {
            ctx->pc = 0x61B4C4u;
            goto label_61b4c4;
        }
    }
    ctx->pc = 0x61B4B4u;
    // 0x61b4b4: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x61B4B4u;
    SET_GPR_U32(ctx, 31, 0x61B4BCu);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x61B4B4u, 0x61B4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61B4BCu;
label_61b4bc:
    // 0x61b4bc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x61B4BCu;
    {
        const bool branch_taken_0x61b4bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61B4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61B4BCu;
        // 0x61b4c0: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61b4bc) {
            ctx->pc = 0x61B4CCu;
            goto label_61b4cc;
        }
    }
    ctx->pc = 0x61B4C4u;
label_61b4c4:
    // 0x61b4c4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x61b4c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61b4c8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x61b4c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_61b4cc:
    // 0x61b4cc: 0x54400041  bnel        $v0, $zero, . + 4 + (0x41 << 2)
    ctx->pc = 0x61B4CCu;
    {
        const bool branch_taken_0x61b4cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x61b4cc) {
            ctx->pc = 0x61B4D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61B4CCu;
            // 0x61b4d0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x61B5D4u;
            goto label_61b5d4;
        }
    }
    ctx->pc = 0x61B4D4u;
    // 0x61b4d4: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x61b4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x61b4d8: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x61b4d8u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x887D2Du));
    // 0x61b4dc: 0x5460003d  bnel        $v1, $zero, . + 4 + (0x3D << 2)
    ctx->pc = 0x61B4DCu;
    {
        const bool branch_taken_0x61b4dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x61b4dc) {
            ctx->pc = 0x61B4E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61B4DCu;
            // 0x61b4e0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x61B5D4u;
            goto label_61b5d4;
        }
    }
    ctx->pc = 0x61B4E4u;
    // 0x61b4e4: 0x92020014  lbu         $v0, 0x14($s0)
    ctx->pc = 0x61b4e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x61b4e8: 0x10400039  beqz        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x61B4E8u;
    {
        const bool branch_taken_0x61b4e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x61B4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61B4E8u;
        // 0x61b4ec: 0x240400ff  addiu       $a0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61b4e8) {
            ctx->pc = 0x61B5D0u;
            goto label_61b5d0;
        }
    }
    ctx->pc = 0x61B4F0u;
    // 0x61b4f0: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x61b4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x61b4f4: 0x90430008  lbu         $v1, 0x8($v0)
    ctx->pc = 0x61b4f4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x61b4f8: 0x50640036  beql        $v1, $a0, . + 4 + (0x36 << 2)
    ctx->pc = 0x61B4F8u;
    {
        const bool branch_taken_0x61b4f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x61b4f8) {
            ctx->pc = 0x61B4FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61B4F8u;
            // 0x61b4fc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x61B5D4u;
            goto label_61b5d4;
        }
    }
    ctx->pc = 0x61B500u;
    // 0x61b500: 0xc187750  jal         func_61DD40
    ctx->pc = 0x61B500u;
    SET_GPR_U32(ctx, 31, 0x61B508u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x61B500u, 0x61B508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61B508u;
label_61b508:
    // 0x61b508: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x61b508u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x61b50c: 0x54430031  bnel        $v0, $v1, . + 4 + (0x31 << 2)
    ctx->pc = 0x61B50Cu;
    {
        const bool branch_taken_0x61b50c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x61b50c) {
            ctx->pc = 0x61B510u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61B50Cu;
            // 0x61b510: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x61B5D4u;
            goto label_61b5d4;
        }
    }
    ctx->pc = 0x61B514u;
    // 0x61b514: 0x92020016  lbu         $v0, 0x16($s0)
    ctx->pc = 0x61b514u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 22)));
    // 0x61b518: 0x5440002e  bnel        $v0, $zero, . + 4 + (0x2E << 2)
    ctx->pc = 0x61B518u;
    {
        const bool branch_taken_0x61b518 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x61b518) {
            ctx->pc = 0x61B51Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61B518u;
            // 0x61b51c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x61B5D4u;
            goto label_61b5d4;
        }
    }
    ctx->pc = 0x61B520u;
    // 0x61b520: 0xc1d400e  jal         func_750038
    ctx->pc = 0x61B520u;
    SET_GPR_U32(ctx, 31, 0x61B528u);
    ctx->pc = 0x61B524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61B520u;
    // 0x61b524: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x750038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750038u, 0x61B520u, 0x61B528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61B528u;
label_61b528:
    // 0x61b528: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x61b528u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x61b52c: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x61b52cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x61b530: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x61b530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x61b534: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x61b534u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x61b538: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x61b538u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x61b53c: 0x28640e11  slti        $a0, $v1, 0xE11
    ctx->pc = 0x61b53cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3601) ? 1 : 0);
    // 0x61b540: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x61B540u;
    {
        const bool branch_taken_0x61b540 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x61B544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61B540u;
        // 0x61b544: 0xae030008  sw          $v1, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61b540) {
            ctx->pc = 0x61B550u;
            goto label_61b550;
        }
    }
    ctx->pc = 0x61B548u;
    // 0x61b548: 0x24020e10  addiu       $v0, $zero, 0xE10
    ctx->pc = 0x61b548u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3600));
    // 0x61b54c: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x61b54cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_61b550:
    // 0x61b550: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x61b550u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x61b554: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x61B554u;
    {
        const bool branch_taken_0x61b554 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x61B558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61B554u;
        // 0x61b558: 0x511023  subu        $v0, $v0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61b554) {
            ctx->pc = 0x61B57Cu;
            goto label_61b57c;
        }
    }
    ctx->pc = 0x61B55Cu;
    // 0x61b55c: 0x1c400007  bgtz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x61B55Cu;
    {
        const bool branch_taken_0x61b55c = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x61B560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61B55Cu;
        // 0x61b560: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61b55c) {
            ctx->pc = 0x61B57Cu;
            goto label_61b57c;
        }
    }
    ctx->pc = 0x61B564u;
    // 0x61b564: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x61b564u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x61b568: 0x24050096  addiu       $a1, $zero, 0x96
    ctx->pc = 0x61b568u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x61b56c: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x61b56cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x61b570: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x61b570u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x61b574: 0xc1d3eee  jal         func_74FBB8
    ctx->pc = 0x61B574u;
    SET_GPR_U32(ctx, 31, 0x61B57Cu);
    ctx->pc = 0x61B578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61B574u;
    // 0x61b578: 0x90440008  lbu         $a0, 0x8($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74FBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FBB8u, 0x61B574u, 0x61B57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61B57Cu;
label_61b57c:
    // 0x61b57c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x61b57cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x61b580: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x61b580u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x61b584: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x61b584u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x61b588: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x61B588u;
    {
        const bool branch_taken_0x61b588 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x61b588) {
            ctx->pc = 0x61B58Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61B588u;
            // 0x61b58c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x61B5D4u;
            goto label_61b5d4;
        }
    }
    ctx->pc = 0x61B590u;
    // 0x61b590: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x61b590u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x61b594: 0x28420e10  slti        $v0, $v0, 0xE10
    ctx->pc = 0x61b594u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3600) ? 1 : 0);
    // 0x61b598: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x61B598u;
    {
        const bool branch_taken_0x61b598 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x61B59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61B598u;
        // 0x61b59c: 0x240300ff  addiu       $v1, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61b598) {
            ctx->pc = 0x61B5D0u;
            goto label_61b5d0;
        }
    }
    ctx->pc = 0x61B5A0u;
    // 0x61b5a0: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x61b5a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x61b5a4: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x61b5a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x61b5a8: 0x90820008  lbu         $v0, 0x8($a0)
    ctx->pc = 0x61b5a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x61b5ac: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x61B5ACu;
    {
        const bool branch_taken_0x61b5ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x61B5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61B5ACu;
        // 0x61b5b0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61b5ac) {
            ctx->pc = 0x61B5D0u;
            goto label_61b5d0;
        }
    }
    ctx->pc = 0x61B5B4u;
    // 0x61b5b4: 0xc1d3f0a  jal         func_74FC28
    ctx->pc = 0x61B5B4u;
    SET_GPR_U32(ctx, 31, 0x61B5BCu);
    ctx->pc = 0x61B5B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61B5B4u;
    // 0x61b5b8: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74FC28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FC28u, 0x61B5B4u, 0x61B5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61B5BCu;
label_61b5bc:
    // 0x61b5bc: 0x2404008d  addiu       $a0, $zero, 0x8D
    ctx->pc = 0x61b5bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 141));
    // 0x61b5c0: 0xc1c46a0  jal         func_711A80
    ctx->pc = 0x61B5C0u;
    SET_GPR_U32(ctx, 31, 0x61B5C8u);
    ctx->pc = 0x61B5C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61B5C0u;
    // 0x61b5c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711A80u, 0x61B5C0u, 0x61B5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61B5C8u;
label_61b5c8:
    // 0x61b5c8: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x61b5c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x61b5cc: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x61b5ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_61b5d0:
    // 0x61b5d0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x61b5d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_61b5d4:
    // 0x61b5d4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x61b5d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x61b5d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x61b5d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x61b5dc: 0x3e00008  jr          $ra
    ctx->pc = 0x61B5DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61B5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61B5DCu;
        // 0x61b5e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61B5DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61B5E4u;
    // 0x61b5e4: 0x0  nop
    ctx->pc = 0x61b5e4u;
    // NOP
}
