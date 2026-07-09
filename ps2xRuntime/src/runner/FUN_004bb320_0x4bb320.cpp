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

// Function: FUN_004bb320
// Address: 0x4bb320 - 0x4bb6d4
void FUN_004bb320_0x4bb320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004bb320_0x4bb320");
#endif

    switch (ctx->pc) {
        case 0x4bb34cu: goto label_4bb34c;
        case 0x4bb358u: goto label_4bb358;
        case 0x4bb368u: goto label_4bb368;
        case 0x4bb378u: goto label_4bb378;
        case 0x4bb3e0u: goto label_4bb3e0;
        case 0x4bb3f0u: goto label_4bb3f0;
        case 0x4bb404u: goto label_4bb404;
        case 0x4bb414u: goto label_4bb414;
        case 0x4bb428u: goto label_4bb428;
        case 0x4bb518u: goto label_4bb518;
        case 0x4bb534u: goto label_4bb534;
        case 0x4bb544u: goto label_4bb544;
        case 0x4bb59cu: goto label_4bb59c;
        case 0x4bb5b4u: goto label_4bb5b4;
        case 0x4bb5f4u: goto label_4bb5f4;
        case 0x4bb624u: goto label_4bb624;
        case 0x4bb638u: goto label_4bb638;
        case 0x4bb698u: goto label_4bb698;
        case 0x4bb6b0u: goto label_4bb6b0;
        default: break;
    }

    ctx->pc = 0x4bb320u;

    // 0x4bb320: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x4bb320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x4bb324: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x4bb324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x4bb328: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x4bb328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x4bb32c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4bb32cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bb330: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x4bb330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x4bb334: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x4bb334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x4bb338: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x4bb338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x4bb33c: 0x26530150  addiu       $s3, $s2, 0x150
    ctx->pc = 0x4bb33cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 336));
    // 0x4bb340: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x4bb340u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x4bb344: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4BB344u;
    SET_GPR_U32(ctx, 31, 0x4BB34Cu);
    ctx->pc = 0x4BB348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BB344u;
    // 0x4bb348: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4BB344u, 0x4BB34Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BB34Cu;
label_4bb34c:
    // 0x4bb34c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4bb34cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bb350: 0xc147460  jal         func_51D180
    ctx->pc = 0x4BB350u;
    SET_GPR_U32(ctx, 31, 0x4BB358u);
    ctx->pc = 0x4BB354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BB350u;
    // 0x4bb354: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D180u, 0x4BB350u, 0x4BB358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BB358u;
label_4bb358:
    // 0x4bb358: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x4bb358u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4bb35c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4bb35cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bb360: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4BB360u;
    SET_GPR_U32(ctx, 31, 0x4BB368u);
    ctx->pc = 0x4BB364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BB360u;
    // 0x4bb364: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4BB360u, 0x4BB368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BB368u;
label_4bb368:
    // 0x4bb368: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4bb368u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bb36c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4bb36cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bb370: 0xc12ec26  jal         func_4BB098
    ctx->pc = 0x4BB370u;
    SET_GPR_U32(ctx, 31, 0x4BB378u);
    ctx->pc = 0x4BB374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BB370u;
    // 0x4bb374: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BB098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BB098u, 0x4BB370u, 0x4BB378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BB378u;
label_4bb378:
    // 0x4bb378: 0x92620002  lbu         $v0, 0x2($s3)
    ctx->pc = 0x4bb378u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x4bb37c: 0x2444fffd  addiu       $a0, $v0, -0x3
    ctx->pc = 0x4bb37cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x4bb380: 0x2c830005  sltiu       $v1, $a0, 0x5
    ctx->pc = 0x4bb380u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x4bb384: 0x106000c2  beqz        $v1, . + 4 + (0xC2 << 2)
    ctx->pc = 0x4BB384u;
    {
        const bool branch_taken_0x4bb384 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BB388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB384u;
        // 0x4bb388: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bb384) {
            ctx->pc = 0x4BB690u;
            goto label_4bb690;
        }
    }
    ctx->pc = 0x4BB38Cu;
    // 0x4bb38c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x4bb38cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x4bb390: 0x24420560  addiu       $v0, $v0, 0x560
    ctx->pc = 0x4bb390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1376));
    // 0x4bb394: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4bb394u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4bb398: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4bb398u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4bb39c: 0x800008  jr          $a0
    ctx->pc = 0x4BB39Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4BB3A4u: goto label_4bb3a4;
            case 0x4BB3D8u: goto label_4bb3d8;
            case 0x4BB498u: goto label_4bb498;
            case 0x4BB504u: goto label_4bb504;
            case 0x4BB640u: goto label_4bb640;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BB39Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4BB3A4u;
