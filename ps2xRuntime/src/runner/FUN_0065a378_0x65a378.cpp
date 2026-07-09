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

// Function: FUN_0065a378
// Address: 0x65a378 - 0x65a6a0
void FUN_0065a378_0x65a378(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0065a378_0x65a378");
#endif

    switch (ctx->pc) {
        case 0x65a3c0u: goto label_65a3c0;
        case 0x65a3d8u: goto label_65a3d8;
        case 0x65a438u: goto label_65a438;
        case 0x65a4e4u: goto label_65a4e4;
        case 0x65a4f8u: goto label_65a4f8;
        case 0x65a508u: goto label_65a508;
        case 0x65a538u: goto label_65a538;
        case 0x65a550u: goto label_65a550;
        case 0x65a628u: goto label_65a628;
        case 0x65a644u: goto label_65a644;
        case 0x65a670u: goto label_65a670;
        default: break;
    }

    ctx->pc = 0x65a378u;

    // 0x65a378: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x65a378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x65a37c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65a37cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65a380: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x65a380u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x65a384: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x65a384u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65a388: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x65a388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x65a38c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x65a38cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x65a390: 0xafa70060  sw          $a3, 0x60($sp)
    ctx->pc = 0x65a390u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 7));
    // 0x65a394: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x65a394u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x65a398: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x65a398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x65a39c: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x65a39cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
    // 0x65a3a0: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x65a3a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
    // 0x65a3a4: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x65a3a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
    // 0x65a3a8: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x65a3a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
    // 0x65a3ac: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x65a3acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
    // 0x65a3b0: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x65a3b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x65a3b4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x65a3b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x65a3b8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x65A3B8u;
    SET_GPR_U32(ctx, 31, 0x65A3C0u);
    ctx->pc = 0x65A3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65A3B8u;
    // 0x65a3bc: 0x3610ffff  ori         $s0, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65A3B8u, 0x65A3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65A3C0u;
label_65a3c0:
    // 0x65a3c0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x65a3c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x65a3c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65a3c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65a3c8: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x65a3c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x65a3cc: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x65a3ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x65a3d0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x65A3D0u;
    SET_GPR_U32(ctx, 31, 0x65A3D8u);
    ctx->pc = 0x65A3D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65A3D0u;
    // 0x65a3d4: 0xafa00064  sw          $zero, 0x64($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65A3D0u, 0x65A3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65A3D8u;
