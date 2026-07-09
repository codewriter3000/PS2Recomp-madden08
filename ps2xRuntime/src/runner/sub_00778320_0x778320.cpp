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

// Function: sub_00778320
// Address: 0x778320 - 0x778510
void sub_00778320_0x778320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00778320_0x778320");
#endif

    switch (ctx->pc) {
        case 0x778378u: goto label_778378;
        case 0x778388u: goto label_778388;
        case 0x778398u: goto label_778398;
        case 0x7783b0u: goto label_7783b0;
        case 0x7783ccu: goto label_7783cc;
        case 0x778404u: goto label_778404;
        case 0x778424u: goto label_778424;
        case 0x778430u: goto label_778430;
        case 0x778438u: goto label_778438;
        case 0x778458u: goto label_778458;
        case 0x77846cu: goto label_77846c;
        case 0x778474u: goto label_778474;
        case 0x778494u: goto label_778494;
        case 0x7784b0u: goto label_7784b0;
        case 0x7784c0u: goto label_7784c0;
        default: break;
    }

    ctx->pc = 0x778320u;

    // 0x778320: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x778320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x778324: 0x24020054  addiu       $v0, $zero, 0x54
    ctx->pc = 0x778324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x778328: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x778328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x77832c: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x77832cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x778330: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x778330u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x778334: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x778334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x778338: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x778338u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77833c: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x77833cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x778340: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x778340u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x778344: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x778344u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x778348: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x778348u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77834c: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x77834cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x778350: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x778350u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x778354: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x778354u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x778358: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x778358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x77835c: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x77835cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x778360: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x778360u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x778364: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x778364u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x778368: 0x1060005c  beqz        $v1, . + 4 + (0x5C << 2)
    ctx->pc = 0x778368u;
    {
        const bool branch_taken_0x778368 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x77836Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x778368u;
        // 0x77836c: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x778368) {
            ctx->pc = 0x7784DCu;
            goto label_7784dc;
        }
    }
    ctx->pc = 0x778370u;
    // 0x778370: 0x27b50020  addiu       $s5, $sp, 0x20
    ctx->pc = 0x778370u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x778374: 0x0  nop
    ctx->pc = 0x778374u;
    // NOP
label_778378:
    // 0x778378: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x778378u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x77837c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x77837cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x778380: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x778380u;
    SET_GPR_U32(ctx, 31, 0x778388u);
    ctx->pc = 0x778384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x778380u;
    // 0x778384: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x778380u, 0x778388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x778388u;
label_778388:
    // 0x778388: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x778388u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77838c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x77838cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x778390: 0xc1f86ae  jal         func_7E1AB8
    ctx->pc = 0x778390u;
    SET_GPR_U32(ctx, 31, 0x778398u);
    ctx->pc = 0x778394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x778390u;
    // 0x778394: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1AB8u, 0x778390u, 0x778398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x778398u;
label_778398:
    // 0x778398: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x778398u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x77839c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x77839cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7783a0: 0x2445e790  addiu       $a1, $v0, -0x1870
    ctx->pc = 0x7783a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961040));
    // 0x7783a4: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x7783a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x7783a8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x7783A8u;
    SET_GPR_U32(ctx, 31, 0x7783B0u);
    ctx->pc = 0x7783ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7783A8u;
    // 0x7783ac: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x7783A8u, 0x7783B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7783B0u;
label_7783b0:
    // 0x7783b0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x7783b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7783b4: 0x2463fda3  addiu       $v1, $v1, -0x25D
    ctx->pc = 0x7783b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966691));
    // 0x7783b8: 0x2c6300d2  sltiu       $v1, $v1, 0xD2
    ctx->pc = 0x7783b8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)210) ? 1 : 0);
    // 0x7783bc: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x7783BCu;
    {
        const bool branch_taken_0x7783bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7783C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7783BCu;
        // 0x7783c0: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7783bc) {
            ctx->pc = 0x778408u;
            goto label_778408;
        }
    }
    ctx->pc = 0x7783C4u;
    // 0x7783c4: 0xc1b136a  jal         func_6C4DA8
    ctx->pc = 0x7783C4u;
    SET_GPR_U32(ctx, 31, 0x7783CCu);
    ctx->pc = 0x7783C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7783C4u;
    // 0x7783c8: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C4DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4DA8u, 0x7783C4u, 0x7783CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7783CCu;
