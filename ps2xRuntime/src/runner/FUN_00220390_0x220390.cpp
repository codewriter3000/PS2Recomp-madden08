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

// Function: FUN_00220390
// Address: 0x220390 - 0x220520
void FUN_00220390_0x220390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00220390_0x220390");
#endif

    switch (ctx->pc) {
        case 0x2203b4u: goto label_2203b4;
        case 0x2203dcu: goto label_2203dc;
        case 0x2203f0u: goto label_2203f0;
        case 0x220404u: goto label_220404;
        case 0x220424u: goto label_220424;
        case 0x220438u: goto label_220438;
        case 0x220450u: goto label_220450;
        case 0x2204a8u: goto label_2204a8;
        case 0x2204b8u: goto label_2204b8;
        case 0x2204d8u: goto label_2204d8;
        case 0x2204e8u: goto label_2204e8;
        default: break;
    }

    ctx->pc = 0x220390u;

    // 0x220390: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x220390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x220394: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x220394u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220398: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x220398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x22039c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x22039cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2203a0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2203a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2203a4: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x2203a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2203a8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2203a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2203ac: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x2203ACu;
    SET_GPR_U32(ctx, 31, 0x2203B4u);
    ctx->pc = 0x2203B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2203ACu;
    // 0x2203b0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2203ACu, 0x2203B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2203B4u;
label_2203b4:
    // 0x2203b4: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x2203b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x2203b8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2203b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2203bc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x2203bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x2203c0: 0x24a5b0f8  addiu       $a1, $a1, -0x4F08
    ctx->pc = 0x2203c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947064));
    // 0x2203c4: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x2203c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x2203c8: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x2203c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x2203cc: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x2203ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x2203d0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2203d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2203d4: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x2203D4u;
    SET_GPR_U32(ctx, 31, 0x2203DCu);
    ctx->pc = 0x2203D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2203D4u;
    // 0x2203d8: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x2203D4u, 0x2203DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2203DCu;
label_2203dc:
    // 0x2203dc: 0x3c054e4f  lui         $a1, 0x4E4F
    ctx->pc = 0x2203dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20047 << 16));
    // 0x2203e0: 0xaf82d97c  sw          $v0, -0x2684($gp)
    ctx->pc = 0x2203e0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957436), GPR_U32(ctx, 2));
    // 0x2203e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2203e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2203e8: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x2203E8u;
    SET_GPR_U32(ctx, 31, 0x2203F0u);
    ctx->pc = 0x2203ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2203E8u;
    // 0x2203ec: 0x34a54d63  ori         $a1, $a1, 0x4D63 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19811);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x2203E8u, 0x2203F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2203F0u;
label_2203f0:
    // 0x2203f0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2203F0u;
    {
        const bool branch_taken_0x2203f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2203F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2203F0u;
        // 0x2203f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2203f0) {
            ctx->pc = 0x220408u;
            goto label_220408;
        }
    }
    ctx->pc = 0x2203F8u;
    // 0x2203f8: 0x3c054e4f  lui         $a1, 0x4E4F
    ctx->pc = 0x2203f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20047 << 16));
    // 0x2203fc: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x2203FCu;
    SET_GPR_U32(ctx, 31, 0x220404u);
    ctx->pc = 0x220400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2203FCu;
    // 0x220400: 0x34a54d63  ori         $a1, $a1, 0x4D63 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19811);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x2203FCu, 0x220404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220404u;
label_220404:
    // 0x220404: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x220404u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_220408:
    // 0x220408: 0x16000023  bnez        $s0, . + 4 + (0x23 << 2)
    ctx->pc = 0x220408u;
    {
        const bool branch_taken_0x220408 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x22040Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220408u;
        // 0x22040c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220408) {
            ctx->pc = 0x220498u;
            goto label_220498;
        }
    }
    ctx->pc = 0x220410u;
    // 0x220410: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x220410u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x220414: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x220414u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220418: 0x24a51c58  addiu       $a1, $a1, 0x1C58
    ctx->pc = 0x220418u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7256));
    // 0x22041c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22041Cu;
    SET_GPR_U32(ctx, 31, 0x220424u);
    ctx->pc = 0x220420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22041Cu;
    // 0x220420: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22041Cu, 0x220424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220424u;
label_220424:
    // 0x220424: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x220424u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220428: 0x16000013  bnez        $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x220428u;
    {
        const bool branch_taken_0x220428 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x22042Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220428u;
        // 0x22042c: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220428) {
            ctx->pc = 0x220478u;
            goto label_220478;
        }
    }
    ctx->pc = 0x220430u;
    // 0x220430: 0x3c110014  lui         $s1, 0x14
    ctx->pc = 0x220430u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)20 << 16));
    // 0x220434: 0x0  nop
    ctx->pc = 0x220434u;
    // NOP
label_220438:
    // 0x220438: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x220438u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22043c: 0x26251c98  addiu       $a1, $s1, 0x1C98
    ctx->pc = 0x22043cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 7320));
    // 0x220440: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x220440u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220444: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x220444u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x220448: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x220448u;
    SET_GPR_U32(ctx, 31, 0x220450u);
    ctx->pc = 0x22044Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x220448u;
    // 0x22044c: 0x27a80014  addiu       $t0, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x220448u, 0x220450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220450u;
