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

// Function: sub_00516770
// Address: 0x516770 - 0x517230
void sub_00516770_0x516770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00516770_0x516770");
#endif

    switch (ctx->pc) {
        case 0x516790u: goto label_516790;
        case 0x5167d4u: goto label_5167d4;
        case 0x516800u: goto label_516800;
        case 0x516810u: goto label_516810;
        case 0x516824u: goto label_516824;
        case 0x516838u: goto label_516838;
        case 0x516854u: goto label_516854;
        case 0x51687cu: goto label_51687c;
        case 0x51688cu: goto label_51688c;
        case 0x51689cu: goto label_51689c;
        case 0x5168bcu: goto label_5168bc;
        case 0x5168ecu: goto label_5168ec;
        case 0x5168f8u: goto label_5168f8;
        case 0x516930u: goto label_516930;
        case 0x51693cu: goto label_51693c;
        case 0x516998u: goto label_516998;
        case 0x5169bcu: goto label_5169bc;
        case 0x516a5cu: goto label_516a5c;
        case 0x516ac8u: goto label_516ac8;
        case 0x516ad8u: goto label_516ad8;
        case 0x516af4u: goto label_516af4;
        case 0x516b44u: goto label_516b44;
        case 0x516b88u: goto label_516b88;
        case 0x516b90u: goto label_516b90;
        case 0x516bd0u: goto label_516bd0;
        case 0x516c00u: goto label_516c00;
        case 0x516c10u: goto label_516c10;
        case 0x516c90u: goto label_516c90;
        case 0x516cf8u: goto label_516cf8;
        case 0x516d4cu: goto label_516d4c;
        case 0x516d60u: goto label_516d60;
        case 0x516d68u: goto label_516d68;
        case 0x516d74u: goto label_516d74;
        case 0x516d98u: goto label_516d98;
        case 0x516df0u: goto label_516df0;
        case 0x516e0cu: goto label_516e0c;
        case 0x516ea8u: goto label_516ea8;
        case 0x516eb8u: goto label_516eb8;
        case 0x516ed4u: goto label_516ed4;
        case 0x516ee0u: goto label_516ee0;
        case 0x516f90u: goto label_516f90;
        case 0x516fc0u: goto label_516fc0;
        case 0x516fc8u: goto label_516fc8;
        case 0x516ffcu: goto label_516ffc;
        case 0x51703cu: goto label_51703c;
        case 0x517060u: goto label_517060;
        case 0x517074u: goto label_517074;
        case 0x51709cu: goto label_51709c;
        case 0x5170bcu: goto label_5170bc;
        case 0x5170ccu: goto label_5170cc;
        case 0x5170dcu: goto label_5170dc;
        case 0x5170fcu: goto label_5170fc;
        case 0x517118u: goto label_517118;
        case 0x517140u: goto label_517140;
        case 0x517158u: goto label_517158;
        case 0x517198u: goto label_517198;
        case 0x5171e8u: goto label_5171e8;
        case 0x517210u: goto label_517210;
        default: break;
    }

    ctx->pc = 0x516770u;

    // 0x516770: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x516770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x516774: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x516774u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x516778: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x516778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x51677c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x51677cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x516780: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x516780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x516784: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x516784u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x516788: 0xc15709a  jal         func_55C268
    ctx->pc = 0x516788u;
    SET_GPR_U32(ctx, 31, 0x516790u);
    ctx->pc = 0x51678Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x516788u;
    // 0x51678c: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x516788u, 0x516790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x516790u;
label_516790:
    // 0x516790: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x516790u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x516794: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x516794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x516798: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x516798u;
    {
        const bool branch_taken_0x516798 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x51679Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516798u;
        // 0x51679c: 0x28620004  slti        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x516798) {
            ctx->pc = 0x5167CCu;
            goto label_5167cc;
        }
    }
    ctx->pc = 0x5167A0u;
    // 0x5167a0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5167A0u;
    {
        const bool branch_taken_0x5167a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5167A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5167A0u;
        // 0x5167a4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5167a0) {
            ctx->pc = 0x5167B8u;
            goto label_5167b8;
        }
    }
    ctx->pc = 0x5167A8u;
    // 0x5167a8: 0x10620036  beq         $v1, $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x5167A8u;
    {
        const bool branch_taken_0x5167a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5167a8) {
            ctx->pc = 0x516884u;
            goto label_516884;
        }
    }
    ctx->pc = 0x5167B0u;
    // 0x5167b0: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x5167B0u;
    {
        const bool branch_taken_0x5167b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5167b0) {
            ctx->pc = 0x5168B4u;
            goto label_5168b4;
        }
    }
    ctx->pc = 0x5167B8u;
label_5167b8:
    // 0x5167b8: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x5167b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x5167bc: 0x10620031  beq         $v1, $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x5167BCu;
    {
        const bool branch_taken_0x5167bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5167bc) {
            ctx->pc = 0x516884u;
            goto label_516884;
        }
    }
    ctx->pc = 0x5167C4u;
    // 0x5167c4: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x5167C4u;
    {
        const bool branch_taken_0x5167c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5167c4) {
            ctx->pc = 0x5168B4u;
            goto label_5168b4;
        }
    }
    ctx->pc = 0x5167CCu;
label_5167cc:
    // 0x5167cc: 0xc147480  jal         func_51D200
    ctx->pc = 0x5167CCu;
    SET_GPR_U32(ctx, 31, 0x5167D4u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5167CCu, 0x5167D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5167D4u;
label_5167d4:
    // 0x5167d4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5167D4u;
    {
        const bool branch_taken_0x5167d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5167d4) {
            ctx->pc = 0x5167F8u;
            goto label_5167f8;
        }
    }
    ctx->pc = 0x5167DCu;
    // 0x5167dc: 0xc44001b4  lwc1        $f0, 0x1B4($v0)
    ctx->pc = 0x5167dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5167e0: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x5167e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x5167e4: 0xc44101b0  lwc1        $f1, 0x1B0($v0)
    ctx->pc = 0x5167e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5167e8: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x5167e8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x5167ec: 0xc44001b4  lwc1        $f0, 0x1B4($v0)
    ctx->pc = 0x5167ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5167f0: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x5167F0u;
    {
        const bool branch_taken_0x5167f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5167F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5167F0u;
        // 0x5167f4: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5167f0) {
            ctx->pc = 0x51684Cu;
            goto label_51684c;
        }
    }
    ctx->pc = 0x5167F8u;
label_5167f8:
    // 0x5167f8: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5167F8u;
    SET_GPR_U32(ctx, 31, 0x516800u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5167F8u, 0x516800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x516800u;
label_516800:
    // 0x516800: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x516800u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x516804: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x516804u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x516808: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x516808u;
    SET_GPR_U32(ctx, 31, 0x516810u);
    ctx->pc = 0x51680Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x516808u;
    // 0x51680c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x516808u, 0x516810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x516810u;
label_516810:
    // 0x516810: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x516810u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x516814: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x516814u;
    {
        const bool branch_taken_0x516814 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x516818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516814u;
        // 0x516818: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x516814) {
            ctx->pc = 0x516830u;
            goto label_516830;
        }
    }
    ctx->pc = 0x51681Cu;
    // 0x51681c: 0xc14750a  jal         func_51D428
    ctx->pc = 0x51681Cu;
    SET_GPR_U32(ctx, 31, 0x516824u);
    ctx->pc = 0x516820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51681Cu;
    // 0x516820: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x51681Cu, 0x516824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x516824u;
label_516824:
    // 0x516824: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x516824u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x516828: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x516828u;
    {
        const bool branch_taken_0x516828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51682Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516828u;
        // 0x51682c: 0xc7a00010  lwc1        $f0, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x516828) {
            ctx->pc = 0x516840u;
            goto label_516840;
        }
    }
    ctx->pc = 0x516830u;
label_516830:
    // 0x516830: 0xc1475a8  jal         func_51D6A0
    ctx->pc = 0x516830u;
    SET_GPR_U32(ctx, 31, 0x516838u);
    ctx->pc = 0x516834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x516830u;
    // 0x516834: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D6A0u, 0x516830u, 0x516838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x516838u;
label_516838:
    // 0x516838: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x516838u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51683c: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x51683cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_516840:
    // 0x516840: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x516840u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x516844: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x516844u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x516848: 0xe6210004  swc1        $f1, 0x4($s1)
    ctx->pc = 0x516848u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
label_51684c:
    // 0x51684c: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x51684Cu;
    SET_GPR_U32(ctx, 31, 0x516854u);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x51684Cu, 0x516854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x516854u;