label_4bb3a4:
    // 0x4bb3a4: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x4bb3a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x4bb3a8: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x4bb3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x4bb3ac: 0x30422000  andi        $v0, $v0, 0x2000
    ctx->pc = 0x4bb3acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8192);
    // 0x4bb3b0: 0x144000b7  bnez        $v0, . + 4 + (0xB7 << 2)
    ctx->pc = 0x4BB3B0u;
    {
        const bool branch_taken_0x4bb3b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4BB3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB3B0u;
        // 0x4bb3b4: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bb3b0) {
            ctx->pc = 0x4BB690u;
            goto label_4bb690;
        }
    }
    ctx->pc = 0x4BB3B8u;
    // 0x4bb3b8: 0x8e4201c8  lw          $v0, 0x1C8($s2)
    ctx->pc = 0x4bb3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4bb3bc: 0xa2430214  sb          $v1, 0x214($s2)
    ctx->pc = 0x4bb3bcu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x4bb3c0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x4bb3c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4bb3c4: 0xae42020c  sw          $v0, 0x20C($s2)
    ctx->pc = 0x4bb3c4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 524), GPR_U32(ctx, 2));
    // 0x4bb3c8: 0xae420210  sw          $v0, 0x210($s2)
    ctx->pc = 0x4bb3c8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 528), GPR_U32(ctx, 2));
    // 0x4bb3cc: 0xae400208  sw          $zero, 0x208($s2)
    ctx->pc = 0x4bb3ccu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 520), GPR_U32(ctx, 0));
    // 0x4bb3d0: 0x100000af  b           . + 4 + (0xAF << 2)
    ctx->pc = 0x4BB3D0u;
    {
        const bool branch_taken_0x4bb3d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BB3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB3D0u;
        // 0x4bb3d4: 0xa2640002  sb          $a0, 0x2($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bb3d0) {
            ctx->pc = 0x4BB690u;
            goto label_4bb690;
        }
    }
    ctx->pc = 0x4BB3D8u;
label_4bb3d8:
    // 0x4bb3d8: 0xc14e98c  jal         func_53A630
    ctx->pc = 0x4BB3D8u;
    SET_GPR_U32(ctx, 31, 0x4BB3E0u);
    ctx->pc = 0x4BB3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BB3D8u;
    // 0x4bb3dc: 0x92440001  lbu         $a0, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A630u, 0x4BB3D8u, 0x4BB3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BB3E0u;
label_4bb3e0:
    // 0x4bb3e0: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x4bb3e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4bb3e4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4bb3e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bb3e8: 0xc12ec3a  jal         func_4BB0E8
    ctx->pc = 0x4BB3E8u;
    SET_GPR_U32(ctx, 31, 0x4BB3F0u);
    ctx->pc = 0x4BB3ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BB3E8u;
    // 0x4bb3ec: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BB0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BB0E8u, 0x4BB3E8u, 0x4BB3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BB3F0u;
label_4bb3f0:
    // 0x4bb3f0: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x4bb3f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4bb3f4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4bb3f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bb3f8: 0x26660004  addiu       $a2, $s3, 0x4
    ctx->pc = 0x4bb3f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x4bb3fc: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4BB3FCu;
    SET_GPR_U32(ctx, 31, 0x4BB404u);
    ctx->pc = 0x4BB400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BB3FCu;
    // 0x4bb400: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4BB3FCu, 0x4BB404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BB404u;
label_4bb404:
    // 0x4bb404: 0x8fa60030  lw          $a2, 0x30($sp)
    ctx->pc = 0x4bb404u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4bb408: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4bb408u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bb40c: 0xc14e948  jal         func_53A520
    ctx->pc = 0x4BB40Cu;
    SET_GPR_U32(ctx, 31, 0x4BB414u);
    ctx->pc = 0x4BB410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BB40Cu;
    // 0x4bb410: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A520u, 0x4BB40Cu, 0x4BB414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BB414u;
