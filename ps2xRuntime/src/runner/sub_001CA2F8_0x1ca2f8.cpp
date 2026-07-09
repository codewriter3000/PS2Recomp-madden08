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

// Function: sub_001CA2F8
// Address: 0x1ca2f8 - 0x1ca740
void sub_001CA2F8_0x1ca2f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CA2F8_0x1ca2f8");
#endif

    switch (ctx->pc) {
        case 0x1ca330u: goto label_1ca330;
        case 0x1ca354u: goto label_1ca354;
        case 0x1ca374u: goto label_1ca374;
        case 0x1ca398u: goto label_1ca398;
        case 0x1ca3b8u: goto label_1ca3b8;
        case 0x1ca3f0u: goto label_1ca3f0;
        case 0x1ca430u: goto label_1ca430;
        case 0x1ca478u: goto label_1ca478;
        case 0x1ca490u: goto label_1ca490;
        case 0x1ca4d4u: goto label_1ca4d4;
        case 0x1ca4f0u: goto label_1ca4f0;
        case 0x1ca50cu: goto label_1ca50c;
        case 0x1ca528u: goto label_1ca528;
        case 0x1ca564u: goto label_1ca564;
        case 0x1ca590u: goto label_1ca590;
        case 0x1ca644u: goto label_1ca644;
        case 0x1ca698u: goto label_1ca698;
        case 0x1ca6b0u: goto label_1ca6b0;
        case 0x1ca6f8u: goto label_1ca6f8;
        case 0x1ca708u: goto label_1ca708;
        default: break;
    }

    ctx->pc = 0x1ca2f8u;

    // 0x1ca2f8: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x1ca2f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x1ca2fc: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x1ca2fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x1ca300: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1ca300u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ca304: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x1ca304u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x1ca308: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x1ca308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x1ca30c: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x1ca30cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x1ca310: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x1ca310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x1ca314: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x1ca314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x1ca318: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x1ca318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x1ca31c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1ca31cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1ca320: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x1ca320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
    // 0x1ca324: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1ca324u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1ca328: 0xc073130  jal         func_1CC4C0
    ctx->pc = 0x1CA328u;
    SET_GPR_U32(ctx, 31, 0x1CA330u);
    ctx->pc = 0x1CA32Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA328u;
    // 0x1ca32c: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CC4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC4C0u, 0x1CA328u, 0x1CA330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA330u;
label_1ca330:
    // 0x1ca330: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ca330u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca334: 0x160000f5  bnez        $s0, . + 4 + (0xF5 << 2)
    ctx->pc = 0x1CA334u;
    {
        const bool branch_taken_0x1ca334 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CA338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA334u;
        // 0x1ca338: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca334) {
            ctx->pc = 0x1CA70Cu;
            goto label_1ca70c;
        }
    }
    ctx->pc = 0x1CA33Cu;
    // 0x1ca33c: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x1ca33cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ca340: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ca340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ca344: 0x146200f1  bne         $v1, $v0, . + 4 + (0xF1 << 2)
    ctx->pc = 0x1CA344u;
    {
        const bool branch_taken_0x1ca344 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CA348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA344u;
        // 0x1ca348: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca344) {
            ctx->pc = 0x1CA70Cu;
            goto label_1ca70c;
        }
    }
    ctx->pc = 0x1CA34Cu;
    // 0x1ca34c: 0xc073b2e  jal         func_1CECB8
    ctx->pc = 0x1CA34Cu;
    SET_GPR_U32(ctx, 31, 0x1CA354u);
    ctx->pc = 0x1CA350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA34Cu;
    // 0x1ca350: 0x27a40014  addiu       $a0, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CECB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CECB8u, 0x1CA34Cu, 0x1CA354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA354u;
label_1ca354:
    // 0x1ca354: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ca354u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca358: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1CA358u;
    {
        const bool branch_taken_0x1ca358 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CA35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA358u;
        // 0x1ca35c: 0xa3a00011  sb          $zero, 0x11($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca358) {
            ctx->pc = 0x1CA378u;
            goto label_1ca378;
        }
    }
    ctx->pc = 0x1CA360u;
    // 0x1ca360: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1ca360u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1ca364: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ca364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca368: 0x24a599a0  addiu       $a1, $a1, -0x6660
    ctx->pc = 0x1ca368u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941088));
    // 0x1ca36c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CA36Cu;
    SET_GPR_U32(ctx, 31, 0x1CA374u);
    ctx->pc = 0x1CA370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA36Cu;
    // 0x1ca370: 0x27a60011  addiu       $a2, $sp, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CA36Cu, 0x1CA374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA374u;
