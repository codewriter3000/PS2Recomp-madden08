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

// Function: FUN_00265448
// Address: 0x265448 - 0x265578
void FUN_00265448_0x265448(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00265448_0x265448");
#endif

    switch (ctx->pc) {
        case 0x26546cu: goto label_26546c;
        case 0x265474u: goto label_265474;
        case 0x265498u: goto label_265498;
        case 0x2654acu: goto label_2654ac;
        case 0x2654ccu: goto label_2654cc;
        case 0x2654e0u: goto label_2654e0;
        case 0x2654f8u: goto label_2654f8;
        case 0x265500u: goto label_265500;
        case 0x265508u: goto label_265508;
        case 0x265518u: goto label_265518;
        case 0x265534u: goto label_265534;
        case 0x265544u: goto label_265544;
        case 0x26554cu: goto label_26554c;
        case 0x265554u: goto label_265554;
        case 0x265564u: goto label_265564;
        default: break;
    }

    ctx->pc = 0x265448u;

    // 0x265448: 0x9382ed6e  lbu         $v0, -0x1292($gp)
    ctx->pc = 0x265448u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294962542)));
    // 0x26544c: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x26544cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x265450: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x265450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x265454: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x265454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x265458: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x265458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x26545c: 0xa382ed6e  sb          $v0, -0x1292($gp)
    ctx->pc = 0x26545cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294962542), (uint8_t)GPR_U32(ctx, 2));
    // 0x265460: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x265460u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x265464: 0xc099aa2  jal         func_266A88
    ctx->pc = 0x265464u;
    SET_GPR_U32(ctx, 31, 0x26546Cu);
    ctx->pc = 0x265468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265464u;
    // 0x265468: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266A88u, 0x265464u, 0x26546Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26546Cu;
label_26546c:
    // 0x26546c: 0xc099a9a  jal         func_266A68
    ctx->pc = 0x26546Cu;
    SET_GPR_U32(ctx, 31, 0x265474u);
    ctx->pc = 0x265470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26546Cu;
    // 0x265470: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266A68u, 0x26546Cu, 0x265474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265474u;
label_265474:
    // 0x265474: 0x9390ed6e  lbu         $s0, -0x1292($gp)
    ctx->pc = 0x265474u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294962542)));
    // 0x265478: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x265478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26547c: 0x5602003a  bnel        $s0, $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x26547Cu;
    {
        const bool branch_taken_0x26547c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x26547c) {
            ctx->pc = 0x265480u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26547Cu;
            // 0x265480: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x265568u;
            goto label_265568;
        }
    }
    ctx->pc = 0x265484u;
    // 0x265484: 0x3c054c4c  lui         $a1, 0x4C4C
    ctx->pc = 0x265484u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19532 << 16));
    // 0x265488: 0xa390ed76  sb          $s0, -0x128A($gp)
    ctx->pc = 0x265488u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294962550), (uint8_t)GPR_U32(ctx, 16));
    // 0x26548c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26548cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x265490: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x265490u;
    SET_GPR_U32(ctx, 31, 0x265498u);
    ctx->pc = 0x265494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265490u;
    // 0x265494: 0x34a54f43  ori         $a1, $a1, 0x4F43 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x265490u, 0x265498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265498u;
label_265498:
    // 0x265498: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x265498u;
    {
        const bool branch_taken_0x265498 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x26549Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265498u;
        // 0x26549c: 0x3c054c4c  lui         $a1, 0x4C4C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19532 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265498) {
            ctx->pc = 0x2654B0u;
            goto label_2654b0;
        }
    }
    ctx->pc = 0x2654A0u;
    // 0x2654a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2654a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2654a4: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x2654A4u;
    SET_GPR_U32(ctx, 31, 0x2654ACu);
    ctx->pc = 0x2654A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2654A4u;
    // 0x2654a8: 0x34a54f43  ori         $a1, $a1, 0x4F43 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x2654A4u, 0x2654ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2654ACu;
label_2654ac:
    // 0x2654ac: 0xa390ed6b  sb          $s0, -0x1295($gp)
    ctx->pc = 0x2654acu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294962539), (uint8_t)GPR_U32(ctx, 16));
label_2654b0:
    // 0x2654b0: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2654b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2654b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2654b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2654b8: 0x24a5a558  addiu       $a1, $a1, -0x5AA8
    ctx->pc = 0x2654b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944088));
    // 0x2654bc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x2654bcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x2654c0: 0x24c62ed8  addiu       $a2, $a2, 0x2ED8
    ctx->pc = 0x2654c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 11992));
    // 0x2654c4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2654C4u;
    SET_GPR_U32(ctx, 31, 0x2654CCu);
    ctx->pc = 0x2654C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2654C4u;
    // 0x2654c8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2654C4u, 0x2654CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2654CCu;
label_2654cc:
    // 0x2654cc: 0x9383ed75  lbu         $v1, -0x128B($gp)
    ctx->pc = 0x2654ccu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294962549)));
    // 0x2654d0: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2654D0u;
    {
        const bool branch_taken_0x2654d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2654D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2654D0u;
        // 0x2654d4: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2654d0) {
            ctx->pc = 0x2654E8u;
            goto label_2654e8;
        }
    }
    ctx->pc = 0x2654D8u;
    // 0x2654d8: 0xc1b3b94  jal         func_6CEE50
    ctx->pc = 0x2654D8u;
    SET_GPR_U32(ctx, 31, 0x2654E0u);
    ctx->pc = 0x2654DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2654D8u;
    // 0x2654dc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CEE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CEE50u, 0x2654D8u, 0x2654E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2654E0u;
