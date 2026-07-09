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

// Function: sub_006EF388
// Address: 0x6ef388 - 0x6ef668
void sub_006EF388_0x6ef388(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006EF388_0x6ef388");
#endif

    switch (ctx->pc) {
        case 0x6ef3c8u: goto label_6ef3c8;
        case 0x6ef3d8u: goto label_6ef3d8;
        case 0x6ef3e4u: goto label_6ef3e4;
        case 0x6ef3fcu: goto label_6ef3fc;
        case 0x6ef410u: goto label_6ef410;
        case 0x6ef44cu: goto label_6ef44c;
        case 0x6ef46cu: goto label_6ef46c;
        case 0x6ef484u: goto label_6ef484;
        case 0x6ef49cu: goto label_6ef49c;
        case 0x6ef4b4u: goto label_6ef4b4;
        case 0x6ef4c0u: goto label_6ef4c0;
        case 0x6ef4e0u: goto label_6ef4e0;
        case 0x6ef4f8u: goto label_6ef4f8;
        case 0x6ef510u: goto label_6ef510;
        case 0x6ef550u: goto label_6ef550;
        case 0x6ef570u: goto label_6ef570;
        case 0x6ef588u: goto label_6ef588;
        case 0x6ef590u: goto label_6ef590;
        case 0x6ef5c0u: goto label_6ef5c0;
        case 0x6ef5ccu: goto label_6ef5cc;
        case 0x6ef5d8u: goto label_6ef5d8;
        case 0x6ef5fcu: goto label_6ef5fc;
        case 0x6ef614u: goto label_6ef614;
        case 0x6ef620u: goto label_6ef620;
        case 0x6ef630u: goto label_6ef630;
        case 0x6ef638u: goto label_6ef638;
        default: break;
    }

    ctx->pc = 0x6ef388u;

    // 0x6ef388: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x6ef388u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x6ef38c: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x6ef38cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x6ef390: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x6ef390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x6ef394: 0x24505800  addiu       $s0, $v0, 0x5800
    ctx->pc = 0x6ef394u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 22528));
    // 0x6ef398: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x6ef398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x6ef39c: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x6ef39cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x6ef3a0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6ef3a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ef3a4: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x6ef3a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x6ef3a8: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x6ef3a8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ef3ac: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x6ef3acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x6ef3b0: 0x26111594  addiu       $s1, $s0, 0x1594
    ctx->pc = 0x6ef3b0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 5524));
    // 0x6ef3b4: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x6ef3b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x6ef3b8: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x6ef3b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x6ef3bc: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x6ef3bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x6ef3c0: 0xc1bbb2a  jal         func_6EECA8
    ctx->pc = 0x6EF3C0u;
    SET_GPR_U32(ctx, 31, 0x6EF3C8u);
    ctx->pc = 0x6EF3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EF3C0u;
    // 0x6ef3c4: 0x26120004  addiu       $s2, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EECA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EECA8u, 0x6EF3C0u, 0x6EF3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EF3C8u;
label_6ef3c8:
    // 0x6ef3c8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6ef3c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ef3cc: 0x26061570  addiu       $a2, $s0, 0x1570
    ctx->pc = 0x6ef3ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 5488));
    // 0x6ef3d0: 0xc1bbf3a  jal         func_6EFCE8
    ctx->pc = 0x6EF3D0u;
    SET_GPR_U32(ctx, 31, 0x6EF3D8u);
    ctx->pc = 0x6EF3D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EF3D0u;
    // 0x6ef3d4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EFCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EFCE8u, 0x6EF3D0u, 0x6EF3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EF3D8u;
label_6ef3d8:
    // 0x6ef3d8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6ef3d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ef3dc: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x6EF3DCu;
    SET_GPR_U32(ctx, 31, 0x6EF3E4u);
    ctx->pc = 0x6EF3E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EF3DCu;
    // 0x6ef3e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x6EF3DCu, 0x6EF3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EF3E4u;