label_4bb414:
    // 0x4bb414: 0x1040009e  beqz        $v0, . + 4 + (0x9E << 2)
    ctx->pc = 0x4BB414u;
    {
        const bool branch_taken_0x4bb414 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4bb414) {
            ctx->pc = 0x4BB690u;
            goto label_4bb690;
        }
    }
    ctx->pc = 0x4BB41Cu;
    // 0x4bb41c: 0x8e4401c8  lw          $a0, 0x1C8($s2)
    ctx->pc = 0x4bb41cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4bb420: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4BB420u;
    SET_GPR_U32(ctx, 31, 0x4BB428u);
    ctx->pc = 0x4BB424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BB420u;
    // 0x4bb424: 0x8fa50030  lw          $a1, 0x30($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4BB420u, 0x4BB428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BB428u;
label_4bb428:
    // 0x4bb428: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x4bb428u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x4bb42c: 0x34635555  ori         $v1, $v1, 0x5555
    ctx->pc = 0x4bb42cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21845);
    // 0x4bb430: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4bb430u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4bb434: 0x10600013  beqz        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x4BB434u;
    {
        const bool branch_taken_0x4bb434 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BB438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB434u;
        // 0x4bb438: 0x2403fffb  addiu       $v1, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bb434) {
            ctx->pc = 0x4BB484u;
            goto label_4bb484;
        }
    }
    ctx->pc = 0x4BB43Cu;
    // 0x4bb43c: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x4bb43cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4bb440: 0x8fa50030  lw          $a1, 0x30($sp)
    ctx->pc = 0x4bb440u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4bb444: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x4bb444u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4bb448: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4bb448u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4bb44c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4bb44cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4bb450: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4bb450u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4bb454: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x4bb454u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x4bb458: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x4bb458u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4bb45c: 0xe6400208  swc1        $f0, 0x208($s2)
    ctx->pc = 0x4bb45cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 520), bits); }
    // 0x4bb460: 0xa2440214  sb          $a0, 0x214($s2)
    ctx->pc = 0x4bb460u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 532), (uint8_t)GPR_U32(ctx, 4));
    // 0x4bb464: 0xae450210  sw          $a1, 0x210($s2)
    ctx->pc = 0x4bb464u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 528), GPR_U32(ctx, 5));
    // 0x4bb468: 0xae45020c  sw          $a1, 0x20C($s2)
    ctx->pc = 0x4bb468u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 524), GPR_U32(ctx, 5));
    // 0x4bb46c: 0xa2630002  sb          $v1, 0x2($s3)
    ctx->pc = 0x4bb46cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x4bb470: 0xc64001b0  lwc1        $f0, 0x1B0($s2)
    ctx->pc = 0x4bb470u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4bb474: 0xe6600004  swc1        $f0, 0x4($s3)
    ctx->pc = 0x4bb474u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4), bits); }
    // 0x4bb478: 0xc64101b4  lwc1        $f1, 0x1B4($s2)
    ctx->pc = 0x4bb478u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4bb47c: 0x10000084  b           . + 4 + (0x84 << 2)
    ctx->pc = 0x4BB47Cu;
    {
        const bool branch_taken_0x4bb47c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BB480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB47Cu;
        // 0x4bb480: 0xe6610008  swc1        $f1, 0x8($s3) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bb47c) {
            ctx->pc = 0x4BB690u;
            goto label_4bb690;
        }
    }
    ctx->pc = 0x4BB484u;
label_4bb484:
    // 0x4bb484: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x4bb484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4bb488: 0xae600008  sw          $zero, 0x8($s3)
    ctx->pc = 0x4bb488u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 0));
    // 0x4bb48c: 0xa2620002  sb          $v0, 0x2($s3)
    ctx->pc = 0x4bb48cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x4bb490: 0x1000007f  b           . + 4 + (0x7F << 2)
    ctx->pc = 0x4BB490u;
    {
        const bool branch_taken_0x4bb490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BB494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB490u;
        // 0x4bb494: 0xae600004  sw          $zero, 0x4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bb490) {
            ctx->pc = 0x4BB690u;
            goto label_4bb690;
        }
    }
    ctx->pc = 0x4BB498u;