label_516854:
    // 0x516854: 0x3c0141ed  lui         $at, 0x41ED
    ctx->pc = 0x516854u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16877 << 16));
    // 0x516858: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x516858u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x51685c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x51685cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x516860: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x516860u;
    {
        const bool branch_taken_0x516860 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x516864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516860u;
        // 0x516864: 0xc62c0004  lwc1        $f12, 0x4($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x516860) {
            ctx->pc = 0x516874u;
            goto label_516874;
        }
    }
    ctx->pc = 0x516868u;
    // 0x516868: 0x3c01c1ed  lui         $at, 0xC1ED
    ctx->pc = 0x516868u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49645 << 16));
    // 0x51686c: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x51686cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x516870: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x516870u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_516874:
    // 0x516874: 0xc145818  jal         func_516060
    ctx->pc = 0x516874u;
    SET_GPR_U32(ctx, 31, 0x51687Cu);
    ctx->pc = 0x516878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x516874u;
    // 0x516878: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x516060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x516060u, 0x516874u, 0x51687Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51687Cu;
label_51687c:
    // 0x51687c: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x51687Cu;
    {
        const bool branch_taken_0x51687c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x516880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51687Cu;
        // 0x516880: 0xe6200004  swc1        $f0, 0x4($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x51687c) {
            ctx->pc = 0x516920u;
            goto label_516920;
        }
    }
    ctx->pc = 0x516884u;
label_516884:
    // 0x516884: 0xc19ff7c  jal         func_67FDF0
    ctx->pc = 0x516884u;
    SET_GPR_U32(ctx, 31, 0x51688Cu);
    ctx->pc = 0x516888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x516884u;
    // 0x516888: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67FDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67FDF0u, 0x516884u, 0x51688Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51688Cu;
label_51688c:
    // 0x51688c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x51688cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x516890: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x516890u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x516894: 0xc19ff7c  jal         func_67FDF0
    ctx->pc = 0x516894u;
    SET_GPR_U32(ctx, 31, 0x51689Cu);
    ctx->pc = 0x516898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x516894u;
    // 0x516898: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x67FDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67FDF0u, 0x516894u, 0x51689Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51689Cu;
label_51689c:
    // 0x51689c: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x51689cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5168a0: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x5168a0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5168a4: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x5168a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x5168a8: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x5168a8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x5168ac: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x5168ACu;
    {
        const bool branch_taken_0x5168ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5168B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5168ACu;
        // 0x5168b0: 0xe7a10004  swc1        $f1, 0x4($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5168ac) {
            ctx->pc = 0x516920u;
            goto label_516920;
        }
    }
    ctx->pc = 0x5168B4u;
label_5168b4:
    // 0x5168b4: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x5168B4u;
    SET_GPR_U32(ctx, 31, 0x5168BCu);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x5168B4u, 0x5168BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5168BCu;
label_5168bc:
    // 0x5168bc: 0x3c0141ed  lui         $at, 0x41ED
    ctx->pc = 0x5168bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16877 << 16));
    // 0x5168c0: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x5168c0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x5168c4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5168c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5168c8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5168C8u;
    {
        const bool branch_taken_0x5168c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5168CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5168C8u;
        // 0x5168cc: 0xae200004  sw          $zero, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5168c8) {
            ctx->pc = 0x5168DCu;
            goto label_5168dc;
        }
    }
    ctx->pc = 0x5168D0u;
    // 0x5168d0: 0x3c01c1ed  lui         $at, 0xC1ED
    ctx->pc = 0x5168d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49645 << 16));
    // 0x5168d4: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x5168d4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x5168d8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5168d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_5168dc:
    // 0x5168dc: 0x0  nop
    ctx->pc = 0x5168dcu;
    // NOP
    // 0x5168e0: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x5168e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x5168e4: 0xc145818  jal         func_516060
    ctx->pc = 0x5168E4u;
    SET_GPR_U32(ctx, 31, 0x5168ECu);
    ctx->pc = 0x5168E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5168E4u;
    // 0x5168e8: 0xc62c0004  lwc1        $f12, 0x4($s1) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x516060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x516060u, 0x5168E4u, 0x5168ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5168ECu;
label_5168ec:
    // 0x5168ec: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x5168ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x5168f0: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x5168F0u;
    SET_GPR_U32(ctx, 31, 0x5168F8u);
    ctx->pc = 0x5168F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5168F0u;
    // 0x5168f4: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x5168F0u, 0x5168F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5168F8u;
label_5168f8:
    // 0x5168f8: 0x3c01c1ed  lui         $at, 0xC1ED
    ctx->pc = 0x5168f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49645 << 16));
    // 0x5168fc: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x5168fcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x516900: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x516900u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x516904: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x516904u;
    {
        const bool branch_taken_0x516904 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x516904) {
            ctx->pc = 0x516908u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x516904u;
            // 0x516908: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x516920u;
            goto label_516920;
        }
    }
    ctx->pc = 0x51690Cu;
    // 0x51690c: 0x3c0141ed  lui         $at, 0x41ED
    ctx->pc = 0x51690cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16877 << 16));
    // 0x516910: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x516910u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x516914: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x516914u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x516918: 0x0  nop
    ctx->pc = 0x516918u;
    // NOP
    // 0x51691c: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x51691cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_516920:
    // 0x516920: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x516920u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x516924: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x516924u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x516928: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x516928u;
    SET_GPR_U32(ctx, 31, 0x516930u);
    ctx->pc = 0x51692Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x516928u;
    // 0x51692c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x516928u, 0x516930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x516930u;
label_516930:
    // 0x516930: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x516930u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x516934: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x516934u;
    SET_GPR_U32(ctx, 31, 0x51693Cu);
    ctx->pc = 0x516938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x516934u;
    // 0x516938: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x516934u, 0x51693Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51693Cu;
label_51693c:
    // 0x51693c: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x51693cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x516940: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x516940u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x516944: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x516944u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x516948: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x516948u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x51694c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x51694cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x516950: 0x3e00008  jr          $ra
    ctx->pc = 0x516950u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x516954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516950u;
        // 0x516954: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x516950u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x516958u;
    // 0x516958: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x516958u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x51695c: 0x3c01461c  lui         $at, 0x461C
    ctx->pc = 0x51695cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17948 << 16));
    // 0x516960: 0x34213c00  ori         $at, $at, 0x3C00
    ctx->pc = 0x516960u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)15360);
    // 0x516964: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x516964u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x516968: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x516968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x51696c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x51696cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x516970: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x516970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x516974: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x516974u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x516978: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x516978u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x51697c: 0x26220150  addiu       $v0, $s1, 0x150
    ctx->pc = 0x51697cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x516980: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x516980u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x516984: 0xae200150  sw          $zero, 0x150($s1)
    ctx->pc = 0x516984u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 336), GPR_U32(ctx, 0));
    // 0x516988: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x516988u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x51698c: 0xac43000c  sw          $v1, 0xC($v0)
    ctx->pc = 0x51698cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 3));
    // 0x516990: 0xc153bc6  jal         func_54EF18
    ctx->pc = 0x516990u;
    SET_GPR_U32(ctx, 31, 0x516998u);
    ctx->pc = 0x516994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x516990u;
    // 0x516994: 0xe4400004  swc1        $f0, 0x4($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x54EF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54EF18u, 0x516990u, 0x516998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x516998u;
label_516998:
    // 0x516998: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x516998u;
    {
        const bool branch_taken_0x516998 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51699Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516998u;
        // 0x51699c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x516998) {
            ctx->pc = 0x5169E0u;
            goto label_5169e0;
        }
    }
    ctx->pc = 0x5169A0u;
    // 0x5169a0: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x5169a0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5169a4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5169a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5169a8: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x5169a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5169ac: 0xe7b40004  swc1        $f20, 0x4($sp)
    ctx->pc = 0x5169acu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x5169b0: 0x263001b0  addiu       $s0, $s1, 0x1B0
    ctx->pc = 0x5169b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x5169b4: 0xc14583e  jal         func_5160F8
    ctx->pc = 0x5169B4u;
    SET_GPR_U32(ctx, 31, 0x5169BCu);
    ctx->pc = 0x5169B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5169B4u;
    // 0x5169b8: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5160F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5160F8u, 0x5169B4u, 0x5169BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5169BCu;
label_5169bc:
    // 0x5169bc: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x5169bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5169c0: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x5169c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5169c4: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x5169c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5169c8: 0xe62001b0  swc1        $f0, 0x1B0($s1)
    ctx->pc = 0x5169c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 432), bits); }
    // 0x5169cc: 0xe6010004  swc1        $f1, 0x4($s0)
    ctx->pc = 0x5169ccu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x5169d0: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x5169d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
    // 0x5169d4: 0x8e220328  lw          $v0, 0x328($s1)
    ctx->pc = 0x5169d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x5169d8: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x5169d8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x5169dc: 0xe614001c  swc1        $f20, 0x1C($s0)
    ctx->pc = 0x5169dcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
