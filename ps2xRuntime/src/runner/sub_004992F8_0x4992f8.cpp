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

// Function: sub_004992F8
// Address: 0x4992f8 - 0x499580
void sub_004992F8_0x4992f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004992F8_0x4992f8");
#endif

    switch (ctx->pc) {
        case 0x499330u: goto label_499330;
        case 0x499340u: goto label_499340;
        case 0x49935cu: goto label_49935c;
        case 0x499370u: goto label_499370;
        case 0x49938cu: goto label_49938c;
        case 0x4993a8u: goto label_4993a8;
        case 0x4993bcu: goto label_4993bc;
        case 0x4993e4u: goto label_4993e4;
        case 0x499408u: goto label_499408;
        case 0x49941cu: goto label_49941c;
        case 0x49943cu: goto label_49943c;
        case 0x499470u: goto label_499470;
        case 0x49949cu: goto label_49949c;
        case 0x4994c0u: goto label_4994c0;
        case 0x4994ecu: goto label_4994ec;
        case 0x49951cu: goto label_49951c;
        case 0x49952cu: goto label_49952c;
        case 0x49953cu: goto label_49953c;
        case 0x499558u: goto label_499558;
        default: break;
    }

    ctx->pc = 0x4992f8u;

    // 0x4992f8: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x4992f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x4992fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4992fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x499300: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x499300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x499304: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x499304u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499308: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x499308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x49930c: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x49930cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x499310: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x499310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x499314: 0x3c13ffff  lui         $s3, 0xFFFF
    ctx->pc = 0x499314u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)65535 << 16));
    // 0x499318: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x499318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x49931c: 0x3673ffff  ori         $s3, $s3, 0xFFFF
    ctx->pc = 0x49931cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)65535);
    // 0x499320: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x499320u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x499324: 0xe7b400c0  swc1        $f20, 0xC0($sp)
    ctx->pc = 0x499324u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x499328: 0xc126186  jal         func_498618
    ctx->pc = 0x499328u;
    SET_GPR_U32(ctx, 31, 0x499330u);
    ctx->pc = 0x49932Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x499328u;
    // 0x49932c: 0xa3a20050  sb          $v0, 0x50($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 80), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x498618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x498618u, 0x499328u, 0x499330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x499330u;
label_499330:
    // 0x499330: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x499330u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499334: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x499334u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499338: 0xc125b36  jal         func_496CD8
    ctx->pc = 0x499338u;
    SET_GPR_U32(ctx, 31, 0x499340u);
    ctx->pc = 0x49933Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x499338u;
    // 0x49933c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x496CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x496CD8u, 0x499338u, 0x499340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x499340u;
label_499340:
    // 0x499340: 0x10400085  beqz        $v0, . + 4 + (0x85 << 2)
    ctx->pc = 0x499340u;
    {
        const bool branch_taken_0x499340 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x499344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x499340u;
        // 0x499344: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x499340) {
            ctx->pc = 0x499558u;
            goto label_499558;
        }
    }
    ctx->pc = 0x499348u;
    // 0x499348: 0x92340b30  lbu         $s4, 0xB30($s1)
    ctx->pc = 0x499348u;
    SET_GPR_U32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x49934c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x49934cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499350: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x499350u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499354: 0xc1259aa  jal         func_4966A8
    ctx->pc = 0x499354u;
    SET_GPR_U32(ctx, 31, 0x49935Cu);
    ctx->pc = 0x499358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x499354u;
    // 0x499358: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4966A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4966A8u, 0x499354u, 0x49935Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49935Cu;
label_49935c:
    // 0x49935c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x49935cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499360: 0x1200007d  beqz        $s0, . + 4 + (0x7D << 2)
    ctx->pc = 0x499360u;
    {
        const bool branch_taken_0x499360 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x499364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x499360u;
        // 0x499364: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x499360) {
            ctx->pc = 0x499558u;
            goto label_499558;
        }
    }
    ctx->pc = 0x499368u;
    // 0x499368: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x499368u;
    SET_GPR_U32(ctx, 31, 0x499370u);
    ctx->pc = 0x49936Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x499368u;
    // 0x49936c: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x499368u, 0x499370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x499370u;