label_1ca374:
    // 0x1ca374: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ca374u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ca378:
    // 0x1ca378: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CA378u;
    {
        const bool branch_taken_0x1ca378 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CA37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA378u;
        // 0x1ca37c: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca378) {
            ctx->pc = 0x1CA39Cu;
            goto label_1ca39c;
        }
    }
    ctx->pc = 0x1CA380u;
    // 0x1ca380: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1ca380u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1ca384: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ca384u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca388: 0x24a5c128  addiu       $a1, $a1, -0x3ED8
    ctx->pc = 0x1ca388u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951208));
    // 0x1ca38c: 0x27a60018  addiu       $a2, $sp, 0x18
    ctx->pc = 0x1ca38cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x1ca390: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CA390u;
    SET_GPR_U32(ctx, 31, 0x1CA398u);
    ctx->pc = 0x1CA394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA390u;
    // 0x1ca394: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CA390u, 0x1CA398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA398u;
label_1ca398:
    // 0x1ca398: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ca398u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ca39c:
    // 0x1ca39c: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x1ca39cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x1ca3a0: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x1ca3a0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x1ca3a4: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CA3A4u;
    {
        const bool branch_taken_0x1ca3a4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CA3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA3A4u;
        // 0x1ca3a8: 0xafb1001c  sw          $s1, 0x1C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca3a4) {
            ctx->pc = 0x1CA3BCu;
            goto label_1ca3bc;
        }
    }
    ctx->pc = 0x1CA3ACu;
    // 0x1ca3ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ca3acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca3b0: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x1CA3B0u;
    SET_GPR_U32(ctx, 31, 0x1CA3B8u);
    ctx->pc = 0x1CA3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA3B0u;
    // 0x1ca3b4: 0x27a5001c  addiu       $a1, $sp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x1CA3B0u, 0x1CA3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA3B8u;
label_1ca3b8:
    // 0x1ca3b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ca3b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ca3bc:
    // 0x1ca3bc: 0xafb10008  sw          $s1, 0x8($sp)
    ctx->pc = 0x1ca3bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 17));
    // 0x1ca3c0: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x1ca3c0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca3c4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1ca3c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1ca3c8: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1ca3c8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1ca3cc: 0x16000019  bnez        $s0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1CA3CCu;
    {
        const bool branch_taken_0x1ca3cc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CA3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA3CCu;
        // 0x1ca3d0: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca3cc) {
            ctx->pc = 0x1CA434u;
            goto label_1ca434;
        }
    }
    ctx->pc = 0x1CA3D4u;
    // 0x1ca3d4: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1ca3d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1ca3d8: 0x8fa7001c  lw          $a3, 0x1C($sp)
    ctx->pc = 0x1ca3d8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x1ca3dc: 0x24a53928  addiu       $a1, $a1, 0x3928
    ctx->pc = 0x1ca3dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14632));
    // 0x1ca3e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ca3e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca3e4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1ca3e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca3e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CA3E8u;
    SET_GPR_U32(ctx, 31, 0x1CA3F0u);
    ctx->pc = 0x1CA3ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA3E8u;
    // 0x1ca3ec: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CA3E8u, 0x1CA3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA3F0u;
label_1ca3f0:
    // 0x1ca3f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ca3f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca3f4: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CA3F4u;
    {
        const bool branch_taken_0x1ca3f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CA3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA3F4u;
        // 0x1ca3f8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca3f4) {
            ctx->pc = 0x1CA418u;
            goto label_1ca418;
        }
    }
    ctx->pc = 0x1CA3FCu;
    // 0x1ca3fc: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1ca3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1ca400: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CA400u;
    {
        const bool branch_taken_0x1ca400 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CA404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA400u;
        // 0x1ca404: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca400) {
            ctx->pc = 0x1CA418u;
            goto label_1ca418;
        }
    }
    ctx->pc = 0x1CA408u;
    // 0x1ca408: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CA408u;
    {
        const bool branch_taken_0x1ca408 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CA40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA408u;
        // 0x1ca40c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca408) {
            ctx->pc = 0x1CA418u;
            goto label_1ca418;
        }
    }
    ctx->pc = 0x1CA410u;
    // 0x1ca410: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1CA410u;
    {
        const bool branch_taken_0x1ca410 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ca410) {
            ctx->pc = 0x1CA41Cu;
            goto label_1ca41c;
        }
    }
    ctx->pc = 0x1CA418u;