label_6ef3e4:
    // 0x6ef3e4: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x6ef3e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x6ef3e8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6ef3e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ef3ec: 0x90629e20  lbu         $v0, -0x61E0($v1)
    ctx->pc = 0x6ef3ecu;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x909E20u));
    // 0x6ef3f0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6ef3f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ef3f4: 0xc1bbbe2  jal         func_6EEF88
    ctx->pc = 0x6EF3F4u;
    SET_GPR_U32(ctx, 31, 0x6EF3FCu);
    ctx->pc = 0x6EF3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EF3F4u;
    // 0x6ef3f8: 0xa2021570  sb          $v0, 0x1570($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 5488), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EEF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EEF88u, 0x6EF3F4u, 0x6EF3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EF3FCu;
label_6ef3fc:
    // 0x6ef3fc: 0x1040008c  beqz        $v0, . + 4 + (0x8C << 2)
    ctx->pc = 0x6EF3FCu;
    {
        const bool branch_taken_0x6ef3fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EF400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EF3FCu;
        // 0x6ef400: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ef3fc) {
            ctx->pc = 0x6EF630u;
            goto label_6ef630;
        }
    }
    ctx->pc = 0x6EF404u;
    // 0x6ef404: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6ef404u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ef408: 0xc1bbc6c  jal         func_6EF1B0
    ctx->pc = 0x6EF408u;
    SET_GPR_U32(ctx, 31, 0x6EF410u);
    ctx->pc = 0x6EF40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EF408u;
    // 0x6ef40c: 0x260615cc  addiu       $a2, $s0, 0x15CC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 5580));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EF1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EF1B0u, 0x6EF408u, 0x6EF410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EF410u;
label_6ef410:
    // 0x6ef410: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6ef410u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ef414: 0x12400086  beqz        $s2, . + 4 + (0x86 << 2)
    ctx->pc = 0x6EF414u;
    {
        const bool branch_taken_0x6ef414 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EF418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EF414u;
        // 0x6ef418: 0x8f84c6b4  lw          $a0, -0x394C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952628)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ef414) {
            ctx->pc = 0x6EF630u;
            goto label_6ef630;
        }
    }
    ctx->pc = 0x6EF41Cu;
    // 0x6ef41c: 0x3c054c50  lui         $a1, 0x4C50
    ctx->pc = 0x6ef41cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
    // 0x6ef420: 0x3c065453  lui         $a2, 0x5453
    ctx->pc = 0x6ef420u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21587 << 16));
    // 0x6ef424: 0x3c074c59  lui         $a3, 0x4C59
    ctx->pc = 0x6ef424u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)19545 << 16));
    // 0x6ef428: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x6ef428u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x6ef42c: 0x34e74c50  ori         $a3, $a3, 0x4C50
    ctx->pc = 0x6ef42cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)19536);
    // 0x6ef430: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x6ef430u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ef434: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x6ef434u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x6ef438: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x6ef438u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ef43c: 0x34a54250  ori         $a1, $a1, 0x4250
    ctx->pc = 0x6ef43cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    // 0x6ef440: 0x34c64250  ori         $a2, $a2, 0x4250
    ctx->pc = 0x6ef440u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)16976);
    // 0x6ef444: 0xc1bcb62  jal         func_6F2D88
    ctx->pc = 0x6EF444u;
    SET_GPR_U32(ctx, 31, 0x6EF44Cu);
    ctx->pc = 0x6EF448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EF444u;
    // 0x6ef448: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2D88u, 0x6EF444u, 0x6EF44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EF44Cu;
label_6ef44c:
    // 0x6ef44c: 0x3c14008f  lui         $s4, 0x8F
    ctx->pc = 0x6ef44cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)143 << 16));
    // 0x6ef450: 0x3c044d43  lui         $a0, 0x4D43
    ctx->pc = 0x6ef450u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19779 << 16));
    // 0x6ef454: 0x3c054c59  lui         $a1, 0x4C59
    ctx->pc = 0x6ef454u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19545 << 16));
    // 0x6ef458: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x6ef458u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ef45c: 0x34844c50  ori         $a0, $a0, 0x4C50
    ctx->pc = 0x6ef45cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19536);
    // 0x6ef460: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x6ef460u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x6ef464: 0xc1bb7b0  jal         func_6EDEC0
    ctx->pc = 0x6EF464u;
    SET_GPR_U32(ctx, 31, 0x6EF46Cu);
    ctx->pc = 0x6EF468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EF464u;
    // 0x6ef468: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EDEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDEC0u, 0x6EF464u, 0x6EF46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EF46Cu;