label_2654e0:
    // 0x2654e0: 0xa390ed75  sb          $s0, -0x128B($gp)
    ctx->pc = 0x2654e0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294962549), (uint8_t)GPR_U32(ctx, 16));
    // 0x2654e4: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2654e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
label_2654e8:
    // 0x2654e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2654e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2654ec: 0x24a5a590  addiu       $a1, $a1, -0x5A70
    ctx->pc = 0x2654ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944144));
    // 0x2654f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2654F0u;
    SET_GPR_U32(ctx, 31, 0x2654F8u);
    ctx->pc = 0x2654F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2654F0u;
    // 0x2654f4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2654F0u, 0x2654F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2654F8u;
label_2654f8:
    // 0x2654f8: 0xc0997bc  jal         func_265EF0
    ctx->pc = 0x2654F8u;
    SET_GPR_U32(ctx, 31, 0x265500u);
    ctx->pc = 0x2654FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2654F8u;
    // 0x2654fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265EF0u, 0x2654F8u, 0x265500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265500u;
label_265500:
    // 0x265500: 0xc191066  jal         func_644198
    ctx->pc = 0x265500u;
    SET_GPR_U32(ctx, 31, 0x265508u);
    ctx->pc = 0x265504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265500u;
    // 0x265504: 0xa390ed6a  sb          $s0, -0x1296($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294962538), (uint8_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x644198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x644198u, 0x265500u, 0x265508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265508u;
label_265508:
    // 0x265508: 0x1220000c  beqz        $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x265508u;
    {
        const bool branch_taken_0x265508 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x265508) {
            ctx->pc = 0x26553Cu;
            goto label_26553c;
        }
    }
    ctx->pc = 0x265510u;
    // 0x265510: 0xc0996e0  jal         func_265B80
    ctx->pc = 0x265510u;
    SET_GPR_U32(ctx, 31, 0x265518u);
    ctx->pc = 0x265B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265B80u, 0x265510u, 0x265518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265518u;
label_265518:
    // 0x265518: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x265518u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x26551c: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x26551cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x265520: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x265520u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x265524: 0x8c440f88  lw          $a0, 0xF88($v0)
    ctx->pc = 0x265524u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x940F88u));
    // 0x265528: 0xa785ed72  sh          $a1, -0x128E($gp)
    ctx->pc = 0x265528u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294962546), (uint16_t)GPR_U32(ctx, 5));
    // 0x26552c: 0xc0999f8  jal         func_2667E0
    ctx->pc = 0x26552Cu;
    SET_GPR_U32(ctx, 31, 0x265534u);
    ctx->pc = 0x265530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26552Cu;
    // 0x265530: 0xaf83ed64  sw          $v1, -0x129C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294962532), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2667E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2667E0u, 0x26552Cu, 0x265534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265534u;
label_265534:
    // 0x265534: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x265534u;
    {
        const bool branch_taken_0x265534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x265534) {
            ctx->pc = 0x265544u;
            goto label_265544;
        }
    }
    ctx->pc = 0x26553Cu;
label_26553c:
    // 0x26553c: 0xc09949a  jal         func_265268
    ctx->pc = 0x26553Cu;
    SET_GPR_U32(ctx, 31, 0x265544u);
    ctx->pc = 0x265268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265268u, 0x26553Cu, 0x265544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265544u;
label_265544:
    // 0x265544: 0xc1b133c  jal         func_6C4CF0
    ctx->pc = 0x265544u;
    SET_GPR_U32(ctx, 31, 0x26554Cu);
    ctx->pc = 0x6C4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4CF0u, 0x265544u, 0x26554Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26554Cu;
label_26554c:
    // 0x26554c: 0xc08e60a  jal         func_239828
    ctx->pc = 0x26554Cu;
    SET_GPR_U32(ctx, 31, 0x265554u);
    ctx->pc = 0x265550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26554Cu;
    // 0x265550: 0xaf82ed7c  sw          $v0, -0x1284($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294962556), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239828u, 0x26554Cu, 0x265554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265554u;
label_265554:
    // 0x265554: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x265554u;
    {
        const bool branch_taken_0x265554 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x265558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265554u;
        // 0x265558: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265554) {
            ctx->pc = 0x265568u;
            goto label_265568;
        }
    }
    ctx->pc = 0x26555Cu;
    // 0x26555c: 0xc1b0d3e  jal         func_6C34F8
    ctx->pc = 0x26555Cu;
    SET_GPR_U32(ctx, 31, 0x265564u);
    ctx->pc = 0x265560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26555Cu;
    // 0x265560: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C34F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C34F8u, 0x26555Cu, 0x265564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265564u;
label_265564:
    // 0x265564: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x265564u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_265568:
    // 0x265568: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x265568u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26556c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x26556cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x265570: 0x3e00008  jr          $ra
    ctx->pc = 0x265570u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x265574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265570u;
        // 0x265574: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x265570u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x265578u;
}
