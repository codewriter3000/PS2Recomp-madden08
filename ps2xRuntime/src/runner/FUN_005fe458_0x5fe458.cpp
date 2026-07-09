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

// Function: FUN_005fe458
// Address: 0x5fe458 - 0x5fe668
void FUN_005fe458_0x5fe458(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005fe458_0x5fe458");
#endif

    switch (ctx->pc) {
        case 0x5fe48cu: goto label_5fe48c;
        default: break;
    }

    ctx->pc = 0x5fe458u;

    // 0x5fe458: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5fe458u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5fe45c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5fe45cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5fe460: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5fe460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5fe464: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5fe464u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fe468: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5fe468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5fe46c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x5fe46cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fe470: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x5fe470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x5fe474: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x5fe474u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fe478: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5fe478u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5fe47c: 0x3093ffff  andi        $s3, $a0, 0xFFFF
    ctx->pc = 0x5fe47cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x5fe480: 0x8e0501c8  lw          $a1, 0x1C8($s0)
    ctx->pc = 0x5fe480u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x5fe484: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5FE484u;
    SET_GPR_U32(ctx, 31, 0x5FE48Cu);
    ctx->pc = 0x5FE488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FE484u;
    // 0x5fe488: 0x8e04020c  lw          $a0, 0x20C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 524)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5FE484u, 0x5FE48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FE48Cu;
label_5fe48c:
    // 0x5fe48c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5fe48cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fe490: 0x3c02001c  lui         $v0, 0x1C
    ctx->pc = 0x5fe490u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28 << 16));
    // 0x5fe494: 0x344271c6  ori         $v0, $v0, 0x71C6
    ctx->pc = 0x5fe494u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29126);
    // 0x5fe498: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x5fe498u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x5fe49c: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x5FE49Cu;
    {
        const bool branch_taken_0x5fe49c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5fe49c) {
            ctx->pc = 0x5FE4A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FE49Cu;
            // 0x5fe4a0: 0x8e0201c8  lw          $v0, 0x1C8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FE4ACu;
            goto label_5fe4ac;
        }
    }
    ctx->pc = 0x5FE4A4u;
    // 0x5fe4a4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x5FE4A4u;
    {
        const bool branch_taken_0x5fe4a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FE4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE4A4u;
        // 0x5fe4a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe4a4) {
            ctx->pc = 0x5FE4E0u;
            goto label_5fe4e0;
        }
    }
    ctx->pc = 0x5FE4ACu;
label_5fe4ac:
    // 0x5fe4ac: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x5fe4acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x5fe4b0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x5fe4b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x5fe4b4: 0x8e04020c  lw          $a0, 0x20C($s0)
    ctx->pc = 0x5fe4b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 524)));
    // 0x5fe4b8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x5fe4b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x5fe4bc: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x5fe4bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x5fe4c0: 0x14440004  bne         $v0, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5FE4C0u;
    {
        const bool branch_taken_0x5fe4c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x5FE4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE4C0u;
        // 0x5fe4c4: 0x92230000  lbu         $v1, 0x0($s1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe4c0) {
            ctx->pc = 0x5FE4D4u;
            goto label_5fe4d4;
        }
    }
    ctx->pc = 0x5FE4C8u;
    // 0x5fe4c8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x5fe4c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5fe4cc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5FE4CCu;
    {
        const bool branch_taken_0x5fe4cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FE4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE4CCu;
        // 0x5fe4d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe4cc) {
            ctx->pc = 0x5FE4DCu;
            goto label_5fe4dc;
        }
    }
    ctx->pc = 0x5FE4D4u;
label_5fe4d4:
    // 0x5fe4d4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5fe4d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5fe4d8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5fe4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_5fe4dc:
    // 0x5fe4dc: 0x43280b  movn        $a1, $v0, $v1
    ctx->pc = 0x5fe4dcu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
label_5fe4e0:
    // 0x5fe4e0: 0x2663ffcf  addiu       $v1, $s3, -0x31
    ctx->pc = 0x5fe4e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967247));
    // 0x5fe4e4: 0x2c62003a  sltiu       $v0, $v1, 0x3A
    ctx->pc = 0x5fe4e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)58) ? 1 : 0);
    // 0x5fe4e8: 0x10400057  beqz        $v0, . + 4 + (0x57 << 2)
    ctx->pc = 0x5FE4E8u;
    {
        const bool branch_taken_0x5fe4e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FE4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE4E8u;
        // 0x5fe4ec: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe4e8) {
            ctx->pc = 0x5FE648u;
            goto label_5fe648;
        }
    }
    ctx->pc = 0x5FE4F0u;
    // 0x5fe4f0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5fe4f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5fe4f4: 0x2442f8d0  addiu       $v0, $v0, -0x730
    ctx->pc = 0x5fe4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965456));
    // 0x5fe4f8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5fe4f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5fe4fc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5fe4fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5fe500: 0x800008  jr          $a0
    ctx->pc = 0x5FE500u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5FE508u: goto label_5fe508;
            case 0x5FE540u: goto label_5fe540;
            case 0x5FE578u: goto label_5fe578;
            case 0x5FE5ACu: goto label_5fe5ac;
            case 0x5FE5D8u: goto label_5fe5d8;
            case 0x5FE618u: goto label_5fe618;
            case 0x5FE648u: goto label_5fe648;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5FE500u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5FE508u;