label_6ef46c:
    // 0x6ef46c: 0x3c044450  lui         $a0, 0x4450
    ctx->pc = 0x6ef46cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17488 << 16));
    // 0x6ef470: 0x3c054c59  lui         $a1, 0x4C59
    ctx->pc = 0x6ef470u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19545 << 16));
    // 0x6ef474: 0x34844c50  ori         $a0, $a0, 0x4C50
    ctx->pc = 0x6ef474u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19536);
    // 0x6ef478: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x6ef478u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x6ef47c: 0xc1bb7b0  jal         func_6EDEC0
    ctx->pc = 0x6EF47Cu;
    SET_GPR_U32(ctx, 31, 0x6EF484u);
    ctx->pc = 0x6EF480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EF47Cu;
    // 0x6ef480: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EDEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDEC0u, 0x6EF47Cu, 0x6EF484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EF484u;
label_6ef484:
    // 0x6ef484: 0x3c044452  lui         $a0, 0x4452
    ctx->pc = 0x6ef484u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17490 << 16));
    // 0x6ef488: 0x3c054c59  lui         $a1, 0x4C59
    ctx->pc = 0x6ef488u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19545 << 16));
    // 0x6ef48c: 0x34844c50  ori         $a0, $a0, 0x4C50
    ctx->pc = 0x6ef48cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19536);
    // 0x6ef490: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x6ef490u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x6ef494: 0xc1bb7b0  jal         func_6EDEC0
    ctx->pc = 0x6EF494u;
    SET_GPR_U32(ctx, 31, 0x6EF49Cu);
    ctx->pc = 0x6EF498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EF494u;
    // 0x6ef498: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EDEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDEC0u, 0x6EF494u, 0x6EF49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EF49Cu;
label_6ef49c:
    // 0x6ef49c: 0x3c044c59  lui         $a0, 0x4C59
    ctx->pc = 0x6ef49cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19545 << 16));
    // 0x6ef4a0: 0x3c054c59  lui         $a1, 0x4C59
    ctx->pc = 0x6ef4a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19545 << 16));
    // 0x6ef4a4: 0x34844c50  ori         $a0, $a0, 0x4C50
    ctx->pc = 0x6ef4a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19536);
    // 0x6ef4a8: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x6ef4a8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x6ef4ac: 0xc1bb7b0  jal         func_6EDEC0
    ctx->pc = 0x6EF4ACu;
    SET_GPR_U32(ctx, 31, 0x6EF4B4u);
    ctx->pc = 0x6EF4B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EF4ACu;
    // 0x6ef4b0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EDEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDEC0u, 0x6EF4ACu, 0x6EF4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EF4B4u;
label_6ef4b4:
    // 0x6ef4b4: 0x27b30040  addiu       $s3, $sp, 0x40
    ctx->pc = 0x6ef4b4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x6ef4b8: 0x27b00044  addiu       $s0, $sp, 0x44
    ctx->pc = 0x6ef4b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x6ef4bc: 0x8f86c6b4  lw          $a2, -0x394C($gp)
    ctx->pc = 0x6ef4bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952628)));
label_6ef4c0:
    // 0x6ef4c0: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x6ef4c0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ef4c4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x6ef4c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ef4c8: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x6ef4c8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ef4cc: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x6ef4ccu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ef4d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6ef4d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ef4d4: 0x2685fe88  addiu       $a1, $s4, -0x178
    ctx->pc = 0x6ef4d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294966920));
    // 0x6ef4d8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6EF4D8u;
    SET_GPR_U32(ctx, 31, 0x6EF4E0u);
    ctx->pc = 0x6EF4DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EF4D8u;
    // 0x6ef4dc: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6EF4D8u, 0x6EF4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EF4E0u;
label_6ef4e0:
    // 0x6ef4e0: 0x8fa60044  lw          $a2, 0x44($sp)
    ctx->pc = 0x6ef4e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x6ef4e4: 0x3c044c54  lui         $a0, 0x4C54
    ctx->pc = 0x6ef4e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19540 << 16));
    // 0x6ef4e8: 0x3c054c54  lui         $a1, 0x4C54
    ctx->pc = 0x6ef4e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19540 << 16));
    // 0x6ef4ec: 0x34845241  ori         $a0, $a0, 0x5241
    ctx->pc = 0x6ef4ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21057);
    // 0x6ef4f0: 0xc1bb7b0  jal         func_6EDEC0
    ctx->pc = 0x6EF4F0u;
    SET_GPR_U32(ctx, 31, 0x6EF4F8u);
    ctx->pc = 0x6EF4F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EF4F0u;
    // 0x6ef4f4: 0x34a55241  ori         $a1, $a1, 0x5241 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21057);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EDEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDEC0u, 0x6EF4F0u, 0x6EF4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EF4F8u;