label_5169e0:
    // 0x5169e0: 0x8e2301c8  lw          $v1, 0x1C8($s1)
    ctx->pc = 0x5169e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x5169e4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5169e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5169e8: 0xa2220214  sb          $v0, 0x214($s1)
    ctx->pc = 0x5169e8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x5169ec: 0xae23020c  sw          $v1, 0x20C($s1)
    ctx->pc = 0x5169ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 3));
    // 0x5169f0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5169f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5169f4: 0xae200208  sw          $zero, 0x208($s1)
    ctx->pc = 0x5169f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 520), GPR_U32(ctx, 0));
    // 0x5169f8: 0xae230210  sw          $v1, 0x210($s1)
    ctx->pc = 0x5169f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 3));
    // 0x5169fc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5169fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x516a00: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x516a00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x516a04: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x516a04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x516a08: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x516a08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x516a0c: 0x3e00008  jr          $ra
    ctx->pc = 0x516A0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x516A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516A0Cu;
        // 0x516a10: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x516A0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x516A14u;
    // 0x516a14: 0x0  nop
    ctx->pc = 0x516a14u;
    // NOP
    // 0x516a18: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x516a18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x516a1c: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x516a1cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x516a20: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x516a20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x516a24: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x516a24u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x516a28: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x516a28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x516a2c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x516a2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x516a30: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x516a30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x516a34: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x516a34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x516a38: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x516a38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x516a3c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x516a3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x516a40: 0x26320150  addiu       $s2, $s1, 0x150
    ctx->pc = 0x516a40u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x516a44: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x516a44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x516a48: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x516a48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x516a4c: 0xe7b40008  swc1        $f20, 0x8($sp)
    ctx->pc = 0x516a4cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x516a50: 0xe7b40004  swc1        $f20, 0x4($sp)
    ctx->pc = 0x516a50u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x516a54: 0xc14583e  jal         func_5160F8
    ctx->pc = 0x516A54u;
    SET_GPR_U32(ctx, 31, 0x516A5Cu);
    ctx->pc = 0x516A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x516A54u;
    // 0x516a58: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5160F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5160F8u, 0x516A54u, 0x516A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x516A5Cu;
label_516a5c:
    // 0x516a5c: 0x8e230150  lw          $v1, 0x150($s1)
    ctx->pc = 0x516a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x516a60: 0x10700089  beq         $v1, $s0, . + 4 + (0x89 << 2)
    ctx->pc = 0x516A60u;
    {
        const bool branch_taken_0x516a60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        if (branch_taken_0x516a60) {
            ctx->pc = 0x516C88u;
            goto label_516c88;
        }
    }
    ctx->pc = 0x516A68u;
    // 0x516a68: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x516A68u;
    {
        const bool branch_taken_0x516a68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x516A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516A68u;
        // 0x516a6c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x516a68) {
            ctx->pc = 0x516A80u;
            goto label_516a80;
        }
    }
    ctx->pc = 0x516A70u;
    // 0x516a70: 0x10620072  beq         $v1, $v0, . + 4 + (0x72 << 2)
    ctx->pc = 0x516A70u;
    {
        const bool branch_taken_0x516a70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x516A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516A70u;
        // 0x516a74: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x516a70) {
            ctx->pc = 0x516C3Cu;
            goto label_516c3c;
        }
    }
    ctx->pc = 0x516A78u;
    // 0x516a78: 0x1000008a  b           . + 4 + (0x8A << 2)
    ctx->pc = 0x516A78u;
    {
        const bool branch_taken_0x516a78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x516A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516A78u;
        // 0x516a7c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x516a78) {
            ctx->pc = 0x516CA4u;
            goto label_516ca4;
        }
    }
    ctx->pc = 0x516A80u;
label_516a80:
    // 0x516a80: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x516a80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x516a84: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x516a84u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x516a88: 0x14c2000c  bne         $a2, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x516A88u;
    {
        const bool branch_taken_0x516a88 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x516A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516A88u;
        // 0x516a8c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x516a88) {
            ctx->pc = 0x516ABCu;
            goto label_516abc;
        }
    }
    ctx->pc = 0x516A90u;
    // 0x516a90: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x516a90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x516a94: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x516a94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x516a98: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x516a98u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x516a9c: 0x0  nop
    ctx->pc = 0x516a9cu;
    // NOP
    // 0x516aa0: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x516AA0u;
    {
        const bool branch_taken_0x516aa0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x516AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516AA0u;
        // 0x516aa4: 0xc7a10004  lwc1        $f1, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x516aa0) {
            ctx->pc = 0x516ABCu;
            goto label_516abc;
        }
    }
    ctx->pc = 0x516AA8u;
    // 0x516aa8: 0xc6400008  lwc1        $f0, 0x8($s2)
    ctx->pc = 0x516aa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x516aac: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x516aacu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x516ab0: 0x0  nop
    ctx->pc = 0x516ab0u;
    // NOP
    // 0x516ab4: 0x45010054  bc1t        . + 4 + (0x54 << 2)
    ctx->pc = 0x516AB4u;
    {
        const bool branch_taken_0x516ab4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x516ab4) {
            ctx->pc = 0x516C08u;
            goto label_516c08;
        }
    }
    ctx->pc = 0x516ABCu;
label_516abc:
    // 0x516abc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x516abcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x516ac0: 0xc16e616  jal         func_5B9858
    ctx->pc = 0x516AC0u;
    SET_GPR_U32(ctx, 31, 0x516AC8u);
    ctx->pc = 0x516AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x516AC0u;
    // 0x516ac4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B9858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B9858u, 0x516AC0u, 0x516AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x516AC8u;
label_516ac8:
    // 0x516ac8: 0x1040004f  beqz        $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x516AC8u;
    {
        const bool branch_taken_0x516ac8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x516ac8) {
            ctx->pc = 0x516C08u;
            goto label_516c08;
        }
    }
    ctx->pc = 0x516AD0u;
    // 0x516ad0: 0xc15709a  jal         func_55C268
    ctx->pc = 0x516AD0u;
    SET_GPR_U32(ctx, 31, 0x516AD8u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x516AD0u, 0x516AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x516AD8u;
label_516ad8:
    // 0x516ad8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x516ad8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x516adc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x516adcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x516ae0: 0x16020016  bne         $s0, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x516AE0u;
    {
        const bool branch_taken_0x516ae0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x516ae0) {
            ctx->pc = 0x516B3Cu;
            goto label_516b3c;
        }
    }
    ctx->pc = 0x516AE8u;
    // 0x516ae8: 0x8e2401c8  lw          $a0, 0x1C8($s1)
    ctx->pc = 0x516ae8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x516aec: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x516AECu;
    SET_GPR_U32(ctx, 31, 0x516AF4u);
    ctx->pc = 0x516AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x516AECu;
    // 0x516af0: 0x8fa50010  lw          $a1, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x516AECu, 0x516AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x516AF4u;
label_516af4:
    // 0x516af4: 0x3c030007  lui         $v1, 0x7
    ctx->pc = 0x516af4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)7 << 16));
    // 0x516af8: 0x34631c71  ori         $v1, $v1, 0x1C71
    ctx->pc = 0x516af8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)7281);
    // 0x516afc: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x516afcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x516b00: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x516B00u;
    {
        const bool branch_taken_0x516b00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x516B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516B00u;
        // 0x516b04: 0x2403fffb  addiu       $v1, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x516b00) {
            ctx->pc = 0x516B3Cu;
            goto label_516b3c;
        }
    }
    ctx->pc = 0x516B08u;
    // 0x516b08: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x516b08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x516b0c: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x516b0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x516b10: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x516b10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x516b14: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x516b14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x516b18: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x516b18u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x516b1c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x516b1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x516b20: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x516b20u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x516b24: 0xe6200208  swc1        $f0, 0x208($s1)
    ctx->pc = 0x516b24u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 520), bits); }
    // 0x516b28: 0xa2240214  sb          $a0, 0x214($s1)
    ctx->pc = 0x516b28u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 4));
    // 0x516b2c: 0xae250210  sw          $a1, 0x210($s1)
    ctx->pc = 0x516b2cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 5));
    // 0x516b30: 0xae25020c  sw          $a1, 0x20C($s1)
    ctx->pc = 0x516b30u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 5));
    // 0x516b34: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x516B34u;
    {
        const bool branch_taken_0x516b34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x516B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516B34u;
        // 0x516b38: 0xae500000  sw          $s0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x516b34) {
            ctx->pc = 0x516C08u;
            goto label_516c08;
        }
    }
    ctx->pc = 0x516B3Cu;