label_1ca418:
    // 0x1ca418: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ca418u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ca41c:
    // 0x1ca41c: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CA41Cu;
    {
        const bool branch_taken_0x1ca41c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CA420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA41Cu;
        // 0x1ca420: 0x60f02d  daddu       $fp, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca41c) {
            ctx->pc = 0x1CA434u;
            goto label_1ca434;
        }
    }
    ctx->pc = 0x1CA424u;
    // 0x1ca424: 0x8fa4001c  lw          $a0, 0x1C($sp)
    ctx->pc = 0x1ca424u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x1ca428: 0xc18e34a  jal         func_638D28
    ctx->pc = 0x1CA428u;
    SET_GPR_U32(ctx, 31, 0x1CA430u);
    ctx->pc = 0x1CA42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA428u;
    // 0x1ca42c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x638D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x638D28u, 0x1CA428u, 0x1CA430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA430u;
label_1ca430:
    // 0x1ca430: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ca430u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ca434:
    // 0x1ca434: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CA434u;
    {
        const bool branch_taken_0x1ca434 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CA438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA434u;
        // 0x1ca438: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca434) {
            ctx->pc = 0x1CA458u;
            goto label_1ca458;
        }
    }
    ctx->pc = 0x1CA43Cu;
    // 0x1ca43c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1ca43cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1ca440: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CA440u;
    {
        const bool branch_taken_0x1ca440 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CA444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA440u;
        // 0x1ca444: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca440) {
            ctx->pc = 0x1CA458u;
            goto label_1ca458;
        }
    }
    ctx->pc = 0x1CA448u;
    // 0x1ca448: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CA448u;
    {
        const bool branch_taken_0x1ca448 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CA44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA448u;
        // 0x1ca44c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca448) {
            ctx->pc = 0x1CA458u;
            goto label_1ca458;
        }
    }
    ctx->pc = 0x1CA450u;
    // 0x1ca450: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CA450u;
    {
        const bool branch_taken_0x1ca450 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CA454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA450u;
        // 0x1ca454: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca450) {
            ctx->pc = 0x1CA460u;
            goto label_1ca460;
        }
    }
    ctx->pc = 0x1CA458u;
label_1ca458:
    // 0x1ca458: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ca458u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ca45c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ca45cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ca460:
    // 0x1ca460: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1CA460u;
    {
        const bool branch_taken_0x1ca460 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CA464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA460u;
        // 0x1ca464: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca460) {
            ctx->pc = 0x1CA480u;
            goto label_1ca480;
        }
    }
    ctx->pc = 0x1CA468u;
    // 0x1ca468: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1CA468u;
    {
        const bool branch_taken_0x1ca468 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CA46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA468u;
        // 0x1ca46c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca468) {
            ctx->pc = 0x1CA490u;
            goto label_1ca490;
        }
    }
    ctx->pc = 0x1CA470u;
    // 0x1ca470: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1CA470u;
    SET_GPR_U32(ctx, 31, 0x1CA478u);
    ctx->pc = 0x1CA474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA470u;
    // 0x1ca474: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1CA470u, 0x1CA478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA478u;
label_1ca478:
    // 0x1ca478: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1CA478u;
    {
        const bool branch_taken_0x1ca478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CA47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA478u;
        // 0x1ca47c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca478) {
            ctx->pc = 0x1CA490u;
            goto label_1ca490;
        }
    }
    ctx->pc = 0x1CA480u;