label_6ef4f8:
    // 0x6ef4f8: 0x3c044c41  lui         $a0, 0x4C41
    ctx->pc = 0x6ef4f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19521 << 16));
    // 0x6ef4fc: 0x3c054c41  lui         $a1, 0x4C41
    ctx->pc = 0x6ef4fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19521 << 16));
    // 0x6ef500: 0x8fa60040  lw          $a2, 0x40($sp)
    ctx->pc = 0x6ef500u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6ef504: 0x34845350  ori         $a0, $a0, 0x5350
    ctx->pc = 0x6ef504u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21328);
    // 0x6ef508: 0xc1bb7b0  jal         func_6EDEC0
    ctx->pc = 0x6EF508u;
    SET_GPR_U32(ctx, 31, 0x6EF510u);
    ctx->pc = 0x6EF50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EF508u;
    // 0x6ef50c: 0x34a55350  ori         $a1, $a1, 0x5350 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EDEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDEC0u, 0x6EF508u, 0x6EF510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EF510u;
label_6ef510:
    // 0x6ef510: 0x2e22000b  sltiu       $v0, $s1, 0xB
    ctx->pc = 0x6ef510u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x6ef514: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x6EF514u;
    {
        const bool branch_taken_0x6ef514 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6EF518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EF514u;
        // 0x6ef518: 0x8f86c6b4  lw          $a2, -0x394C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952628)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ef514) {
            ctx->pc = 0x6EF4C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6ef4c0;
        }
    }
    ctx->pc = 0x6EF51Cu;
    // 0x6ef51c: 0x8f84c6b4  lw          $a0, -0x394C($gp)
    ctx->pc = 0x6ef51cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952628)));
    // 0x6ef520: 0x3c054c50  lui         $a1, 0x4C50
    ctx->pc = 0x6ef520u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
    // 0x6ef524: 0x3c064c50  lui         $a2, 0x4C50
    ctx->pc = 0x6ef524u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)19536 << 16));
    // 0x6ef528: 0x3c074c59  lui         $a3, 0x4C59
    ctx->pc = 0x6ef528u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)19545 << 16));
    // 0x6ef52c: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x6ef52cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x6ef530: 0x34e74c50  ori         $a3, $a3, 0x4C50
    ctx->pc = 0x6ef530u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)19536);
    // 0x6ef534: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x6ef534u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ef538: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x6ef538u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x6ef53c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x6ef53cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ef540: 0x34a54250  ori         $a1, $a1, 0x4250
    ctx->pc = 0x6ef540u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    // 0x6ef544: 0x34c64250  ori         $a2, $a2, 0x4250
    ctx->pc = 0x6ef544u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)16976);
    // 0x6ef548: 0xc1bcb62  jal         func_6F2D88
    ctx->pc = 0x6EF548u;
    SET_GPR_U32(ctx, 31, 0x6EF550u);
    ctx->pc = 0x6EF54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EF548u;
    // 0x6ef54c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2D88u, 0x6EF548u, 0x6EF550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EF550u;
label_6ef550:
    // 0x6ef550: 0x3c130093  lui         $s3, 0x93
    ctx->pc = 0x6ef550u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)147 << 16));
    // 0x6ef554: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6ef554u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ef558: 0x3c044941  lui         $a0, 0x4941
    ctx->pc = 0x6ef558u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18753 << 16));
    // 0x6ef55c: 0x3c054c50  lui         $a1, 0x4C50
    ctx->pc = 0x6ef55cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
    // 0x6ef560: 0x34844250  ori         $a0, $a0, 0x4250
    ctx->pc = 0x6ef560u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16976);
    // 0x6ef564: 0x34a54250  ori         $a1, $a1, 0x4250
    ctx->pc = 0x6ef564u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    // 0x6ef568: 0xc1bb7b0  jal         func_6EDEC0
    ctx->pc = 0x6EF568u;
    SET_GPR_U32(ctx, 31, 0x6EF570u);
    ctx->pc = 0x6EF56Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EF568u;
    // 0x6ef56c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EDEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDEC0u, 0x6EF568u, 0x6EF570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EF570u;
