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

// Function: sub_00587370
// Address: 0x587370 - 0x5875b8
void sub_00587370_0x587370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00587370_0x587370");
#endif

    switch (ctx->pc) {
        case 0x5873bcu: goto label_5873bc;
        case 0x5873d4u: goto label_5873d4;
        case 0x58743cu: goto label_58743c;
        case 0x587448u: goto label_587448;
        case 0x587454u: goto label_587454;
        case 0x587474u: goto label_587474;
        case 0x5874acu: goto label_5874ac;
        case 0x5874ecu: goto label_5874ec;
        case 0x5874f8u: goto label_5874f8;
        case 0x58753cu: goto label_58753c;
        case 0x587558u: goto label_587558;
        case 0x58756cu: goto label_58756c;
        case 0x587588u: goto label_587588;
        default: break;
    }

    ctx->pc = 0x587370u;

    // 0x587370: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x587370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x587374: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x587374u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x587378: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x587378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x58737c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x58737cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x587380: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x587380u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x587384: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x587384u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x587388: 0x2442d8f8  addiu       $v0, $v0, -0x2708
    ctx->pc = 0x587388u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957304));
    // 0x58738c: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x58738cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x587390: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x587390u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x587394: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x587394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x587398: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x587398u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58739c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x58739cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x5873a0: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x5873a0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5873a4: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x5873a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x5873a8: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x5873a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5873ac: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x5873acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x5873b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5873b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5873b4: 0xc1624ee  jal         func_5893B8
    ctx->pc = 0x5873B4u;
    SET_GPR_U32(ctx, 31, 0x5873BCu);
    ctx->pc = 0x5873B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5873B4u;
    // 0x5873b8: 0x8c440010  lw          $a0, 0x10($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5893B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5893B8u, 0x5873B4u, 0x5873BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5873BCu;
label_5873bc:
    // 0x5873bc: 0x50400010  beql        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x5873BCu;
    {
        const bool branch_taken_0x5873bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5873bc) {
            ctx->pc = 0x5873C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5873BCu;
            // 0x5873c0: 0x3c050086  lui         $a1, 0x86 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x587400u;
            goto label_587400;
        }
    }
    ctx->pc = 0x5873C4u;
    // 0x5873c4: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x5873c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
    // 0x5873c8: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x5873c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x5873cc: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x5873CCu;
    SET_GPR_U32(ctx, 31, 0x5873D4u);
    ctx->pc = 0x5873D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5873CCu;
    // 0x5873d0: 0x24842038  addiu       $a0, $a0, 0x2038 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x5873CCu, 0x5873D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5873D4u;
label_5873d4:
    // 0x5873d4: 0x3c070086  lui         $a3, 0x86
    ctx->pc = 0x5873d4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)134 << 16));
    // 0x5873d8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x5873d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5873dc: 0x24e436e0  addiu       $a0, $a3, 0x36E0
    ctx->pc = 0x5873dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 14048));
    // 0x5873e0: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x5873e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x5873e4: 0x8c85000c  lw          $a1, 0xC($a0)
    ctx->pc = 0x5873e4u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x8636ECu));
    // 0x5873e8: 0x24636c00  addiu       $v1, $v1, 0x6C00
    ctx->pc = 0x5873e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27648));
    // 0x5873ec: 0xa38694d1  sb          $a2, -0x6B2F($gp)
    ctx->pc = 0x5873ecu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939857), (uint8_t)GPR_U32(ctx, 6));
    // 0x5873f0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5873f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5873f4: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x5873f4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x5873f8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5873F8u;
    {
        const bool branch_taken_0x5873f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5873FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5873F8u;
        // 0x5873fc: 0xe0a02d  daddu       $s4, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5873f8) {
            ctx->pc = 0x587420u;
            goto label_587420;
        }
    }
    ctx->pc = 0x587400u;