label_65a3d8:
    // 0x65a3d8: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x65a3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x65a3dc: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x65a3dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x65a3e0: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x65a3e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    // 0x65a3e4: 0x8fa50060  lw          $a1, 0x60($sp)
    ctx->pc = 0x65a3e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x65a3e8: 0xafa00068  sw          $zero, 0x68($sp)
    ctx->pc = 0x65a3e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
    // 0x65a3ec: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x65a3ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
    // 0x65a3f0: 0x24a3fff5  addiu       $v1, $a1, -0xB
    ctx->pc = 0x65a3f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967285));
    // 0x65a3f4: 0xafa40044  sw          $a0, 0x44($sp)
    ctx->pc = 0x65a3f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 4));
    // 0x65a3f8: 0x2c630007  sltiu       $v1, $v1, 0x7
    ctx->pc = 0x65a3f8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x65a3fc: 0xafa00048  sw          $zero, 0x48($sp)
    ctx->pc = 0x65a3fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
    // 0x65a400: 0xafa0004c  sw          $zero, 0x4C($sp)
    ctx->pc = 0x65a400u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 0));
    // 0x65a404: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x65a404u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    // 0x65a408: 0xafa0005c  sw          $zero, 0x5C($sp)
    ctx->pc = 0x65a408u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 0));
    // 0x65a40c: 0xafa00054  sw          $zero, 0x54($sp)
    ctx->pc = 0x65a40cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
    // 0x65a410: 0xafa00058  sw          $zero, 0x58($sp)
    ctx->pc = 0x65a410u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 0));
    // 0x65a414: 0x8f82a0b0  lw          $v0, -0x5F50($gp)
    ctx->pc = 0x65a414u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942896)));
    // 0x65a418: 0x10600095  beqz        $v1, . + 4 + (0x95 << 2)
    ctx->pc = 0x65A418u;
    {
        const bool branch_taken_0x65a418 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x65A41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A418u;
        // 0x65a41c: 0x8c5200ac  lw          $s2, 0xAC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a418) {
            ctx->pc = 0x65A670u;
            goto label_65a670;
        }
    }
    ctx->pc = 0x65A420u;
    // 0x65a420: 0x1240008e  beqz        $s2, . + 4 + (0x8E << 2)
    ctx->pc = 0x65A420u;
    {
        const bool branch_taken_0x65a420 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x65A424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A420u;
        // 0x65a424: 0x2402002b  addiu       $v0, $zero, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a420) {
            ctx->pc = 0x65A65Cu;
            goto label_65a65c;
        }
    }
    ctx->pc = 0x65A428u;
    // 0x65a428: 0x96430002  lhu         $v1, 0x2($s2)
    ctx->pc = 0x65a428u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x65a42c: 0x1462008c  bne         $v1, $v0, . + 4 + (0x8C << 2)
    ctx->pc = 0x65A42Cu;
    {
        const bool branch_taken_0x65a42c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x65A430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A42Cu;
        // 0x65a430: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a42c) {
            ctx->pc = 0x65A660u;
            goto label_65a660;
        }
    }
    ctx->pc = 0x65A434u;
    // 0x65a434: 0x8fa60060  lw          $a2, 0x60($sp)
    ctx->pc = 0x65a434u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_65a438:
    // 0x65a438: 0x2461821  addu        $v1, $s2, $a2
    ctx->pc = 0x65a438u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 6)));
    // 0x65a43c: 0x90620023  lbu         $v0, 0x23($v1)
    ctx->pc = 0x65a43cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 35)));
    // 0x65a440: 0x10400080  beqz        $v0, . + 4 + (0x80 << 2)
    ctx->pc = 0x65A440u;
    {
        const bool branch_taken_0x65a440 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65A444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A440u;
        // 0x65a444: 0x26530044  addiu       $s3, $s2, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 68));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a440) {
            ctx->pc = 0x65A644u;
            goto label_65a644;
        }
    }
    ctx->pc = 0x65A448u;
    // 0x65a448: 0x8654000e  lh          $s4, 0xE($s2)
    ctx->pc = 0x65a448u;
    SET_GPR_S32(ctx, 20, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 14)));
    // 0x65a44c: 0x865e000c  lh          $fp, 0xC($s2)
    ctx->pc = 0x65a44cu;
    SET_GPR_S32(ctx, 30, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x65a450: 0x86570010  lh          $s7, 0x10($s2)
    ctx->pc = 0x65a450u;
    SET_GPR_S32(ctx, 23, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x65a454: 0x2e820007  sltiu       $v0, $s4, 0x7
    ctx->pc = 0x65a454u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x65a458: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x65A458u;
    {
        const bool branch_taken_0x65a458 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65A45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A458u;
        // 0x65a45c: 0x86560018  lh          $s6, 0x18($s2) (Delay Slot)
        SET_GPR_S32(ctx, 22, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a458) {
            ctx->pc = 0x65A4C8u;
            goto label_65a4c8;
        }
    }
    ctx->pc = 0x65A460u;
    // 0x65a460: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65a460u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x65a464: 0x141880  sll         $v1, $s4, 2
    ctx->pc = 0x65a464u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x65a468: 0x2442b470  addiu       $v0, $v0, -0x4B90
    ctx->pc = 0x65a468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947952));
    // 0x65a46c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x65a46cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x65a470: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x65a470u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x65a474: 0x800008  jr          $a0
    ctx->pc = 0x65A474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x65A47Cu: goto label_65a47c;
            case 0x65A488u: goto label_65a488;
            case 0x65A494u: goto label_65a494;
            case 0x65A4A8u: goto label_65a4a8;
            case 0x65A4B8u: goto label_65a4b8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65A474u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x65A47Cu;