label_499370:
    // 0x499370: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x499370u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x499374: 0x10400078  beqz        $v0, . + 4 + (0x78 << 2)
    ctx->pc = 0x499374u;
    {
        const bool branch_taken_0x499374 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x499378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x499374u;
        // 0x499378: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x499374) {
            ctx->pc = 0x499558u;
            goto label_499558;
        }
    }
    ctx->pc = 0x49937Cu;
    // 0x49937c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x49937cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499380: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x499380u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499384: 0xc1261c2  jal         func_498708
    ctx->pc = 0x499384u;
    SET_GPR_U32(ctx, 31, 0x49938Cu);
    ctx->pc = 0x499388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x499384u;
    // 0x499388: 0x27a70050  addiu       $a3, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x498708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x498708u, 0x499384u, 0x49938Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49938Cu;
label_49938c:
    // 0x49938c: 0x93a30050  lbu         $v1, 0x50($sp)
    ctx->pc = 0x49938cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x499390: 0x10600071  beqz        $v1, . + 4 + (0x71 << 2)
    ctx->pc = 0x499390u;
    {
        const bool branch_taken_0x499390 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x499394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x499390u;
        // 0x499394: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x499390) {
            ctx->pc = 0x499558u;
            goto label_499558;
        }
    }
    ctx->pc = 0x499398u;
    // 0x499398: 0x56000070  bnel        $s0, $zero, . + 4 + (0x70 << 2)
    ctx->pc = 0x499398u;
    {
        const bool branch_taken_0x499398 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x499398) {
            ctx->pc = 0x49939Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x499398u;
            // 0x49939c: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x49955Cu;
            goto label_49955c;
        }
    }
    ctx->pc = 0x4993A0u;
    // 0x4993a0: 0xc126714  jal         func_499C50
    ctx->pc = 0x4993A0u;
    SET_GPR_U32(ctx, 31, 0x4993A8u);
    ctx->pc = 0x4993A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4993A0u;
    // 0x4993a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x499C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x499C50u, 0x4993A0u, 0x4993A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4993A8u;
label_4993a8:
    // 0x4993a8: 0x5440006c  bnel        $v0, $zero, . + 4 + (0x6C << 2)
    ctx->pc = 0x4993A8u;
    {
        const bool branch_taken_0x4993a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4993a8) {
            ctx->pc = 0x4993ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4993A8u;
            // 0x4993ac: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x49955Cu;
            goto label_49955c;
        }
    }
    ctx->pc = 0x4993B0u;
    // 0x4993b0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4993b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4993b4: 0xc1262d8  jal         func_498B60
    ctx->pc = 0x4993B4u;
    SET_GPR_U32(ctx, 31, 0x4993BCu);
    ctx->pc = 0x4993B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4993B4u;
    // 0x4993b8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x498B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x498B60u, 0x4993B4u, 0x4993BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4993BCu;
label_4993bc:
    // 0x4993bc: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4993BCu;
    {
        const bool branch_taken_0x4993bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4993C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4993BCu;
        // 0x4993c0: 0x3c07002a  lui         $a3, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4993bc) {
            ctx->pc = 0x4993E8u;
            goto label_4993e8;
        }
    }
    ctx->pc = 0x4993C4u;
    // 0x4993c4: 0x3c013f66  lui         $at, 0x3F66
    ctx->pc = 0x4993c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16230 << 16));
    // 0x4993c8: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x4993c8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x4993cc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4993ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4993d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4993d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4993d4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4993d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4993d8: 0x24060113  addiu       $a2, $zero, 0x113
    ctx->pc = 0x4993d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 275));
    // 0x4993dc: 0xc1263e6  jal         func_498F98
    ctx->pc = 0x4993DCu;
    SET_GPR_U32(ctx, 31, 0x4993E4u);
    ctx->pc = 0x4993E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4993DCu;
    // 0x4993e0: 0x34e7aaaa  ori         $a3, $a3, 0xAAAA (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)43690);
    ctx->in_delay_slot = false;
    ctx->pc = 0x498F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x498F98u, 0x4993DCu, 0x4993E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4993E4u;