label_5fe508:
    // 0x5fe508: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5fe508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5fe50c: 0x50a2004e  beql        $a1, $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x5FE50Cu;
    {
        const bool branch_taken_0x5fe50c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x5fe50c) {
            ctx->pc = 0x5FE510u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FE50Cu;
            // 0x5fe510: 0x241200cb  addiu       $s2, $zero, 0xCB (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 203));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FE648u;
            goto label_5fe648;
        }
    }
    ctx->pc = 0x5FE514u;
    // 0x5fe514: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5FE514u;
    {
        const bool branch_taken_0x5fe514 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FE518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE514u;
        // 0x5fe518: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe514) {
            ctx->pc = 0x5FE52Cu;
            goto label_5fe52c;
        }
    }
    ctx->pc = 0x5FE51Cu;
    // 0x5fe51c: 0x10a20005  beq         $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5FE51Cu;
    {
        const bool branch_taken_0x5fe51c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x5FE520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE51Cu;
        // 0x5fe520: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe51c) {
            ctx->pc = 0x5FE534u;
            goto label_5fe534;
        }
    }
    ctx->pc = 0x5FE524u;
    // 0x5fe524: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x5FE524u;
    {
        const bool branch_taken_0x5fe524 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FE528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE524u;
        // 0x5fe528: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe524) {
            ctx->pc = 0x5FE650u;
            goto label_5fe650;
        }
    }
    ctx->pc = 0x5FE52Cu;
label_5fe52c:
    // 0x5fe52c: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x5FE52Cu;
    {
        const bool branch_taken_0x5fe52c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FE530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE52Cu;
        // 0x5fe530: 0x241200c6  addiu       $s2, $zero, 0xC6 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 198));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe52c) {
            ctx->pc = 0x5FE648u;
            goto label_5fe648;
        }
    }
    ctx->pc = 0x5FE534u;
label_5fe534:
    // 0x5fe534: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x5fe534u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5fe538: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x5FE538u;
    {
        const bool branch_taken_0x5fe538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FE53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE538u;
        // 0x5fe53c: 0x241200cb  addiu       $s2, $zero, 0xCB (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 203));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe538) {
            ctx->pc = 0x5FE60Cu;
            goto label_5fe60c;
        }
    }
    ctx->pc = 0x5FE540u;
label_5fe540:
    // 0x5fe540: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5fe540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5fe544: 0x50a20040  beql        $a1, $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x5FE544u;
    {
        const bool branch_taken_0x5fe544 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x5fe544) {
            ctx->pc = 0x5FE548u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FE544u;
            // 0x5fe548: 0x241200c9  addiu       $s2, $zero, 0xC9 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 201));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FE648u;
            goto label_5fe648;
        }
    }
    ctx->pc = 0x5FE54Cu;
    // 0x5fe54c: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5FE54Cu;
    {
        const bool branch_taken_0x5fe54c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FE550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE54Cu;
        // 0x5fe550: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe54c) {
            ctx->pc = 0x5FE564u;
            goto label_5fe564;
        }
    }
    ctx->pc = 0x5FE554u;
    // 0x5fe554: 0x10a20005  beq         $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5FE554u;
    {
        const bool branch_taken_0x5fe554 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x5FE558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE554u;
        // 0x5fe558: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe554) {
            ctx->pc = 0x5FE56Cu;
            goto label_5fe56c;
        }
    }
    ctx->pc = 0x5FE55Cu;
    // 0x5fe55c: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x5FE55Cu;
    {
        const bool branch_taken_0x5fe55c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FE560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE55Cu;
        // 0x5fe560: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe55c) {
            ctx->pc = 0x5FE650u;
            goto label_5fe650;
        }
    }
    ctx->pc = 0x5FE564u;
label_5fe564:
    // 0x5fe564: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x5FE564u;
    {
        const bool branch_taken_0x5fe564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FE568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE564u;
        // 0x5fe568: 0x241200c4  addiu       $s2, $zero, 0xC4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 196));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe564) {
            ctx->pc = 0x5FE648u;
            goto label_5fe648;
        }
    }
    ctx->pc = 0x5FE56Cu;
