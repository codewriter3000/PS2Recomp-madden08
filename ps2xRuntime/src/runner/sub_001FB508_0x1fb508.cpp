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

// Function: sub_001FB508
// Address: 0x1fb508 - 0x1fb748
void sub_001FB508_0x1fb508(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FB508_0x1fb508");
#endif

    switch (ctx->pc) {
        case 0x1fb560u: goto label_1fb560;
        case 0x1fb57cu: goto label_1fb57c;
        case 0x1fb590u: goto label_1fb590;
        case 0x1fb5acu: goto label_1fb5ac;
        case 0x1fb5b8u: goto label_1fb5b8;
        case 0x1fb5e0u: goto label_1fb5e0;
        case 0x1fb5e8u: goto label_1fb5e8;
        case 0x1fb604u: goto label_1fb604;
        case 0x1fb628u: goto label_1fb628;
        case 0x1fb668u: goto label_1fb668;
        case 0x1fb690u: goto label_1fb690;
        case 0x1fb6c0u: goto label_1fb6c0;
        case 0x1fb6d8u: goto label_1fb6d8;
        case 0x1fb6f4u: goto label_1fb6f4;
        case 0x1fb70cu: goto label_1fb70c;
        default: break;
    }

    ctx->pc = 0x1fb508u;

    // 0x1fb508: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x1fb508u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x1fb50c: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x1fb50cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1fb510: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x1fb510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x1fb514: 0x3c054d53  lui         $a1, 0x4D53
    ctx->pc = 0x1fb514u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19795 << 16));
    // 0x1fb518: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x1fb518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x1fb51c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1fb51cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb520: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x1fb520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x1fb524: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1fb524u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb528: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x1fb528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x1fb52c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fb52cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb530: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x1fb530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x1fb534: 0x34a5574f  ori         $a1, $a1, 0x574F
    ctx->pc = 0x1fb534u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    // 0x1fb538: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x1fb538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x1fb53c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1fb53cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1fb540: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x1fb540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x1fb544: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x1fb544u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x1fb548: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1fb548u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1fb54c: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x1fb54cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x1fb550: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x1fb550u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x1fb554: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x1fb554u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x1fb558: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1FB558u;
    SET_GPR_U32(ctx, 31, 0x1FB560u);
    ctx->pc = 0x1FB55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB558u;
    // 0x1fb55c: 0xafa0002c  sw          $zero, 0x2C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1FB558u, 0x1FB560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB560u;
label_1fb560:
    // 0x1fb560: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FB560u;
    {
        const bool branch_taken_0x1fb560 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB560u;
        // 0x1fb564: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb560) {
            ctx->pc = 0x1FB580u;
            goto label_1fb580;
        }
    }
    ctx->pc = 0x1FB568u;
    // 0x1fb568: 0x3c054d53  lui         $a1, 0x4D53
    ctx->pc = 0x1fb568u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19795 << 16));
    // 0x1fb56c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fb56cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb570: 0x34a5574f  ori         $a1, $a1, 0x574F
    ctx->pc = 0x1fb570u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    // 0x1fb574: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x1FB574u;
    SET_GPR_U32(ctx, 31, 0x1FB57Cu);
    ctx->pc = 0x1FB578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB574u;
    // 0x1fb578: 0xafa20028  sw          $v0, 0x28($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x1FB574u, 0x1FB57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB57Cu;
label_1fb57c:
    // 0x1fb57c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fb57cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1fb580:
    // 0x1fb580: 0x3c055352  lui         $a1, 0x5352
    ctx->pc = 0x1fb580u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21330 << 16));
    // 0x1fb584: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fb584u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb588: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1FB588u;
    SET_GPR_U32(ctx, 31, 0x1FB590u);
    ctx->pc = 0x1FB58Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB588u;
    // 0x1fb58c: 0x34a5434f  ori         $a1, $a1, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1FB588u, 0x1FB590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB590u;
label_1fb590:
    // 0x1fb590: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FB590u;
    {
        const bool branch_taken_0x1fb590 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB590u;
        // 0x1fb594: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb590) {
            ctx->pc = 0x1FB5B0u;
            goto label_1fb5b0;
        }
    }
    ctx->pc = 0x1FB598u;
    // 0x1fb598: 0x3c055352  lui         $a1, 0x5352
    ctx->pc = 0x1fb598u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21330 << 16));
    // 0x1fb59c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fb59cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb5a0: 0x34a5434f  ori         $a1, $a1, 0x434F
    ctx->pc = 0x1fb5a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    // 0x1fb5a4: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x1FB5A4u;
    SET_GPR_U32(ctx, 31, 0x1FB5ACu);
    ctx->pc = 0x1FB5A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB5A4u;
    // 0x1fb5a8: 0xafa2002c  sw          $v0, 0x2C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x1FB5A4u, 0x1FB5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB5ACu;