label_4993e4:
    // 0x4993e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4993e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4993e8:
    // 0x4993e8: 0x56000031  bnel        $s0, $zero, . + 4 + (0x31 << 2)
    ctx->pc = 0x4993E8u;
    {
        const bool branch_taken_0x4993e8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x4993e8) {
            ctx->pc = 0x4993ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4993E8u;
            // 0x4993ec: 0x8e240328  lw          $a0, 0x328($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4994B0u;
            goto label_4994b0;
        }
    }
    ctx->pc = 0x4993F0u;
    // 0x4993f0: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x4993f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4993f4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4993f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4993f8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4993f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4993fc: 0x27a70030  addiu       $a3, $sp, 0x30
    ctx->pc = 0x4993fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x499400: 0xc125954  jal         func_496550
    ctx->pc = 0x499400u;
    SET_GPR_U32(ctx, 31, 0x499408u);
    ctx->pc = 0x499404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x499400u;
    // 0x499404: 0x27a80040  addiu       $t0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x496550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x496550u, 0x499400u, 0x499408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x499408u;
label_499408:
    // 0x499408: 0x8fa60038  lw          $a2, 0x38($sp)
    ctx->pc = 0x499408u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x49940c: 0x10d30004  beq         $a2, $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x49940Cu;
    {
        const bool branch_taken_0x49940c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 19));
        ctx->pc = 0x499410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49940Cu;
        // 0x499410: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49940c) {
            ctx->pc = 0x499420u;
            goto label_499420;
        }
    }
    ctx->pc = 0x499414u;
    // 0x499414: 0xc125cb2  jal         func_4972C8
    ctx->pc = 0x499414u;
    SET_GPR_U32(ctx, 31, 0x49941Cu);
    ctx->pc = 0x499418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x499414u;
    // 0x499418: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4972C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4972C8u, 0x499414u, 0x49941Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49941Cu;
label_49941c:
    // 0x49941c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x49941cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_499420:
    // 0x499420: 0x56000023  bnel        $s0, $zero, . + 4 + (0x23 << 2)
    ctx->pc = 0x499420u;
    {
        const bool branch_taken_0x499420 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x499420) {
            ctx->pc = 0x499424u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x499420u;
            // 0x499424: 0x8e240328  lw          $a0, 0x328($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4994B0u;
            goto label_4994b0;
        }
    }
    ctx->pc = 0x499428u;
    // 0x499428: 0x8fa60048  lw          $a2, 0x48($sp)
    ctx->pc = 0x499428u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x49942c: 0x10d30004  beq         $a2, $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x49942Cu;
    {
        const bool branch_taken_0x49942c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 19));
        ctx->pc = 0x499430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49942Cu;
        // 0x499430: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49942c) {
            ctx->pc = 0x499440u;
            goto label_499440;
        }
    }
    ctx->pc = 0x499434u;
    // 0x499434: 0xc125cb2  jal         func_4972C8
    ctx->pc = 0x499434u;
    SET_GPR_U32(ctx, 31, 0x49943Cu);
    ctx->pc = 0x499438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x499434u;
    // 0x499438: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4972C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4972C8u, 0x499434u, 0x49943Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49943Cu;
label_49943c:
    // 0x49943c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x49943cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_499440:
    // 0x499440: 0x5600001b  bnel        $s0, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x499440u;
    {
        const bool branch_taken_0x499440 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x499440) {
            ctx->pc = 0x499444u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x499440u;
            // 0x499444: 0x8e240328  lw          $a0, 0x328($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4994B0u;
            goto label_4994b0;
        }
    }
    ctx->pc = 0x499448u;
    // 0x499448: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x499448u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x49944c: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x49944cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x499450: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x499450u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x499454: 0x3c07002a  lui         $a3, 0x2A
    ctx->pc = 0x499454u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)42 << 16));
    // 0x499458: 0x8fa60030  lw          $a2, 0x30($sp)
    ctx->pc = 0x499458u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x49945c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x49945cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499460: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x499460u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499464: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x499464u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x499468: 0xc125d2a  jal         func_4974A8
    ctx->pc = 0x499468u;
    SET_GPR_U32(ctx, 31, 0x499470u);
    ctx->pc = 0x49946Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x499468u;
    // 0x49946c: 0x34e7aaaa  ori         $a3, $a3, 0xAAAA (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)43690);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4974A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4974A8u, 0x499468u, 0x499470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x499470u;
