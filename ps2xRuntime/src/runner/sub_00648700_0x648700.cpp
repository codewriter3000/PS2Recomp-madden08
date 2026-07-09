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

// Function: sub_00648700
// Address: 0x648700 - 0x6488e0
void sub_00648700_0x648700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00648700_0x648700");
#endif

    switch (ctx->pc) {
        case 0x64875cu: goto label_64875c;
        case 0x6487ecu: goto label_6487ec;
        case 0x64881cu: goto label_64881c;
        case 0x648858u: goto label_648858;
        case 0x648880u: goto label_648880;
        case 0x6488b4u: goto label_6488b4;
        default: break;
    }

    ctx->pc = 0x648700u;

    // 0x648700: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x648700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x648704: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x648704u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x648708: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x648708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x64870c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x64870cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x648710: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x648710u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x648714: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x648714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x648718: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x648718u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64871c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x64871cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x648720: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x648720u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x648724: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x648724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x648728: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x648728u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64872c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x64872cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x648730: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x648730u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x648734: 0x1602001c  bne         $s0, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x648734u;
    {
        const bool branch_taken_0x648734 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x648738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x648734u;
        // 0x648738: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x648734) {
            ctx->pc = 0x6487A8u;
            goto label_6487a8;
        }
    }
    ctx->pc = 0x64873Cu;
    // 0x64873c: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x64873cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x648740: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x648740u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x648744: 0x24a560d8  addiu       $a1, $a1, 0x60D8
    ctx->pc = 0x648744u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24792));
    // 0x648748: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x648748u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x64874c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x64874cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x648750: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x648750u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x648754: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x648754u;
    SET_GPR_U32(ctx, 31, 0x64875Cu);
    ctx->pc = 0x648758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x648754u;
    // 0x648758: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x648754u, 0x64875Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64875Cu;
label_64875c:
    // 0x64875c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x64875cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x648760: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x648760u;
    {
        const bool branch_taken_0x648760 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x648764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x648760u;
        // 0x648764: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x648760) {
            ctx->pc = 0x648784u;
            goto label_648784;
        }
    }
    ctx->pc = 0x648768u;
    // 0x648768: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x648768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x64876c: 0x10a20005  beq         $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x64876Cu;
    {
        const bool branch_taken_0x64876c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x648770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64876Cu;
        // 0x648770: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64876c) {
            ctx->pc = 0x648784u;
            goto label_648784;
        }
    }
    ctx->pc = 0x648774u;
    // 0x648774: 0x10a20003  beq         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x648774u;
    {
        const bool branch_taken_0x648774 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x648778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x648774u;
        // 0x648778: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x648774) {
            ctx->pc = 0x648784u;
            goto label_648784;
        }
    }
    ctx->pc = 0x64877Cu;
    // 0x64877c: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x64877Cu;
    {
        const bool branch_taken_0x64877c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x648780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64877Cu;
        // 0x648780: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64877c) {
            ctx->pc = 0x64878Cu;
            goto label_64878c;
        }
    }
    ctx->pc = 0x648784u;
