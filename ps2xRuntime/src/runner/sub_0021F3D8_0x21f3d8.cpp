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

// Function: sub_0021F3D8
// Address: 0x21f3d8 - 0x21f588
void sub_0021F3D8_0x21f3d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021F3D8_0x21f3d8");
#endif

    switch (ctx->pc) {
        case 0x21f414u: goto label_21f414;
        case 0x21f42cu: goto label_21f42c;
        case 0x21f44cu: goto label_21f44c;
        case 0x21f560u: goto label_21f560;
        case 0x21f56cu: goto label_21f56c;
        default: break;
    }

    ctx->pc = 0x21f3d8u;

    // 0x21f3d8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x21f3d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x21f3dc: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x21f3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x21f3e0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x21f3e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x21f3e4: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21f3e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21f3e8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x21f3e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f3ec: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x21f3ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x21f3f0: 0x27a60014  addiu       $a2, $sp, 0x14
    ctx->pc = 0x21f3f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x21f3f4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x21f3f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x21f3f8: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x21f3f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x21f3fc: 0x24a51258  addiu       $a1, $a1, 0x1258
    ctx->pc = 0x21f3fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4696));
    // 0x21f400: 0xa3a00010  sb          $zero, 0x10($sp)
    ctx->pc = 0x21f400u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x21f404: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21f404u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f408: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x21f408u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x21f40c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21F40Cu;
    SET_GPR_U32(ctx, 31, 0x21F414u);
    ctx->pc = 0x21F410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21F40Cu;
    // 0x21f410: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21F40Cu, 0x21F414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F414u;
label_21f414:
    // 0x21f414: 0x8fa70014  lw          $a3, 0x14($sp)
    ctx->pc = 0x21f414u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x21f418: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21f418u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21f41c: 0x24a51280  addiu       $a1, $a1, 0x1280
    ctx->pc = 0x21f41cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4736));
    // 0x21f420: 0x27a60018  addiu       $a2, $sp, 0x18
    ctx->pc = 0x21f420u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x21f424: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21F424u;
    SET_GPR_U32(ctx, 31, 0x21F42Cu);
    ctx->pc = 0x21F428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21F424u;
    // 0x21f428: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21F424u, 0x21F42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F42Cu;
label_21f42c:
    // 0x21f42c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21f42cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21f430: 0x8fa80014  lw          $t0, 0x14($sp)
    ctx->pc = 0x21f430u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x21f434: 0x8fa90018  lw          $t1, 0x18($sp)
    ctx->pc = 0x21f434u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21f438: 0x24a512b8  addiu       $a1, $a1, 0x12B8
    ctx->pc = 0x21f438u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4792));
    // 0x21f43c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21f43cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f440: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x21f440u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21f444: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21F444u;
    SET_GPR_U32(ctx, 31, 0x21F44Cu);
    ctx->pc = 0x21F448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21F444u;
    // 0x21f448: 0x27a7001c  addiu       $a3, $sp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21F444u, 0x21F44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F44Cu;
label_21f44c:
    // 0x21f44c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x21f44cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f450: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x21f450u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21f454: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x21f454u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x21f458: 0x1060001f  beqz        $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x21F458u;
    {
        const bool branch_taken_0x21f458 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x21F45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F458u;
        // 0x21f45c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f458) {
            ctx->pc = 0x21F4D8u;
            goto label_21f4d8;
        }
    }
    ctx->pc = 0x21F460u;
    // 0x21f460: 0x2603ff92  addiu       $v1, $s0, -0x6E
    ctx->pc = 0x21f460u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967186));
    // 0x21f464: 0x2c62000a  sltiu       $v0, $v1, 0xA
    ctx->pc = 0x21f464u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x21f468: 0x10400039  beqz        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x21F468u;
    {
        const bool branch_taken_0x21f468 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21F46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F468u;
        // 0x21f46c: 0x3c020014  lui         $v0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f468) {
            ctx->pc = 0x21F550u;
            goto label_21f550;
        }
    }
    ctx->pc = 0x21F470u;
    // 0x21f470: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x21f470u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21f474: 0x24421310  addiu       $v0, $v0, 0x1310
    ctx->pc = 0x21f474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4880));
    // 0x21f478: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x21f478u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x21f47c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x21f47cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x21f480: 0x800008  jr          $a0
    ctx->pc = 0x21F480u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x21F488u: goto label_21f488;
            case 0x21F490u: goto label_21f490;
            case 0x21F498u: goto label_21f498;
            case 0x21F4A0u: goto label_21f4a0;
            case 0x21F4A8u: goto label_21f4a8;
            case 0x21F4B0u: goto label_21f4b0;
            case 0x21F4B8u: goto label_21f4b8;
            case 0x21F4C0u: goto label_21f4c0;
            case 0x21F4C8u: goto label_21f4c8;
            case 0x21F4D0u: goto label_21f4d0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21F480u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x21F488u;
