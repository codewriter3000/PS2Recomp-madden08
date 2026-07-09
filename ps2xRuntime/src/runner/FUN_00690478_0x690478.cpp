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

// Function: FUN_00690478
// Address: 0x690478 - 0x690590
void FUN_00690478_0x690478(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00690478_0x690478");
#endif

    switch (ctx->pc) {
        case 0x690498u: goto label_690498;
        case 0x6904dcu: goto label_6904dc;
        case 0x6904f4u: goto label_6904f4;
        case 0x69050cu: goto label_69050c;
        case 0x690524u: goto label_690524;
        case 0x69053cu: goto label_69053c;
        case 0x690564u: goto label_690564;
        case 0x69057cu: goto label_69057c;
        default: break;
    }

    ctx->pc = 0x690478u;

    // 0x690478: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x690478u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x69047c: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x69047cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x690480: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x690480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x690484: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x690484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x690488: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x690488u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69048c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x69048cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x690490: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x690490u;
    SET_GPR_U32(ctx, 31, 0x690498u);
    ctx->pc = 0x690494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x690490u;
    // 0x690494: 0x58e03  sra         $s1, $a1, 24 (Delay Slot)
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 5), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x690490u, 0x690498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690498u;
label_690498:
    // 0x690498: 0x26230002  addiu       $v1, $s1, 0x2
    ctx->pc = 0x690498u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    // 0x69049c: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x69049cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x6904a0: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x6904a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x6904a4: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x6904a4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x6904a8: 0x2c620009  sltiu       $v0, $v1, 0x9
    ctx->pc = 0x6904a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x6904ac: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x6904ACu;
    {
        const bool branch_taken_0x6904ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6904B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6904ACu;
        // 0x6904b0: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6904ac) {
            ctx->pc = 0x690544u;
            goto label_690544;
        }
    }
    ctx->pc = 0x6904B4u;
    // 0x6904b4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6904b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6904b8: 0x2442d710  addiu       $v0, $v0, -0x28F0
    ctx->pc = 0x6904b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956816));
    // 0x6904bc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6904bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6904c0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6904c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6904c4: 0x800008  jr          $a0
    ctx->pc = 0x6904C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6904CCu: goto label_6904cc;
            case 0x6904E4u: goto label_6904e4;
            case 0x6904FCu: goto label_6904fc;
            case 0x690514u: goto label_690514;
            case 0x69052Cu: goto label_69052c;
            case 0x690544u: goto label_690544;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6904C4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6904CCu;
label_6904cc:
    // 0x6904cc: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6904ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6904d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6904d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6904d4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6904D4u;
    SET_GPR_U32(ctx, 31, 0x6904DCu);
    ctx->pc = 0x6904D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6904D4u;
    // 0x6904d8: 0x24a5d6a8  addiu       $a1, $a1, -0x2958 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956712));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6904D4u, 0x6904DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6904DCu;
label_6904dc:
    // 0x6904dc: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x6904DCu;
    {
        const bool branch_taken_0x6904dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6904E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6904DCu;
        // 0x6904e0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6904dc) {
            ctx->pc = 0x690580u;
            goto label_690580;
        }
    }
    ctx->pc = 0x6904E4u;
label_6904e4:
    // 0x6904e4: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6904e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6904e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6904e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6904ec: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6904ECu;
    SET_GPR_U32(ctx, 31, 0x6904F4u);
    ctx->pc = 0x6904F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6904ECu;
    // 0x6904f0: 0x24a5d6b8  addiu       $a1, $a1, -0x2948 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956728));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6904ECu, 0x6904F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6904F4u;
label_6904f4:
    // 0x6904f4: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x6904F4u;
    {
        const bool branch_taken_0x6904f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6904F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6904F4u;
        // 0x6904f8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6904f4) {
            ctx->pc = 0x690580u;
            goto label_690580;
        }
    }
    ctx->pc = 0x6904FCu;
label_6904fc:
    // 0x6904fc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6904fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x690500: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x690500u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x690504: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x690504u;
    SET_GPR_U32(ctx, 31, 0x69050Cu);
    ctx->pc = 0x690508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x690504u;
    // 0x690508: 0x24a58778  addiu       $a1, $a1, -0x7888 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x690504u, 0x69050Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69050Cu;
label_69050c:
    // 0x69050c: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x69050Cu;
    {
        const bool branch_taken_0x69050c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x690510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69050Cu;
        // 0x690510: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69050c) {
            ctx->pc = 0x690580u;
            goto label_690580;
        }
    }
    ctx->pc = 0x690514u;
label_690514:
    // 0x690514: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x690514u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x690518: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x690518u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69051c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x69051Cu;
    SET_GPR_U32(ctx, 31, 0x690524u);
    ctx->pc = 0x690520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69051Cu;
    // 0x690520: 0x24a5d6c8  addiu       $a1, $a1, -0x2938 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x69051Cu, 0x690524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690524u;
label_690524:
    // 0x690524: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x690524u;
    {
        const bool branch_taken_0x690524 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x690528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690524u;
        // 0x690528: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x690524) {
            ctx->pc = 0x690580u;
            goto label_690580;
        }
    }
    ctx->pc = 0x69052Cu;
label_69052c:
    // 0x69052c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x69052cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x690530: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x690530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x690534: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x690534u;
    SET_GPR_U32(ctx, 31, 0x69053Cu);
    ctx->pc = 0x690538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x690534u;
    // 0x690538: 0x24a5d6d8  addiu       $a1, $a1, -0x2928 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x690534u, 0x69053Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69053Cu;
label_69053c:
    // 0x69053c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x69053Cu;
    {
        const bool branch_taken_0x69053c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x690540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69053Cu;
        // 0x690540: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69053c) {
            ctx->pc = 0x690580u;
            goto label_690580;
        }
    }
    ctx->pc = 0x690544u;
label_690544:
    // 0x690544: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x690544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x690548: 0x16220008  bne         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x690548u;
    {
        const bool branch_taken_0x690548 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x69054Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690548u;
        // 0x69054c: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x690548) {
            ctx->pc = 0x69056Cu;
            goto label_69056c;
        }
    }
    ctx->pc = 0x690550u;
    // 0x690550: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x690550u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x690554: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x690554u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x690558: 0x24a5d6f0  addiu       $a1, $a1, -0x2910
    ctx->pc = 0x690558u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956784));
    // 0x69055c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x69055Cu;
    SET_GPR_U32(ctx, 31, 0x690564u);
    ctx->pc = 0x690560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69055Cu;
    // 0x690560: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x69055Cu, 0x690564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690564u;
label_690564:
    // 0x690564: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x690564u;
    {
        const bool branch_taken_0x690564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x690568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690564u;
        // 0x690568: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x690564) {
            ctx->pc = 0x690580u;
            goto label_690580;
        }
    }
    ctx->pc = 0x69056Cu;
label_69056c:
    // 0x69056c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x69056cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x690570: 0x24a5d700  addiu       $a1, $a1, -0x2900
    ctx->pc = 0x690570u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956800));
    // 0x690574: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x690574u;
    SET_GPR_U32(ctx, 31, 0x69057Cu);
    ctx->pc = 0x690578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x690574u;
    // 0x690578: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x690574u, 0x69057Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69057Cu;
label_69057c:
    // 0x69057c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x69057cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_690580:
    // 0x690580: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x690580u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x690584: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x690584u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x690588: 0x3e00008  jr          $ra
    ctx->pc = 0x690588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69058Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690588u;
        // 0x69058c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x690588u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x690590u;
}
