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

// Function: sub_0060C2F8
// Address: 0x60c2f8 - 0x60c4c8
void sub_0060C2F8_0x60c2f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0060C2F8_0x60c2f8");
#endif

    switch (ctx->pc) {
        case 0x60c31cu: goto label_60c31c;
        case 0x60c34cu: goto label_60c34c;
        case 0x60c364u: goto label_60c364;
        case 0x60c37cu: goto label_60c37c;
        case 0x60c3b0u: goto label_60c3b0;
        case 0x60c3fcu: goto label_60c3fc;
        case 0x60c414u: goto label_60c414;
        case 0x60c428u: goto label_60c428;
        case 0x60c43cu: goto label_60c43c;
        case 0x60c444u: goto label_60c444;
        case 0x60c484u: goto label_60c484;
        case 0x60c4a0u: goto label_60c4a0;
        default: break;
    }

    ctx->pc = 0x60c2f8u;

    // 0x60c2f8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x60c2f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x60c2fc: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x60c2fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x60c300: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x60c300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x60c304: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x60c304u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x60c308: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x60c308u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60c30c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x60c30cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x60c310: 0xe7b50068  swc1        $f21, 0x68($sp)
    ctx->pc = 0x60c310u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x60c314: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x60C314u;
    SET_GPR_U32(ctx, 31, 0x60C31Cu);
    ctx->pc = 0x60C318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60C314u;
    // 0x60c318: 0xe7b40060  swc1        $f20, 0x60($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x60C314u, 0x60C31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60C31Cu;
label_60c31c:
    // 0x60c31c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x60c31cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x60c320: 0x8c8475f0  lw          $a0, 0x75F0($a0)
    ctx->pc = 0x60c320u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9075F0u));
    // 0x60c324: 0x24510014  addiu       $s1, $v0, 0x14
    ctx->pc = 0x60c324u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 20));
    // 0x60c328: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x60c328u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x60c32c: 0x90820024  lbu         $v0, 0x24($a0)
    ctx->pc = 0x60c32cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x60c330: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x60C330u;
    {
        const bool branch_taken_0x60c330 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x60c330) {
            ctx->pc = 0x60C35Cu;
            goto label_60c35c;
        }
    }
    ctx->pc = 0x60C338u;
    // 0x60c338: 0x90820014  lbu         $v0, 0x14($a0)
    ctx->pc = 0x60c338u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x60c33c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x60C33Cu;
    {
        const bool branch_taken_0x60c33c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x60c33c) {
            ctx->pc = 0x60C35Cu;
            goto label_60c35c;
        }
    }
    ctx->pc = 0x60C344u;
    // 0x60c344: 0xc18cdd8  jal         func_633760
    ctx->pc = 0x60C344u;
    SET_GPR_U32(ctx, 31, 0x60C34Cu);
    ctx->pc = 0x633760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633760u, 0x60C344u, 0x60C34Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60C34Cu;
label_60c34c:
    // 0x60c34c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x60C34Cu;
    {
        const bool branch_taken_0x60c34c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60C350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60C34Cu;
        // 0x60c350: 0x8f829e80  lw          $v0, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60c34c) {
            ctx->pc = 0x60C35Cu;
            goto label_60c35c;
        }
    }
    ctx->pc = 0x60C354u;
    // 0x60c354: 0x90430004  lbu         $v1, 0x4($v0)
    ctx->pc = 0x60c354u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x60c358: 0x2c720001  sltiu       $s2, $v1, 0x1
    ctx->pc = 0x60c358u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_60c35c:
    // 0x60c35c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x60C35Cu;
    SET_GPR_U32(ctx, 31, 0x60C364u);
    ctx->pc = 0x60C360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60C35Cu;
    // 0x60c360: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x60C35Cu, 0x60C364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60C364u;
label_60c364:
    // 0x60c364: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x60C364u;
    {
        const bool branch_taken_0x60c364 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x60c364) {
            ctx->pc = 0x60C368u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60C364u;
            // 0x60c368: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60C374u;
            goto label_60c374;
        }
    }
    ctx->pc = 0x60C36Cu;
    // 0x60c36c: 0x56400001  bnel        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x60C36Cu;
    {
        const bool branch_taken_0x60c36c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x60c36c) {
            ctx->pc = 0x60C370u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60C36Cu;
            // 0x60c370: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60C374u;
            goto label_60c374;
        }
    }
    ctx->pc = 0x60C374u;