label_516b3c:
    // 0x516b3c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x516B3Cu;
    SET_GPR_U32(ctx, 31, 0x516B44u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x516B3Cu, 0x516B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x516B44u;
label_516b44:
    // 0x516b44: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x516b44u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x516b48: 0x1860002f  blez        $v1, . + 4 + (0x2F << 2)
    ctx->pc = 0x516B48u;
    {
        const bool branch_taken_0x516b48 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x516B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516B48u;
        // 0x516b4c: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x516b48) {
            ctx->pc = 0x516C08u;
            goto label_516c08;
        }
    }
    ctx->pc = 0x516B50u;
    // 0x516b50: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x516B50u;
    {
        const bool branch_taken_0x516b50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x516B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516B50u;
        // 0x516b54: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x516b50) {
            ctx->pc = 0x516B64u;
            goto label_516b64;
        }
    }
    ctx->pc = 0x516B58u;
    // 0x516b58: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x516b58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x516b5c: 0x1462002a  bne         $v1, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x516B5Cu;
    {
        const bool branch_taken_0x516b5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x516B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516B5Cu;
        // 0x516b60: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x516b5c) {
            ctx->pc = 0x516C08u;
            goto label_516c08;
        }
    }
    ctx->pc = 0x516B64u;
label_516b64:
    // 0x516b64: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x516b64u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x516b68: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x516b68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x516b6c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x516b6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x516b70: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x516b70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x516b74: 0xae530000  sw          $s3, 0x0($s2)
    ctx->pc = 0x516b74u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 19));
    // 0x516b78: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x516b78u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x516b7c: 0xe6410004  swc1        $f1, 0x4($s2)
    ctx->pc = 0x516b7cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x516b80: 0xc14df66  jal         func_537D98
    ctx->pc = 0x516B80u;
    SET_GPR_U32(ctx, 31, 0x516B88u);
    ctx->pc = 0x516B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x516B80u;
    // 0x516b84: 0xe6400008  swc1        $f0, 0x8($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x516B80u, 0x516B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x516B88u;
label_516b88:
    // 0x516b88: 0xc15709a  jal         func_55C268
    ctx->pc = 0x516B88u;
    SET_GPR_U32(ctx, 31, 0x516B90u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x516B88u, 0x516B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x516B90u;
label_516b90:
    // 0x516b90: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x516b90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x516b94: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x516b94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x516b98: 0x1202000b  beq         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x516B98u;
    {
        const bool branch_taken_0x516b98 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x516B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516B98u;
        // 0x516b9c: 0x2a020003  slti        $v0, $s0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x516b98) {
            ctx->pc = 0x516BC8u;
            goto label_516bc8;
        }
    }
    ctx->pc = 0x516BA0u;
    // 0x516ba0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x516BA0u;
    {
        const bool branch_taken_0x516ba0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x516BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516BA0u;
        // 0x516ba4: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x516ba0) {
            ctx->pc = 0x516BB8u;
            goto label_516bb8;
        }
    }
    ctx->pc = 0x516BA8u;
    // 0x516ba8: 0x5213000d  beql        $s0, $s3, . + 4 + (0xD << 2)
    ctx->pc = 0x516BA8u;
    {
        const bool branch_taken_0x516ba8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 19));
        if (branch_taken_0x516ba8) {
            ctx->pc = 0x516BACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x516BA8u;
            // 0x516bac: 0xa23003fc  sb          $s0, 0x3FC($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 1020), (uint8_t)GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x516BE0u;
            goto label_516be0;
        }
    }
    ctx->pc = 0x516BB0u;
    // 0x516bb0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x516BB0u;
    {
        const bool branch_taken_0x516bb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x516BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516BB0u;
        // 0x516bb4: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x516bb0) {
            ctx->pc = 0x516BE4u;
            goto label_516be4;
        }
    }
    ctx->pc = 0x516BB8u;
label_516bb8:
    // 0x516bb8: 0x52020009  beql        $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x516BB8u;
    {
        const bool branch_taken_0x516bb8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x516bb8) {
            ctx->pc = 0x516BBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x516BB8u;
            // 0x516bbc: 0xa23303fc  sb          $s3, 0x3FC($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 1020), (uint8_t)GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x516BE0u;
            goto label_516be0;
        }
    }
    ctx->pc = 0x516BC0u;
    // 0x516bc0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x516BC0u;
    {
        const bool branch_taken_0x516bc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x516BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516BC0u;
        // 0x516bc4: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x516bc0) {
            ctx->pc = 0x516BE4u;
            goto label_516be4;
        }
    }
    ctx->pc = 0x516BC8u;
label_516bc8:
    // 0x516bc8: 0xc187750  jal         func_61DD40
    ctx->pc = 0x516BC8u;
    SET_GPR_U32(ctx, 31, 0x516BD0u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x516BC8u, 0x516BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x516BD0u;
label_516bd0:
    // 0x516bd0: 0x14500002  bne         $v0, $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x516BD0u;
    {
        const bool branch_taken_0x516bd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x516BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516BD0u;
        // 0x516bd4: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x516bd0) {
            ctx->pc = 0x516BDCu;
            goto label_516bdc;
        }
    }
    ctx->pc = 0x516BD8u;
    // 0x516bd8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x516bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_516bdc:
    // 0x516bdc: 0xa22303fc  sb          $v1, 0x3FC($s1)
    ctx->pc = 0x516bdcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1020), (uint8_t)GPR_U32(ctx, 3));
label_516be0:
    // 0x516be0: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x516be0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
label_516be4:
    // 0x516be4: 0x2407001b  addiu       $a3, $zero, 0x1B
    ctx->pc = 0x516be4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x516be8: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x516be8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x516bec: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x516becu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x516bf0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x516bf0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x516bf4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x516bf4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x516bf8: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x516BF8u;
    SET_GPR_U32(ctx, 31, 0x516C00u);
    ctx->pc = 0x516BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x516BF8u;
    // 0x516bfc: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x516BF8u, 0x516C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x516C00u;
label_516c00:
    // 0x516c00: 0xae200208  sw          $zero, 0x208($s1)
    ctx->pc = 0x516c00u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 520), GPR_U32(ctx, 0));
    // 0x516c04: 0xa2200214  sb          $zero, 0x214($s1)
    ctx->pc = 0x516c04u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 0));
label_516c08:
    // 0x516c08: 0xc15709a  jal         func_55C268
    ctx->pc = 0x516C08u;
    SET_GPR_U32(ctx, 31, 0x516C10u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x516C08u, 0x516C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x516C10u;
label_516c10:
    // 0x516c10: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x516c10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x516c14: 0x14430022  bne         $v0, $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x516C14u;
    {
        const bool branch_taken_0x516c14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x516C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516C14u;
        // 0x516c18: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x516c14) {
            ctx->pc = 0x516CA0u;
            goto label_516ca0;
        }
    }
    ctx->pc = 0x516C1Cu;
    // 0x516c1c: 0x3c01461c  lui         $at, 0x461C
    ctx->pc = 0x516c1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17948 << 16));
    // 0x516c20: 0x34213c00  ori         $at, $at, 0x3C00
    ctx->pc = 0x516c20u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)15360);
    // 0x516c24: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x516c24u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x516c28: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x516c28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x516c2c: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x516c2cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x516c30: 0xe6400008  swc1        $f0, 0x8($s2)
    ctx->pc = 0x516c30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x516c34: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x516C34u;
    {
        const bool branch_taken_0x516c34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x516C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516C34u;
        // 0x516c38: 0xe6400004  swc1        $f0, 0x4($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x516c34) {
            ctx->pc = 0x516CA0u;
            goto label_516ca0;
        }
    }
    ctx->pc = 0x516C3Cu;
label_516c3c:
    // 0x516c3c: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x516c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x516c40: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x516c40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x516c44: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x516C44u;
    {
        const bool branch_taken_0x516c44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x516C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516C44u;
        // 0x516c48: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x516c44) {
            ctx->pc = 0x516C64u;
            goto label_516c64;
        }
    }
    ctx->pc = 0x516C4Cu;
    // 0x516c4c: 0xe6340208  swc1        $f20, 0x208($s1)
    ctx->pc = 0x516c4cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 520), bits); }
    // 0x516c50: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x516c50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x516c54: 0xae200150  sw          $zero, 0x150($s1)
    ctx->pc = 0x516c54u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 336), GPR_U32(ctx, 0));
    // 0x516c58: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x516c58u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x516c5c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x516C5Cu;
    {
        const bool branch_taken_0x516c5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x516C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516C5Cu;
        // 0x516c60: 0xa2200214  sb          $zero, 0x214($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x516c5c) {
            ctx->pc = 0x516C9Cu;
            goto label_516c9c;
        }
    }
    ctx->pc = 0x516C64u;
label_516c64:
    // 0x516c64: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x516c64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x516c68: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x516c68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x516c6c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x516c6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x516c70: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x516c70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x516c74: 0xa2230214  sb          $v1, 0x214($s1)
    ctx->pc = 0x516c74u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x516c78: 0xe6200208  swc1        $f0, 0x208($s1)
    ctx->pc = 0x516c78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 520), bits); }
    // 0x516c7c: 0xae220210  sw          $v0, 0x210($s1)
    ctx->pc = 0x516c7cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 2));
    // 0x516c80: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x516C80u;
    {
        const bool branch_taken_0x516c80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x516C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516C80u;
        // 0x516c84: 0xae22020c  sw          $v0, 0x20C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x516c80) {
            ctx->pc = 0x516C9Cu;
            goto label_516c9c;
        }
    }
    ctx->pc = 0x516C88u;