label_21f488:
    // 0x21f488: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x21F488u;
    {
        const bool branch_taken_0x21f488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21F48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F488u;
        // 0x21f48c: 0x2402007e  addiu       $v0, $zero, 0x7E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 126));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f488) {
            ctx->pc = 0x21F554u;
            goto label_21f554;
        }
    }
    ctx->pc = 0x21F490u;
label_21f490:
    // 0x21f490: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x21F490u;
    {
        const bool branch_taken_0x21f490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21F494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F490u;
        // 0x21f494: 0x24020078  addiu       $v0, $zero, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f490) {
            ctx->pc = 0x21F554u;
            goto label_21f554;
        }
    }
    ctx->pc = 0x21F498u;
label_21f498:
    // 0x21f498: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x21F498u;
    {
        const bool branch_taken_0x21f498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21F49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F498u;
        // 0x21f49c: 0x24020079  addiu       $v0, $zero, 0x79 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 121));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f498) {
            ctx->pc = 0x21F554u;
            goto label_21f554;
        }
    }
    ctx->pc = 0x21F4A0u;
label_21f4a0:
    // 0x21f4a0: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x21F4A0u;
    {
        const bool branch_taken_0x21f4a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21F4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F4A0u;
        // 0x21f4a4: 0x2402007a  addiu       $v0, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f4a0) {
            ctx->pc = 0x21F554u;
            goto label_21f554;
        }
    }
    ctx->pc = 0x21F4A8u;
label_21f4a8:
    // 0x21f4a8: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x21F4A8u;
    {
        const bool branch_taken_0x21f4a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21F4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F4A8u;
        // 0x21f4ac: 0x2402007b  addiu       $v0, $zero, 0x7B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 123));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f4a8) {
            ctx->pc = 0x21F554u;
            goto label_21f554;
        }
    }
    ctx->pc = 0x21F4B0u;
label_21f4b0:
    // 0x21f4b0: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x21F4B0u;
    {
        const bool branch_taken_0x21f4b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21F4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F4B0u;
        // 0x21f4b4: 0x2402007c  addiu       $v0, $zero, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f4b0) {
            ctx->pc = 0x21F554u;
            goto label_21f554;
        }
    }
    ctx->pc = 0x21F4B8u;
label_21f4b8:
    // 0x21f4b8: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x21F4B8u;
    {
        const bool branch_taken_0x21f4b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21F4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F4B8u;
        // 0x21f4bc: 0x2402007d  addiu       $v0, $zero, 0x7D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f4b8) {
            ctx->pc = 0x21F554u;
            goto label_21f554;
        }
    }
    ctx->pc = 0x21F4C0u;
label_21f4c0:
    // 0x21f4c0: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x21F4C0u;
    {
        const bool branch_taken_0x21f4c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21F4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F4C0u;
        // 0x21f4c4: 0x2402007e  addiu       $v0, $zero, 0x7E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 126));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f4c0) {
            ctx->pc = 0x21F554u;
            goto label_21f554;
        }
    }
    ctx->pc = 0x21F4C8u;
label_21f4c8:
    // 0x21f4c8: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x21F4C8u;
    {
        const bool branch_taken_0x21f4c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21F4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F4C8u;
        // 0x21f4cc: 0x24020080  addiu       $v0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f4c8) {
            ctx->pc = 0x21F554u;
            goto label_21f554;
        }
    }
    ctx->pc = 0x21F4D0u;
label_21f4d0:
    // 0x21f4d0: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x21F4D0u;
    {
        const bool branch_taken_0x21f4d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21F4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F4D0u;
        // 0x21f4d4: 0x24020081  addiu       $v0, $zero, 0x81 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 129));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f4d0) {
            ctx->pc = 0x21F554u;
            goto label_21f554;
        }
    }
    ctx->pc = 0x21F4D8u;
label_21f4d8:
    // 0x21f4d8: 0x2603ff92  addiu       $v1, $s0, -0x6E
    ctx->pc = 0x21f4d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967186));
    // 0x21f4dc: 0x2c62000a  sltiu       $v0, $v1, 0xA
    ctx->pc = 0x21f4dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x21f4e0: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x21F4E0u;
    {
        const bool branch_taken_0x21f4e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21F4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F4E0u;
        // 0x21f4e4: 0x3c020014  lui         $v0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f4e0) {
            ctx->pc = 0x21F550u;
            goto label_21f550;
        }
    }
    ctx->pc = 0x21F4E8u;
    // 0x21f4e8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x21f4e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21f4ec: 0x24421340  addiu       $v0, $v0, 0x1340
    ctx->pc = 0x21f4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4928));
    // 0x21f4f0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x21f4f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x21f4f4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x21f4f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x21f4f8: 0x800008  jr          $a0
    ctx->pc = 0x21F4F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x21F500u: goto label_21f500;
            case 0x21F508u: goto label_21f508;
            case 0x21F510u: goto label_21f510;
            case 0x21F518u: goto label_21f518;
            case 0x21F520u: goto label_21f520;
            case 0x21F528u: goto label_21f528;
            case 0x21F530u: goto label_21f530;
            case 0x21F538u: goto label_21f538;
            case 0x21F540u: goto label_21f540;
            case 0x21F548u: goto label_21f548;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21F4F8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x21F500u;