label_60c374:
    // 0x60c374: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x60C374u;
    SET_GPR_U32(ctx, 31, 0x60C37Cu);
    ctx->pc = 0x60C378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60C374u;
    // 0x60c378: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x60C374u, 0x60C37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60C37Cu;
label_60c37c:
    // 0x60c37c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x60c37cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x60c380: 0x54430049  bnel        $v0, $v1, . + 4 + (0x49 << 2)
    ctx->pc = 0x60C380u;
    {
        const bool branch_taken_0x60c380 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x60c380) {
            ctx->pc = 0x60C384u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60C380u;
            // 0x60c384: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60C4A8u;
            goto label_60c4a8;
        }
    }
    ctx->pc = 0x60C388u;
    // 0x60c388: 0x92220013  lbu         $v0, 0x13($s1)
    ctx->pc = 0x60c388u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 19)));
    // 0x60c38c: 0x50400046  beql        $v0, $zero, . + 4 + (0x46 << 2)
    ctx->pc = 0x60C38Cu;
    {
        const bool branch_taken_0x60c38c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x60c38c) {
            ctx->pc = 0x60C390u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60C38Cu;
            // 0x60c390: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60C4A8u;
            goto label_60c4a8;
        }
    }
    ctx->pc = 0x60C394u;
    // 0x60c394: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x60c394u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x60c398: 0x54400043  bnel        $v0, $zero, . + 4 + (0x43 << 2)
    ctx->pc = 0x60C398u;
    {
        const bool branch_taken_0x60c398 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x60c398) {
            ctx->pc = 0x60C39Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60C398u;
            // 0x60c39c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60C4A8u;
            goto label_60c4a8;
        }
    }
    ctx->pc = 0x60C3A0u;
    // 0x60c3a0: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x60c3a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x60c3a4: 0x8c846fa0  lw          $a0, 0x6FA0($a0)
    ctx->pc = 0x60c3a4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906FA0u));
    // 0x60c3a8: 0xc16ceb0  jal         func_5B3AC0
    ctx->pc = 0x60C3A8u;
    SET_GPR_U32(ctx, 31, 0x60C3B0u);
    ctx->pc = 0x60C3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60C3A8u;
    // 0x60c3ac: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B3AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B3AC0u, 0x60C3A8u, 0x60C3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60C3B0u;
label_60c3b0:
    // 0x60c3b0: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x60c3b0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x60c3b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x60c3b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x60c3b8: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x60C3B8u;
    {
        const bool branch_taken_0x60c3b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x60C3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60C3B8u;
        // 0x60c3bc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60c3b8) {
            ctx->pc = 0x60C3D4u;
            goto label_60c3d4;
        }
    }
    ctx->pc = 0x60C3C0u;
    // 0x60c3c0: 0x3c013d75  lui         $at, 0x3D75
    ctx->pc = 0x60c3c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15733 << 16));
    // 0x60c3c4: 0x3421c28f  ori         $at, $at, 0xC28F
    ctx->pc = 0x60c3c4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49807);
    // 0x60c3c8: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x60c3c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x60c3cc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x60C3CCu;
    {
        const bool branch_taken_0x60c3cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x60c3cc) {
            ctx->pc = 0x60C3F4u;
            goto label_60c3f4;
        }
    }
    ctx->pc = 0x60C3D4u;
label_60c3d4:
    // 0x60c3d4: 0x3c013cf5  lui         $at, 0x3CF5
    ctx->pc = 0x60c3d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15605 << 16));
    // 0x60c3d8: 0x3421c28f  ori         $at, $at, 0xC28F
    ctx->pc = 0x60c3d8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49807);
    // 0x60c3dc: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x60c3dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x60c3e0: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x60C3E0u;
    {
        const bool branch_taken_0x60c3e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x60c3e0) {
            ctx->pc = 0x60C3F4u;
            goto label_60c3f4;
        }
    }
    ctx->pc = 0x60C3E8u;
    // 0x60c3e8: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x60c3e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x60c3ec: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x60c3ecu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x60c3f0: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x60c3f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
label_60c3f4:
    // 0x60c3f4: 0xc15c5fc  jal         func_5717F0
    ctx->pc = 0x60C3F4u;
    SET_GPR_U32(ctx, 31, 0x60C3FCu);
    ctx->pc = 0x5717F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5717F0u, 0x60C3F4u, 0x60C3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60C3FCu;
label_60c3fc:
    // 0x60c3fc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x60c3fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x60c400: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x60C400u;
    {
        const bool branch_taken_0x60c400 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x60c400) {
            ctx->pc = 0x60C40Cu;
            goto label_60c40c;
        }
    }
    ctx->pc = 0x60C408u;
    // 0x60c408: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x60c408u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