label_4bb498:
    // 0x4bb498: 0x8e44000c  lw          $a0, 0xC($s2)
    ctx->pc = 0x4bb498u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4bb49c: 0x30820004  andi        $v0, $a0, 0x4
    ctx->pc = 0x4bb49cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
    // 0x4bb4a0: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4BB4A0u;
    {
        const bool branch_taken_0x4bb4a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BB4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB4A0u;
        // 0x4bb4a4: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bb4a0) {
            ctx->pc = 0x4BB4DCu;
            goto label_4bb4dc;
        }
    }
    ctx->pc = 0x4BB4A8u;
    // 0x4bb4a8: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x4bb4a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4bb4ac: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x4bb4acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x4bb4b0: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x4bb4b0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x4bb4b4: 0xa2630002  sb          $v1, 0x2($s3)
    ctx->pc = 0x4bb4b4u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x4bb4b8: 0xc6600004  lwc1        $f0, 0x4($s3)
    ctx->pc = 0x4bb4b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4bb4bc: 0xc64101b0  lwc1        $f1, 0x1B0($s2)
    ctx->pc = 0x4bb4bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4bb4c0: 0xc6620008  lwc1        $f2, 0x8($s3)
    ctx->pc = 0x4bb4c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4bb4c4: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x4bb4c4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x4bb4c8: 0xe6610004  swc1        $f1, 0x4($s3)
    ctx->pc = 0x4bb4c8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4), bits); }
    // 0x4bb4cc: 0xc64001b4  lwc1        $f0, 0x1B4($s2)
    ctx->pc = 0x4bb4ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4bb4d0: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x4bb4d0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x4bb4d4: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x4BB4D4u;
    {
        const bool branch_taken_0x4bb4d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BB4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB4D4u;
        // 0x4bb4d8: 0xe6600008  swc1        $f0, 0x8($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bb4d4) {
            ctx->pc = 0x4BB664u;
            goto label_4bb664;
        }
    }
    ctx->pc = 0x4BB4DCu;
label_4bb4dc:
    // 0x4bb4dc: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x4bb4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4bb4e0: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x4bb4e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4bb4e4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4bb4e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4bb4e8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4bb4e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4bb4ec: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x4bb4ecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bb4f0: 0xa2430214  sb          $v1, 0x214($s2)
    ctx->pc = 0x4bb4f0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x4bb4f4: 0xae420210  sw          $v0, 0x210($s2)
    ctx->pc = 0x4bb4f4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 528), GPR_U32(ctx, 2));
    // 0x4bb4f8: 0xe6400208  swc1        $f0, 0x208($s2)
    ctx->pc = 0x4bb4f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 520), bits); }
    // 0x4bb4fc: 0x10000064  b           . + 4 + (0x64 << 2)
    ctx->pc = 0x4BB4FCu;
    {
        const bool branch_taken_0x4bb4fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BB500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB4FCu;
        // 0x4bb500: 0xae42020c  sw          $v0, 0x20C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 524), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bb4fc) {
            ctx->pc = 0x4BB690u;
            goto label_4bb690;
        }
    }
    ctx->pc = 0x4BB504u;
label_4bb504:
    // 0x4bb504: 0xa2400214  sb          $zero, 0x214($s2)
    ctx->pc = 0x4bb504u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x4bb508: 0xae400208  sw          $zero, 0x208($s2)
    ctx->pc = 0x4bb508u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 520), GPR_U32(ctx, 0));
    // 0x4bb50c: 0x8e4401c8  lw          $a0, 0x1C8($s2)
    ctx->pc = 0x4bb50cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4bb510: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4BB510u;
    SET_GPR_U32(ctx, 31, 0x4BB518u);
    ctx->pc = 0x4BB514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BB510u;
    // 0x4bb514: 0x8fa50030  lw          $a1, 0x30($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4BB510u, 0x4BB518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BB518u;