label_7783cc:
    // 0x7783cc: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x7783CCu;
    {
        const bool branch_taken_0x7783cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7783D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7783CCu;
        // 0x7783d0: 0x97a90010  lhu         $t1, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7783cc) {
            ctx->pc = 0x778404u;
            goto label_778404;
        }
    }
    ctx->pc = 0x7783D4u;
    // 0x7783d4: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x7783d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x7783d8: 0x8fa80014  lw          $t0, 0x14($sp)
    ctx->pc = 0x7783d8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x7783dc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x7783dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7783e0: 0x97a30008  lhu         $v1, 0x8($sp)
    ctx->pc = 0x7783e0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x7783e4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x7783e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7783e8: 0x8fa70030  lw          $a3, 0x30($sp)
    ctx->pc = 0x7783e8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7783ec: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x7783ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7783f0: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x7783f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x7783f4: 0xa7a90022  sh          $t1, 0x22($sp)
    ctx->pc = 0x7783f4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 34), (uint16_t)GPR_U32(ctx, 9));
    // 0x7783f8: 0xafa80028  sw          $t0, 0x28($sp)
    ctx->pc = 0x7783f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 8));
    // 0x7783fc: 0xc1b1308  jal         func_6C4C20
    ctx->pc = 0x7783FCu;
    SET_GPR_U32(ctx, 31, 0x778404u);
    ctx->pc = 0x778400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7783FCu;
    // 0x778400: 0xa7a30020  sh          $v1, 0x20($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C4C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4C20u, 0x7783FCu, 0x778404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x778404u;
label_778404:
    // 0x778404: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x778404u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
label_778408:
    // 0x778408: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x778408u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x77840c: 0x2452ecc8  addiu       $s2, $v0, -0x1338
    ctx->pc = 0x77840cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962376));
    // 0x778410: 0x33d1ffff  andi        $s1, $fp, 0xFFFF
    ctx->pc = 0x778410u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)65535);
    // 0x778414: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x778414u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x778418: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x778418u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77841c: 0xc1fd596  jal         func_7F5658
    ctx->pc = 0x77841Cu;
    SET_GPR_U32(ctx, 31, 0x778424u);
    ctx->pc = 0x778420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77841Cu;
    // 0x778420: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5658u, 0x77841Cu, 0x778424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x778424u;
label_778424:
    // 0x778424: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x778424u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x778428: 0xc1fd656  jal         func_7F5958
    ctx->pc = 0x778428u;
    SET_GPR_U32(ctx, 31, 0x778430u);
    ctx->pc = 0x77842Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x778428u;
    // 0x77842c: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5958u, 0x778428u, 0x778430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x778430u;
label_778430:
    // 0x778430: 0xc1fd666  jal         func_7F5998
    ctx->pc = 0x778430u;
    SET_GPR_U32(ctx, 31, 0x778438u);
    ctx->pc = 0x778434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x778430u;
    // 0x778434: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5998u, 0x778430u, 0x778438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x778438u;
label_778438:
    // 0x778438: 0x16600010  bnez        $s3, . + 4 + (0x10 << 2)
    ctx->pc = 0x778438u;
    {
        const bool branch_taken_0x778438 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x77843Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x778438u;
        // 0x77843c: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x778438) {
            ctx->pc = 0x77847Cu;
            goto label_77847c;
        }
    }
    ctx->pc = 0x778440u;
    // 0x778440: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x778440u;
    {
        const bool branch_taken_0x778440 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x778444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x778440u;
        // 0x778444: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x778440) {
            ctx->pc = 0x77847Cu;
            goto label_77847c;
        }
    }
    ctx->pc = 0x778448u;
    // 0x778448: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x778448u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x77844c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x77844cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x778450: 0xc1fdb50  jal         func_7F6D40
    ctx->pc = 0x778450u;
    SET_GPR_U32(ctx, 31, 0x778458u);
    ctx->pc = 0x778454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x778450u;
    // 0x778454: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6D40u, 0x778450u, 0x778458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x778458u;
