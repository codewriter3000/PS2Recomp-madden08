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

// Function: FUN_001ab3c0
// Address: 0x1ab3c0 - 0x1ab4d0
void FUN_001ab3c0_0x1ab3c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001ab3c0_0x1ab3c0");
#endif

    switch (ctx->pc) {
        case 0x1ab3dcu: goto label_1ab3dc;
        case 0x1ab408u: goto label_1ab408;
        case 0x1ab428u: goto label_1ab428;
        case 0x1ab448u: goto label_1ab448;
        case 0x1ab490u: goto label_1ab490;
        case 0x1ab4a8u: goto label_1ab4a8;
        case 0x1ab4b8u: goto label_1ab4b8;
        default: break;
    }

    ctx->pc = 0x1ab3c0u;

    // 0x1ab3c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1ab3c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1ab3c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ab3c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab3c8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1ab3c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1ab3cc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1ab3ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab3d0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1ab3d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1ab3d4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1AB3D4u;
    SET_GPR_U32(ctx, 31, 0x1AB3DCu);
    ctx->pc = 0x1AB3D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB3D4u;
    // 0x1ab3d8: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1AB3D4u, 0x1AB3DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB3DCu;
label_1ab3dc:
    // 0x1ab3dc: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1ab3dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1ab3e0: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1ab3e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1ab3e4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1ab3e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1ab3e8: 0x24a5c2f8  addiu       $a1, $a1, -0x3D08
    ctx->pc = 0x1ab3e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951672));
    // 0x1ab3ec: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1ab3ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1ab3f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ab3f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab3f4: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1ab3f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1ab3f8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1ab3f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab3fc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1ab3fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab400: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1AB400u;
    SET_GPR_U32(ctx, 31, 0x1AB408u);
    ctx->pc = 0x1AB404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB400u;
    // 0x1ab404: 0x240803e0  addiu       $t0, $zero, 0x3E0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1AB400u, 0x1AB408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB408u;
label_1ab408:
    // 0x1ab408: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ab408u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab40c: 0x1600000f  bnez        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x1AB40Cu;
    {
        const bool branch_taken_0x1ab40c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AB410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB40Cu;
        // 0x1ab410: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab40c) {
            ctx->pc = 0x1AB44Cu;
            goto label_1ab44c;
        }
    }
    ctx->pc = 0x1AB414u;
    // 0x1ab414: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1ab414u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1ab418: 0x24a5c360  addiu       $a1, $a1, -0x3CA0
    ctx->pc = 0x1ab418u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951776));
    // 0x1ab41c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1ab41cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab420: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1AB420u;
    SET_GPR_U32(ctx, 31, 0x1AB428u);
    ctx->pc = 0x1AB424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB420u;
    // 0x1ab424: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1AB420u, 0x1AB428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB428u;
label_1ab428:
    // 0x1ab428: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ab428u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab42c: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1AB42Cu;
    {
        const bool branch_taken_0x1ab42c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AB430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB42Cu;
        // 0x1ab430: 0x3c044d41  lui         $a0, 0x4D41 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19777 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab42c) {
            ctx->pc = 0x1AB44Cu;
            goto label_1ab44c;
        }
    }
    ctx->pc = 0x1AB434u;
    // 0x1ab434: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x1ab434u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ab438: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1ab438u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1ab43c: 0x34844554  ori         $a0, $a0, 0x4554
    ctx->pc = 0x1ab43cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17748);
    // 0x1ab440: 0xc06abcc  jal         func_1AAF30
    ctx->pc = 0x1AB440u;
    SET_GPR_U32(ctx, 31, 0x1AB448u);
    ctx->pc = 0x1AB444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB440u;
    // 0x1ab444: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AAF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AAF30u, 0x1AB440u, 0x1AB448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB448u;