label_6ef570:
    // 0x6ef570: 0x3c045541  lui         $a0, 0x5541
    ctx->pc = 0x6ef570u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21825 << 16));
    // 0x6ef574: 0x3c054c50  lui         $a1, 0x4C50
    ctx->pc = 0x6ef574u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
    // 0x6ef578: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6ef578u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ef57c: 0x34844250  ori         $a0, $a0, 0x4250
    ctx->pc = 0x6ef57cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16976);
    // 0x6ef580: 0xc1bb7b0  jal         func_6EDEC0
    ctx->pc = 0x6EF580u;
    SET_GPR_U32(ctx, 31, 0x6EF588u);
    ctx->pc = 0x6EF584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EF580u;
    // 0x6ef584: 0x34a54250  ori         $a1, $a1, 0x4250 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EDEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDEC0u, 0x6EF580u, 0x6EF588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EF588u;
label_6ef588:
    // 0x6ef588: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x6EF588u;
    {
        const bool branch_taken_0x6ef588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EF58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EF588u;
        // 0x6ef58c: 0x8f84c6b4  lw          $a0, -0x394C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952628)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ef588) {
            ctx->pc = 0x6EF5D0u;
            goto label_6ef5d0;
        }
    }
    ctx->pc = 0x6EF590u;
label_6ef590:
    // 0x6ef590: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x6ef590u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x6ef594: 0x3c054c50  lui         $a1, 0x4C50
    ctx->pc = 0x6ef594u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
    // 0x6ef598: 0x3c064c50  lui         $a2, 0x4C50
    ctx->pc = 0x6ef598u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)19536 << 16));
    // 0x6ef59c: 0x3c075f64  lui         $a3, 0x5F64
    ctx->pc = 0x6ef59cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)24420 << 16));
    // 0x6ef5a0: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x6ef5a0u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x6ef5a4: 0x34a54250  ori         $a1, $a1, 0x4250
    ctx->pc = 0x6ef5a4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    // 0x6ef5a8: 0x34c64250  ori         $a2, $a2, 0x4250
    ctx->pc = 0x6ef5a8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)16976);
    // 0x6ef5ac: 0x34e7726f  ori         $a3, $a3, 0x726F
    ctx->pc = 0x6ef5acu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)29295);
    // 0x6ef5b0: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x6ef5b0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ef5b4: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x6ef5b4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x6ef5b8: 0xc1bcb62  jal         func_6F2D88
    ctx->pc = 0x6EF5B8u;
    SET_GPR_U32(ctx, 31, 0x6EF5C0u);
    ctx->pc = 0x6EF5BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EF5B8u;
    // 0x6ef5bc: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2D88u, 0x6EF5B8u, 0x6EF5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EF5C0u;
label_6ef5c0:
    // 0x6ef5c0: 0x8ec45800  lw          $a0, 0x5800($s6)
    ctx->pc = 0x6ef5c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 22528)));
    // 0x6ef5c4: 0xc1bb90a  jal         func_6EE428
    ctx->pc = 0x6EF5C4u;
    SET_GPR_U32(ctx, 31, 0x6EF5CCu);
    ctx->pc = 0x6EF5C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EF5C4u;
    // 0x6ef5c8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EE428u, 0x6EF5C4u, 0x6EF5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EF5CCu;
label_6ef5cc:
    // 0x6ef5cc: 0x8f84c6b4  lw          $a0, -0x394C($gp)
    ctx->pc = 0x6ef5ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952628)));
label_6ef5d0:
    // 0x6ef5d0: 0xc1bcd86  jal         func_6F3618
    ctx->pc = 0x6EF5D0u;
    SET_GPR_U32(ctx, 31, 0x6EF5D8u);
    ctx->pc = 0x6EF5D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EF5D0u;
    // 0x6ef5d4: 0x8e655800  lw          $a1, 0x5800($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 22528)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3618u, 0x6EF5D0u, 0x6EF5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EF5D8u;
