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

// Function: FUN_0020d300
// Address: 0x20d300 - 0x20d548
void FUN_0020d300_0x20d300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0020d300_0x20d300");
#endif

    switch (ctx->pc) {
        case 0x20d330u: goto label_20d330;
        case 0x20d354u: goto label_20d354;
        case 0x20d370u: goto label_20d370;
        case 0x20d39cu: goto label_20d39c;
        case 0x20d3b0u: goto label_20d3b0;
        case 0x20d3c8u: goto label_20d3c8;
        case 0x20d3dcu: goto label_20d3dc;
        case 0x20d408u: goto label_20d408;
        case 0x20d418u: goto label_20d418;
        case 0x20d43cu: goto label_20d43c;
        case 0x20d4ccu: goto label_20d4cc;
        case 0x20d4e4u: goto label_20d4e4;
        case 0x20d4f8u: goto label_20d4f8;
        case 0x20d50cu: goto label_20d50c;
        case 0x20d51cu: goto label_20d51c;
        case 0x20d524u: goto label_20d524;
        default: break;
    }

    ctx->pc = 0x20d300u;

    // 0x20d300: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x20d300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x20d304: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x20d304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20d308: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x20d308u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x20d30c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x20d30cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x20d310: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x20d310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x20d314: 0x24a58ec8  addiu       $a1, $a1, -0x7138
    ctx->pc = 0x20d314u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938312));
    // 0x20d318: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x20d318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x20d31c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20d31cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d320: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x20d320u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x20d324: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x20d324u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x20d328: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20D328u;
    SET_GPR_U32(ctx, 31, 0x20D330u);
    ctx->pc = 0x20D32Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20D328u;
    // 0x20d32c: 0xa3a20010  sb          $v0, 0x10($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20D328u, 0x20D330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20D330u;
label_20d330:
    // 0x20d330: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x20d330u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20d334: 0x14600010  bnez        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x20D334u;
    {
        const bool branch_taken_0x20d334 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20D338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D334u;
        // 0x20d338: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d334) {
            ctx->pc = 0x20D378u;
            goto label_20d378;
        }
    }
    ctx->pc = 0x20D33Cu;
    // 0x20d33c: 0x1600007c  bnez        $s0, . + 4 + (0x7C << 2)
    ctx->pc = 0x20D33Cu;
    {
        const bool branch_taken_0x20d33c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20D340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D33Cu;
        // 0x20d340: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d33c) {
            ctx->pc = 0x20D530u;
            goto label_20d530;
        }
    }
    ctx->pc = 0x20D344u;
    // 0x20d344: 0x3c054152  lui         $a1, 0x4152
    ctx->pc = 0x20d344u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16722 << 16));
    // 0x20d348: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20d348u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d34c: 0xc19ba7c  jal         func_66E9F0
    ctx->pc = 0x20D34Cu;
    SET_GPR_U32(ctx, 31, 0x20D354u);
    ctx->pc = 0x20D350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20D34Cu;
    // 0x20d350: 0x34a54d50  ori         $a1, $a1, 0x4D50 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19792);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E9F0u, 0x20D34Cu, 0x20D354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20D354u;
label_20d354:
    // 0x20d354: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20d354u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d358: 0x16000075  bnez        $s0, . + 4 + (0x75 << 2)
    ctx->pc = 0x20D358u;
    {
        const bool branch_taken_0x20d358 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20D35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D358u;
        // 0x20d35c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d358) {
            ctx->pc = 0x20D530u;
            goto label_20d530;
        }
    }
    ctx->pc = 0x20D360u;
    // 0x20d360: 0x3c054d4d  lui         $a1, 0x4D4D
    ctx->pc = 0x20d360u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19789 << 16));
    // 0x20d364: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20d364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d368: 0xc19ba7c  jal         func_66E9F0
    ctx->pc = 0x20D368u;
    SET_GPR_U32(ctx, 31, 0x20D370u);
    ctx->pc = 0x20D36Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20D368u;
    // 0x20d36c: 0x34a54554  ori         $a1, $a1, 0x4554 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17748);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E9F0u, 0x20D368u, 0x20D370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20D370u;
label_20d370:
    // 0x20d370: 0x1000006e  b           . + 4 + (0x6E << 2)
    ctx->pc = 0x20D370u;
    {
        const bool branch_taken_0x20d370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20D374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D370u;
        // 0x20d374: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d370) {
            ctx->pc = 0x20D52Cu;
            goto label_20d52c;
        }
    }
    ctx->pc = 0x20D378u;