label_21f500:
    // 0x21f500: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x21F500u;
    {
        const bool branch_taken_0x21f500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21F504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F500u;
        // 0x21f504: 0x24020088  addiu       $v0, $zero, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 136));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f500) {
            ctx->pc = 0x21F554u;
            goto label_21f554;
        }
    }
    ctx->pc = 0x21F508u;
label_21f508:
    // 0x21f508: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x21F508u;
    {
        const bool branch_taken_0x21f508 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21F50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F508u;
        // 0x21f50c: 0x24020082  addiu       $v0, $zero, 0x82 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f508) {
            ctx->pc = 0x21F554u;
            goto label_21f554;
        }
    }
    ctx->pc = 0x21F510u;
label_21f510:
    // 0x21f510: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x21F510u;
    {
        const bool branch_taken_0x21f510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21F514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F510u;
        // 0x21f514: 0x24020083  addiu       $v0, $zero, 0x83 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 131));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f510) {
            ctx->pc = 0x21F554u;
            goto label_21f554;
        }
    }
    ctx->pc = 0x21F518u;
label_21f518:
    // 0x21f518: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x21F518u;
    {
        const bool branch_taken_0x21f518 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21F51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F518u;
        // 0x21f51c: 0x24020084  addiu       $v0, $zero, 0x84 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f518) {
            ctx->pc = 0x21F554u;
            goto label_21f554;
        }
    }
    ctx->pc = 0x21F520u;
label_21f520:
    // 0x21f520: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x21F520u;
    {
        const bool branch_taken_0x21f520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21F524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F520u;
        // 0x21f524: 0x24020085  addiu       $v0, $zero, 0x85 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 133));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f520) {
            ctx->pc = 0x21F554u;
            goto label_21f554;
        }
    }
    ctx->pc = 0x21F528u;
label_21f528:
    // 0x21f528: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x21F528u;
    {
        const bool branch_taken_0x21f528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21F52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F528u;
        // 0x21f52c: 0x24020086  addiu       $v0, $zero, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 134));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f528) {
            ctx->pc = 0x21F554u;
            goto label_21f554;
        }
    }
    ctx->pc = 0x21F530u;
label_21f530:
    // 0x21f530: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x21F530u;
    {
        const bool branch_taken_0x21f530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21F534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F530u;
        // 0x21f534: 0x24020087  addiu       $v0, $zero, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 135));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f530) {
            ctx->pc = 0x21F554u;
            goto label_21f554;
        }
    }
    ctx->pc = 0x21F538u;
label_21f538:
    // 0x21f538: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x21F538u;
    {
        const bool branch_taken_0x21f538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21F53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F538u;
        // 0x21f53c: 0x24020089  addiu       $v0, $zero, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 137));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f538) {
            ctx->pc = 0x21F554u;
            goto label_21f554;
        }
    }
    ctx->pc = 0x21F540u;
label_21f540:
    // 0x21f540: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21F540u;
    {
        const bool branch_taken_0x21f540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21F544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F540u;
        // 0x21f544: 0x2402008b  addiu       $v0, $zero, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 139));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f540) {
            ctx->pc = 0x21F554u;
            goto label_21f554;
        }
    }
    ctx->pc = 0x21F548u;
label_21f548:
    // 0x21f548: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x21F548u;
    {
        const bool branch_taken_0x21f548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21F54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F548u;
        // 0x21f54c: 0x2402008a  addiu       $v0, $zero, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 138));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f548) {
            ctx->pc = 0x21F554u;
            goto label_21f554;
        }
    }
    ctx->pc = 0x21F550u;
label_21f550:
    // 0x21f550: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x21f550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_21f554:
    // 0x21f554: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x21f554u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x21f558: 0xc087d62  jal         func_21F588
    ctx->pc = 0x21F558u;
    SET_GPR_U32(ctx, 31, 0x21F560u);
    ctx->pc = 0x21F55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21F558u;
    // 0x21f55c: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21F588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21F588u, 0x21F558u, 0x21F560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F560u;
label_21f560:
    // 0x21f560: 0x2404003a  addiu       $a0, $zero, 0x3A
    ctx->pc = 0x21f560u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x21f564: 0xc197a10  jal         func_65E840
    ctx->pc = 0x21F564u;
    SET_GPR_U32(ctx, 31, 0x21F56Cu);
    ctx->pc = 0x21F568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21F564u;
    // 0x21f568: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E840u, 0x21F564u, 0x21F56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F56Cu;
label_21f56c:
    // 0x21f56c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x21f56cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f570: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x21f570u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21f574: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x21f574u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21f578: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x21f578u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21f57c: 0x3e00008  jr          $ra
    ctx->pc = 0x21F57Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21F580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F57Cu;
        // 0x21f580: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21F57Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21F584u;
    // 0x21f584: 0x0  nop
    ctx->pc = 0x21f584u;
    // NOP
}