label_1ca480:
    // 0x1ca480: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CA480u;
    {
        const bool branch_taken_0x1ca480 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ca480) {
            ctx->pc = 0x1CA490u;
            goto label_1ca490;
        }
    }
    ctx->pc = 0x1CA488u;
    // 0x1ca488: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1CA488u;
    SET_GPR_U32(ctx, 31, 0x1CA490u);
    ctx->pc = 0x1CA48Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA488u;
    // 0x1ca48c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1CA488u, 0x1CA490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA490u;
label_1ca490:
    // 0x1ca490: 0x16000088  bnez        $s0, . + 4 + (0x88 << 2)
    ctx->pc = 0x1CA490u;
    {
        const bool branch_taken_0x1ca490 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CA494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA490u;
        // 0x1ca494: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca490) {
            ctx->pc = 0x1CA6B4u;
            goto label_1ca6b4;
        }
    }
    ctx->pc = 0x1CA498u;
    // 0x1ca498: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1ca498u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1ca49c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1ca49cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1ca4a0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1ca4a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1ca4a4: 0x8fa7001c  lw          $a3, 0x1C($sp)
    ctx->pc = 0x1ca4a4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x1ca4a8: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1ca4a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1ca4ac: 0x24a53970  addiu       $a1, $a1, 0x3970
    ctx->pc = 0x1ca4acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14704));
    // 0x1ca4b0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1ca4b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1ca4b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ca4b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca4b8: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1ca4b8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1ca4bc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1ca4bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca4c0: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x1ca4c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x1ca4c4: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x1ca4c4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ca4c8: 0x24090003  addiu       $t1, $zero, 0x3
    ctx->pc = 0x1ca4c8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ca4cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CA4CCu;
    SET_GPR_U32(ctx, 31, 0x1CA4D4u);
    ctx->pc = 0x1CA4D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA4CCu;
    // 0x1ca4d0: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CA4CCu, 0x1CA4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA4D4u;
label_1ca4d4:
    // 0x1ca4d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ca4d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca4d8: 0x1600005e  bnez        $s0, . + 4 + (0x5E << 2)
    ctx->pc = 0x1CA4D8u;
    {
        const bool branch_taken_0x1ca4d8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CA4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA4D8u;
        // 0x1ca4dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca4d8) {
            ctx->pc = 0x1CA654u;
            goto label_1ca654;
        }
    }
    ctx->pc = 0x1CA4E0u;
    // 0x1ca4e0: 0x3c170094  lui         $s7, 0x94
    ctx->pc = 0x1ca4e0u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)148 << 16));
    // 0x1ca4e4: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x1ca4e4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ca4e8: 0x3c160012  lui         $s6, 0x12
    ctx->pc = 0x1ca4e8u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)18 << 16));
    // 0x1ca4ec: 0x3c150012  lui         $s5, 0x12
    ctx->pc = 0x1ca4ecu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)18 << 16));
label_1ca4f0:
    // 0x1ca4f0: 0x26c539e0  addiu       $a1, $s6, 0x39E0
    ctx->pc = 0x1ca4f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 14816));
    // 0x1ca4f4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1ca4f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca4f8: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x1ca4f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ca4fc: 0x27a80024  addiu       $t0, $sp, 0x24
    ctx->pc = 0x1ca4fcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x1ca500: 0x27a90028  addiu       $t1, $sp, 0x28
    ctx->pc = 0x1ca500u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x1ca504: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CA504u;
    SET_GPR_U32(ctx, 31, 0x1CA50Cu);
    ctx->pc = 0x1CA508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA504u;
    // 0x1ca508: 0x27aa002c  addiu       $t2, $sp, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CA504u, 0x1CA50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA50Cu;
label_1ca50c:
    // 0x1ca50c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ca50cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca510: 0x16000050  bnez        $s0, . + 4 + (0x50 << 2)
    ctx->pc = 0x1CA510u;
    {
        const bool branch_taken_0x1ca510 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CA514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA510u;
        // 0x1ca514: 0x8fa70020  lw          $a3, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca510) {
            ctx->pc = 0x1CA654u;
            goto label_1ca654;
        }
    }
    ctx->pc = 0x1CA518u;
    // 0x1ca518: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ca518u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca51c: 0x26a58c60  addiu       $a1, $s5, -0x73A0
    ctx->pc = 0x1ca51cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294937696));
    // 0x1ca520: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CA520u;
    SET_GPR_U32(ctx, 31, 0x1CA528u);
    ctx->pc = 0x1CA524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA520u;
    // 0x1ca524: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CA520u, 0x1CA528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA528u;