label_4bb518:
    // 0x4bb518: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x4bb518u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x4bb51c: 0x34635555  ori         $v1, $v1, 0x5555
    ctx->pc = 0x4bb51cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21845);
    // 0x4bb520: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4bb520u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4bb524: 0x14600059  bnez        $v1, . + 4 + (0x59 << 2)
    ctx->pc = 0x4BB524u;
    {
        const bool branch_taken_0x4bb524 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4BB528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB524u;
        // 0x4bb528: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bb524) {
            ctx->pc = 0x4BB68Cu;
            goto label_4bb68c;
        }
    }
    ctx->pc = 0x4BB52Cu;
    // 0x4bb52c: 0xc14e98c  jal         func_53A630
    ctx->pc = 0x4BB52Cu;
    SET_GPR_U32(ctx, 31, 0x4BB534u);
    ctx->pc = 0x4BB530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BB52Cu;
    // 0x4bb530: 0x92440001  lbu         $a0, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A630u, 0x4BB52Cu, 0x4BB534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BB534u;
label_4bb534:
    // 0x4bb534: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x4bb534u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4bb538: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4bb538u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bb53c: 0xc12ec3a  jal         func_4BB0E8
    ctx->pc = 0x4BB53Cu;
    SET_GPR_U32(ctx, 31, 0x4BB544u);
    ctx->pc = 0x4BB540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BB53Cu;
    // 0x4bb540: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BB0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BB0E8u, 0x4BB53Cu, 0x4BB544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BB544u;
label_4bb544:
    // 0x4bb544: 0xc64101b4  lwc1        $f1, 0x1B4($s2)
    ctx->pc = 0x4bb544u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4bb548: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x4bb548u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x4bb54c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4bb54cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4bb550: 0x46010041  sub.s       $f1, $f0, $f1
    ctx->pc = 0x4bb550u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4bb554: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x4bb554u;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x4bb558: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x4bb558u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4bb55c: 0x0  nop
    ctx->pc = 0x4bb55cu;
    // NOP
    // 0x4bb560: 0x45010049  bc1t        . + 4 + (0x49 << 2)
    ctx->pc = 0x4BB560u;
    {
        const bool branch_taken_0x4bb560 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4BB564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB560u;
        // 0x4bb564: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bb560) {
            ctx->pc = 0x4BB688u;
            goto label_4bb688;
        }
    }
    ctx->pc = 0x4BB568u;
    // 0x4bb568: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x4bb568u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4bb56c: 0xc64101b0  lwc1        $f1, 0x1B0($s2)
    ctx->pc = 0x4bb56cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4bb570: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4bb570u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4bb574: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4bb574u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4bb578: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4bb578u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4bb57c: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4bb57cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4bb580: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4bb580u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4bb584: 0x0  nop
    ctx->pc = 0x4bb584u;
    // NOP
    // 0x4bb588: 0x45010040  bc1t        . + 4 + (0x40 << 2)
    ctx->pc = 0x4BB588u;
    {
        const bool branch_taken_0x4bb588 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4BB58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB588u;
        // 0x4bb58c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bb588) {
            ctx->pc = 0x4BB68Cu;
            goto label_4bb68c;
        }
    }
    ctx->pc = 0x4BB590u;
    // 0x4bb590: 0x8e440324  lw          $a0, 0x324($s2)
    ctx->pc = 0x4bb590u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    // 0x4bb594: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4BB594u;
    SET_GPR_U32(ctx, 31, 0x4BB59Cu);
    ctx->pc = 0x4BB598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BB594u;
    // 0x4bb598: 0x2410002b  addiu       $s0, $zero, 0x2B (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4BB594u, 0x4BB59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BB59Cu;
label_4bb59c:
    // 0x4bb59c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4bb59cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4bb5a0: 0x14500012  bne         $v0, $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4BB5A0u;
    {
        const bool branch_taken_0x4bb5a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x4BB5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB5A0u;
        // 0x4bb5a4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bb5a0) {
            ctx->pc = 0x4BB5ECu;
            goto label_4bb5ec;
        }
    }
    ctx->pc = 0x4BB5A8u;
    // 0x4bb5a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4bb5a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bb5ac: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4BB5ACu;
    SET_GPR_U32(ctx, 31, 0x4BB5B4u);
    ctx->pc = 0x4BB5B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BB5ACu;
    // 0x4bb5b0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4BB5ACu, 0x4BB5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BB5B4u;