label_587400:
    // 0x587400: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x587400u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x587404: 0x24a336e0  addiu       $v1, $a1, 0x36E0
    ctx->pc = 0x587404u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 14048));
    // 0x587408: 0x244282d8  addiu       $v0, $v0, -0x7D28
    ctx->pc = 0x587408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935256));
    // 0x58740c: 0x8c64000c  lw          $a0, 0xC($v1)
    ctx->pc = 0x58740cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x587410: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x587410u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x587414: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x587414u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x587418: 0x8e3127c8  lw          $s1, 0x27C8($s1)
    ctx->pc = 0x587418u;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x9127C8u));
    // 0x58741c: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x58741cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_587420:
    // 0x587420: 0x269036e0  addiu       $s0, $s4, 0x36E0
    ctx->pc = 0x587420u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 14048));
    // 0x587424: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x587424u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x587428: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x587428u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x58742c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x58742cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x587430: 0x278894f0  addiu       $t0, $gp, -0x6B10
    ctx->pc = 0x587430u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939888));
    // 0x587434: 0xc161b56  jal         func_586D58
    ctx->pc = 0x587434u;
    SET_GPR_U32(ctx, 31, 0x58743Cu);
    ctx->pc = 0x587438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x587434u;
    // 0x587438: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x586D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x586D58u, 0x587434u, 0x58743Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58743Cu;
label_58743c:
    // 0x58743c: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x58743cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x587440: 0xc161b8c  jal         func_586E30
    ctx->pc = 0x587440u;
    SET_GPR_U32(ctx, 31, 0x587448u);
    ctx->pc = 0x587444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x587440u;
    // 0x587444: 0x8c850000  lw          $a1, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x586E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x586E30u, 0x587440u, 0x587448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x587448u;
label_587448:
    // 0x587448: 0x26e2d8f8  addiu       $v0, $s7, -0x2708
    ctx->pc = 0x587448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 4294957304));
    // 0x58744c: 0xc1624ee  jal         func_5893B8
    ctx->pc = 0x58744Cu;
    SET_GPR_U32(ctx, 31, 0x587454u);
    ctx->pc = 0x587450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58744Cu;
    // 0x587450: 0x8c44004c  lw          $a0, 0x4C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5893B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5893B8u, 0x58744Cu, 0x587454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x587454u;
label_587454:
    // 0x587454: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x587454u;
    {
        const bool branch_taken_0x587454 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x587458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x587454u;
        // 0x587458: 0x938294d1  lbu         $v0, -0x6B2F($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939857)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x587454) {
            ctx->pc = 0x587494u;
            goto label_587494;
        }
    }
    ctx->pc = 0x58745Cu;
    // 0x58745c: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x58745Cu;
    {
        const bool branch_taken_0x58745c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x58745c) {
            ctx->pc = 0x587460u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58745Cu;
            // 0x587460: 0x8e030010  lw          $v1, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x587484u;
            goto label_587484;
        }
    }
    ctx->pc = 0x587464u;
    // 0x587464: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x587464u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
    // 0x587468: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x587468u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x58746c: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x58746Cu;
    SET_GPR_U32(ctx, 31, 0x587474u);
    ctx->pc = 0x587470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58746Cu;
    // 0x587470: 0x24842038  addiu       $a0, $a0, 0x2038 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x58746Cu, 0x587474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x587474u;
label_587474:
    // 0x587474: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x587474u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x587478: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x587478u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58747c: 0xa38394d1  sb          $v1, -0x6B2F($gp)
    ctx->pc = 0x58747cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939857), (uint8_t)GPR_U32(ctx, 3));
    // 0x587480: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x587480u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_587484:
    // 0x587484: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x587484u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x587488: 0x24426c00  addiu       $v0, $v0, 0x6C00
    ctx->pc = 0x587488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27648));
    // 0x58748c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x58748Cu;
    {
        const bool branch_taken_0x58748c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x587490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58748Cu;
        // 0x587490: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58748c) {
            ctx->pc = 0x5874CCu;
            goto label_5874cc;
        }
    }
    ctx->pc = 0x587494u;