label_1ca528:
    // 0x1ca528: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1ca528u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ca52c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ca52cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca530: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x1ca530u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    // 0x1ca534: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x1ca534u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x1ca538: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x1CA538u;
    {
        const bool branch_taken_0x1ca538 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CA53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA538u;
        // 0x1ca53c: 0xafa0003c  sw          $zero, 0x3C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca538) {
            ctx->pc = 0x1CA568u;
            goto label_1ca568;
        }
    }
    ctx->pc = 0x1CA540u;
    // 0x1ca540: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x1ca540u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ca544: 0x24051fff  addiu       $a1, $zero, 0x1FFF
    ctx->pc = 0x1ca544u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8191));
    // 0x1ca548: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x1ca548u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1ca54c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1ca54cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ca550: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1ca550u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca554: 0x27a90034  addiu       $t1, $sp, 0x34
    ctx->pc = 0x1ca554u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x1ca558: 0x27aa0038  addiu       $t2, $sp, 0x38
    ctx->pc = 0x1ca558u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x1ca55c: 0xc073146  jal         func_1CC518
    ctx->pc = 0x1CA55Cu;
    SET_GPR_U32(ctx, 31, 0x1CA564u);
    ctx->pc = 0x1CA560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA55Cu;
    // 0x1ca560: 0x27ab003c  addiu       $t3, $sp, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CC518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC518u, 0x1CA55Cu, 0x1CA564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA564u;
label_1ca564:
    // 0x1ca564: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ca564u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ca568:
    // 0x1ca568: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ca568u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca56c: 0x16000020  bnez        $s0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1CA56Cu;
    {
        const bool branch_taken_0x1ca56c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CA570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA56Cu;
        // 0x1ca570: 0x8fa70018  lw          $a3, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca56c) {
            ctx->pc = 0x1CA5F0u;
            goto label_1ca5f0;
        }
    }
    ctx->pc = 0x1CA574u;
    // 0x1ca574: 0x8fa30034  lw          $v1, 0x34($sp)
    ctx->pc = 0x1ca574u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x1ca578: 0x8ee2f2e0  lw          $v0, -0xD20($s7)
    ctx->pc = 0x1ca578u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4294963936)));
    // 0x1ca57c: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1CA57Cu;
    {
        const bool branch_taken_0x1ca57c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CA580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA57Cu;
        // 0x1ca580: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca57c) {
            ctx->pc = 0x1CA5B0u;
            goto label_1ca5b0;
        }
    }
    ctx->pc = 0x1CA584u;
    // 0x1ca584: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x1ca584u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca588: 0x2446f2e0  addiu       $a2, $v0, -0xD20
    ctx->pc = 0x1ca588u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963936));
    // 0x1ca58c: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x1ca58cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_1ca590:
    // 0x1ca590: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1ca590u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ca594: 0x2c830004  sltiu       $v1, $a0, 0x4
    ctx->pc = 0x1ca594u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x1ca598: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CA598u;
    {
        const bool branch_taken_0x1ca598 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CA59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA598u;
        // 0x1ca59c: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca598) {
            ctx->pc = 0x1CA5B0u;
            goto label_1ca5b0;
        }
    }
    ctx->pc = 0x1CA5A0u;
    // 0x1ca5a0: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x1ca5a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1ca5a4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1ca5a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ca5a8: 0x14a3fff9  bne         $a1, $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1CA5A8u;
    {
        const bool branch_taken_0x1ca5a8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x1CA5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA5A8u;
        // 0x1ca5ac: 0x24820001  addiu       $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca5a8) {
            ctx->pc = 0x1CA590u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1ca590;
        }
    }
    ctx->pc = 0x1CA5B0u;