label_4bb5b4:
    // 0x4bb5b4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4bb5b4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bb5b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4bb5b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4bb5bc: 0x5062000a  beql        $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4BB5BCu;
    {
        const bool branch_taken_0x4bb5bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x4bb5bc) {
            ctx->pc = 0x4BB5C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BB5BCu;
            // 0x4bb5c0: 0x2410002d  addiu       $s0, $zero, 0x2D (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BB5E8u;
            goto label_4bb5e8;
        }
    }
    ctx->pc = 0x4BB5C4u;
    // 0x4bb5c4: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4BB5C4u;
    {
        const bool branch_taken_0x4bb5c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BB5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB5C4u;
        // 0x4bb5c8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bb5c4) {
            ctx->pc = 0x4BB5DCu;
            goto label_4bb5dc;
        }
    }
    ctx->pc = 0x4BB5CCu;
    // 0x4bb5cc: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4BB5CCu;
    {
        const bool branch_taken_0x4bb5cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4BB5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB5CCu;
        // 0x4bb5d0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bb5cc) {
            ctx->pc = 0x4BB5E4u;
            goto label_4bb5e4;
        }
    }
    ctx->pc = 0x4BB5D4u;
    // 0x4bb5d4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4BB5D4u;
    {
        const bool branch_taken_0x4bb5d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4bb5d4) {
            ctx->pc = 0x4BB5ECu;
            goto label_4bb5ec;
        }
    }
    ctx->pc = 0x4BB5DCu;
label_4bb5dc:
    // 0x4bb5dc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4BB5DCu;
    {
        const bool branch_taken_0x4bb5dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BB5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB5DCu;
        // 0x4bb5e0: 0x2410002c  addiu       $s0, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bb5dc) {
            ctx->pc = 0x4BB5E8u;
            goto label_4bb5e8;
        }
    }
    ctx->pc = 0x4BB5E4u;
label_4bb5e4:
    // 0x4bb5e4: 0x2410002f  addiu       $s0, $zero, 0x2F
    ctx->pc = 0x4bb5e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
label_4bb5e8:
    // 0x4bb5e8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4bb5e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4bb5ec:
    // 0x4bb5ec: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4BB5ECu;
    SET_GPR_U32(ctx, 31, 0x4BB5F4u);
    ctx->pc = 0x4BB5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BB5ECu;
    // 0x4bb5f0: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4BB5ECu, 0x4BB5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BB5F4u;
label_4bb5f4:
    // 0x4bb5f4: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x4bb5f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4bb5f8: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x4bb5f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4bb5fc: 0x8e440324  lw          $a0, 0x324($s2)
    ctx->pc = 0x4bb5fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    // 0x4bb600: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x4bb600u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bb604: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4bb604u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4bb608: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4bb608u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4bb60c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4bb60cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4bb610: 0x8e450328  lw          $a1, 0x328($s2)
    ctx->pc = 0x4bb610u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 808)));
    // 0x4bb614: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x4bb614u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bb618: 0x8e46032c  lw          $a2, 0x32C($s2)
    ctx->pc = 0x4bb618u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 812)));
    // 0x4bb61c: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4BB61Cu;
    SET_GPR_U32(ctx, 31, 0x4BB624u);
    ctx->pc = 0x4BB620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BB61Cu;
    // 0x4bb620: 0xae42000c  sw          $v0, 0xC($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4BB61Cu, 0x4BB624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BB624u;
label_4bb624:
    // 0x4bb624: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x4bb624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x4bb628: 0xa660000c  sh          $zero, 0xC($s3)
    ctx->pc = 0x4bb628u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 12), (uint16_t)GPR_U32(ctx, 0));
    // 0x4bb62c: 0xa2620002  sb          $v0, 0x2($s3)
    ctx->pc = 0x4bb62cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x4bb630: 0xc14e54a  jal         func_539528
    ctx->pc = 0x4BB630u;
    SET_GPR_U32(ctx, 31, 0x4BB638u);
    ctx->pc = 0x4BB634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BB630u;
    // 0x4bb634: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x539528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x539528u, 0x4BB630u, 0x4BB638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BB638u;