label_6ef5d8:
    // 0x6ef5d8: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x6ef5d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x6ef5dc: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x6EF5DCu;
    {
        const bool branch_taken_0x6ef5dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6EF5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EF5DCu;
        // 0x6ef5e0: 0x8f84c6b4  lw          $a0, -0x394C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952628)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ef5dc) {
            ctx->pc = 0x6EF590u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6ef590;
        }
    }
    ctx->pc = 0x6EF5E4u;
    // 0x6ef5e4: 0x3c045359  lui         $a0, 0x5359
    ctx->pc = 0x6ef5e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21337 << 16));
    // 0x6ef5e8: 0x3c054c59  lui         $a1, 0x4C59
    ctx->pc = 0x6ef5e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19545 << 16));
    // 0x6ef5ec: 0x34844c50  ori         $a0, $a0, 0x4C50
    ctx->pc = 0x6ef5ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19536);
    // 0x6ef5f0: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x6ef5f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x6ef5f4: 0xc1bb7b0  jal         func_6EDEC0
    ctx->pc = 0x6EF5F4u;
    SET_GPR_U32(ctx, 31, 0x6EF5FCu);
    ctx->pc = 0x6EF5F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EF5F4u;
    // 0x6ef5f8: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EDEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDEC0u, 0x6EF5F4u, 0x6EF5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EF5FCu;
label_6ef5fc:
    // 0x6ef5fc: 0x3c044c50  lui         $a0, 0x4C50
    ctx->pc = 0x6ef5fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19536 << 16));
    // 0x6ef600: 0x3c054c59  lui         $a1, 0x4C59
    ctx->pc = 0x6ef600u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19545 << 16));
    // 0x6ef604: 0x34844250  ori         $a0, $a0, 0x4250
    ctx->pc = 0x6ef604u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16976);
    // 0x6ef608: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x6ef608u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x6ef60c: 0xc1bb7b0  jal         func_6EDEC0
    ctx->pc = 0x6EF60Cu;
    SET_GPR_U32(ctx, 31, 0x6EF614u);
    ctx->pc = 0x6EF610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EF60Cu;
    // 0x6ef610: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EDEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDEC0u, 0x6EF60Cu, 0x6EF614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EF614u;
label_6ef614:
    // 0x6ef614: 0x8f84c6b4  lw          $a0, -0x394C($gp)
    ctx->pc = 0x6ef614u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952628)));
    // 0x6ef618: 0xc1bcc78  jal         func_6F31E0
    ctx->pc = 0x6EF618u;
    SET_GPR_U32(ctx, 31, 0x6EF620u);
    ctx->pc = 0x6EF61Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EF618u;
    // 0x6ef61c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F31E0u, 0x6EF618u, 0x6EF620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EF620u;
label_6ef620:
    // 0x6ef620: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6EF620u;
    {
        const bool branch_taken_0x6ef620 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6ef620) {
            ctx->pc = 0x6EF630u;
            goto label_6ef630;
        }
    }
    ctx->pc = 0x6EF628u;
    // 0x6ef628: 0xc1bbe54  jal         func_6EF950
    ctx->pc = 0x6EF628u;
    SET_GPR_U32(ctx, 31, 0x6EF630u);
    ctx->pc = 0x6EF62Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EF628u;
    // 0x6ef62c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EF950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EF950u, 0x6EF628u, 0x6EF630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EF630u;
label_6ef630:
    // 0x6ef630: 0xc1bb704  jal         func_6EDC10
    ctx->pc = 0x6EF630u;
    SET_GPR_U32(ctx, 31, 0x6EF638u);
    ctx->pc = 0x6EDC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDC10u, 0x6EF630u, 0x6EF638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EF638u;
label_6ef638:
    // 0x6ef638: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x6ef638u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6ef63c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6ef63cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ef640: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x6ef640u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6ef644: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x6ef644u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6ef648: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x6ef648u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6ef64c: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x6ef64cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6ef650: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x6ef650u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6ef654: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x6ef654u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6ef658: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x6ef658u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6ef65c: 0x3e00008  jr          $ra
    ctx->pc = 0x6EF65Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EF660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EF65Cu;
        // 0x6ef660: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EF65Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EF664u;
    // 0x6ef664: 0x0  nop
    ctx->pc = 0x6ef664u;
    // NOP
}