label_1ca5b0:
    // 0x1ca5b0: 0x16000028  bnez        $s0, . + 4 + (0x28 << 2)
    ctx->pc = 0x1CA5B0u;
    {
        const bool branch_taken_0x1ca5b0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CA5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA5B0u;
        // 0x1ca5b4: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca5b0) {
            ctx->pc = 0x1CA654u;
            goto label_1ca654;
        }
    }
    ctx->pc = 0x1CA5B8u;
    // 0x1ca5b8: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1ca5b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1ca5bc: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x1ca5bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x1ca5c0: 0x822818  mult        $a1, $a0, $v0
    ctx->pc = 0x1ca5c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x1ca5c4: 0x24663aa0  addiu       $a2, $v1, 0x3AA0
    ctx->pc = 0x1ca5c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 15008));
    // 0x1ca5c8: 0x8fa4002c  lw          $a0, 0x2C($sp)
    ctx->pc = 0x1ca5c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1ca5cc: 0xa61021  addu        $v0, $a1, $a2
    ctx->pc = 0x1ca5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x1ca5d0: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x1ca5d0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ca5d4: 0x83202b  sltu        $a0, $a0, $v1
    ctx->pc = 0x1ca5d4u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1ca5d8: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CA5D8u;
    {
        const bool branch_taken_0x1ca5d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CA5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA5D8u;
        // 0x1ca5dc: 0xc51021  addu        $v0, $a2, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca5d8) {
            ctx->pc = 0x1CA5F0u;
            goto label_1ca5f0;
        }
    }
    ctx->pc = 0x1CA5E0u;
    // 0x1ca5e0: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x1ca5e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ca5e4: 0x94440002  lhu         $a0, 0x2($v0)
    ctx->pc = 0x1ca5e4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1ca5e8: 0x64182b  sltu        $v1, $v1, $a0
    ctx->pc = 0x1ca5e8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1ca5ec: 0x3900b  movn        $s2, $zero, $v1
    ctx->pc = 0x1ca5ecu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
label_1ca5f0:
    // 0x1ca5f0: 0x16000018  bnez        $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1CA5F0u;
    {
        const bool branch_taken_0x1ca5f0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CA5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA5F0u;
        // 0x1ca5f4: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca5f0) {
            ctx->pc = 0x1CA654u;
            goto label_1ca654;
        }
    }
    ctx->pc = 0x1CA5F8u;
    // 0x1ca5f8: 0x16540007  bne         $s2, $s4, . + 4 + (0x7 << 2)
    ctx->pc = 0x1CA5F8u;
    {
        const bool branch_taken_0x1ca5f8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 20));
        ctx->pc = 0x1CA5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA5F8u;
        // 0x1ca5fc: 0x93a20011  lbu         $v0, 0x11($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca5f8) {
            ctx->pc = 0x1CA618u;
            goto label_1ca618;
        }
    }
    ctx->pc = 0x1CA600u;
    // 0x1ca600: 0x14520005  bne         $v0, $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CA600u;
    {
        const bool branch_taken_0x1ca600 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x1CA604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA600u;
        // 0x1ca604: 0x8fa30034  lw          $v1, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca600) {
            ctx->pc = 0x1CA618u;
            goto label_1ca618;
        }
    }
    ctx->pc = 0x1CA608u;
    // 0x1ca608: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x1ca608u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1ca60c: 0x2238821  addu        $s1, $s1, $v1
    ctx->pc = 0x1ca60cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x1ca610: 0x51102b  sltu        $v0, $v0, $s1
    ctx->pc = 0x1ca610u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x1ca614: 0x2900b  movn        $s2, $zero, $v0
    ctx->pc = 0x1ca614u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
label_1ca618:
    // 0x1ca618: 0x1600000e  bnez        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x1CA618u;
    {
        const bool branch_taken_0x1ca618 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ca618) {
            ctx->pc = 0x1CA654u;
            goto label_1ca654;
        }
    }
    ctx->pc = 0x1CA620u;
    // 0x1ca620: 0x1654000a  bne         $s2, $s4, . + 4 + (0xA << 2)
    ctx->pc = 0x1CA620u;
    {
        const bool branch_taken_0x1ca620 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 20));
        ctx->pc = 0x1CA624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA620u;
        // 0x1ca624: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca620) {
            ctx->pc = 0x1CA64Cu;
            goto label_1ca64c;
        }
    }
    ctx->pc = 0x1CA628u;
    // 0x1ca628: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1ca628u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca62c: 0x8fa60034  lw          $a2, 0x34($sp)
    ctx->pc = 0x1ca62cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x1ca630: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x1ca630u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ca634: 0x8fa70038  lw          $a3, 0x38($sp)
    ctx->pc = 0x1ca634u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1ca638: 0x27aa0040  addiu       $t2, $sp, 0x40
    ctx->pc = 0x1ca638u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1ca63c: 0xc07344c  jal         func_1CD130
    ctx->pc = 0x1CA63Cu;
    SET_GPR_U32(ctx, 31, 0x1CA644u);
    ctx->pc = 0x1CA640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA63Cu;
    // 0x1ca640: 0x8fa8003c  lw          $t0, 0x3C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CD130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD130u, 0x1CA63Cu, 0x1CA644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA644u;
