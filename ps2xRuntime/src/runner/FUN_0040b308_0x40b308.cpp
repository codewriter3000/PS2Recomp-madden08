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

// Function: FUN_0040b308
// Address: 0x40b308 - 0x40b4d8
void FUN_0040b308_0x40b308(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0040b308_0x40b308");
#endif

    switch (ctx->pc) {
        case 0x40b34cu: goto label_40b34c;
        case 0x40b35cu: goto label_40b35c;
        case 0x40b3bcu: goto label_40b3bc;
        case 0x40b3dcu: goto label_40b3dc;
        case 0x40b3fcu: goto label_40b3fc;
        case 0x40b40cu: goto label_40b40c;
        case 0x40b418u: goto label_40b418;
        case 0x40b424u: goto label_40b424;
        case 0x40b478u: goto label_40b478;
        case 0x40b498u: goto label_40b498;
        default: break;
    }

    ctx->pc = 0x40b308u;

    // 0x40b308: 0x27bdfde0  addiu       $sp, $sp, -0x220
    ctx->pc = 0x40b308u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966752));
    // 0x40b30c: 0x7fb00210  sq          $s0, 0x210($sp)
    ctx->pc = 0x40b30cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 16));
    // 0x40b310: 0x7fb501c0  sq          $s5, 0x1C0($sp)
    ctx->pc = 0x40b310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 21));
    // 0x40b314: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x40b314u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40b318: 0x7fb601b0  sq          $s6, 0x1B0($sp)
    ctx->pc = 0x40b318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 22));
    // 0x40b31c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x40b31cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40b320: 0x7fb10200  sq          $s1, 0x200($sp)
    ctx->pc = 0x40b320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 17));
    // 0x40b324: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x40b324u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40b328: 0x7fb201f0  sq          $s2, 0x1F0($sp)
    ctx->pc = 0x40b328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 18));
    // 0x40b32c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x40b32cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40b330: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x40b330u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40b334: 0x7fb301e0  sq          $s3, 0x1E0($sp)
    ctx->pc = 0x40b334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 19));
    // 0x40b338: 0x7fb401d0  sq          $s4, 0x1D0($sp)
    ctx->pc = 0x40b338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 20));
    // 0x40b33c: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x40b33cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40b340: 0xffbf01a0  sd          $ra, 0x1A0($sp)
    ctx->pc = 0x40b340u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 416), GPR_U64(ctx, 31));
    // 0x40b344: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x40B344u;
    SET_GPR_U32(ctx, 31, 0x40B34Cu);
    ctx->pc = 0x40B348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40B344u;
    // 0x40b348: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x40B344u, 0x40B34Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40B34Cu;
label_40b34c:
    // 0x40b34c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x40b34cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40b350: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x40b350u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40b354: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x40B354u;
    SET_GPR_U32(ctx, 31, 0x40B35Cu);
    ctx->pc = 0x40B358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40B354u;
    // 0x40b358: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x40B354u, 0x40B35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40B35Cu;
label_40b35c:
    // 0x40b35c: 0x2a100011  slti        $s0, $s0, 0x11
    ctx->pc = 0x40b35cu;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x40b360: 0x16000053  bnez        $s0, . + 4 + (0x53 << 2)
    ctx->pc = 0x40B360u;
    {
        const bool branch_taken_0x40b360 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x40B364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B360u;
        // 0x40b364: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40b360) {
            ctx->pc = 0x40B4B0u;
            goto label_40b4b0;
        }
    }
    ctx->pc = 0x40B368u;
    // 0x40b368: 0x2a220011  slti        $v0, $s1, 0x11
    ctx->pc = 0x40b368u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x40b36c: 0x14400050  bnez        $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x40B36Cu;
    {
        const bool branch_taken_0x40b36c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x40B370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B36Cu;
        // 0x40b370: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40b36c) {
            ctx->pc = 0x40B4B0u;
            goto label_40b4b0;
        }
    }
    ctx->pc = 0x40B374u;
    // 0x40b374: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x40b374u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x40b378: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x40b378u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
    // 0x40b37c: 0x24633770  addiu       $v1, $v1, 0x3770
    ctx->pc = 0x40b37cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14192));
    // 0x40b380: 0x24423720  addiu       $v0, $v0, 0x3720
    ctx->pc = 0x40b380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14112));
    // 0x40b384: 0x128880  sll         $s1, $s2, 2
    ctx->pc = 0x40b384u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x40b388: 0x128100  sll         $s0, $s2, 4
    ctx->pc = 0x40b388u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
    // 0x40b38c: 0x2238821  addu        $s1, $s1, $v1
    ctx->pc = 0x40b38cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x40b390: 0x27b40100  addiu       $s4, $sp, 0x100
    ctx->pc = 0x40b390u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x40b394: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x40b394u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x40b398: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x40b398u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x40b39c: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x40b39cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40b3a0: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x40b3a0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40b3a4: 0x24c63788  addiu       $a2, $a2, 0x3788
    ctx->pc = 0x40b3a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 14216));
    // 0x40b3a8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x40b3a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40b3ac: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x40b3acu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40b3b0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x40b3b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40b3b4: 0xc0f7ff6  jal         func_3DFFD8
    ctx->pc = 0x40B3B4u;
    SET_GPR_U32(ctx, 31, 0x40B3BCu);
    ctx->pc = 0x40B3B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40B3B4u;
    // 0x40b3b8: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFFD8u, 0x40B3B4u, 0x40B3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40B3BCu;