label_587494:
    // 0x587494: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x587494u;
    {
        const bool branch_taken_0x587494 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x587498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x587494u;
        // 0x587498: 0x938294d2  lbu         $v0, -0x6B2E($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939858)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x587494) {
            ctx->pc = 0x5874B0u;
            goto label_5874b0;
        }
    }
    ctx->pc = 0x58749Cu;
    // 0x58749c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x58749Cu;
    {
        const bool branch_taken_0x58749c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5874A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58749Cu;
        // 0x5874a0: 0x268236e0  addiu       $v0, $s4, 0x36E0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 14048));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58749c) {
            ctx->pc = 0x5874B4u;
            goto label_5874b4;
        }
    }
    ctx->pc = 0x5874A4u;
    // 0x5874a4: 0xc1f5b0a  jal         func_7D6C28
    ctx->pc = 0x5874A4u;
    SET_GPR_U32(ctx, 31, 0x5874ACu);
    ctx->pc = 0x5874A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5874A4u;
    // 0x5874a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6C28u, 0x5874A4u, 0x5874ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5874ACu;
label_5874ac:
    // 0x5874ac: 0xa38094d1  sb          $zero, -0x6B2F($gp)
    ctx->pc = 0x5874acu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939857), (uint8_t)GPR_U32(ctx, 0));
label_5874b0:
    // 0x5874b0: 0x268236e0  addiu       $v0, $s4, 0x36E0
    ctx->pc = 0x5874b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 14048));
label_5874b4:
    // 0x5874b4: 0x3c03008c  lui         $v1, 0x8C
    ctx->pc = 0x5874b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)140 << 16));
    // 0x5874b8: 0x8c440010  lw          $a0, 0x10($v0)
    ctx->pc = 0x5874b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x5874bc: 0x246382d8  addiu       $v1, $v1, -0x7D28
    ctx->pc = 0x5874bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935256));
    // 0x5874c0: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x5874c0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x5874c4: 0x8e3127c8  lw          $s1, 0x27C8($s1)
    ctx->pc = 0x5874c4u;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x9127C8u));
    // 0x5874c8: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x5874c8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_5874cc:
    // 0x5874cc: 0x269036e0  addiu       $s0, $s4, 0x36E0
    ctx->pc = 0x5874ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 14048));
    // 0x5874d0: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x5874d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5874d4: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x5874d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x5874d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5874d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5874dc: 0x3c080090  lui         $t0, 0x90
    ctx->pc = 0x5874dcu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)144 << 16));
    // 0x5874e0: 0x25086c64  addiu       $t0, $t0, 0x6C64
    ctx->pc = 0x5874e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 27748));
    // 0x5874e4: 0xc161b56  jal         func_586D58
    ctx->pc = 0x5874E4u;
    SET_GPR_U32(ctx, 31, 0x5874ECu);
    ctx->pc = 0x5874E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5874E4u;
    // 0x5874e8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x586D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x586D58u, 0x5874E4u, 0x5874ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5874ECu;
label_5874ec:
    // 0x5874ec: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x5874ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x5874f0: 0xc161b8c  jal         func_586E30
    ctx->pc = 0x5874F0u;
    SET_GPR_U32(ctx, 31, 0x5874F8u);
    ctx->pc = 0x5874F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5874F0u;
    // 0x5874f4: 0x8c850000  lw          $a1, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x586E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x586E30u, 0x5874F0u, 0x5874F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5874F8u;
label_5874f8:
    // 0x5874f8: 0x2aa202c7  slti        $v0, $s5, 0x2C7
    ctx->pc = 0x5874f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)711) ? 1 : 0);
    // 0x5874fc: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5874FCu;
    {
        const bool branch_taken_0x5874fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x587500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5874FCu;
        // 0x587500: 0x240302c6  addiu       $v1, $zero, 0x2C6 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 710));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5874fc) {
            ctx->pc = 0x587508u;
            goto label_587508;
        }
    }
    ctx->pc = 0x587504u;
    // 0x587504: 0x2a0182d  daddu       $v1, $s5, $zero
    ctx->pc = 0x587504u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_587508:
    // 0x587508: 0x2a4202c7  slti        $v0, $s2, 0x2C7
    ctx->pc = 0x587508u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)711) ? 1 : 0);
    // 0x58750c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x58750Cu;
    {
        const bool branch_taken_0x58750c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x587510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58750Cu;
        // 0x587510: 0x240502c6  addiu       $a1, $zero, 0x2C6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 710));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58750c) {
            ctx->pc = 0x587518u;
            goto label_587518;
        }
    }
    ctx->pc = 0x587514u;
    // 0x587514: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x587514u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_587518:
    // 0x587518: 0x269036e0  addiu       $s0, $s4, 0x36E0
    ctx->pc = 0x587518u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 14048));
    // 0x58751c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x58751cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x587520: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x587520u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x587524: 0x8c8427c8  lw          $a0, 0x27C8($a0)
    ctx->pc = 0x587524u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9127C8u));
    // 0x587528: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x587528u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58752c: 0x8e060014  lw          $a2, 0x14($s0)
    ctx->pc = 0x58752cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x587530: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x587530u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x587534: 0xc161b56  jal         func_586D58
    ctx->pc = 0x587534u;
    SET_GPR_U32(ctx, 31, 0x58753Cu);
    ctx->pc = 0x587538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x587534u;
    // 0x587538: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x586D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x586D58u, 0x587534u, 0x58753Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58753Cu;