label_648784:
    // 0x648784: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x648784u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x648788: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x648788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_64878c:
    // 0x64878c: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x64878Cu;
    {
        const bool branch_taken_0x64878c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x64878c) {
            ctx->pc = 0x6487A8u;
            goto label_6487a8;
        }
    }
    ctx->pc = 0x648794u;
    // 0x648794: 0x14a00003  bnez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x648794u;
    {
        const bool branch_taken_0x648794 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x648798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x648794u;
        // 0x648798: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x648794) {
            ctx->pc = 0x6487A4u;
            goto label_6487a4;
        }
    }
    ctx->pc = 0x64879Cu;
    // 0x64879c: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x64879cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6487a0: 0x24500001  addiu       $s0, $v0, 0x1
    ctx->pc = 0x6487a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_6487a4:
    // 0x6487a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6487a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6487a8:
    // 0x6487a8: 0x54a00044  bnel        $a1, $zero, . + 4 + (0x44 << 2)
    ctx->pc = 0x6487A8u;
    {
        const bool branch_taken_0x6487a8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x6487a8) {
            ctx->pc = 0x6487ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6487A8u;
            // 0x6487ac: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6488BCu;
            goto label_6488bc;
        }
    }
    ctx->pc = 0x6487B0u;
    // 0x6487b0: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6487b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6487b4: 0x112040  sll         $a0, $s1, 1
    ctx->pc = 0x6487b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x6487b8: 0x24429e88  addiu       $v0, $v0, -0x6178
    ctx->pc = 0x6487b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942344));
    // 0x6487bc: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x6487bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6487c0: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x6487c0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6487c4: 0x203182b  sltu        $v1, $s0, $v1
    ctx->pc = 0x6487c4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x6487c8: 0x10600015  beqz        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x6487C8u;
    {
        const bool branch_taken_0x6487c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6487CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6487C8u;
        // 0x6487cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6487c8) {
            ctx->pc = 0x648820u;
            goto label_648820;
        }
    }
    ctx->pc = 0x6487D0u;
    // 0x6487d0: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x6487d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x6487d4: 0x24a56120  addiu       $a1, $a1, 0x6120
    ctx->pc = 0x6487d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24864));
    // 0x6487d8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6487d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6487dc: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x6487dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6487e0: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x6487e0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6487e4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6487E4u;
    SET_GPR_U32(ctx, 31, 0x6487ECu);
    ctx->pc = 0x6487E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6487E4u;
    // 0x6487e8: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6487E4u, 0x6487ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6487ECu;
label_6487ec:
    // 0x6487ec: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6487ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6487f0: 0x54a00032  bnel        $a1, $zero, . + 4 + (0x32 << 2)
    ctx->pc = 0x6487F0u;
    {
        const bool branch_taken_0x6487f0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x6487f0) {
            ctx->pc = 0x6487F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6487F0u;
            // 0x6487f4: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6488BCu;
            goto label_6488bc;
        }
    }
    ctx->pc = 0x6487F8u;
    // 0x6487f8: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x6487f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x6487fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6487fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x648800: 0x24a56168  addiu       $a1, $a1, 0x6168
    ctx->pc = 0x648800u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24936));
    // 0x648804: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x648804u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x648808: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x648808u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64880c: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x64880cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x648810: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x648810u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x648814: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x648814u;
    SET_GPR_U32(ctx, 31, 0x64881Cu);
    ctx->pc = 0x648818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x648814u;
    // 0x648818: 0x200502d  daddu       $t2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x648814u, 0x64881Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64881Cu;
label_64881c:
    // 0x64881c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x64881cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_648820:
    // 0x648820: 0x54a00026  bnel        $a1, $zero, . + 4 + (0x26 << 2)
    ctx->pc = 0x648820u;
    {
        const bool branch_taken_0x648820 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x648820) {
            ctx->pc = 0x648824u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x648820u;
            // 0x648824: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6488BCu;
            goto label_6488bc;
        }
    }
    ctx->pc = 0x648828u;
    // 0x648828: 0x3c025448  lui         $v0, 0x5448
    ctx->pc = 0x648828u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21576 << 16));
    // 0x64882c: 0x34424344  ori         $v0, $v0, 0x4344
    ctx->pc = 0x64882cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17220);
    // 0x648830: 0x56420022  bnel        $s2, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x648830u;
    {
        const bool branch_taken_0x648830 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x648830) {
            ctx->pc = 0x648834u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x648830u;
            // 0x648834: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6488BCu;
            goto label_6488bc;
        }
    }
    ctx->pc = 0x648838u;
    // 0x648838: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x648838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x64883c: 0x16220007  bne         $s1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x64883Cu;
    {
        const bool branch_taken_0x64883c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x648840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64883Cu;
        // 0x648840: 0x2e020002  sltiu       $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x64883c) {
            ctx->pc = 0x64885Cu;
            goto label_64885c;
        }
    }
    ctx->pc = 0x648844u;
    // 0x648844: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x648844u;
    {
        const bool branch_taken_0x648844 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x648844) {
            ctx->pc = 0x64885Cu;
            goto label_64885c;
        }
    }
    ctx->pc = 0x64884Cu;
    // 0x64884c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x64884cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x648850: 0xc06793a  jal         func_19E4E8
    ctx->pc = 0x648850u;
    SET_GPR_U32(ctx, 31, 0x648858u);
    ctx->pc = 0x648854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x648850u;
    // 0x648854: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E4E8u, 0x648850u, 0x648858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x648858u;