label_5fe56c:
    // 0x5fe56c: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x5fe56cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5fe570: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x5FE570u;
    {
        const bool branch_taken_0x5fe570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FE574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE570u;
        // 0x5fe574: 0x241200c9  addiu       $s2, $zero, 0xC9 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 201));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe570) {
            ctx->pc = 0x5FE60Cu;
            goto label_5fe60c;
        }
    }
    ctx->pc = 0x5FE578u;
label_5fe578:
    // 0x5fe578: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5fe578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5fe57c: 0x50a20032  beql        $a1, $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x5FE57Cu;
    {
        const bool branch_taken_0x5fe57c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x5fe57c) {
            ctx->pc = 0x5FE580u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FE57Cu;
            // 0x5fe580: 0x241200c8  addiu       $s2, $zero, 0xC8 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FE648u;
            goto label_5fe648;
        }
    }
    ctx->pc = 0x5FE584u;
    // 0x5fe584: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5FE584u;
    {
        const bool branch_taken_0x5fe584 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FE588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE584u;
        // 0x5fe588: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe584) {
            ctx->pc = 0x5FE59Cu;
            goto label_5fe59c;
        }
    }
    ctx->pc = 0x5FE58Cu;
    // 0x5fe58c: 0x10a20005  beq         $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5FE58Cu;
    {
        const bool branch_taken_0x5fe58c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x5FE590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE58Cu;
        // 0x5fe590: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe58c) {
            ctx->pc = 0x5FE5A4u;
            goto label_5fe5a4;
        }
    }
    ctx->pc = 0x5FE594u;
    // 0x5fe594: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x5FE594u;
    {
        const bool branch_taken_0x5fe594 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FE598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE594u;
        // 0x5fe598: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe594) {
            ctx->pc = 0x5FE650u;
            goto label_5fe650;
        }
    }
    ctx->pc = 0x5FE59Cu;
label_5fe59c:
    // 0x5fe59c: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x5FE59Cu;
    {
        const bool branch_taken_0x5fe59c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FE5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE59Cu;
        // 0x5fe5a0: 0x241200c3  addiu       $s2, $zero, 0xC3 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 195));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe59c) {
            ctx->pc = 0x5FE648u;
            goto label_5fe648;
        }
    }
    ctx->pc = 0x5FE5A4u;
label_5fe5a4:
    // 0x5fe5a4: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x5FE5A4u;
    {
        const bool branch_taken_0x5fe5a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FE5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE5A4u;
        // 0x5fe5a8: 0x241200ce  addiu       $s2, $zero, 0xCE (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 206));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe5a4) {
            ctx->pc = 0x5FE648u;
            goto label_5fe648;
        }
    }
    ctx->pc = 0x5FE5ACu;
label_5fe5ac:
    // 0x5fe5ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5fe5acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5fe5b0: 0x10a20005  beq         $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5FE5B0u;
    {
        const bool branch_taken_0x5fe5b0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x5FE5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE5B0u;
        // 0x5fe5b4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe5b0) {
            ctx->pc = 0x5FE5C8u;
            goto label_5fe5c8;
        }
    }
    ctx->pc = 0x5FE5B8u;
    // 0x5fe5b8: 0x10a20005  beq         $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5FE5B8u;
    {
        const bool branch_taken_0x5fe5b8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x5FE5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE5B8u;
        // 0x5fe5bc: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe5b8) {
            ctx->pc = 0x5FE5D0u;
            goto label_5fe5d0;
        }
    }
    ctx->pc = 0x5FE5C0u;
    // 0x5fe5c0: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x5FE5C0u;
    {
        const bool branch_taken_0x5fe5c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FE5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE5C0u;
        // 0x5fe5c4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe5c0) {
            ctx->pc = 0x5FE650u;
            goto label_5fe650;
        }
    }
    ctx->pc = 0x5FE5C8u;
label_5fe5c8:
    // 0x5fe5c8: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x5FE5C8u;
    {
        const bool branch_taken_0x5fe5c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FE5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE5C8u;
        // 0x5fe5cc: 0x241200cd  addiu       $s2, $zero, 0xCD (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 205));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe5c8) {
            ctx->pc = 0x5FE648u;
            goto label_5fe648;
        }
    }
    ctx->pc = 0x5FE5D0u;
label_5fe5d0:
    // 0x5fe5d0: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x5FE5D0u;
    {
        const bool branch_taken_0x5fe5d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FE5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE5D0u;
        // 0x5fe5d4: 0x241200d3  addiu       $s2, $zero, 0xD3 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 211));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe5d0) {
            ctx->pc = 0x5FE648u;
            goto label_5fe648;
        }
    }
    ctx->pc = 0x5FE5D8u;