label_516c88:
    // 0x516c88: 0xc15709a  jal         func_55C268
    ctx->pc = 0x516C88u;
    SET_GPR_U32(ctx, 31, 0x516C90u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x516C88u, 0x516C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x516C90u;
label_516c90:
    // 0x516c90: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x516c90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x516c94: 0x50430001  beql        $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x516C94u;
    {
        const bool branch_taken_0x516c94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x516c94) {
            ctx->pc = 0x516C98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x516C94u;
            // 0x516c98: 0xae200150  sw          $zero, 0x150($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 336), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x516C9Cu;
            goto label_516c9c;
        }
    }
    ctx->pc = 0x516C9Cu;
label_516c9c:
    // 0x516c9c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x516c9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_516ca0:
    // 0x516ca0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x516ca0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_516ca4:
    // 0x516ca4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x516ca4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x516ca8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x516ca8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x516cac: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x516cacu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x516cb0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x516cb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x516cb4: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x516cb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x516cb8: 0x3e00008  jr          $ra
    ctx->pc = 0x516CB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x516CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516CB8u;
        // 0x516cbc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x516CB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x516CC0u;
    // 0x516cc0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x516cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x516cc4: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x516cc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x516cc8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x516cc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x516ccc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x516cccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x516cd0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x516cd0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x516cd4: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x516cd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x516cd8: 0x26720150  addiu       $s2, $s3, 0x150
    ctx->pc = 0x516cd8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 336));
    // 0x516cdc: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x516cdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x516ce0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x516ce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x516ce4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x516ce4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x516ce8: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x516ce8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x516cec: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x516cecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x516cf0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x516CF0u;
    SET_GPR_U32(ctx, 31, 0x516CF8u);
    ctx->pc = 0x516CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x516CF0u;
    // 0x516cf4: 0x267101b0  addiu       $s1, $s3, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x516CF0u, 0x516CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x516CF8u;
label_516cf8:
    // 0x516cf8: 0x8e66031c  lw          $a2, 0x31C($s3)
    ctx->pc = 0x516cf8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x516cfc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x516cfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x516d00: 0x3c01413a  lui         $at, 0x413A
    ctx->pc = 0x516d00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16698 << 16));
    // 0x516d04: 0x3421aaac  ori         $at, $at, 0xAAAC
    ctx->pc = 0x516d04u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43692);
    // 0x516d08: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x516d08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x516d0c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x516d0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x516d10: 0x90c30001  lbu         $v1, 0x1($a2)
    ctx->pc = 0x516d10u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x516d14: 0x3c01c13a  lui         $at, 0xC13A
    ctx->pc = 0x516d14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49466 << 16));
    // 0x516d18: 0x3421aaac  ori         $at, $at, 0xAAAC
    ctx->pc = 0x516d18u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43692);
    // 0x516d1c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x516d1cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x516d20: 0x26660154  addiu       $a2, $s3, 0x154
    ctx->pc = 0x516d20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 340));
    // 0x516d24: 0xa2430010  sb          $v1, 0x10($s2)
    ctx->pc = 0x516d24u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 16), (uint8_t)GPR_U32(ctx, 3));
    // 0x516d28: 0x8e62031c  lw          $v0, 0x31C($s3)
    ctx->pc = 0x516d28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x516d2c: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x516d2cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x516d30: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x516d30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x516d34: 0xa2430011  sb          $v1, 0x11($s2)
    ctx->pc = 0x516d34u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 17), (uint8_t)GPR_U32(ctx, 3));
    // 0x516d38: 0xc66001b4  lwc1        $f0, 0x1B4($s3)
    ctx->pc = 0x516d38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x516d3c: 0xe6410004  swc1        $f1, 0x4($s2)
    ctx->pc = 0x516d3cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x516d40: 0xe6400008  swc1        $f0, 0x8($s2)
    ctx->pc = 0x516d40u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x516d44: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x516D44u;
    SET_GPR_U32(ctx, 31, 0x516D4Cu);
    ctx->pc = 0x516D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x516D44u;
    // 0x516d48: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x516D44u, 0x516D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x516D4Cu;
label_516d4c:
    // 0x516d4c: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x516d4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x516d50: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x516d50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x516d54: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x516d54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x516d58: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x516D58u;
    SET_GPR_U32(ctx, 31, 0x516D60u);
    ctx->pc = 0x516D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x516D58u;
    // 0x516d5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x516D58u, 0x516D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x516D60u;
label_516d60:
    // 0x516d60: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x516D60u;
    SET_GPR_U32(ctx, 31, 0x516D68u);
    ctx->pc = 0x516D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x516D60u;
    // 0x516d64: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x516D60u, 0x516D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x516D68u;
label_516d68:
    // 0x516d68: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x516d68u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x516d6c: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x516D6Cu;
    SET_GPR_U32(ctx, 31, 0x516D74u);
    ctx->pc = 0x516D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x516D6Cu;
    // 0x516d70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x516D6Cu, 0x516D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x516D74u;
label_516d74:
    // 0x516d74: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x516d74u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x516d78: 0x0  nop
    ctx->pc = 0x516d78u;
    // NOP
    // 0x516d7c: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x516D7Cu;
    {
        const bool branch_taken_0x516d7c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x516d7c) {
            ctx->pc = 0x516D90u;
            goto label_516d90;
        }
    }
    ctx->pc = 0x516D84u;
    // 0x516d84: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x516d84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x516d88: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x516d88u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x516d8c: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x516d8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
label_516d90:
    // 0x516d90: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x516D90u;
    SET_GPR_U32(ctx, 31, 0x516D98u);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x516D90u, 0x516D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x516D98u;
label_516d98:
    // 0x516d98: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x516D98u;
    {
        const bool branch_taken_0x516d98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x516D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516D98u;
        // 0x516d9c: 0x3c020080  lui         $v0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x516d98) {
            ctx->pc = 0x516DA8u;
            goto label_516da8;
        }
    }
    ctx->pc = 0x516DA0u;
    // 0x516da0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x516DA0u;
    {
        const bool branch_taken_0x516da0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x516DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516DA0u;
        // 0x516da4: 0xae42000c  sw          $v0, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x516da0) {
            ctx->pc = 0x516DACu;
            goto label_516dac;
        }
    }
    ctx->pc = 0x516DA8u;
label_516da8:
    // 0x516da8: 0xae40000c  sw          $zero, 0xC($s2)
    ctx->pc = 0x516da8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
label_516dac:
    // 0x516dac: 0x92430010  lbu         $v1, 0x10($s2)
    ctx->pc = 0x516dacu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x516db0: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x516db0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x516db4: 0x54620008  bnel        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x516DB4u;
    {
        const bool branch_taken_0x516db4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x516db4) {
            ctx->pc = 0x516DB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x516DB4u;
            // 0x516db8: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x516DD8u;
            goto label_516dd8;
        }
    }
    ctx->pc = 0x516DBCu;
    // 0x516dbc: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x516dbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x516dc0: 0xe66001b0  swc1        $f0, 0x1B0($s3)
    ctx->pc = 0x516dc0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 432), bits); }
    // 0x516dc4: 0xc6410008  lwc1        $f1, 0x8($s2)
    ctx->pc = 0x516dc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x516dc8: 0xe66101b4  swc1        $f1, 0x1B4($s3)
    ctx->pc = 0x516dc8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 436), bits); }
    // 0x516dcc: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x516dccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x516dd0: 0xae6201c8  sw          $v0, 0x1C8($s3)
    ctx->pc = 0x516dd0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 456), GPR_U32(ctx, 2));
    // 0x516dd4: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x516dd4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
label_516dd8:
    // 0x516dd8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x516dd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x516ddc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x516ddcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x516de0: 0x8e62031c  lw          $v0, 0x31C($s3)
    ctx->pc = 0x516de0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x516de4: 0x90430003  lbu         $v1, 0x3($v0)
    ctx->pc = 0x516de4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x516de8: 0xc153438  jal         func_54D0E0
    ctx->pc = 0x516DE8u;
    SET_GPR_U32(ctx, 31, 0x516DF0u);
    ctx->pc = 0x516DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x516DE8u;
    // 0x516dec: 0xa2430012  sb          $v1, 0x12($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 18), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54D0E0u, 0x516DE8u, 0x516DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x516DF0u;
label_516df0:
    // 0x516df0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x516df0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x516df4: 0x54430006  bnel        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x516DF4u;
    {
        const bool branch_taken_0x516df4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x516df4) {
            ctx->pc = 0x516DF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x516DF4u;
            // 0x516df8: 0x92430012  lbu         $v1, 0x12($s2) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x516E10u;
            goto label_516e10;
        }
    }
    ctx->pc = 0x516DFCu;
    // 0x516dfc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x516dfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x516e00: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x516e00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x516e04: 0xc153424  jal         func_54D090
    ctx->pc = 0x516E04u;
    SET_GPR_U32(ctx, 31, 0x516E0Cu);
    ctx->pc = 0x516E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x516E04u;
    // 0x516e08: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54D090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54D090u, 0x516E04u, 0x516E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x516E0Cu;