label_1ab448:
    // 0x1ab448: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ab448u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ab44c:
    // 0x1ab44c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1AB44Cu;
    {
        const bool branch_taken_0x1ab44c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB44Cu;
        // 0x1ab450: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab44c) {
            ctx->pc = 0x1AB470u;
            goto label_1ab470;
        }
    }
    ctx->pc = 0x1AB454u;
    // 0x1ab454: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1ab454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1ab458: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AB458u;
    {
        const bool branch_taken_0x1ab458 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AB45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB458u;
        // 0x1ab45c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab458) {
            ctx->pc = 0x1AB470u;
            goto label_1ab470;
        }
    }
    ctx->pc = 0x1AB460u;
    // 0x1ab460: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AB460u;
    {
        const bool branch_taken_0x1ab460 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AB464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB460u;
        // 0x1ab464: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab460) {
            ctx->pc = 0x1AB470u;
            goto label_1ab470;
        }
    }
    ctx->pc = 0x1AB468u;
    // 0x1ab468: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AB468u;
    {
        const bool branch_taken_0x1ab468 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1AB46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB468u;
        // 0x1ab46c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab468) {
            ctx->pc = 0x1AB478u;
            goto label_1ab478;
        }
    }
    ctx->pc = 0x1AB470u;
label_1ab470:
    // 0x1ab470: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ab470u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ab474: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ab474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ab478:
    // 0x1ab478: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1AB478u;
    {
        const bool branch_taken_0x1ab478 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1AB47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB478u;
        // 0x1ab47c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab478) {
            ctx->pc = 0x1AB498u;
            goto label_1ab498;
        }
    }
    ctx->pc = 0x1AB480u;
    // 0x1ab480: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1AB480u;
    {
        const bool branch_taken_0x1ab480 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB480u;
        // 0x1ab484: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab480) {
            ctx->pc = 0x1AB4A8u;
            goto label_1ab4a8;
        }
    }
    ctx->pc = 0x1AB488u;
    // 0x1ab488: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1AB488u;
    SET_GPR_U32(ctx, 31, 0x1AB490u);
    ctx->pc = 0x1AB48Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB488u;
    // 0x1ab48c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1AB488u, 0x1AB490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB490u;
label_1ab490:
    // 0x1ab490: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1AB490u;
    {
        const bool branch_taken_0x1ab490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB490u;
        // 0x1ab494: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab490) {
            ctx->pc = 0x1AB4A8u;
            goto label_1ab4a8;
        }
    }
    ctx->pc = 0x1AB498u;
label_1ab498:
    // 0x1ab498: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AB498u;
    {
        const bool branch_taken_0x1ab498 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ab498) {
            ctx->pc = 0x1AB4A8u;
            goto label_1ab4a8;
        }
    }
    ctx->pc = 0x1AB4A0u;
    // 0x1ab4a0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1AB4A0u;
    SET_GPR_U32(ctx, 31, 0x1AB4A8u);
    ctx->pc = 0x1AB4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB4A0u;
    // 0x1ab4a4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1AB4A0u, 0x1AB4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB4A8u;
label_1ab4a8:
    // 0x1ab4a8: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AB4A8u;
    {
        const bool branch_taken_0x1ab4a8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AB4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB4A8u;
        // 0x1ab4ac: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab4a8) {
            ctx->pc = 0x1AB4C0u;
            goto label_1ab4c0;
        }
    }
    ctx->pc = 0x1AB4B0u;
    // 0x1ab4b0: 0xc194600  jal         func_651800
    ctx->pc = 0x1AB4B0u;
    SET_GPR_U32(ctx, 31, 0x1AB4B8u);
    ctx->pc = 0x1AB4B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB4B0u;
    // 0x1ab4b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651800u, 0x1AB4B0u, 0x1AB4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB4B8u;
label_1ab4b8:
    // 0x1ab4b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ab4b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab4bc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1ab4bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1ab4c0:
    // 0x1ab4c0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1ab4c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ab4c4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1ab4c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ab4c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1AB4C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AB4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB4C8u;
        // 0x1ab4cc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AB4C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AB4D0u;
}