label_5fe5d8:
    // 0x5fe5d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5fe5d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5fe5dc: 0x50a2001a  beql        $a1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x5FE5DCu;
    {
        const bool branch_taken_0x5fe5dc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x5fe5dc) {
            ctx->pc = 0x5FE5E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FE5DCu;
            // 0x5fe5e0: 0x241200ca  addiu       $s2, $zero, 0xCA (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 202));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FE648u;
            goto label_5fe648;
        }
    }
    ctx->pc = 0x5FE5E4u;
    // 0x5fe5e4: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5FE5E4u;
    {
        const bool branch_taken_0x5fe5e4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FE5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE5E4u;
        // 0x5fe5e8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe5e4) {
            ctx->pc = 0x5FE5FCu;
            goto label_5fe5fc;
        }
    }
    ctx->pc = 0x5FE5ECu;
    // 0x5fe5ec: 0x10a20005  beq         $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5FE5ECu;
    {
        const bool branch_taken_0x5fe5ec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x5FE5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE5ECu;
        // 0x5fe5f0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe5ec) {
            ctx->pc = 0x5FE604u;
            goto label_5fe604;
        }
    }
    ctx->pc = 0x5FE5F4u;
    // 0x5fe5f4: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x5FE5F4u;
    {
        const bool branch_taken_0x5fe5f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FE5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE5F4u;
        // 0x5fe5f8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe5f4) {
            ctx->pc = 0x5FE650u;
            goto label_5fe650;
        }
    }
    ctx->pc = 0x5FE5FCu;
label_5fe5fc:
    // 0x5fe5fc: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x5FE5FCu;
    {
        const bool branch_taken_0x5fe5fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FE600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE5FCu;
        // 0x5fe600: 0x241200c5  addiu       $s2, $zero, 0xC5 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 197));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe5fc) {
            ctx->pc = 0x5FE648u;
            goto label_5fe648;
        }
    }
    ctx->pc = 0x5FE604u;
label_5fe604:
    // 0x5fe604: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x5fe604u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5fe608: 0x241200ca  addiu       $s2, $zero, 0xCA
    ctx->pc = 0x5fe608u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 202));
label_5fe60c:
    // 0x5fe60c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x5fe60cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x5fe610: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x5FE610u;
    {
        const bool branch_taken_0x5fe610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FE614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE610u;
        // 0x5fe614: 0xa2220000  sb          $v0, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe610) {
            ctx->pc = 0x5FE648u;
            goto label_5fe648;
        }
    }
    ctx->pc = 0x5FE618u;
label_5fe618:
    // 0x5fe618: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5fe618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5fe61c: 0x50a2000a  beql        $a1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5FE61Cu;
    {
        const bool branch_taken_0x5fe61c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x5fe61c) {
            ctx->pc = 0x5FE620u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FE61Cu;
            // 0x5fe620: 0x241200cc  addiu       $s2, $zero, 0xCC (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 204));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FE648u;
            goto label_5fe648;
        }
    }
    ctx->pc = 0x5FE624u;
    // 0x5fe624: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5FE624u;
    {
        const bool branch_taken_0x5fe624 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FE628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE624u;
        // 0x5fe628: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe624) {
            ctx->pc = 0x5FE63Cu;
            goto label_5fe63c;
        }
    }
    ctx->pc = 0x5FE62Cu;
    // 0x5fe62c: 0x10a20005  beq         $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5FE62Cu;
    {
        const bool branch_taken_0x5fe62c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x5FE630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE62Cu;
        // 0x5fe630: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe62c) {
            ctx->pc = 0x5FE644u;
            goto label_5fe644;
        }
    }
    ctx->pc = 0x5FE634u;
    // 0x5fe634: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5FE634u;
    {
        const bool branch_taken_0x5fe634 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FE638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE634u;
        // 0x5fe638: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe634) {
            ctx->pc = 0x5FE650u;
            goto label_5fe650;
        }
    }
    ctx->pc = 0x5FE63Cu;
label_5fe63c:
    // 0x5fe63c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5FE63Cu;
    {
        const bool branch_taken_0x5fe63c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FE640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE63Cu;
        // 0x5fe640: 0x241200c7  addiu       $s2, $zero, 0xC7 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 199));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe63c) {
            ctx->pc = 0x5FE648u;
            goto label_5fe648;
        }
    }
    ctx->pc = 0x5FE644u;
label_5fe644:
    // 0x5fe644: 0x241200d2  addiu       $s2, $zero, 0xD2
    ctx->pc = 0x5fe644u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 210));
label_5fe648:
    // 0x5fe648: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x5fe648u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fe64c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5fe64cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_5fe650:
    // 0x5fe650: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5fe650u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5fe654: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5fe654u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5fe658: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x5fe658u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5fe65c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5fe65cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5fe660: 0x3e00008  jr          $ra
    ctx->pc = 0x5FE660u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5FE664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE660u;
        // 0x5fe664: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5FE660u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5FE668u;
}