label_65a47c:
    // 0x65a47c: 0xafa00064  sw          $zero, 0x64($sp)
    ctx->pc = 0x65a47cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 0));
    // 0x65a480: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x65A480u;
    {
        const bool branch_taken_0x65a480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65A484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A480u;
        // 0x65a484: 0xafa00068  sw          $zero, 0x68($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a480) {
            ctx->pc = 0x65A4C8u;
            goto label_65a4c8;
        }
    }
    ctx->pc = 0x65A488u;
label_65a488:
    // 0x65a488: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x65a488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x65a48c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x65A48Cu;
    {
        const bool branch_taken_0x65a48c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65A490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A48Cu;
        // 0x65a490: 0xafa20064  sw          $v0, 0x64($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a48c) {
            ctx->pc = 0x65A4C4u;
            goto label_65a4c4;
        }
    }
    ctx->pc = 0x65A494u;
label_65a494:
    // 0x65a494: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x65a494u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x65a498: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x65a498u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x65a49c: 0xafa30064  sw          $v1, 0x64($sp)
    ctx->pc = 0x65a49cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 3));
    // 0x65a4a0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x65A4A0u;
    {
        const bool branch_taken_0x65a4a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65A4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A4A0u;
        // 0x65a4a4: 0xafa40068  sw          $a0, 0x68($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a4a0) {
            ctx->pc = 0x65A4C8u;
            goto label_65a4c8;
        }
    }
    ctx->pc = 0x65A4A8u;
label_65a4a8:
    // 0x65a4a8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x65a4a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x65a4ac: 0xafa50064  sw          $a1, 0x64($sp)
    ctx->pc = 0x65a4acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 5));
    // 0x65a4b0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x65A4B0u;
    {
        const bool branch_taken_0x65a4b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65A4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A4B0u;
        // 0x65a4b4: 0xafa50068  sw          $a1, 0x68($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a4b0) {
            ctx->pc = 0x65A4C8u;
            goto label_65a4c8;
        }
    }
    ctx->pc = 0x65A4B8u;
label_65a4b8:
    // 0x65a4b8: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x65a4b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x65a4bc: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x65a4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x65a4c0: 0xafa60064  sw          $a2, 0x64($sp)
    ctx->pc = 0x65a4c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 6));
label_65a4c4:
    // 0x65a4c4: 0xafa20068  sw          $v0, 0x68($sp)
    ctx->pc = 0x65a4c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 2));
label_65a4c8:
    // 0x65a4c8: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65a4c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65a4cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65a4ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65a4d0: 0x24a5b390  addiu       $a1, $a1, -0x4C70
    ctx->pc = 0x65a4d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947728));
    // 0x65a4d4: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x65a4d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x65a4d8: 0x27a70040  addiu       $a3, $sp, 0x40
    ctx->pc = 0x65a4d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x65a4dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65A4DCu;
    SET_GPR_U32(ctx, 31, 0x65A4E4u);
    ctx->pc = 0x65A4E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65A4DCu;
    // 0x65a4e0: 0x27a80044  addiu       $t0, $sp, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65A4DCu, 0x65A4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65A4E4u;
label_65a4e4:
    // 0x65a4e4: 0x14400052  bnez        $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x65A4E4u;
    {
        const bool branch_taken_0x65a4e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x65A4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A4E4u;
        // 0x65a4e8: 0x26530044  addiu       $s3, $s2, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 68));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a4e4) {
            ctx->pc = 0x65A630u;
            goto label_65a630;
        }
    }
    ctx->pc = 0x65A4ECu;
    // 0x65a4ec: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x65a4ecu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x65a4f0: 0x3c03008c  lui         $v1, 0x8C
    ctx->pc = 0x65a4f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)140 << 16));
    // 0x65a4f4: 0x0  nop
    ctx->pc = 0x65a4f4u;
    // NOP
label_65a4f8:
    // 0x65a4f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65a4f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65a4fc: 0x24654d78  addiu       $a1, $v1, 0x4D78
    ctx->pc = 0x65a4fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 19832));
    // 0x65a500: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65A500u;
    SET_GPR_U32(ctx, 31, 0x65A508u);
    ctx->pc = 0x65A504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65A500u;
    // 0x65a504: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65A500u, 0x65A508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65A508u;