label_20d378:
    // 0x20d378: 0x8f82d918  lw          $v0, -0x26E8($gp)
    ctx->pc = 0x20d378u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957336)));
    // 0x20d37c: 0x1440006c  bnez        $v0, . + 4 + (0x6C << 2)
    ctx->pc = 0x20D37Cu;
    {
        const bool branch_taken_0x20d37c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20D380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D37Cu;
        // 0x20d380: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d37c) {
            ctx->pc = 0x20D530u;
            goto label_20d530;
        }
    }
    ctx->pc = 0x20D384u;
    // 0x20d384: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x20d384u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x20d388: 0x24041758  addiu       $a0, $zero, 0x1758
    ctx->pc = 0x20d388u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5976));
    // 0x20d38c: 0x2610ae90  addiu       $s0, $s0, -0x5170
    ctx->pc = 0x20d38cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294946448));
    // 0x20d390: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x20d390u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20d394: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x20D394u;
    SET_GPR_U32(ctx, 31, 0x20D39Cu);
    ctx->pc = 0x20D398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20D394u;
    // 0x20d398: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x20D394u, 0x20D39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20D39Cu;
label_20d39c:
    // 0x20d39c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x20d39cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d3a0: 0x24041758  addiu       $a0, $zero, 0x1758
    ctx->pc = 0x20d3a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5976));
    // 0x20d3a4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x20d3a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20d3a8: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x20D3A8u;
    SET_GPR_U32(ctx, 31, 0x20D3B0u);
    ctx->pc = 0x20D3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20D3A8u;
    // 0x20d3ac: 0xaf82d918  sw          $v0, -0x26E8($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957336), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x20D3A8u, 0x20D3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20D3B0u;
label_20d3b0:
    // 0x20d3b0: 0x8f84d918  lw          $a0, -0x26E8($gp)
    ctx->pc = 0x20d3b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957336)));
    // 0x20d3b4: 0x24051758  addiu       $a1, $zero, 0x1758
    ctx->pc = 0x20d3b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5976));
    // 0x20d3b8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20d3b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d3bc: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x20d3bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x20d3c0: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x20D3C0u;
    SET_GPR_U32(ctx, 31, 0x20D3C8u);
    ctx->pc = 0x20D3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20D3C0u;
    // 0x20d3c4: 0xaf82d91c  sw          $v0, -0x26E4($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957340), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x20D3C0u, 0x20D3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20D3C8u;
label_20d3c8:
    // 0x20d3c8: 0x8f84d91c  lw          $a0, -0x26E4($gp)
    ctx->pc = 0x20d3c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957340)));
    // 0x20d3cc: 0x24051758  addiu       $a1, $zero, 0x1758
    ctx->pc = 0x20d3ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5976));
    // 0x20d3d0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20d3d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d3d4: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x20D3D4u;
    SET_GPR_U32(ctx, 31, 0x20D3DCu);
    ctx->pc = 0x20D3D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20D3D4u;
    // 0x20d3d8: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x20D3D4u, 0x20D3DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20D3DCu;
label_20d3dc:
    // 0x20d3dc: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x20d3dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x20d3e0: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x20d3e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x20d3e4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x20d3e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x20d3e8: 0x24a58a90  addiu       $a1, $a1, -0x7570
    ctx->pc = 0x20d3e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937232));
    // 0x20d3ec: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x20d3ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x20d3f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20d3f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d3f4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x20d3f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x20d3f8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x20d3f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d3fc: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x20d3fcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x20d400: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20D400u;
    SET_GPR_U32(ctx, 31, 0x20D408u);
    ctx->pc = 0x20D404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20D400u;
    // 0x20d404: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20D400u, 0x20D408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20D408u;
label_20d408:
    // 0x20d408: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20d408u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d40c: 0x1600001e  bnez        $s0, . + 4 + (0x1E << 2)
    ctx->pc = 0x20D40Cu;
    {
        const bool branch_taken_0x20d40c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20D410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D40Cu;
        // 0x20d410: 0x3c120014  lui         $s2, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d40c) {
            ctx->pc = 0x20D488u;
            goto label_20d488;
        }
    }
    ctx->pc = 0x20D414u;
    // 0x20d414: 0x24110018  addiu       $s1, $zero, 0x18
    ctx->pc = 0x20d414u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_20d418:
    // 0x20d418: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20d418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d41c: 0x26458ac0  addiu       $a1, $s2, -0x7540
    ctx->pc = 0x20d41cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294937280));
    // 0x20d420: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x20d420u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d424: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x20d424u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x20d428: 0x27a80018  addiu       $t0, $sp, 0x18
    ctx->pc = 0x20d428u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x20d42c: 0x27a9001c  addiu       $t1, $sp, 0x1C
    ctx->pc = 0x20d42cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x20d430: 0x27aa0020  addiu       $t2, $sp, 0x20
    ctx->pc = 0x20d430u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x20d434: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20D434u;
    SET_GPR_U32(ctx, 31, 0x20D43Cu);
    ctx->pc = 0x20D438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20D434u;
    // 0x20d438: 0x27ab0024  addiu       $t3, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20D434u, 0x20D43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20D43Cu;