label_1ca644:
    // 0x1ca644: 0xafb10018  sw          $s1, 0x18($sp)
    ctx->pc = 0x1ca644u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 17));
    // 0x1ca648: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ca648u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ca64c:
    // 0x1ca64c: 0x1200ffa8  beqz        $s0, . + 4 + (-0x58 << 2)
    ctx->pc = 0x1CA64Cu;
    {
        const bool branch_taken_0x1ca64c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CA650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA64Cu;
        // 0x1ca650: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca64c) {
            ctx->pc = 0x1CA4F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1ca4f0;
        }
    }
    ctx->pc = 0x1CA654u;
label_1ca654:
    // 0x1ca654: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CA654u;
    {
        const bool branch_taken_0x1ca654 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CA658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA654u;
        // 0x1ca658: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca654) {
            ctx->pc = 0x1CA678u;
            goto label_1ca678;
        }
    }
    ctx->pc = 0x1CA65Cu;
    // 0x1ca65c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1ca65cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1ca660: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CA660u;
    {
        const bool branch_taken_0x1ca660 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CA664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA660u;
        // 0x1ca664: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca660) {
            ctx->pc = 0x1CA678u;
            goto label_1ca678;
        }
    }
    ctx->pc = 0x1CA668u;
    // 0x1ca668: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CA668u;
    {
        const bool branch_taken_0x1ca668 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CA66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA668u;
        // 0x1ca66c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca668) {
            ctx->pc = 0x1CA678u;
            goto label_1ca678;
        }
    }
    ctx->pc = 0x1CA670u;
    // 0x1ca670: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CA670u;
    {
        const bool branch_taken_0x1ca670 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CA674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA670u;
        // 0x1ca674: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca670) {
            ctx->pc = 0x1CA680u;
            goto label_1ca680;
        }
    }
    ctx->pc = 0x1CA678u;
label_1ca678:
    // 0x1ca678: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ca678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ca67c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ca67cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ca680:
    // 0x1ca680: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1CA680u;
    {
        const bool branch_taken_0x1ca680 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CA684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA680u;
        // 0x1ca684: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca680) {
            ctx->pc = 0x1CA6A0u;
            goto label_1ca6a0;
        }
    }
    ctx->pc = 0x1CA688u;
    // 0x1ca688: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1CA688u;
    {
        const bool branch_taken_0x1ca688 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CA68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA688u;
        // 0x1ca68c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca688) {
            ctx->pc = 0x1CA6B0u;
            goto label_1ca6b0;
        }
    }
    ctx->pc = 0x1CA690u;
    // 0x1ca690: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1CA690u;
    SET_GPR_U32(ctx, 31, 0x1CA698u);
    ctx->pc = 0x1CA694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA690u;
    // 0x1ca694: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1CA690u, 0x1CA698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA698u;
label_1ca698:
    // 0x1ca698: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1CA698u;
    {
        const bool branch_taken_0x1ca698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CA69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA698u;
        // 0x1ca69c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca698) {
            ctx->pc = 0x1CA6B0u;
            goto label_1ca6b0;
        }
    }
    ctx->pc = 0x1CA6A0u;