label_499470:
    // 0x499470: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x499470u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499474: 0x5600000e  bnel        $s0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x499474u;
    {
        const bool branch_taken_0x499474 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x499474) {
            ctx->pc = 0x499478u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x499474u;
            // 0x499478: 0x8e240328  lw          $a0, 0x328($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4994B0u;
            goto label_4994b0;
        }
    }
    ctx->pc = 0x49947Cu;
    // 0x49947c: 0x8fa60040  lw          $a2, 0x40($sp)
    ctx->pc = 0x49947cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x499480: 0x10d30008  beq         $a2, $s3, . + 4 + (0x8 << 2)
    ctx->pc = 0x499480u;
    {
        const bool branch_taken_0x499480 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 19));
        ctx->pc = 0x499484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x499480u;
        // 0x499484: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x499480) {
            ctx->pc = 0x4994A4u;
            goto label_4994a4;
        }
    }
    ctx->pc = 0x499488u;
    // 0x499488: 0x3c07002a  lui         $a3, 0x2A
    ctx->pc = 0x499488u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)42 << 16));
    // 0x49948c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x49948cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499490: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x499490u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499494: 0xc125d2a  jal         func_4974A8
    ctx->pc = 0x499494u;
    SET_GPR_U32(ctx, 31, 0x49949Cu);
    ctx->pc = 0x499498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x499494u;
    // 0x499498: 0x34e7aaaa  ori         $a3, $a3, 0xAAAA (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)43690);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4974A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4974A8u, 0x499494u, 0x49949Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49949Cu;
label_49949c:
    // 0x49949c: 0x8fb30040  lw          $s3, 0x40($sp)
    ctx->pc = 0x49949cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4994a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4994a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4994a4:
    // 0x4994a4: 0x1200002d  beqz        $s0, . + 4 + (0x2D << 2)
    ctx->pc = 0x4994A4u;
    {
        const bool branch_taken_0x4994a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4994A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4994A4u;
        // 0x4994a8: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4994a4) {
            ctx->pc = 0x49955Cu;
            goto label_49955c;
        }
    }
    ctx->pc = 0x4994ACu;
    // 0x4994ac: 0x8e240328  lw          $a0, 0x328($s1)
    ctx->pc = 0x4994acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
label_4994b0:
    // 0x4994b0: 0x2406005f  addiu       $a2, $zero, 0x5F
    ctx->pc = 0x4994b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
    // 0x4994b4: 0x8e25032c  lw          $a1, 0x32C($s1)
    ctx->pc = 0x4994b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x4994b8: 0xc1e976e  jal         func_7A5DB8
    ctx->pc = 0x4994B8u;
    SET_GPR_U32(ctx, 31, 0x4994C0u);
    ctx->pc = 0x4994BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4994B8u;
    // 0x4994bc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5DB8u, 0x4994B8u, 0x4994C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4994C0u;
label_4994c0:
    // 0x4994c0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4994c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4994c4: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x4994c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4994c8: 0x1082000a  beq         $a0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4994C8u;
    {
        const bool branch_taken_0x4994c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4994CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4994C8u;
        // 0x4994cc: 0x2402007c  addiu       $v0, $zero, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4994c8) {
            ctx->pc = 0x4994F4u;
            goto label_4994f4;
        }
    }
    ctx->pc = 0x4994D0u;
    // 0x4994d0: 0x8e23032c  lw          $v1, 0x32C($s1)
    ctx->pc = 0x4994d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x4994d4: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x4994d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4994d8: 0x3406c001  ori         $a2, $zero, 0xC001
    ctx->pc = 0x4994d8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49153);
    // 0x4994dc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4994dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4994e0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4994e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4994e4: 0xc1ea5d4  jal         func_7A9750
    ctx->pc = 0x4994E4u;
    SET_GPR_U32(ctx, 31, 0x4994ECu);
    ctx->pc = 0x4994E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4994E4u;
    // 0x4994e8: 0x8c45004c  lw          $a1, 0x4C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9750u, 0x4994E4u, 0x4994ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4994ECu;