label_20d43c:
    // 0x20d43c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20d43cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d440: 0x16000011  bnez        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x20D440u;
    {
        const bool branch_taken_0x20d440 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20D444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D440u;
        // 0x20d444: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d440) {
            ctx->pc = 0x20D488u;
            goto label_20d488;
        }
    }
    ctx->pc = 0x20D448u;
    // 0x20d448: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x20d448u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x20d44c: 0x511018  mult        $v0, $v0, $s1
    ctx->pc = 0x20d44cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x20d450: 0x97a5001c  lhu         $a1, 0x1C($sp)
    ctx->pc = 0x20d450u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x20d454: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x20d454u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x20d458: 0x8f84d918  lw          $a0, -0x26E8($gp)
    ctx->pc = 0x20d458u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957336)));
    // 0x20d45c: 0x93a60020  lbu         $a2, 0x20($sp)
    ctx->pc = 0x20d45cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20d460: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20d460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20d464: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x20d464u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x20d468: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x20d468u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x20d46c: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x20d46cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x20d470: 0xa0860000  sb          $a2, 0x0($a0)
    ctx->pc = 0x20d470u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x20d474: 0x8f82d91c  lw          $v0, -0x26E4($gp)
    ctx->pc = 0x20d474u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957340)));
    // 0x20d478: 0x93a30024  lbu         $v1, 0x24($sp)
    ctx->pc = 0x20d478u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x20d47c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x20d47cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x20d480: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x20D480u;
    {
        const bool branch_taken_0x20d480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20D484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D480u;
        // 0x20d484: 0xa0430000  sb          $v1, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d480) {
            ctx->pc = 0x20D418u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_20d418;
        }
    }
    ctx->pc = 0x20D488u;
label_20d488:
    // 0x20d488: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x20D488u;
    {
        const bool branch_taken_0x20d488 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x20D48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D488u;
        // 0x20d48c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d488) {
            ctx->pc = 0x20D4ACu;
            goto label_20d4ac;
        }
    }
    ctx->pc = 0x20D490u;
    // 0x20d490: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x20d490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x20d494: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x20D494u;
    {
        const bool branch_taken_0x20d494 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x20D498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D494u;
        // 0x20d498: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d494) {
            ctx->pc = 0x20D4ACu;
            goto label_20d4ac;
        }
    }
    ctx->pc = 0x20D49Cu;
    // 0x20d49c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20D49Cu;
    {
        const bool branch_taken_0x20d49c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x20D4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D49Cu;
        // 0x20d4a0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d49c) {
            ctx->pc = 0x20D4ACu;
            goto label_20d4ac;
        }
    }
    ctx->pc = 0x20D4A4u;
    // 0x20d4a4: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20D4A4u;
    {
        const bool branch_taken_0x20d4a4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x20D4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D4A4u;
        // 0x20d4a8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d4a4) {
            ctx->pc = 0x20D4B4u;
            goto label_20d4b4;
        }
    }
    ctx->pc = 0x20D4ACu;
label_20d4ac:
    // 0x20d4ac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x20d4acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20d4b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x20d4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_20d4b4:
    // 0x20d4b4: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x20D4B4u;
    {
        const bool branch_taken_0x20d4b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x20D4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D4B4u;
        // 0x20d4b8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d4b4) {
            ctx->pc = 0x20D4D4u;
            goto label_20d4d4;
        }
    }
    ctx->pc = 0x20D4BCu;
    // 0x20d4bc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x20D4BCu;
    {
        const bool branch_taken_0x20d4bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20D4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D4BCu;
        // 0x20d4c0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d4bc) {
            ctx->pc = 0x20D4E4u;
            goto label_20d4e4;
        }
    }
    ctx->pc = 0x20D4C4u;
    // 0x20d4c4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x20D4C4u;
    SET_GPR_U32(ctx, 31, 0x20D4CCu);
    ctx->pc = 0x20D4C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20D4C4u;
    // 0x20d4c8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x20D4C4u, 0x20D4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20D4CCu;