label_516e0c:
    // 0x516e0c: 0x92430012  lbu         $v1, 0x12($s2)
    ctx->pc = 0x516e0cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
label_516e10:
    // 0x516e10: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x516e10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x516e14: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x516E14u;
    {
        const bool branch_taken_0x516e14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x516E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516E14u;
        // 0x516e18: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x516e14) {
            ctx->pc = 0x516E20u;
            goto label_516e20;
        }
    }
    ctx->pc = 0x516E1Cu;
    // 0x516e1c: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x516e1cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_516e20:
    // 0x516e20: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x516e20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x516e24: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x516e24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x516e28: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x516e28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x516e2c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x516e2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x516e30: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x516e30u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x516e34: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x516e34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x516e38: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x516e38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x516e3c: 0x3e00008  jr          $ra
    ctx->pc = 0x516E3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x516E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516E3Cu;
        // 0x516e40: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x516E3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x516E44u;
    // 0x516e44: 0x0  nop
    ctx->pc = 0x516e44u;
    // NOP
    // 0x516e48: 0x27bdfdd0  addiu       $sp, $sp, -0x230
    ctx->pc = 0x516e48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966736));
    // 0x516e4c: 0x7fb00220  sq          $s0, 0x220($sp)
    ctx->pc = 0x516e4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 16));
    // 0x516e50: 0x7fb10210  sq          $s1, 0x210($sp)
    ctx->pc = 0x516e50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 17));
    // 0x516e54: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x516e54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x516e58: 0x7fb301f0  sq          $s3, 0x1F0($sp)
    ctx->pc = 0x516e58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 19));
    // 0x516e5c: 0x26110150  addiu       $s1, $s0, 0x150
    ctx->pc = 0x516e5cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x516e60: 0x7fb20200  sq          $s2, 0x200($sp)
    ctx->pc = 0x516e60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 18));
    // 0x516e64: 0xffbf01e0  sd          $ra, 0x1E0($sp)
    ctx->pc = 0x516e64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 480), GPR_U64(ctx, 31));
    // 0x516e68: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x516e68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x516e6c: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x516e6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x516e70: 0x104000cb  beqz        $v0, . + 4 + (0xCB << 2)
    ctx->pc = 0x516E70u;
    {
        const bool branch_taken_0x516e70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x516E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516E70u;
        // 0x516e74: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x516e70) {
            ctx->pc = 0x5171A0u;
            goto label_5171a0;
        }
    }
    ctx->pc = 0x516E78u;
    // 0x516e78: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x516e78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x516e7c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x516e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x516e80: 0x244222f0  addiu       $v0, $v0, 0x22F0
    ctx->pc = 0x516e80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8944));
    // 0x516e84: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x516e84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x516e88: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x516e88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x516e8c: 0x800008  jr          $a0
    ctx->pc = 0x516E8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x516E94u: goto label_516e94;
            case 0x516F3Cu: goto label_516f3c;
            case 0x516F88u: goto label_516f88;
            case 0x5170B4u: goto label_5170b4;
            case 0x5170D4u: goto label_5170d4;
            case 0x5170E4u: goto label_5170e4;
            case 0x517150u: goto label_517150;
            case 0x5171A0u: goto label_5171a0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x516E8Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x516E94u;
label_516e94:
    // 0x516e94: 0x8e26000c  lw          $a2, 0xC($s1)
    ctx->pc = 0x516e94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x516e98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x516e98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x516e9c: 0x26250004  addiu       $a1, $s1, 0x4
    ctx->pc = 0x516e9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x516ea0: 0xc16e616  jal         func_5B9858
    ctx->pc = 0x516EA0u;
    SET_GPR_U32(ctx, 31, 0x516EA8u);
    ctx->pc = 0x516EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x516EA0u;
    // 0x516ea4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B9858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B9858u, 0x516EA0u, 0x516EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x516EA8u;
label_516ea8:
    // 0x516ea8: 0x104000be  beqz        $v0, . + 4 + (0xBE << 2)
    ctx->pc = 0x516EA8u;
    {
        const bool branch_taken_0x516ea8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x516EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516EA8u;
        // 0x516eac: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x516ea8) {
            ctx->pc = 0x5171A4u;
            goto label_5171a4;
        }
    }
    ctx->pc = 0x516EB0u;
    // 0x516eb0: 0xc11b7e0  jal         func_46DF80
    ctx->pc = 0x516EB0u;
    SET_GPR_U32(ctx, 31, 0x516EB8u);
    ctx->pc = 0x46DF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46DF80u, 0x516EB0u, 0x516EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x516EB8u;
label_516eb8:
    // 0x516eb8: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x516EB8u;
    {
        const bool branch_taken_0x516eb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x516eb8) {
            ctx->pc = 0x516EBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x516EB8u;
            // 0x516ebc: 0x8e0401c8  lw          $a0, 0x1C8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x516ED8u;
            goto label_516ed8;
        }
    }
    ctx->pc = 0x516EC0u;
    // 0x516ec0: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x516ec0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x516ec4: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x516ec4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x516ec8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x516ec8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x516ecc: 0xc11e48e  jal         func_479238
    ctx->pc = 0x516ECCu;
    SET_GPR_U32(ctx, 31, 0x516ED4u);
    ctx->pc = 0x516ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x516ECCu;
    // 0x516ed0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479238u, 0x516ECCu, 0x516ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x516ED4u;
label_516ed4:
    // 0x516ed4: 0x8e0401c8  lw          $a0, 0x1C8($s0)
    ctx->pc = 0x516ed4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
label_516ed8:
    // 0x516ed8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x516ED8u;
    SET_GPR_U32(ctx, 31, 0x516EE0u);
    ctx->pc = 0x516EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x516ED8u;
    // 0x516edc: 0x8e25000c  lw          $a1, 0xC($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x516ED8u, 0x516EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x516EE0u;
label_516ee0:
    // 0x516ee0: 0x3c030007  lui         $v1, 0x7
    ctx->pc = 0x516ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)7 << 16));
    // 0x516ee4: 0x34631c71  ori         $v1, $v1, 0x1C71
    ctx->pc = 0x516ee4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)7281);
    // 0x516ee8: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x516ee8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x516eec: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x516EECu;
    {
        const bool branch_taken_0x516eec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x516EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516EECu;
        // 0x516ef0: 0x2403fffb  addiu       $v1, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x516eec) {
            ctx->pc = 0x516F30u;
            goto label_516f30;
        }
    }
    ctx->pc = 0x516EF4u;
    // 0x516ef4: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x516ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x516ef8: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x516ef8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x516efc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x516efcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x516f00: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x516f00u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x516f04: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x516f04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x516f08: 0xa2040214  sb          $a0, 0x214($s0)
    ctx->pc = 0x516f08u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 4));
    // 0x516f0c: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x516f0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x516f10: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x516f10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x516f14: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x516f14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x516f18: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x516f18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x516f1c: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x516f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x516f20: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x516f20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x516f24: 0xae030210  sw          $v1, 0x210($s0)
    ctx->pc = 0x516f24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 3));
    // 0x516f28: 0x1000009d  b           . + 4 + (0x9D << 2)
    ctx->pc = 0x516F28u;
    {
        const bool branch_taken_0x516f28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x516F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516F28u;
        // 0x516f2c: 0xae240000  sw          $a0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x516f28) {
            ctx->pc = 0x5171A0u;
            goto label_5171a0;
        }
    }
    ctx->pc = 0x516F30u;
label_516f30:
    // 0x516f30: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x516f30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x516f34: 0x1000009a  b           . + 4 + (0x9A << 2)
    ctx->pc = 0x516F34u;
    {
        const bool branch_taken_0x516f34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x516F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516F34u;
        // 0x516f38: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x516f34) {
            ctx->pc = 0x5171A0u;
            goto label_5171a0;
        }
    }
    ctx->pc = 0x516F3Cu;
label_516f3c:
    // 0x516f3c: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x516f3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x516f40: 0x30820004  andi        $v0, $a0, 0x4
    ctx->pc = 0x516f40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
    // 0x516f44: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x516F44u;
    {
        const bool branch_taken_0x516f44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x516F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516F44u;
        // 0x516f48: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x516f44) {
            ctx->pc = 0x516F60u;
            goto label_516f60;
        }
    }
    ctx->pc = 0x516F4Cu;
    // 0x516f4c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x516f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x516f50: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x516f50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x516f54: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x516f54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x516f58: 0x10000091  b           . + 4 + (0x91 << 2)
    ctx->pc = 0x516F58u;
    {
        const bool branch_taken_0x516f58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x516F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516F58u;
        // 0x516f5c: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x516f58) {
            ctx->pc = 0x5171A0u;
            goto label_5171a0;
        }
    }
    ctx->pc = 0x516F60u;
