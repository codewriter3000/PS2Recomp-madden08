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

// Function: FUN_004723c0
// Address: 0x4723c0 - 0x472508
void FUN_004723c0_0x4723c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004723c0_0x4723c0");
#endif

    switch (ctx->pc) {
        case 0x47243cu: goto label_47243c;
        case 0x472460u: goto label_472460;
        case 0x47247cu: goto label_47247c;
        case 0x472494u: goto label_472494;
        case 0x4724acu: goto label_4724ac;
        case 0x4724d4u: goto label_4724d4;
        case 0x4724dcu: goto label_4724dc;
        case 0x4724e4u: goto label_4724e4;
        case 0x4724f0u: goto label_4724f0;
        default: break;
    }

    ctx->pc = 0x4723c0u;

    // 0x4723c0: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x4723c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x4723c4: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x4723c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x4723c8: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x4723c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4723cc: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x4723ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x4723d0: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x4723d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x4723d4: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x4723d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x4723d8: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x4723d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x4723dc: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x4723dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4723e0: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x4723e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x4723e4: 0x3406b282  ori         $a2, $zero, 0xB282
    ctx->pc = 0x4723e4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x4723e8: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x4723e8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x4723ec: 0x34c698a0  ori         $a2, $a2, 0x98A0
    ctx->pc = 0x4723ecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)39072);
    // 0x4723f0: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x4723f0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x4723f4: 0x34c68892  ori         $a2, $a2, 0x8892
    ctx->pc = 0x4723f4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)34962);
    // 0x4723f8: 0x633f8  dsll        $a2, $a2, 15
    ctx->pc = 0x4723f8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 15);
    // 0x4723fc: 0x34c64754  ori         $a2, $a2, 0x4754
    ctx->pc = 0x4723fcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18260);
    // 0x472400: 0xa7a000b0  sh          $zero, 0xB0($sp)
    ctx->pc = 0x472400u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 176), (uint16_t)GPR_U32(ctx, 0));
    // 0x472404: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x472404u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472408: 0xa7a000b2  sh          $zero, 0xB2($sp)
    ctx->pc = 0x472408u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 178), (uint16_t)GPR_U32(ctx, 0));
    // 0x47240c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x47240cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x472410: 0xace20020  sw          $v0, 0x20($a3)
    ctx->pc = 0x472410u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 32), GPR_U32(ctx, 2));
    // 0x472414: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x472414u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472418: 0xffa60018  sd          $a2, 0x18($sp)
    ctx->pc = 0x472418u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 6));
    // 0x47241c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x47241cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x472420: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x472420u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x472424: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x472424u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x472428: 0xace20010  sw          $v0, 0x10($a3)
    ctx->pc = 0x472428u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 2));
    // 0x47242c: 0xafa50028  sw          $a1, 0x28($sp)
    ctx->pc = 0x47242cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 5));
    // 0x472430: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x472430u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472434: 0xc19ac7c  jal         func_66B1F0
    ctx->pc = 0x472434u;
    SET_GPR_U32(ctx, 31, 0x47243Cu);
    ctx->pc = 0x472438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x472434u;
    // 0x472438: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66B1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66B1F0u, 0x472434u, 0x47243Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47243Cu;
label_47243c:
    // 0x47243c: 0x14400025  bnez        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x47243Cu;
    {
        const bool branch_taken_0x47243c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x472440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47243Cu;
        // 0x472440: 0x8fb00008  lw          $s0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47243c) {
            ctx->pc = 0x4724D4u;
            goto label_4724d4;
        }
    }
    ctx->pc = 0x472444u;
    // 0x472444: 0x27b100b0  addiu       $s1, $sp, 0xB0
    ctx->pc = 0x472444u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x472448: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x472448u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x47244c: 0x24a566d8  addiu       $a1, $a1, 0x66D8
    ctx->pc = 0x47244cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26328));
    // 0x472450: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x472450u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472454: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x472454u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472458: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x472458u;
    SET_GPR_U32(ctx, 31, 0x472460u);
    ctx->pc = 0x47245Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x472458u;
    // 0x47245c: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x472458u, 0x472460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x472460u;