label_1fb5ac:
    // 0x1fb5ac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fb5acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1fb5b0:
    // 0x1fb5b0: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1FB5B0u;
    SET_GPR_U32(ctx, 31, 0x1FB5B8u);
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1FB5B0u, 0x1FB5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB5B8u;
label_1fb5b8:
    // 0x1fb5b8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1fb5b8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb5bc: 0x1260003b  beqz        $s3, . + 4 + (0x3B << 2)
    ctx->pc = 0x1FB5BCu;
    {
        const bool branch_taken_0x1fb5bc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB5BCu;
        // 0x1fb5c0: 0x8fa20028  lw          $v0, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb5bc) {
            ctx->pc = 0x1FB6ACu;
            goto label_1fb6ac;
        }
    }
    ctx->pc = 0x1FB5C4u;
    // 0x1fb5c4: 0x16000039  bnez        $s0, . + 4 + (0x39 << 2)
    ctx->pc = 0x1FB5C4u;
    {
        const bool branch_taken_0x1fb5c4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fb5c4) {
            ctx->pc = 0x1FB6ACu;
            goto label_1fb6ac;
        }
    }
    ctx->pc = 0x1FB5CCu;
    // 0x1fb5cc: 0x241e0017  addiu       $fp, $zero, 0x17
    ctx->pc = 0x1fb5ccu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1fb5d0: 0x24170015  addiu       $s7, $zero, 0x15
    ctx->pc = 0x1fb5d0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x1fb5d4: 0x24160014  addiu       $s6, $zero, 0x14
    ctx->pc = 0x1fb5d4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1fb5d8: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x1fb5d8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fb5dc: 0x3c140013  lui         $s4, 0x13
    ctx->pc = 0x1fb5dcu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)19 << 16));
label_1fb5e0:
    // 0x1fb5e0: 0xc194700  jal         func_651C00
    ctx->pc = 0x1FB5E0u;
    SET_GPR_U32(ctx, 31, 0x1FB5E8u);
    ctx->pc = 0x1FB5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB5E0u;
    // 0x1fb5e4: 0x3244ffff  andi        $a0, $s2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x1FB5E0u, 0x1FB5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB5E8u;
label_1fb5e8:
    // 0x1fb5e8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1fb5e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb5ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fb5ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb5f0: 0x3c020012  lui         $v0, 0x12
    ctx->pc = 0x1fb5f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
    // 0x1fb5f4: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1fb5f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1fb5f8: 0x2445f088  addiu       $a1, $v0, -0xF78
    ctx->pc = 0x1fb5f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963336));
    // 0x1fb5fc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FB5FCu;
    SET_GPR_U32(ctx, 31, 0x1FB604u);
    ctx->pc = 0x1FB600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB5FCu;
    // 0x1fb600: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FB5FCu, 0x1FB604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB604u;
label_1fb604:
    // 0x1fb604: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fb604u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb608: 0x56000023  bnel        $s0, $zero, . + 4 + (0x23 << 2)
    ctx->pc = 0x1FB608u;
    {
        const bool branch_taken_0x1fb608 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fb608) {
            ctx->pc = 0x1FB60Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FB608u;
            // 0x1fb60c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FB698u;
            goto label_1fb698;
        }
    }
    ctx->pc = 0x1FB610u;
    // 0x1fb610: 0x3c020013  lui         $v0, 0x13
    ctx->pc = 0x1fb610u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
    // 0x1fb614: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x1fb614u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1fb618: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fb618u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb61c: 0x24452fa8  addiu       $a1, $v0, 0x2FA8
    ctx->pc = 0x1fb61cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 12200));
    // 0x1fb620: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FB620u;
    SET_GPR_U32(ctx, 31, 0x1FB628u);
    ctx->pc = 0x1FB624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB620u;
    // 0x1fb624: 0x27a60024  addiu       $a2, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FB620u, 0x1FB628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB628u;