label_60c40c:
    // 0x60c40c: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x60C40Cu;
    SET_GPR_U32(ctx, 31, 0x60C414u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x60C40Cu, 0x60C414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60C414u;
label_60c414:
    // 0x60c414: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x60c414u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x60c418: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x60C418u;
    {
        const bool branch_taken_0x60c418 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x60c418) {
            ctx->pc = 0x60C434u;
            goto label_60c434;
        }
    }
    ctx->pc = 0x60C420u;
    // 0x60c420: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x60C420u;
    SET_GPR_U32(ctx, 31, 0x60C428u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x60C420u, 0x60C428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60C428u;
label_60c428:
    // 0x60c428: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x60c428u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x60c42c: 0x14430013  bne         $v0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x60C42Cu;
    {
        const bool branch_taken_0x60c42c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x60c42c) {
            ctx->pc = 0x60C47Cu;
            goto label_60c47c;
        }
    }
    ctx->pc = 0x60C434u;
label_60c434:
    // 0x60c434: 0xc17829e  jal         func_5E0A78
    ctx->pc = 0x60C434u;
    SET_GPR_U32(ctx, 31, 0x60C43Cu);
    ctx->pc = 0x5E0A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A78u, 0x60C434u, 0x60C43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60C43Cu;
label_60c43c:
    // 0x60c43c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x60C43Cu;
    SET_GPR_U32(ctx, 31, 0x60C444u);
    ctx->pc = 0x60C440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60C43Cu;
    // 0x60c440: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x60C43Cu, 0x60C444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60C444u;
label_60c444:
    // 0x60c444: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x60c444u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x60c448: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x60c448u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x60c44c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x60c44cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x60c450: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x60c450u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x60c454: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x60c454u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x60c458: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x60c458u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x60c45c: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x60c45cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x60c460: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x60c460u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60c464: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x60c464u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x60c468: 0x46140834  c.lt.s      $f1, $f20
    ctx->pc = 0x60c468u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60c46c: 0x0  nop
    ctx->pc = 0x60c46cu;
    // NOP
    // 0x60c470: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x60C470u;
    {
        const bool branch_taken_0x60c470 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x60c470) {
            ctx->pc = 0x60C47Cu;
            goto label_60c47c;
        }
    }
    ctx->pc = 0x60C478u;
    // 0x60c478: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x60c478u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
label_60c47c:
    // 0x60c47c: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x60C47Cu;
    SET_GPR_U32(ctx, 31, 0x60C484u);
    ctx->pc = 0x60C480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60C47Cu;
    // 0x60c480: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x60C47Cu, 0x60C484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60C484u;
label_60c484:
    // 0x60c484: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x60c484u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60c488: 0x0  nop
    ctx->pc = 0x60c488u;
    // NOP
    // 0x60c48c: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x60C48Cu;
    {
        const bool branch_taken_0x60c48c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x60c48c) {
            ctx->pc = 0x60C490u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60C48Cu;
            // 0x60c490: 0xa2200013  sb          $zero, 0x13($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 19), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60C4A4u;
            goto label_60c4a4;
        }
    }
    ctx->pc = 0x60C494u;
    // 0x60c494: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x60c494u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x60c498: 0xc168566  jal         func_5A1598
    ctx->pc = 0x60C498u;
    SET_GPR_U32(ctx, 31, 0x60C4A0u);
    ctx->pc = 0x60C49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60C498u;
    // 0x60c49c: 0x248473c0  addiu       $a0, $a0, 0x73C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1598u, 0x60C498u, 0x60C4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60C4A0u;
label_60c4a0:
    // 0x60c4a0: 0xa2200013  sb          $zero, 0x13($s1)
    ctx->pc = 0x60c4a0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 19), (uint8_t)GPR_U32(ctx, 0));
label_60c4a4:
    // 0x60c4a4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x60c4a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_60c4a8:
    // 0x60c4a8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x60c4a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x60c4ac: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x60c4acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x60c4b0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x60c4b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x60c4b4: 0xc7b50068  lwc1        $f21, 0x68($sp)
    ctx->pc = 0x60c4b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x60c4b8: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x60c4b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x60c4bc: 0x3e00008  jr          $ra
    ctx->pc = 0x60C4BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x60C4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60C4BCu;
        // 0x60c4c0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60C4BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x60C4C4u;
    // 0x60c4c4: 0x0  nop
    ctx->pc = 0x60c4c4u;
    // NOP
}