label_4994ec:
    // 0x4994ec: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4994ECu;
    {
        const bool branch_taken_0x4994ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4994ec) {
            ctx->pc = 0x4994F8u;
            goto label_4994f8;
        }
    }
    ctx->pc = 0x4994F4u;
label_4994f4:
    // 0x4994f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4994f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4994f8:
    // 0x4994f8: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4994F8u;
    {
        const bool branch_taken_0x4994f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4994FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4994F8u;
        // 0x4994fc: 0x3c040001  lui         $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4994f8) {
            ctx->pc = 0x49952Cu;
            goto label_49952c;
        }
    }
    ctx->pc = 0x499500u;
    // 0x499500: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x499500u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x499504: 0x3c03ffef  lui         $v1, 0xFFEF
    ctx->pc = 0x499504u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65519 << 16));
    // 0x499508: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x499508u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x49950c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x49950cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x499510: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x499510u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x499514: 0xc147480  jal         func_51D200
    ctx->pc = 0x499514u;
    SET_GPR_U32(ctx, 31, 0x49951Cu);
    ctx->pc = 0x499518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x499514u;
    // 0x499518: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x499514u, 0x49951Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49951Cu;
label_49951c:
    // 0x49951c: 0x14510004  bne         $v0, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x49951Cu;
    {
        const bool branch_taken_0x49951c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x499520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49951Cu;
        // 0x499520: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49951c) {
            ctx->pc = 0x499530u;
            goto label_499530;
        }
    }
    ctx->pc = 0x499524u;
    // 0x499524: 0xc1783c0  jal         func_5E0F00
    ctx->pc = 0x499524u;
    SET_GPR_U32(ctx, 31, 0x49952Cu);
    ctx->pc = 0x499528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x499524u;
    // 0x499528: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0F00u, 0x499524u, 0x49952Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49952Cu;
label_49952c:
    // 0x49952c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x49952cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_499530:
    // 0x499530: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x499530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499534: 0xc125ba0  jal         func_496E80
    ctx->pc = 0x499534u;
    SET_GPR_U32(ctx, 31, 0x49953Cu);
    ctx->pc = 0x499538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x499534u;
    // 0x499538: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x496E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x496E80u, 0x499534u, 0x49953Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49953Cu;
label_49953c:
    // 0x49953c: 0x92220b30  lbu         $v0, 0xB30($s1)
    ctx->pc = 0x49953cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x499540: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x499540u;
    {
        const bool branch_taken_0x499540 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x499544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x499540u;
        // 0x499544: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x499540) {
            ctx->pc = 0x49955Cu;
            goto label_49955c;
        }
    }
    ctx->pc = 0x499548u;
    // 0x499548: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x499548u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x49954c: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x49954cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
    // 0x499550: 0xc16c330  jal         func_5B0CC0
    ctx->pc = 0x499550u;
    SET_GPR_U32(ctx, 31, 0x499558u);
    ctx->pc = 0x499554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x499550u;
    // 0x499554: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0CC0u, 0x499550u, 0x499558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x499558u;
label_499558:
    // 0x499558: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x499558u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_49955c:
    // 0x49955c: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x49955cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x499560: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x499560u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x499564: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x499564u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x499568: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x499568u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x49956c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x49956cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x499570: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x499570u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x499574: 0x3e00008  jr          $ra
    ctx->pc = 0x499574u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x499578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x499574u;
        // 0x499578: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x499574u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49957Cu;
    // 0x49957c: 0x0  nop
    ctx->pc = 0x49957cu;
    // NOP
}