label_1fb628:
    // 0x1fb628: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fb628u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb62c: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FB62Cu;
    {
        const bool branch_taken_0x1fb62c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB62Cu;
        // 0x1fb630: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb62c) {
            ctx->pc = 0x1FB64Cu;
            goto label_1fb64c;
        }
    }
    ctx->pc = 0x1FB634u;
    // 0x1fb634: 0x521e0006  beql        $s0, $fp, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FB634u;
    {
        const bool branch_taken_0x1fb634 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 30));
        if (branch_taken_0x1fb634) {
            ctx->pc = 0x1FB638u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FB634u;
            // 0x1fb638: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FB650u;
            goto label_1fb650;
        }
    }
    ctx->pc = 0x1FB63Cu;
    // 0x1fb63c: 0x52170004  beql        $s0, $s7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FB63Cu;
    {
        const bool branch_taken_0x1fb63c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 23));
        if (branch_taken_0x1fb63c) {
            ctx->pc = 0x1FB640u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FB63Cu;
            // 0x1fb640: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FB650u;
            goto label_1fb650;
        }
    }
    ctx->pc = 0x1FB644u;
    // 0x1fb644: 0x16160002  bne         $s0, $s6, . + 4 + (0x2 << 2)
    ctx->pc = 0x1FB644u;
    {
        const bool branch_taken_0x1fb644 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 22));
        if (branch_taken_0x1fb644) {
            ctx->pc = 0x1FB650u;
            goto label_1fb650;
        }
    }
    ctx->pc = 0x1FB64Cu;
label_1fb64c:
    // 0x1fb64c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1fb64cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1fb650:
    // 0x1fb650: 0x14550008  bne         $v0, $s5, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FB650u;
    {
        const bool branch_taken_0x1fb650 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        if (branch_taken_0x1fb650) {
            ctx->pc = 0x1FB674u;
            goto label_1fb674;
        }
    }
    ctx->pc = 0x1FB658u;
    // 0x1fb658: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FB658u;
    {
        const bool branch_taken_0x1fb658 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB658u;
        // 0x1fb65c: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb658) {
            ctx->pc = 0x1FB67Cu;
            goto label_1fb67c;
        }
    }
    ctx->pc = 0x1FB660u;
    // 0x1fb660: 0xc07f098  jal         func_1FC260
    ctx->pc = 0x1FB660u;
    SET_GPR_U32(ctx, 31, 0x1FB668u);
    ctx->pc = 0x1FB664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB660u;
    // 0x1fb664: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC260u, 0x1FB660u, 0x1FB668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB668u;
label_1fb668:
    // 0x1fb668: 0x8fa3001c  lw          $v1, 0x1C($sp)
    ctx->pc = 0x1fb668u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x1fb66c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fb66cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb670: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x1fb670u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
label_1fb674:
    // 0x1fb674: 0x56000008  bnel        $s0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FB674u;
    {
        const bool branch_taken_0x1fb674 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fb674) {
            ctx->pc = 0x1FB678u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FB674u;
            // 0x1fb678: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FB698u;
            goto label_1fb698;
        }
    }
    ctx->pc = 0x1FB67Cu;
label_1fb67c:
    // 0x1fb67c: 0x8fa60024  lw          $a2, 0x24($sp)
    ctx->pc = 0x1fb67cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1fb680: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1fb680u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb684: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fb684u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb688: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FB688u;
    SET_GPR_U32(ctx, 31, 0x1FB690u);
    ctx->pc = 0x1FB68Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB688u;
    // 0x1fb68c: 0x26852fe0  addiu       $a1, $s4, 0x2FE0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 12256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FB688u, 0x1FB690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB690u;
label_1fb690:
    // 0x1fb690: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fb690u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb694: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1fb694u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_1fb698:
    // 0x1fb698: 0x253102b  sltu        $v0, $s2, $s3
    ctx->pc = 0x1fb698u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x1fb69c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FB69Cu;
    {
        const bool branch_taken_0x1fb69c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB69Cu;
        // 0x1fb6a0: 0x8fa20028  lw          $v0, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb69c) {
            ctx->pc = 0x1FB6ACu;
            goto label_1fb6ac;
        }
    }
    ctx->pc = 0x1FB6A4u;
    // 0x1fb6a4: 0x1200ffce  beqz        $s0, . + 4 + (-0x32 << 2)
    ctx->pc = 0x1FB6A4u;
    {
        const bool branch_taken_0x1fb6a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fb6a4) {
            ctx->pc = 0x1FB5E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1fb5e0;
        }
    }
    ctx->pc = 0x1FB6ACu;