label_40b3bc:
    // 0x40b3bc: 0x27b30140  addiu       $s3, $sp, 0x140
    ctx->pc = 0x40b3bcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x40b3c0: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x40b3c0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x40b3c4: 0x24c637a0  addiu       $a2, $a2, 0x37A0
    ctx->pc = 0x40b3c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 14240));
    // 0x40b3c8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x40b3c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40b3cc: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x40b3ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40b3d0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x40b3d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40b3d4: 0xc0f7ff6  jal         func_3DFFD8
    ctx->pc = 0x40B3D4u;
    SET_GPR_U32(ctx, 31, 0x40B3DCu);
    ctx->pc = 0x40B3D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40B3D4u;
    // 0x40b3d8: 0x24050030  addiu       $a1, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFFD8u, 0x40B3D4u, 0x40B3DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40B3DCu;
label_40b3dc:
    // 0x40b3dc: 0x27b20170  addiu       $s2, $sp, 0x170
    ctx->pc = 0x40b3dcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x40b3e0: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x40b3e0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x40b3e4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x40b3e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40b3e8: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x40b3e8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40b3ec: 0x24c637b8  addiu       $a2, $a2, 0x37B8
    ctx->pc = 0x40b3ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 14264));
    // 0x40b3f0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x40b3f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40b3f4: 0xc0f7ff6  jal         func_3DFFD8
    ctx->pc = 0x40B3F4u;
    SET_GPR_U32(ctx, 31, 0x40B3FCu);
    ctx->pc = 0x40B3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40B3F4u;
    // 0x40b3f8: 0x24050030  addiu       $a1, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFFD8u, 0x40B3F4u, 0x40B3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40B3FCu;
label_40b3fc:
    // 0x40b3fc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x40b3fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40b400: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x40b400u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40b404: 0xc102c8e  jal         func_40B238
    ctx->pc = 0x40B404u;
    SET_GPR_U32(ctx, 31, 0x40B40Cu);
    ctx->pc = 0x40B408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40B404u;
    // 0x40b408: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40B238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40B238u, 0x40B404u, 0x40B40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40B40Cu;
label_40b40c:
    // 0x40b40c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x40b40cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40b410: 0xc102c72  jal         func_40B1C8
    ctx->pc = 0x40B410u;
    SET_GPR_U32(ctx, 31, 0x40B418u);
    ctx->pc = 0x40B414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40B410u;
    // 0x40b414: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40B1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40B1C8u, 0x40B410u, 0x40B418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40B418u;
label_40b418:
    // 0x40b418: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x40b418u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40b41c: 0xc102c72  jal         func_40B1C8
    ctx->pc = 0x40B41Cu;
    SET_GPR_U32(ctx, 31, 0x40B424u);
    ctx->pc = 0x40B420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40B41Cu;
    // 0x40b420: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40B1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40B1C8u, 0x40B41Cu, 0x40B424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40B424u;
label_40b424:
    // 0x40b424: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x40B424u;
    {
        const bool branch_taken_0x40b424 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x40b424) {
            ctx->pc = 0x40B444u;
            goto label_40b444;
        }
    }
    ctx->pc = 0x40B42Cu;
    // 0x40b42c: 0x6210005  bgez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x40B42Cu;
    {
        const bool branch_taken_0x40b42c = (GPR_S32(ctx, 17) >= 0);
        if (branch_taken_0x40b42c) {
            ctx->pc = 0x40B444u;
            goto label_40b444;
        }
    }
    ctx->pc = 0x40B434u;
    // 0x40b434: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x40B434u;
    {
        const bool branch_taken_0x40b434 = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x40b434) {
            ctx->pc = 0x40B444u;
            goto label_40b444;
        }
    }
    ctx->pc = 0x40B43Cu;
    // 0x40b43c: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x40B43Cu;
    {
        const bool branch_taken_0x40b43c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40B440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B43Cu;
        // 0x40b440: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40b43c) {
            ctx->pc = 0x40B4B0u;
            goto label_40b4b0;
        }
    }
    ctx->pc = 0x40B444u;