label_778458:
    // 0x778458: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x778458u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x77845c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x77845cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x778460: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x778460u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x778464: 0xc1fd656  jal         func_7F5958
    ctx->pc = 0x778464u;
    SET_GPR_U32(ctx, 31, 0x77846Cu);
    ctx->pc = 0x778468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x778464u;
    // 0x778468: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5958u, 0x778464u, 0x77846Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77846Cu;
label_77846c:
    // 0x77846c: 0xc1fd666  jal         func_7F5998
    ctx->pc = 0x77846Cu;
    SET_GPR_U32(ctx, 31, 0x778474u);
    ctx->pc = 0x778470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77846Cu;
    // 0x778470: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5998u, 0x77846Cu, 0x778474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x778474u;
label_778474:
    // 0x778474: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x778474u;
    {
        const bool branch_taken_0x778474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x778474) {
            ctx->pc = 0x77848Cu;
            goto label_77848c;
        }
    }
    ctx->pc = 0x77847Cu;
label_77847c:
    // 0x77847c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x77847cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x778480: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x778480u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x778484: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x778484u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x778488: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x778488u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
label_77848c:
    // 0x77848c: 0xc1f875e  jal         func_7E1D78
    ctx->pc = 0x77848Cu;
    SET_GPR_U32(ctx, 31, 0x778494u);
    ctx->pc = 0x778490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77848Cu;
    // 0x778490: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1D78u, 0x77848Cu, 0x778494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x778494u;
label_778494:
    // 0x778494: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x778494u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x778498: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x778498u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x77849c: 0x45102b  sltu        $v0, $v0, $a1
    ctx->pc = 0x77849cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x7784a0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7784A0u;
    {
        const bool branch_taken_0x7784a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7784a0) {
            ctx->pc = 0x7784B8u;
            goto label_7784b8;
        }
    }
    ctx->pc = 0x7784A8u;
    // 0x7784a8: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x7784A8u;
    SET_GPR_U32(ctx, 31, 0x7784B0u);
    ctx->pc = 0x7784ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7784A8u;
    // 0x7784ac: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x7784A8u, 0x7784B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7784B0u;
label_7784b0:
    // 0x7784b0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7784B0u;
    {
        const bool branch_taken_0x7784b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7784B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7784B0u;
        // 0x7784b4: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7784b0) {
            ctx->pc = 0x7784C4u;
            goto label_7784c4;
        }
    }
    ctx->pc = 0x7784B8u;
label_7784b8:
    // 0x7784b8: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7784B8u;
    SET_GPR_U32(ctx, 31, 0x7784C0u);
    ctx->pc = 0x7784BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7784B8u;
    // 0x7784bc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7784B8u, 0x7784C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7784C0u;
label_7784c0:
    // 0x7784c0: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x7784c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_7784c4:
    // 0x7784c4: 0x2663ffff  addiu       $v1, $s3, -0x1
    ctx->pc = 0x7784c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    // 0x7784c8: 0x26100080  addiu       $s0, $s0, 0x80
    ctx->pc = 0x7784c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
    // 0x7784cc: 0x73980b  movn        $s3, $v1, $s3
    ctx->pc = 0x7784ccu;
    if (GPR_U64(ctx, 19) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 3));
    // 0x7784d0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x7784d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7784d4: 0x1480ffa8  bnez        $a0, . + 4 + (-0x58 << 2)
    ctx->pc = 0x7784D4u;
    {
        const bool branch_taken_0x7784d4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x7784D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7784D4u;
        // 0x7784d8: 0x42980b  movn        $s3, $v0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7784d4) {
            ctx->pc = 0x778378u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_778378;
        }
    }
    ctx->pc = 0x7784DCu;
label_7784dc:
    // 0x7784dc: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x7784dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x7784e0: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x7784e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x7784e4: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x7784e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x7784e8: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x7784e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x7784ec: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x7784ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7784f0: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x7784f0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7784f4: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x7784f4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7784f8: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x7784f8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7784fc: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x7784fcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x778500: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x778500u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x778504: 0x3e00008  jr          $ra
    ctx->pc = 0x778504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x778508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x778504u;
        // 0x778508: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x778504u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77850Cu;
    // 0x77850c: 0x0  nop
    ctx->pc = 0x77850cu;
    // NOP
}