label_516f60:
    // 0x516f60: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x516f60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x516f64: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x516f64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x516f68: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x516f68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x516f6c: 0xa2030214  sb          $v1, 0x214($s0)
    ctx->pc = 0x516f6cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x516f70: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x516f70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x516f74: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x516f74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x516f78: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x516f78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x516f7c: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x516f7cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x516f80: 0x10000087  b           . + 4 + (0x87 << 2)
    ctx->pc = 0x516F80u;
    {
        const bool branch_taken_0x516f80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x516F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516F80u;
        // 0x516f84: 0xae030210  sw          $v1, 0x210($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x516f80) {
            ctx->pc = 0x5171A0u;
            goto label_5171a0;
        }
    }
    ctx->pc = 0x516F88u;
label_516f88:
    // 0x516f88: 0xc129bc0  jal         func_4A6F00
    ctx->pc = 0x516F88u;
    SET_GPR_U32(ctx, 31, 0x516F90u);
    ctx->pc = 0x516F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x516F88u;
    // 0x516f8c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6F00u, 0x516F88u, 0x516F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x516F90u;
label_516f90:
    // 0x516f90: 0x92230010  lbu         $v1, 0x10($s1)
    ctx->pc = 0x516f90u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x516f94: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x516f94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x516f98: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x516f98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x516f9c: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x516f9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
    // 0x516fa0: 0x2442b8c8  addiu       $v0, $v0, -0x4738
    ctx->pc = 0x516fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949064));
    // 0x516fa4: 0xa3a000e0  sb          $zero, 0xE0($sp)
    ctx->pc = 0x516fa4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 224), (uint8_t)GPR_U32(ctx, 0));
    // 0x516fa8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x516fa8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x516fac: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x516facu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x516fb0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x516fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x516fb4: 0xafb000ec  sw          $s0, 0xEC($sp)
    ctx->pc = 0x516fb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 16));
    // 0x516fb8: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x516FB8u;
    SET_GPR_U32(ctx, 31, 0x516FC0u);
    ctx->pc = 0x516FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x516FB8u;
    // 0x516fbc: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x516FB8u, 0x516FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x516FC0u;
label_516fc0:
    // 0x516fc0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x516FC0u;
    SET_GPR_U32(ctx, 31, 0x516FC8u);
    ctx->pc = 0x516FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x516FC0u;
    // 0x516fc4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x516FC0u, 0x516FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x516FC8u;
label_516fc8:
    // 0x516fc8: 0x92230011  lbu         $v1, 0x11($s1)
    ctx->pc = 0x516fc8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 17)));
    // 0x516fcc: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x516FCCu;
    {
        const bool branch_taken_0x516fcc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x516FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516FCCu;
        // 0x516fd0: 0x3a420001  xori        $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x516fcc) {
            ctx->pc = 0x516FE4u;
            goto label_516fe4;
        }
    }
    ctx->pc = 0x516FD4u;
    // 0x516fd4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x516FD4u;
    {
        const bool branch_taken_0x516fd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x516FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516FD4u;
        // 0x516fd8: 0x8fa201c4  lw          $v0, 0x1C4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 452)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x516fd4) {
            ctx->pc = 0x516FECu;
            goto label_516fec;
        }
    }
    ctx->pc = 0x516FDCu;
    // 0x516fdc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x516FDCu;
    {
        const bool branch_taken_0x516fdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x516fdc) {
            ctx->pc = 0x516FF4u;
            goto label_516ff4;
        }
    }
    ctx->pc = 0x516FE4u;
label_516fe4:
    // 0x516fe4: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x516FE4u;
    {
        const bool branch_taken_0x516fe4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x516FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516FE4u;
        // 0x516fe8: 0x8fa201c4  lw          $v0, 0x1C4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 452)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x516fe4) {
            ctx->pc = 0x516FF4u;
            goto label_516ff4;
        }
    }
    ctx->pc = 0x516FECu;
label_516fec:
    // 0x516fec: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x516fecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x516ff0: 0xafa201c4  sw          $v0, 0x1C4($sp)
    ctx->pc = 0x516ff0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 452), GPR_U32(ctx, 2));
label_516ff4:
    // 0x516ff4: 0xc12a41c  jal         func_4A9070
    ctx->pc = 0x516FF4u;
    SET_GPR_U32(ctx, 31, 0x516FFCu);
    ctx->pc = 0x516FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x516FF4u;
    // 0x516ff8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A9070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A9070u, 0x516FF4u, 0x516FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x516FFCu;
label_516ffc:
    // 0x516ffc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x516ffcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x517000: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x517000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x517004: 0x12420019  beq         $s2, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x517004u;
    {
        const bool branch_taken_0x517004 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x517008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x517004u;
        // 0x517008: 0x24030012  addiu       $v1, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x517004) {
            ctx->pc = 0x51706Cu;
            goto label_51706c;
        }
    }
    ctx->pc = 0x51700Cu;
    // 0x51700c: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x51700cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x517010: 0xa0520003  sb          $s2, 0x3($v0)
    ctx->pc = 0x517010u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 18));
    // 0x517014: 0xa2320012  sb          $s2, 0x12($s1)
    ctx->pc = 0x517014u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 18), (uint8_t)GPR_U32(ctx, 18));
    // 0x517018: 0x92220010  lbu         $v0, 0x10($s1)
    ctx->pc = 0x517018u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x51701c: 0x10430009  beq         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x51701Cu;
    {
        const bool branch_taken_0x51701c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x517020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51701Cu;
        // 0x517020: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51701c) {
            ctx->pc = 0x517044u;
            goto label_517044;
        }
    }
    ctx->pc = 0x517024u;
    // 0x517024: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x517024u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x517028: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x517028u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51702c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x51702cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x517030: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x517030u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x517034: 0xc1c3e58  jal         func_70F960
    ctx->pc = 0x517034u;
    SET_GPR_U32(ctx, 31, 0x51703Cu);
    ctx->pc = 0x517038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x517034u;
    // 0x517038: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F960u, 0x517034u, 0x51703Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51703Cu;
label_51703c:
    // 0x51703c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x51703Cu;
    {
        const bool branch_taken_0x51703c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x517040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51703Cu;
        // 0x517040: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51703c) {
            ctx->pc = 0x517064u;
            goto label_517064;
        }
    }
    ctx->pc = 0x517044u;
label_517044:
    // 0x517044: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x517044u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x517048: 0x2404003a  addiu       $a0, $zero, 0x3A
    ctx->pc = 0x517048u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x51704c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x51704cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x517050: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x517050u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x517054: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x517054u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x517058: 0xc1c3e58  jal         func_70F960
    ctx->pc = 0x517058u;
    SET_GPR_U32(ctx, 31, 0x517060u);
    ctx->pc = 0x51705Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x517058u;
    // 0x51705c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F960u, 0x517058u, 0x517060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x517060u;
label_517060:
    // 0x517060: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x517060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_517064:
    // 0x517064: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x517064u;
    {
        const bool branch_taken_0x517064 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x517068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x517064u;
        // 0x517068: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x517064) {
            ctx->pc = 0x5171A0u;
            goto label_5171a0;
        }
    }
    ctx->pc = 0x51706Cu;
label_51706c:
    // 0x51706c: 0xc14df66  jal         func_537D98
    ctx->pc = 0x51706Cu;
    SET_GPR_U32(ctx, 31, 0x517074u);
    ctx->pc = 0x517070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51706Cu;
    // 0x517070: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x51706Cu, 0x517074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x517074u;
label_517074:
    // 0x517074: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x517074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x517078: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x517078u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x51707c: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x51707cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x517080: 0x2407001b  addiu       $a3, $zero, 0x1B
    ctx->pc = 0x517080u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x517084: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x517084u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x517088: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x517088u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51708c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x51708cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x517090: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x517090u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x517094: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x517094u;
    SET_GPR_U32(ctx, 31, 0x51709Cu);
    ctx->pc = 0x517098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x517094u;
    // 0x517098: 0xa20203fc  sb          $v0, 0x3FC($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x517094u, 0x51709Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51709Cu;
label_51709c:
    // 0x51709c: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x51709cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
    // 0x5170a0: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x5170a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x5170a4: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x5170a4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x5170a8: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x5170a8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x5170ac: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x5170ACu;
    {
        const bool branch_taken_0x5170ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5170B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5170ACu;
        // 0x5170b0: 0xa2320012  sb          $s2, 0x12($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 18), (uint8_t)GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5170ac) {
            ctx->pc = 0x5171A0u;
            goto label_5171a0;
        }
    }
    ctx->pc = 0x5170B4u;