label_220450:
    // 0x220450: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x220450u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220454: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x220454u;
    {
        const bool branch_taken_0x220454 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x220458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220454u;
        // 0x220458: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220454) {
            ctx->pc = 0x220474u;
            goto label_220474;
        }
    }
    ctx->pc = 0x22045Cu;
    // 0x22045c: 0x8f84d97c  lw          $a0, -0x2684($gp)
    ctx->pc = 0x22045cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957436)));
    // 0x220460: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x220460u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x220464: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x220464u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x220468: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x220468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x22046c: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x22046Cu;
    {
        const bool branch_taken_0x22046c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22046Cu;
        // 0x220470: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22046c) {
            ctx->pc = 0x220438u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_220438;
        }
    }
    ctx->pc = 0x220474u;
label_220474:
    // 0x220474: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x220474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_220478:
    // 0x220478: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x220478u;
    {
        const bool branch_taken_0x220478 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x22047Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220478u;
        // 0x22047c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220478) {
            ctx->pc = 0x220490u;
            goto label_220490;
        }
    }
    ctx->pc = 0x220480u;
    // 0x220480: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x220480u;
    {
        const bool branch_taken_0x220480 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x220484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220480u;
        // 0x220484: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220480) {
            ctx->pc = 0x220490u;
            goto label_220490;
        }
    }
    ctx->pc = 0x220488u;
    // 0x220488: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x220488u;
    {
        const bool branch_taken_0x220488 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x22048Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220488u;
        // 0x22048c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220488) {
            ctx->pc = 0x220498u;
            goto label_220498;
        }
    }
    ctx->pc = 0x220490u;
label_220490:
    // 0x220490: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x220490u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220494: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x220494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_220498:
    // 0x220498: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x220498u;
    {
        const bool branch_taken_0x220498 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x220498) {
            ctx->pc = 0x22049Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x220498u;
            // 0x22049c: 0x3c054e4f  lui         $a1, 0x4E4F (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20047 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2204ACu;
            goto label_2204ac;
        }
    }
    ctx->pc = 0x2204A0u;
    // 0x2204a0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2204A0u;
    SET_GPR_U32(ctx, 31, 0x2204A8u);
    ctx->pc = 0x2204A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2204A0u;
    // 0x2204a4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2204A0u, 0x2204A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2204A8u;
label_2204a8:
    // 0x2204a8: 0x3c054e4f  lui         $a1, 0x4E4F
    ctx->pc = 0x2204a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20047 << 16));
label_2204ac:
    // 0x2204ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2204acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2204b0: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x2204B0u;
    SET_GPR_U32(ctx, 31, 0x2204B8u);
    ctx->pc = 0x2204B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2204B0u;
    // 0x2204b4: 0x34a54d63  ori         $a1, $a1, 0x4D63 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19811);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x2204B0u, 0x2204B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2204B8u;
label_2204b8:
    // 0x2204b8: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x2204B8u;
    {
        const bool branch_taken_0x2204b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2204b8) {
            ctx->pc = 0x2204BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2204B8u;
            // 0x2204bc: 0xaf80d978  sw          $zero, -0x2688($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294957432), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2204E0u;
            goto label_2204e0;
        }
    }
    ctx->pc = 0x2204C0u;
    // 0x2204c0: 0x56000007  bnel        $s0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x2204C0u;
    {
        const bool branch_taken_0x2204c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2204c0) {
            ctx->pc = 0x2204C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2204C0u;
            // 0x2204c4: 0xaf80d978  sw          $zero, -0x2688($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294957432), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2204E0u;
            goto label_2204e0;
        }
    }
    ctx->pc = 0x2204C8u;
    // 0x2204c8: 0x3c054e4f  lui         $a1, 0x4E4F
    ctx->pc = 0x2204c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20047 << 16));
    // 0x2204cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2204ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2204d0: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x2204D0u;
    SET_GPR_U32(ctx, 31, 0x2204D8u);
    ctx->pc = 0x2204D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2204D0u;
    // 0x2204d4: 0x34a54d63  ori         $a1, $a1, 0x4D63 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19811);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x2204D0u, 0x2204D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2204D8u;
label_2204d8:
    // 0x2204d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2204d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2204dc: 0xaf80d978  sw          $zero, -0x2688($gp)
    ctx->pc = 0x2204dcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957432), GPR_U32(ctx, 0));
label_2204e0:
    // 0x2204e0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2204e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2204e4: 0x8f85d97c  lw          $a1, -0x2684($gp)
    ctx->pc = 0x2204e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957436)));
label_2204e8:
    // 0x2204e8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2204e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2204ec: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2204ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x2204f0: 0x8f83d978  lw          $v1, -0x2688($gp)
    ctx->pc = 0x2204f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957432)));
    // 0x2204f4: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x2204f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x2204f8: 0x2cc40008  sltiu       $a0, $a2, 0x8
    ctx->pc = 0x2204f8u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x2204fc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2204fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x220500: 0x1480fff9  bnez        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x220500u;
    {
        const bool branch_taken_0x220500 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x220504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220500u;
        // 0x220504: 0xaf83d978  sw          $v1, -0x2688($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294957432), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220500) {
            ctx->pc = 0x2204E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2204e8;
        }
    }
    ctx->pc = 0x220508u;
    // 0x220508: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x220508u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22050c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x22050cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x220510: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x220510u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x220514: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x220514u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x220518: 0x3e00008  jr          $ra
    ctx->pc = 0x220518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22051Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220518u;
        // 0x22051c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x220518u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x220520u;
}