label_65a508:
    // 0x65a508: 0x14400049  bnez        $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x65A508u;
    {
        const bool branch_taken_0x65a508 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x65A50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A508u;
        // 0x65a50c: 0x8fab0040  lw          $t3, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a508) {
            ctx->pc = 0x65A630u;
            goto label_65a630;
        }
    }
    ctx->pc = 0x65A510u;
    // 0x65a510: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65a510u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x65a514: 0x27a60048  addiu       $a2, $sp, 0x48
    ctx->pc = 0x65a514u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x65a518: 0x27a7004c  addiu       $a3, $sp, 0x4C
    ctx->pc = 0x65a518u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x65a51c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65a51cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65a520: 0x2445b3f0  addiu       $a1, $v0, -0x4C10
    ctx->pc = 0x65a520u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947824));
    // 0x65a524: 0x27a80050  addiu       $t0, $sp, 0x50
    ctx->pc = 0x65a524u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x65a528: 0x27a90054  addiu       $t1, $sp, 0x54
    ctx->pc = 0x65a528u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x65a52c: 0x27aa0058  addiu       $t2, $sp, 0x58
    ctx->pc = 0x65a52cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x65a530: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65A530u;
    SET_GPR_U32(ctx, 31, 0x65A538u);
    ctx->pc = 0x65A534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65A530u;
    // 0x65a534: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65A530u, 0x65A538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65A538u;
label_65a538:
    // 0x65a538: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x65a538u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x65a53c: 0x8fa70040  lw          $a3, 0x40($sp)
    ctx->pc = 0x65a53cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x65a540: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65a540u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65a544: 0x2465b330  addiu       $a1, $v1, -0x4CD0
    ctx->pc = 0x65a544u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947632));
    // 0x65a548: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65A548u;
    SET_GPR_U32(ctx, 31, 0x65A550u);
    ctx->pc = 0x65A54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65A548u;
    // 0x65a54c: 0x27a6005c  addiu       $a2, $sp, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65A548u, 0x65A550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65A550u;
label_65a550:
    // 0x65a550: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x65a550u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65a554: 0x16200018  bnez        $s1, . + 4 + (0x18 << 2)
    ctx->pc = 0x65A554u;
    {
        const bool branch_taken_0x65a554 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x65A558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A554u;
        // 0x65a558: 0x8fa2005c  lw          $v0, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a554) {
            ctx->pc = 0x65A5B8u;
            goto label_65a5b8;
        }
    }
    ctx->pc = 0x65A55Cu;
    // 0x65a55c: 0x145e000c  bne         $v0, $fp, . + 4 + (0xC << 2)
    ctx->pc = 0x65A55Cu;
    {
        const bool branch_taken_0x65a55c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 30));
        ctx->pc = 0x65A560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A55Cu;
        // 0x65a560: 0x8fa20054  lw          $v0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a55c) {
            ctx->pc = 0x65A590u;
            goto label_65a590;
        }
    }
    ctx->pc = 0x65A564u;
    // 0x65a564: 0x8fa40064  lw          $a0, 0x64($sp)
    ctx->pc = 0x65a564u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x65a568: 0x14440009  bne         $v0, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x65A568u;
    {
        const bool branch_taken_0x65a568 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x65A56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A568u;
        // 0x65a56c: 0x8fa20058  lw          $v0, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a568) {
            ctx->pc = 0x65A590u;
            goto label_65a590;
        }
    }
    ctx->pc = 0x65A570u;
    // 0x65a570: 0x8fa50068  lw          $a1, 0x68($sp)
    ctx->pc = 0x65a570u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x65a574: 0x14450006  bne         $v0, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x65A574u;
    {
        const bool branch_taken_0x65a574 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x65A578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A574u;
        // 0x65a578: 0x8fa3004c  lw          $v1, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a574) {
            ctx->pc = 0x65A590u;
            goto label_65a590;
        }
    }
    ctx->pc = 0x65A57Cu;
    // 0x65a57c: 0x77102b  sltu        $v0, $v1, $s7
    ctx->pc = 0x65a57cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
    // 0x65a580: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x65A580u;
    {
        const bool branch_taken_0x65a580 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x65A584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A580u;
        // 0x65a584: 0x2c3102b  sltu        $v0, $s6, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a580) {
            ctx->pc = 0x65A590u;
            goto label_65a590;
        }
    }
    ctx->pc = 0x65A588u;
    // 0x65a588: 0x2a0802d  daddu       $s0, $s5, $zero
    ctx->pc = 0x65a588u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65a58c: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x65a58cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_65a590:
    // 0x65a590: 0x16200009  bnez        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x65A590u;
    {
        const bool branch_taken_0x65a590 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x65a590) {
            ctx->pc = 0x65A5B8u;
            goto label_65a5b8;
        }
    }
    ctx->pc = 0x65A598u;
    // 0x65a598: 0x16150007  bne         $s0, $s5, . + 4 + (0x7 << 2)
    ctx->pc = 0x65A598u;
    {
        const bool branch_taken_0x65a598 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 21));
        if (branch_taken_0x65a598) {
            ctx->pc = 0x65A5B8u;
            goto label_65a5b8;
        }
    }
    ctx->pc = 0x65A5A0u;
    // 0x65a5a0: 0x12800003  beqz        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x65A5A0u;
    {
        const bool branch_taken_0x65a5a0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x65A5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A5A0u;
        // 0x65a5a4: 0x8fa20048  lw          $v0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a5a0) {
            ctx->pc = 0x65A5B0u;
            goto label_65a5b0;
        }
    }
    ctx->pc = 0x65A5A8u;
    // 0x65a5a8: 0x16900003  bne         $s4, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x65A5A8u;
    {
        const bool branch_taken_0x65a5a8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 16));
        ctx->pc = 0x65A5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A5A8u;
        // 0x65a5ac: 0x2442fffb  addiu       $v0, $v0, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a5a8) {
            ctx->pc = 0x65A5B8u;
            goto label_65a5b8;
        }
    }
    ctx->pc = 0x65A5B0u;