label_20d4cc:
    // 0x20d4cc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x20D4CCu;
    {
        const bool branch_taken_0x20d4cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20D4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D4CCu;
        // 0x20d4d0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d4cc) {
            ctx->pc = 0x20D4E4u;
            goto label_20d4e4;
        }
    }
    ctx->pc = 0x20D4D4u;
label_20d4d4:
    // 0x20d4d4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20D4D4u;
    {
        const bool branch_taken_0x20d4d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20d4d4) {
            ctx->pc = 0x20D4E4u;
            goto label_20d4e4;
        }
    }
    ctx->pc = 0x20D4DCu;
    // 0x20d4dc: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x20D4DCu;
    SET_GPR_U32(ctx, 31, 0x20D4E4u);
    ctx->pc = 0x20D4E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20D4DCu;
    // 0x20d4e0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x20D4DCu, 0x20D4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20D4E4u;
label_20d4e4:
    // 0x20d4e4: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x20D4E4u;
    {
        const bool branch_taken_0x20d4e4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20D4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D4E4u;
        // 0x20d4e8: 0x3c054d4d  lui         $a1, 0x4D4D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19789 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d4e4) {
            ctx->pc = 0x20D500u;
            goto label_20d500;
        }
    }
    ctx->pc = 0x20D4ECu;
    // 0x20d4ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20d4ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d4f0: 0xc19ba7c  jal         func_66E9F0
    ctx->pc = 0x20D4F0u;
    SET_GPR_U32(ctx, 31, 0x20D4F8u);
    ctx->pc = 0x20D4F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20D4F0u;
    // 0x20d4f4: 0x34a54554  ori         $a1, $a1, 0x4554 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17748);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E9F0u, 0x20D4F0u, 0x20D4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20D4F8u;
label_20d4f8:
    // 0x20d4f8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x20D4F8u;
    {
        const bool branch_taken_0x20d4f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20D4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D4F8u;
        // 0x20d4fc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d4f8) {
            ctx->pc = 0x20D50Cu;
            goto label_20d50c;
        }
    }
    ctx->pc = 0x20D500u;
label_20d500:
    // 0x20d500: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20d500u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d504: 0xc19ba7c  jal         func_66E9F0
    ctx->pc = 0x20D504u;
    SET_GPR_U32(ctx, 31, 0x20D50Cu);
    ctx->pc = 0x20D508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20D504u;
    // 0x20d508: 0x34a54554  ori         $a1, $a1, 0x4554 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17748);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E9F0u, 0x20D504u, 0x20D50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20D50Cu;
label_20d50c:
    // 0x20d50c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x20D50Cu;
    {
        const bool branch_taken_0x20d50c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x20D510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D50Cu;
        // 0x20d510: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d50c) {
            ctx->pc = 0x20D530u;
            goto label_20d530;
        }
    }
    ctx->pc = 0x20D514u;
    // 0x20d514: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x20D514u;
    SET_GPR_U32(ctx, 31, 0x20D51Cu);
    ctx->pc = 0x20D518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20D514u;
    // 0x20d518: 0x8f84d918  lw          $a0, -0x26E8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957336)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x20D514u, 0x20D51Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20D51Cu;
label_20d51c:
    // 0x20d51c: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x20D51Cu;
    SET_GPR_U32(ctx, 31, 0x20D524u);
    ctx->pc = 0x20D520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20D51Cu;
    // 0x20d520: 0x8f84d91c  lw          $a0, -0x26E4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957340)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x20D51Cu, 0x20D524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20D524u;
label_20d524:
    // 0x20d524: 0xaf80d918  sw          $zero, -0x26E8($gp)
    ctx->pc = 0x20d524u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957336), GPR_U32(ctx, 0));
    // 0x20d528: 0xaf80d91c  sw          $zero, -0x26E4($gp)
    ctx->pc = 0x20d528u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957340), GPR_U32(ctx, 0));
label_20d52c:
    // 0x20d52c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x20d52cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_20d530:
    // 0x20d530: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x20d530u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x20d534: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x20d534u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x20d538: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x20d538u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20d53c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x20d53cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20d540: 0x3e00008  jr          $ra
    ctx->pc = 0x20D540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20D544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D540u;
        // 0x20d544: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20D540u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20D548u;
}