label_58753c:
    // 0x58753c: 0x8e060018  lw          $a2, 0x18($s0)
    ctx->pc = 0x58753cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x587540: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x587540u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x587544: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x587544u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x587548: 0x8c8427c8  lw          $a0, 0x27C8($a0)
    ctx->pc = 0x587548u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9127C8u));
    // 0x58754c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x58754cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x587550: 0xc161b56  jal         func_586D58
    ctx->pc = 0x587550u;
    SET_GPR_U32(ctx, 31, 0x587558u);
    ctx->pc = 0x587554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x587550u;
    // 0x587554: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x586D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x586D58u, 0x587550u, 0x587558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x587558u;
label_587558:
    // 0x587558: 0x938294d0  lbu         $v0, -0x6B30($gp)
    ctx->pc = 0x587558u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939856)));
    // 0x58755c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x58755Cu;
    {
        const bool branch_taken_0x58755c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x587560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58755Cu;
        // 0x587560: 0x938294d1  lbu         $v0, -0x6B2F($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939857)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58755c) {
            ctx->pc = 0x587570u;
            goto label_587570;
        }
    }
    ctx->pc = 0x587564u;
    // 0x587564: 0xc1f5b0a  jal         func_7D6C28
    ctx->pc = 0x587564u;
    SET_GPR_U32(ctx, 31, 0x58756Cu);
    ctx->pc = 0x587568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x587564u;
    // 0x587568: 0x8f845058  lw          $a0, 0x5058($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20568)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6C28u, 0x587564u, 0x58756Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58756Cu;
label_58756c:
    // 0x58756c: 0x938294d1  lbu         $v0, -0x6B2F($gp)
    ctx->pc = 0x58756cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939857)));
label_587570:
    // 0x587570: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x587570u;
    {
        const bool branch_taken_0x587570 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x587574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x587570u;
        // 0x587574: 0x938294d2  lbu         $v0, -0x6B2E($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939858)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x587570) {
            ctx->pc = 0x587588u;
            goto label_587588;
        }
    }
    ctx->pc = 0x587578u;
    // 0x587578: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x587578u;
    {
        const bool branch_taken_0x587578 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58757Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x587578u;
        // 0x58757c: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x587578) {
            ctx->pc = 0x58758Cu;
            goto label_58758c;
        }
    }
    ctx->pc = 0x587580u;
    // 0x587580: 0xc1f5b0a  jal         func_7D6C28
    ctx->pc = 0x587580u;
    SET_GPR_U32(ctx, 31, 0x587588u);
    ctx->pc = 0x587584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x587580u;
    // 0x587584: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6C28u, 0x587580u, 0x587588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x587588u;
label_587588:
    // 0x587588: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x587588u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_58758c:
    // 0x58758c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x58758cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x587590: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x587590u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x587594: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x587594u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x587598: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x587598u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x58759c: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x58759cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5875a0: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x5875a0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5875a4: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x5875a4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5875a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5875a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5875ac: 0x3e00008  jr          $ra
    ctx->pc = 0x5875ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5875B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5875ACu;
        // 0x5875b0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5875ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5875B4u;
    // 0x5875b4: 0x0  nop
    ctx->pc = 0x5875b4u;
    // NOP
}