label_65a5b0:
    // 0x65a5b0: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x65a5b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x65a5b4: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x65a5b4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_65a5b8:
    // 0x65a5b8: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
    ctx->pc = 0x65A5B8u;
    {
        const bool branch_taken_0x65a5b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x65A5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A5B8u;
        // 0x65a5bc: 0x3c06008d  lui         $a2, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a5b8) {
            ctx->pc = 0x65A628u;
            goto label_65a628;
        }
    }
    ctx->pc = 0x65A5C0u;
    // 0x65a5c0: 0x24c59ed0  addiu       $a1, $a2, -0x6130
    ctx->pc = 0x65a5c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942416));
    // 0x65a5c4: 0x68a20007  ldl         $v0, 0x7($a1)
    ctx->pc = 0x65a5c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x65a5c8: 0x6ca20000  ldr         $v0, 0x0($a1)
    ctx->pc = 0x65a5c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x65a5cc: 0x68a3000f  ldl         $v1, 0xF($a1)
    ctx->pc = 0x65a5ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x65a5d0: 0x6ca30008  ldr         $v1, 0x8($a1)
    ctx->pc = 0x65a5d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x65a5d4: 0x68a40017  ldl         $a0, 0x17($a1)
    ctx->pc = 0x65a5d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x65a5d8: 0x6ca40010  ldr         $a0, 0x10($a1)
    ctx->pc = 0x65a5d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x65a5dc: 0xb3a20027  sdl         $v0, 0x27($sp)
    ctx->pc = 0x65a5dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65a5e0: 0xb7a20020  sdr         $v0, 0x20($sp)
    ctx->pc = 0x65a5e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65a5e4: 0xb3a3002f  sdl         $v1, 0x2F($sp)
    ctx->pc = 0x65a5e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65a5e8: 0xb7a30028  sdr         $v1, 0x28($sp)
    ctx->pc = 0x65a5e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65a5ec: 0xb3a40037  sdl         $a0, 0x37($sp)
    ctx->pc = 0x65a5ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65a5f0: 0xb7a40030  sdr         $a0, 0x30($sp)
    ctx->pc = 0x65a5f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65a5f4: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x65a5f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x65a5f8: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x65a5f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x65a5fc: 0x8fa60060  lw          $a2, 0x60($sp)
    ctx->pc = 0x65a5fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x65a600: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x65a600u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x65a604: 0x8fa20044  lw          $v0, 0x44($sp)
    ctx->pc = 0x65a604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x65a608: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x65a608u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x65a60c: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x65a60cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x65a610: 0xafa60020  sw          $a2, 0x20($sp)
    ctx->pc = 0x65a610u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 6));
    // 0x65a614: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x65a614u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x65a618: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x65a618u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    // 0x65a61c: 0xafa5002c  sw          $a1, 0x2C($sp)
    ctx->pc = 0x65a61cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 5));
    // 0x65a620: 0xc194f30  jal         func_653CC0
    ctx->pc = 0x65A620u;
    SET_GPR_U32(ctx, 31, 0x65A628u);
    ctx->pc = 0x65A624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65A620u;
    // 0x65a624: 0xafb20038  sw          $s2, 0x38($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653CC0u, 0x65A620u, 0x65A628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65A628u;