label_4bb638:
    // 0x4bb638: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x4BB638u;
    {
        const bool branch_taken_0x4bb638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4bb638) {
            ctx->pc = 0x4BB690u;
            goto label_4bb690;
        }
    }
    ctx->pc = 0x4BB640u;
label_4bb640:
    // 0x4bb640: 0x8e44000c  lw          $a0, 0xC($s2)
    ctx->pc = 0x4bb640u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4bb644: 0x30820004  andi        $v0, $a0, 0x4
    ctx->pc = 0x4bb644u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
    // 0x4bb648: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4BB648u;
    {
        const bool branch_taken_0x4bb648 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BB64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB648u;
        // 0x4bb64c: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bb648) {
            ctx->pc = 0x4BB670u;
            goto label_4bb670;
        }
    }
    ctx->pc = 0x4BB650u;
    // 0x4bb650: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x4bb650u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4bb654: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x4bb654u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x4bb658: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x4bb658u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bb65c: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x4bb65cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x4bb660: 0xa2630002  sb          $v1, 0x2($s3)
    ctx->pc = 0x4bb660u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 3));
label_4bb664:
    // 0x4bb664: 0xa2400214  sb          $zero, 0x214($s2)
    ctx->pc = 0x4bb664u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x4bb668: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x4BB668u;
    {
        const bool branch_taken_0x4bb668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BB66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB668u;
        // 0x4bb66c: 0xae400208  sw          $zero, 0x208($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 520), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bb668) {
            ctx->pc = 0x4BB690u;
            goto label_4bb690;
        }
    }
    ctx->pc = 0x4BB670u;
label_4bb670:
    // 0x4bb670: 0x9662000c  lhu         $v0, 0xC($s3)
    ctx->pc = 0x4bb670u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x4bb674: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4bb674u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bb678: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x4bb678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x4bb67c: 0x2c630169  sltiu       $v1, $v1, 0x169
    ctx->pc = 0x4bb67cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)361) ? 1 : 0);
    // 0x4bb680: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4BB680u;
    {
        const bool branch_taken_0x4bb680 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4BB684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB680u;
        // 0x4bb684: 0xa662000c  sh          $v0, 0xC($s3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 19), 12), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bb680) {
            ctx->pc = 0x4BB690u;
            goto label_4bb690;
        }
    }
    ctx->pc = 0x4BB688u;
label_4bb688:
    // 0x4bb688: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x4bb688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_4bb68c:
    // 0x4bb68c: 0xa2620002  sb          $v0, 0x2($s3)
    ctx->pc = 0x4bb68cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 2));
label_4bb690:
    // 0x4bb690: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4BB690u;
    SET_GPR_U32(ctx, 31, 0x4BB698u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4BB690u, 0x4BB698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BB698u;
label_4bb698:
    // 0x4bb698: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x4bb698u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x4bb69c: 0x2a00a  movz        $s4, $zero, $v0
    ctx->pc = 0x4bb69cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 0));
    // 0x4bb6a0: 0x12800004  beqz        $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x4BB6A0u;
    {
        const bool branch_taken_0x4bb6a0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BB6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB6A0u;
        // 0x4bb6a4: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bb6a0) {
            ctx->pc = 0x4BB6B4u;
            goto label_4bb6b4;
        }
    }
    ctx->pc = 0x4BB6A8u;
    // 0x4bb6a8: 0xc14e558  jal         func_539560
    ctx->pc = 0x4BB6A8u;
    SET_GPR_U32(ctx, 31, 0x4BB6B0u);
    ctx->pc = 0x4BB6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BB6A8u;
    // 0x4bb6ac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x539560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x539560u, 0x4BB6A8u, 0x4BB6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BB6B0u;
label_4bb6b0:
    // 0x4bb6b0: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x4bb6b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_4bb6b4:
    // 0x4bb6b4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4bb6b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bb6b8: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x4bb6b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4bb6bc: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x4bb6bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4bb6c0: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x4bb6c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4bb6c4: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x4bb6c4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4bb6c8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x4bb6c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4bb6cc: 0x3e00008  jr          $ra
    ctx->pc = 0x4BB6CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BB6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB6CCu;
        // 0x4bb6d0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BB6CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BB6D4u;
}