label_1fb6ac:
    // 0x1fb6ac: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1FB6ACu;
    {
        const bool branch_taken_0x1fb6ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB6ACu;
        // 0x1fb6b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb6ac) {
            ctx->pc = 0x1FB6DCu;
            goto label_1fb6dc;
        }
    }
    ctx->pc = 0x1FB6B4u;
    // 0x1fb6b4: 0x3c054d53  lui         $a1, 0x4D53
    ctx->pc = 0x1fb6b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19795 << 16));
    // 0x1fb6b8: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1FB6B8u;
    SET_GPR_U32(ctx, 31, 0x1FB6C0u);
    ctx->pc = 0x1FB6BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB6B8u;
    // 0x1fb6bc: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1FB6B8u, 0x1FB6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB6C0u;
label_1fb6c0:
    // 0x1fb6c0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FB6C0u;
    {
        const bool branch_taken_0x1fb6c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FB6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB6C0u;
        // 0x1fb6c4: 0x8fa2002c  lw          $v0, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb6c0) {
            ctx->pc = 0x1FB6E0u;
            goto label_1fb6e0;
        }
    }
    ctx->pc = 0x1FB6C8u;
    // 0x1fb6c8: 0x3c054d53  lui         $a1, 0x4D53
    ctx->pc = 0x1fb6c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19795 << 16));
    // 0x1fb6cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fb6ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb6d0: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1FB6D0u;
    SET_GPR_U32(ctx, 31, 0x1FB6D8u);
    ctx->pc = 0x1FB6D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB6D0u;
    // 0x1fb6d4: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1FB6D0u, 0x1FB6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB6D8u;
label_1fb6d8:
    // 0x1fb6d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fb6d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1fb6dc:
    // 0x1fb6dc: 0x8fa2002c  lw          $v0, 0x2C($sp)
    ctx->pc = 0x1fb6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
label_1fb6e0:
    // 0x1fb6e0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1FB6E0u;
    {
        const bool branch_taken_0x1fb6e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB6E0u;
        // 0x1fb6e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb6e0) {
            ctx->pc = 0x1FB710u;
            goto label_1fb710;
        }
    }
    ctx->pc = 0x1FB6E8u;
    // 0x1fb6e8: 0x3c055352  lui         $a1, 0x5352
    ctx->pc = 0x1fb6e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21330 << 16));
    // 0x1fb6ec: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1FB6ECu;
    SET_GPR_U32(ctx, 31, 0x1FB6F4u);
    ctx->pc = 0x1FB6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB6ECu;
    // 0x1fb6f0: 0x34a5434f  ori         $a1, $a1, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1FB6ECu, 0x1FB6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB6F4u;
label_1fb6f4:
    // 0x1fb6f4: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FB6F4u;
    {
        const bool branch_taken_0x1fb6f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FB6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB6F4u;
        // 0x1fb6f8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb6f4) {
            ctx->pc = 0x1FB714u;
            goto label_1fb714;
        }
    }
    ctx->pc = 0x1FB6FCu;
    // 0x1fb6fc: 0x3c055352  lui         $a1, 0x5352
    ctx->pc = 0x1fb6fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21330 << 16));
    // 0x1fb700: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fb700u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb704: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1FB704u;
    SET_GPR_U32(ctx, 31, 0x1FB70Cu);
    ctx->pc = 0x1FB708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB704u;
    // 0x1fb708: 0x34a5434f  ori         $a1, $a1, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1FB704u, 0x1FB70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB70Cu;
label_1fb70c:
    // 0x1fb70c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fb70cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1fb710:
    // 0x1fb710: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1fb710u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1fb714:
    // 0x1fb714: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x1fb714u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1fb718: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x1fb718u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1fb71c: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x1fb71cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1fb720: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x1fb720u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1fb724: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x1fb724u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1fb728: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x1fb728u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1fb72c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1fb72cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1fb730: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x1fb730u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1fb734: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x1fb734u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1fb738: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1fb738u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1fb73c: 0x3e00008  jr          $ra
    ctx->pc = 0x1FB73Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FB740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB73Cu;
        // 0x1fb740: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FB73Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FB744u;
    // 0x1fb744: 0x0  nop
    ctx->pc = 0x1fb744u;
    // NOP
}