label_65a628:
    // 0x65a628: 0x1220ffb3  beqz        $s1, . + 4 + (-0x4D << 2)
    ctx->pc = 0x65A628u;
    {
        const bool branch_taken_0x65a628 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x65A62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A628u;
        // 0x65a62c: 0x3c03008c  lui         $v1, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a628) {
            ctx->pc = 0x65A4F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_65a4f8;
        }
    }
    ctx->pc = 0x65A630u;
label_65a630:
    // 0x65a630: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x65a630u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x65a634: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x65A634u;
    {
        const bool branch_taken_0x65a634 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x65a634) {
            ctx->pc = 0x65A644u;
            goto label_65a644;
        }
    }
    ctx->pc = 0x65A63Cu;
    // 0x65a63c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x65A63Cu;
    SET_GPR_U32(ctx, 31, 0x65A644u);
    ctx->pc = 0x65A640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65A63Cu;
    // 0x65a640: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x65A63Cu, 0x65A644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65A644u;
label_65a644:
    // 0x65a644: 0x12600005  beqz        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x65A644u;
    {
        const bool branch_taken_0x65a644 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x65A648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A644u;
        // 0x65a648: 0x260902d  daddu       $s2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a644) {
            ctx->pc = 0x65A65Cu;
            goto label_65a65c;
        }
    }
    ctx->pc = 0x65A64Cu;
    // 0x65a64c: 0x96630002  lhu         $v1, 0x2($s3)
    ctx->pc = 0x65a64cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x65a650: 0x2402002b  addiu       $v0, $zero, 0x2B
    ctx->pc = 0x65a650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x65a654: 0x1062ff78  beq         $v1, $v0, . + 4 + (-0x88 << 2)
    ctx->pc = 0x65A654u;
    {
        const bool branch_taken_0x65a654 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x65A658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A654u;
        // 0x65a658: 0x8fa60060  lw          $a2, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a654) {
            ctx->pc = 0x65A438u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_65a438;
        }
    }
    ctx->pc = 0x65A65Cu;
label_65a65c:
    // 0x65a65c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x65a65cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_65a660:
    // 0x65a660: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x65A660u;
    {
        const bool branch_taken_0x65a660 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65A664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A660u;
        // 0x65a664: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a660) {
            ctx->pc = 0x65A674u;
            goto label_65a674;
        }
    }
    ctx->pc = 0x65A668u;
    // 0x65a668: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x65A668u;
    SET_GPR_U32(ctx, 31, 0x65A670u);
    ctx->pc = 0x65A66Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65A668u;
    // 0x65a66c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x65A668u, 0x65A670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65A670u;
label_65a670:
    // 0x65a670: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x65a670u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_65a674:
    // 0x65a674: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x65a674u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x65a678: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x65a678u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x65a67c: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x65a67cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x65a680: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x65a680u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x65a684: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x65a684u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x65a688: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x65a688u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x65a68c: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x65a68cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x65a690: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x65a690u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x65a694: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x65a694u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x65a698: 0x3e00008  jr          $ra
    ctx->pc = 0x65A698u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65A69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A698u;
        // 0x65a69c: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65A698u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65A6A0u;
}