label_5170b4:
    // 0x5170b4: 0xc1293b6  jal         func_4A4ED8
    ctx->pc = 0x5170B4u;
    SET_GPR_U32(ctx, 31, 0x5170BCu);
    ctx->pc = 0x5170B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5170B4u;
    // 0x5170b8: 0x92240012  lbu         $a0, 0x12($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A4ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A4ED8u, 0x5170B4u, 0x5170BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5170BCu;
label_5170bc:
    // 0x5170bc: 0x10400038  beqz        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x5170BCu;
    {
        const bool branch_taken_0x5170bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5170C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5170BCu;
        // 0x5170c0: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5170bc) {
            ctx->pc = 0x5171A0u;
            goto label_5171a0;
        }
    }
    ctx->pc = 0x5170C4u;
    // 0x5170c4: 0xc14d25c  jal         func_534970
    ctx->pc = 0x5170C4u;
    SET_GPR_U32(ctx, 31, 0x5170CCu);
    ctx->pc = 0x5170C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5170C4u;
    // 0x5170c8: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x534970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x534970u, 0x5170C4u, 0x5170CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5170CCu;
label_5170cc:
    // 0x5170cc: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x5170CCu;
    {
        const bool branch_taken_0x5170cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5170D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5170CCu;
        // 0x5170d0: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5170cc) {
            ctx->pc = 0x5171A4u;
            goto label_5171a4;
        }
    }
    ctx->pc = 0x5170D4u;
label_5170d4:
    // 0x5170d4: 0xc1294b0  jal         func_4A52C0
    ctx->pc = 0x5170D4u;
    SET_GPR_U32(ctx, 31, 0x5170DCu);
    ctx->pc = 0x5170D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5170D4u;
    // 0x5170d8: 0x92240012  lbu         $a0, 0x12($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A52C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A52C0u, 0x5170D4u, 0x5170DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5170DCu;
label_5170dc:
    // 0x5170dc: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x5170DCu;
    {
        const bool branch_taken_0x5170dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5170E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5170DCu;
        // 0x5170e0: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5170dc) {
            ctx->pc = 0x5171A4u;
            goto label_5171a4;
        }
    }
    ctx->pc = 0x5170E4u;
label_5170e4:
    // 0x5170e4: 0x92220012  lbu         $v0, 0x12($s1)
    ctx->pc = 0x5170e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 18)));
    // 0x5170e8: 0x241200ff  addiu       $s2, $zero, 0xFF
    ctx->pc = 0x5170e8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5170ec: 0x50520004  beql        $v0, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x5170ECu;
    {
        const bool branch_taken_0x5170ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x5170ec) {
            ctx->pc = 0x5170F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5170ECu;
            // 0x5170f0: 0xa2320012  sb          $s2, 0x12($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 18), (uint8_t)GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x517100u;
            goto label_517100;
        }
    }
    ctx->pc = 0x5170F4u;
    // 0x5170f4: 0xc129692  jal         func_4A5A48
    ctx->pc = 0x5170F4u;
    SET_GPR_U32(ctx, 31, 0x5170FCu);
    ctx->pc = 0x5170F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5170F4u;
    // 0x5170f8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A5A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A5A48u, 0x5170F4u, 0x5170FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5170FCu;
label_5170fc:
    // 0x5170fc: 0xa2320012  sb          $s2, 0x12($s1)
    ctx->pc = 0x5170fcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 18), (uint8_t)GPR_U32(ctx, 18));
label_517100:
    // 0x517100: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x517100u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x517104: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x517104u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x517108: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x517108u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x51710c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x51710cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x517110: 0xc14df66  jal         func_537D98
    ctx->pc = 0x517110u;
    SET_GPR_U32(ctx, 31, 0x517118u);
    ctx->pc = 0x517114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x517110u;
    // 0x517114: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x517110u, 0x517118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x517118u;
label_517118:
    // 0x517118: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x517118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x51711c: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x51711cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x517120: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x517120u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x517124: 0x2407001b  addiu       $a3, $zero, 0x1B
    ctx->pc = 0x517124u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x517128: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x517128u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x51712c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x51712cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x517130: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x517130u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x517134: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x517134u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x517138: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x517138u;
    SET_GPR_U32(ctx, 31, 0x517140u);
    ctx->pc = 0x51713Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x517138u;
    // 0x51713c: 0xa20203fc  sb          $v0, 0x3FC($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x517138u, 0x517140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x517140u;
label_517140:
    // 0x517140: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x517140u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x517144: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x517144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x517148: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x517148u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
    // 0x51714c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x51714cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_517150:
    // 0x517150: 0xc1a0990  jal         func_682640
    ctx->pc = 0x517150u;
    SET_GPR_U32(ctx, 31, 0x517158u);
    ctx->pc = 0x682640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682640u, 0x517150u, 0x517158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x517158u;
label_517158:
    // 0x517158: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x517158u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x51715c: 0x54430006  bnel        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x51715Cu;
    {
        const bool branch_taken_0x51715c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x51715c) {
            ctx->pc = 0x517160u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51715Cu;
            // 0x517160: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x517178u;
            goto label_517178;
        }
    }
    ctx->pc = 0x517164u;
    // 0x517164: 0x92230010  lbu         $v1, 0x10($s1)
    ctx->pc = 0x517164u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x517168: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x517168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x51716c: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x51716Cu;
    {
        const bool branch_taken_0x51716c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x517170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51716Cu;
        // 0x517170: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51716c) {
            ctx->pc = 0x5171A4u;
            goto label_5171a4;
        }
    }
    ctx->pc = 0x517174u;
    // 0x517174: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x517174u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
label_517178:
    // 0x517178: 0x24070018  addiu       $a3, $zero, 0x18
    ctx->pc = 0x517178u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x51717c: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x51717cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x517180: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x517180u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x517184: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x517184u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x517188: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x517188u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x51718c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x51718cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x517190: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x517190u;
    SET_GPR_U32(ctx, 31, 0x517198u);
    ctx->pc = 0x517194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x517190u;
    // 0x517194: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x517190u, 0x517198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x517198u;
label_517198:
    // 0x517198: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x517198u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
    // 0x51719c: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x51719cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
label_5171a0:
    // 0x5171a0: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x5171a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_5171a4:
    // 0x5171a4: 0x7bb00220  lq          $s0, 0x220($sp)
    ctx->pc = 0x5171a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x5171a8: 0x7bb10210  lq          $s1, 0x210($sp)
    ctx->pc = 0x5171a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x5171ac: 0x7bb20200  lq          $s2, 0x200($sp)
    ctx->pc = 0x5171acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x5171b0: 0x7bb301f0  lq          $s3, 0x1F0($sp)
    ctx->pc = 0x5171b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x5171b4: 0xdfbf01e0  ld          $ra, 0x1E0($sp)
    ctx->pc = 0x5171b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x5171b8: 0x3e00008  jr          $ra
    ctx->pc = 0x5171B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5171BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5171B8u;
        // 0x5171bc: 0x27bd0230  addiu       $sp, $sp, 0x230 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 560));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5171B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5171C0u;
    // 0x5171c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5171c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5171c4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x5171c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5171c8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5171c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5171cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5171ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5171d0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5171d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5171d4: 0x92020162  lbu         $v0, 0x162($s0)
    ctx->pc = 0x5171d4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 354)));
    // 0x5171d8: 0x54430010  bnel        $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x5171D8u;
    {
        const bool branch_taken_0x5171d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5171d8) {
            ctx->pc = 0x5171DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5171D8u;
            // 0x5171dc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x51721Cu;
            goto label_51721c;
        }
    }
    ctx->pc = 0x5171E0u;
    // 0x5171e0: 0xc14df66  jal         func_537D98
    ctx->pc = 0x5171E0u;
    SET_GPR_U32(ctx, 31, 0x5171E8u);
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x5171E0u, 0x5171E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5171E8u;
label_5171e8:
    // 0x5171e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5171e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5171ec: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x5171ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x5171f0: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x5171f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x5171f4: 0x2407001b  addiu       $a3, $zero, 0x1B
    ctx->pc = 0x5171f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x5171f8: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x5171f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x5171fc: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x5171fcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x517200: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x517200u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x517204: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x517204u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x517208: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x517208u;
    SET_GPR_U32(ctx, 31, 0x517210u);
    ctx->pc = 0x51720Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x517208u;
    // 0x51720c: 0xa20203fc  sb          $v0, 0x3FC($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x517208u, 0x517210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x517210u;
label_517210:
    // 0x517210: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x517210u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
    // 0x517214: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x517214u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x517218: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x517218u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_51721c:
    // 0x51721c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x51721cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x517220: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x517220u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x517224: 0x3e00008  jr          $ra
    ctx->pc = 0x517224u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x517228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x517224u;
        // 0x517228: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x517224u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51722Cu;
    // 0x51722c: 0x0  nop
    ctx->pc = 0x51722cu;
    // NOP
}