label_40b444:
    // 0x40b444: 0x602001a  bltzl       $s0, . + 4 + (0x1A << 2)
    ctx->pc = 0x40B444u;
    {
        const bool branch_taken_0x40b444 = (GPR_S32(ctx, 16) < 0);
        if (branch_taken_0x40b444) {
            ctx->pc = 0x40B448u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40B444u;
            // 0x40b448: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40B4B0u;
            goto label_40b4b0;
        }
    }
    ctx->pc = 0x40B44Cu;
    // 0x40b44c: 0x6220018  bltzl       $s1, . + 4 + (0x18 << 2)
    ctx->pc = 0x40B44Cu;
    {
        const bool branch_taken_0x40b44c = (GPR_S32(ctx, 17) < 0);
        if (branch_taken_0x40b44c) {
            ctx->pc = 0x40B450u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40B44Cu;
            // 0x40b450: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40B4B0u;
            goto label_40b4b0;
        }
    }
    ctx->pc = 0x40B454u;
    // 0x40b454: 0x4400015  bltz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x40B454u;
    {
        const bool branch_taken_0x40b454 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x40B458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B454u;
        // 0x40b458: 0x3b08021  addu        $s0, $sp, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40b454) {
            ctx->pc = 0x40B4ACu;
            goto label_40b4ac;
        }
    }
    ctx->pc = 0x40B45Cu;
    // 0x40b45c: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x40b45cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x40b460: 0x24c637d0  addiu       $a2, $a2, 0x37D0
    ctx->pc = 0x40b460u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 14288));
    // 0x40b464: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x40b464u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40b468: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x40b468u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40b46c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x40b46cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40b470: 0xc102c3e  jal         func_40B0F8
    ctx->pc = 0x40B470u;
    SET_GPR_U32(ctx, 31, 0x40B478u);
    ctx->pc = 0x40B474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40B470u;
    // 0x40b474: 0x24080011  addiu       $t0, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40B0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40B0F8u, 0x40B470u, 0x40B478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40B478u;
label_40b478:
    // 0x40b478: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x40B478u;
    {
        const bool branch_taken_0x40b478 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40B47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B478u;
        // 0x40b47c: 0x3c060010  lui         $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40b478) {
            ctx->pc = 0x40B4ACu;
            goto label_40b4ac;
        }
    }
    ctx->pc = 0x40B480u;
    // 0x40b480: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x40b480u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40b484: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x40b484u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40b488: 0x24c637d8  addiu       $a2, $a2, 0x37D8
    ctx->pc = 0x40b488u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 14296));
    // 0x40b48c: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x40b48cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40b490: 0xc102c3e  jal         func_40B0F8
    ctx->pc = 0x40B490u;
    SET_GPR_U32(ctx, 31, 0x40B498u);
    ctx->pc = 0x40B494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40B490u;
    // 0x40b494: 0x24080011  addiu       $t0, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40B0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40B0F8u, 0x40B490u, 0x40B498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40B498u;
label_40b498:
    // 0x40b498: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x40b498u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x40b49c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x40b49cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x40b4a0: 0x82180a  movz        $v1, $a0, $v0
    ctx->pc = 0x40b4a0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 4));
    // 0x40b4a4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x40B4A4u;
    {
        const bool branch_taken_0x40b4a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40B4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B4A4u;
        // 0x40b4a8: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40b4a4) {
            ctx->pc = 0x40B4B0u;
            goto label_40b4b0;
        }
    }
    ctx->pc = 0x40B4ACu;
label_40b4ac:
    // 0x40b4ac: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x40b4acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_40b4b0:
    // 0x40b4b0: 0x7bb00210  lq          $s0, 0x210($sp)
    ctx->pc = 0x40b4b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x40b4b4: 0x7bb10200  lq          $s1, 0x200($sp)
    ctx->pc = 0x40b4b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x40b4b8: 0x7bb201f0  lq          $s2, 0x1F0($sp)
    ctx->pc = 0x40b4b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x40b4bc: 0x7bb301e0  lq          $s3, 0x1E0($sp)
    ctx->pc = 0x40b4bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x40b4c0: 0x7bb401d0  lq          $s4, 0x1D0($sp)
    ctx->pc = 0x40b4c0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x40b4c4: 0x7bb501c0  lq          $s5, 0x1C0($sp)
    ctx->pc = 0x40b4c4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x40b4c8: 0x7bb601b0  lq          $s6, 0x1B0($sp)
    ctx->pc = 0x40b4c8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x40b4cc: 0xdfbf01a0  ld          $ra, 0x1A0($sp)
    ctx->pc = 0x40b4ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x40b4d0: 0x3e00008  jr          $ra
    ctx->pc = 0x40B4D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40B4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B4D0u;
        // 0x40b4d4: 0x27bd0220  addiu       $sp, $sp, 0x220 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 544));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40B4D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40B4D8u;
}