label_472460:
    // 0x472460: 0x97a300b0  lhu         $v1, 0xB0($sp)
    ctx->pc = 0x472460u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x472464: 0x2c630002  sltiu       $v1, $v1, 0x2
    ctx->pc = 0x472464u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x472468: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x472468u;
    {
        const bool branch_taken_0x472468 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x47246Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472468u;
        // 0x47246c: 0x3c05008a  lui         $a1, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472468) {
            ctx->pc = 0x472480u;
            goto label_472480;
        }
    }
    ctx->pc = 0x472470u;
    // 0x472470: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x472470u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472474: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x472474u;
    SET_GPR_U32(ctx, 31, 0x47247Cu);
    ctx->pc = 0x472478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x472474u;
    // 0x472478: 0x24050026  addiu       $a1, $zero, 0x26 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x472474u, 0x47247Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47247Cu;
label_47247c:
    // 0x47247c: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x47247cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
label_472480:
    // 0x472480: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x472480u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472484: 0x24a56710  addiu       $a1, $a1, 0x6710
    ctx->pc = 0x472484u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26384));
    // 0x472488: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x472488u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47248c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x47248Cu;
    SET_GPR_U32(ctx, 31, 0x472494u);
    ctx->pc = 0x472490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47248Cu;
    // 0x472490: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x47248Cu, 0x472494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x472494u;
label_472494:
    // 0x472494: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x472494u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x472498: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x472498u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47249c: 0x24a56748  addiu       $a1, $a1, 0x6748
    ctx->pc = 0x47249cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26440));
    // 0x4724a0: 0x27a600b2  addiu       $a2, $sp, 0xB2
    ctx->pc = 0x4724a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 178));
    // 0x4724a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4724A4u;
    SET_GPR_U32(ctx, 31, 0x4724ACu);
    ctx->pc = 0x4724A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4724A4u;
    // 0x4724a8: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4724A4u, 0x4724ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4724ACu;
label_4724ac:
    // 0x4724ac: 0x97a300b0  lhu         $v1, 0xB0($sp)
    ctx->pc = 0x4724acu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4724b0: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x4724b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4724b4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4724B4u;
    {
        const bool branch_taken_0x4724b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4724B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4724B4u;
        // 0x4724b8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4724b4) {
            ctx->pc = 0x4724CCu;
            goto label_4724cc;
        }
    }
    ctx->pc = 0x4724BCu;
    // 0x4724bc: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4724BCu;
    {
        const bool branch_taken_0x4724bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4724C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4724BCu;
        // 0x4724c0: 0x97a200b2  lhu         $v0, 0xB2($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 178)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4724bc) {
            ctx->pc = 0x4724D4u;
            goto label_4724d4;
        }
    }
    ctx->pc = 0x4724C4u;
    // 0x4724c4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4724C4u;
    {
        const bool branch_taken_0x4724c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4724c4) {
            ctx->pc = 0x4724D4u;
            goto label_4724d4;
        }
    }
    ctx->pc = 0x4724CCu;
label_4724cc:
    // 0x4724cc: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x4724CCu;
    SET_GPR_U32(ctx, 31, 0x4724D4u);
    ctx->pc = 0x4724D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4724CCu;
    // 0x4724d0: 0x24050063  addiu       $a1, $zero, 0x63 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x4724CCu, 0x4724D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4724D4u;
label_4724d4:
    // 0x4724d4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x4724D4u;
    SET_GPR_U32(ctx, 31, 0x4724DCu);
    ctx->pc = 0x4724D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4724D4u;
    // 0x4724d8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x4724D4u, 0x4724DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4724DCu;
label_4724dc:
    // 0x4724dc: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x4724DCu;
    SET_GPR_U32(ctx, 31, 0x4724E4u);
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x4724DCu, 0x4724E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4724E4u;
label_4724e4:
    // 0x4724e4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4724e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4724e8: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x4724E8u;
    SET_GPR_U32(ctx, 31, 0x4724F0u);
    ctx->pc = 0x4724ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4724E8u;
    // 0x4724ec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x4724E8u, 0x4724F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4724F0u;
label_4724f0:
    // 0x4724f0: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x4724f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x4724f4: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x4724f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x4724f8: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x4724f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x4724fc: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x4724fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x472500: 0x3e00008  jr          $ra
    ctx->pc = 0x472500u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x472504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472500u;
        // 0x472504: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x472500u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x472508u;
}