label_1ca6a0:
    // 0x1ca6a0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CA6A0u;
    {
        const bool branch_taken_0x1ca6a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CA6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA6A0u;
        // 0x1ca6a4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca6a0) {
            ctx->pc = 0x1CA6B4u;
            goto label_1ca6b4;
        }
    }
    ctx->pc = 0x1CA6A8u;
    // 0x1ca6a8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1CA6A8u;
    SET_GPR_U32(ctx, 31, 0x1CA6B0u);
    ctx->pc = 0x1CA6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA6A8u;
    // 0x1ca6ac: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1CA6A8u, 0x1CA6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA6B0u;
label_1ca6b0:
    // 0x1ca6b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ca6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ca6b4:
    // 0x1ca6b4: 0x17c20015  bne         $fp, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1CA6B4u;
    {
        const bool branch_taken_0x1ca6b4 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CA6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA6B4u;
        // 0x1ca6b8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca6b4) {
            ctx->pc = 0x1CA70Cu;
            goto label_1ca70c;
        }
    }
    ctx->pc = 0x1CA6BCu;
    // 0x1ca6bc: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CA6BCu;
    {
        const bool branch_taken_0x1ca6bc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CA6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA6BCu;
        // 0x1ca6c0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca6bc) {
            ctx->pc = 0x1CA6E0u;
            goto label_1ca6e0;
        }
    }
    ctx->pc = 0x1CA6C4u;
    // 0x1ca6c4: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1ca6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1ca6c8: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CA6C8u;
    {
        const bool branch_taken_0x1ca6c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CA6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA6C8u;
        // 0x1ca6cc: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca6c8) {
            ctx->pc = 0x1CA6E0u;
            goto label_1ca6e0;
        }
    }
    ctx->pc = 0x1CA6D0u;
    // 0x1ca6d0: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CA6D0u;
    {
        const bool branch_taken_0x1ca6d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CA6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA6D0u;
        // 0x1ca6d4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca6d0) {
            ctx->pc = 0x1CA6E0u;
            goto label_1ca6e0;
        }
    }
    ctx->pc = 0x1CA6D8u;
    // 0x1ca6d8: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CA6D8u;
    {
        const bool branch_taken_0x1ca6d8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CA6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA6D8u;
        // 0x1ca6dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca6d8) {
            ctx->pc = 0x1CA6E8u;
            goto label_1ca6e8;
        }
    }
    ctx->pc = 0x1CA6E0u;
label_1ca6e0:
    // 0x1ca6e0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ca6e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ca6e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ca6e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ca6e8:
    // 0x1ca6e8: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CA6E8u;
    {
        const bool branch_taken_0x1ca6e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CA6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA6E8u;
        // 0x1ca6ec: 0x8fa5001c  lw          $a1, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca6e8) {
            ctx->pc = 0x1CA700u;
            goto label_1ca700;
        }
    }
    ctx->pc = 0x1CA6F0u;
    // 0x1ca6f0: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x1CA6F0u;
    SET_GPR_U32(ctx, 31, 0x1CA6F8u);
    ctx->pc = 0x1CA6F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA6F0u;
    // 0x1ca6f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x1CA6F0u, 0x1CA6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA6F8u;
label_1ca6f8:
    // 0x1ca6f8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1CA6F8u;
    {
        const bool branch_taken_0x1ca6f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CA6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA6F8u;
        // 0x1ca6fc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca6f8) {
            ctx->pc = 0x1CA708u;
            goto label_1ca708;
        }
    }
    ctx->pc = 0x1CA700u;
label_1ca700:
    // 0x1ca700: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x1CA700u;
    SET_GPR_U32(ctx, 31, 0x1CA708u);
    ctx->pc = 0x1CA704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA700u;
    // 0x1ca704: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x1CA700u, 0x1CA708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA708u;
label_1ca708:
    // 0x1ca708: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1ca708u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1ca70c:
    // 0x1ca70c: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x1ca70cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1ca710: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x1ca710u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1ca714: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x1ca714u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1ca718: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x1ca718u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1ca71c: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x1ca71cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1ca720: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x1ca720u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1ca724: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x1ca724u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1ca728: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1ca728u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1ca72c: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x1ca72cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ca730: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1ca730u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ca734: 0x3e00008  jr          $ra
    ctx->pc = 0x1CA734u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CA738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA734u;
        // 0x1ca738: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CA734u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CA73Cu;
    // 0x1ca73c: 0x0  nop
    ctx->pc = 0x1ca73cu;
    // NOP
}