label_648858:
    // 0x648858: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x648858u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_64885c:
    // 0x64885c: 0x54a00017  bnel        $a1, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x64885Cu;
    {
        const bool branch_taken_0x64885c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x64885c) {
            ctx->pc = 0x648860u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x64885Cu;
            // 0x648860: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6488BCu;
            goto label_6488bc;
        }
    }
    ctx->pc = 0x648864u;
    // 0x648864: 0x56000015  bnel        $s0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x648864u;
    {
        const bool branch_taken_0x648864 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x648864) {
            ctx->pc = 0x648868u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x648864u;
            // 0x648868: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6488BCu;
            goto label_6488bc;
        }
    }
    ctx->pc = 0x64886Cu;
    // 0x64886c: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x64886cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x648870: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x648870u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x648874: 0x24a52b10  addiu       $a1, $a1, 0x2B10
    ctx->pc = 0x648874u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11024));
    // 0x648878: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x648878u;
    SET_GPR_U32(ctx, 31, 0x648880u);
    ctx->pc = 0x64887Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x648878u;
    // 0x64887c: 0x27a60011  addiu       $a2, $sp, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x648878u, 0x648880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x648880u;
label_648880:
    // 0x648880: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x648880u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x648884: 0x14a0000d  bnez        $a1, . + 4 + (0xD << 2)
    ctx->pc = 0x648884u;
    {
        const bool branch_taken_0x648884 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x648888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x648884u;
        // 0x648888: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x648884) {
            ctx->pc = 0x6488BCu;
            goto label_6488bc;
        }
    }
    ctx->pc = 0x64888Cu;
    // 0x64888c: 0x93a30011  lbu         $v1, 0x11($sp)
    ctx->pc = 0x64888cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 17)));
    // 0x648890: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x648890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x648894: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x648894u;
    {
        const bool branch_taken_0x648894 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x648898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x648894u;
        // 0x648898: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x648894) {
            ctx->pc = 0x6488C0u;
            goto label_6488c0;
        }
    }
    ctx->pc = 0x64889Cu;
    // 0x64889c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x64889cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6488a0: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x6488a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
    // 0x6488a4: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x6488a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6488a8: 0xafb40004  sw          $s4, 0x4($sp)
    ctx->pc = 0x6488a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 20));
    // 0x6488ac: 0xc197a10  jal         func_65E840
    ctx->pc = 0x6488ACu;
    SET_GPR_U32(ctx, 31, 0x6488B4u);
    ctx->pc = 0x6488B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6488ACu;
    // 0x6488b0: 0xafb10008  sw          $s1, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E840u, 0x6488ACu, 0x6488B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6488B4u;
label_6488b4:
    // 0x6488b4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6488b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6488b8: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x6488b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_6488bc:
    // 0x6488bc: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x6488bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_6488c0:
    // 0x6488c0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x6488c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6488c4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x6488c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6488c8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x6488c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6488cc: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x6488ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6488d0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6488d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6488d4: 0x3e00008  jr          $ra
    ctx->pc = 0x6488D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6488D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6488D4u;
        // 0x6488d8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6488D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6488DCu;
    // 0x6488dc: 0x0  nop
    ctx->pc = 0x6488dcu;
    // NOP
}
