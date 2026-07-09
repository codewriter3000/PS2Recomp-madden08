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

// Function: sub_0053C348
// Address: 0x53c348 - 0x53c508
void sub_0053C348_0x53c348(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0053C348_0x53c348");
#endif

    switch (ctx->pc) {
        case 0x53c384u: goto label_53c384;
        case 0x53c3b4u: goto label_53c3b4;
        case 0x53c3ecu: goto label_53c3ec;
        case 0x53c410u: goto label_53c410;
        case 0x53c420u: goto label_53c420;
        case 0x53c438u: goto label_53c438;
        case 0x53c444u: goto label_53c444;
        case 0x53c44cu: goto label_53c44c;
        case 0x53c460u: goto label_53c460;
        case 0x53c468u: goto label_53c468;
        case 0x53c478u: goto label_53c478;
        case 0x53c48cu: goto label_53c48c;
        case 0x53c4a0u: goto label_53c4a0;
        case 0x53c4ccu: goto label_53c4cc;
        default: break;
    }

    ctx->pc = 0x53c348u;

    // 0x53c348: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x53c348u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x53c34c: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x53c34cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x53c350: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x53c350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x53c354: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x53c354u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53c358: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x53c358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x53c35c: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x53c35cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x53c360: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x53c360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x53c364: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x53c364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x53c368: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x53c368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x53c36c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x53c36cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x53c370: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x53c370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
    // 0x53c374: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x53c374u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x53c378: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x53c378u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x53c37c: 0xc129814  jal         func_4A6050
    ctx->pc = 0x53C37Cu;
    SET_GPR_U32(ctx, 31, 0x53C384u);
    ctx->pc = 0x53C380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53C37Cu;
    // 0x53c380: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6050u, 0x53C37Cu, 0x53C384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53C384u;
label_53c384:
    // 0x53c384: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x53c384u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53c388: 0x8f828e14  lw          $v0, -0x71EC($gp)
    ctx->pc = 0x53c388u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938132)));
    // 0x53c38c: 0x50400052  beql        $v0, $zero, . + 4 + (0x52 << 2)
    ctx->pc = 0x53C38Cu;
    {
        const bool branch_taken_0x53c38c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x53c38c) {
            ctx->pc = 0x53C390u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53C38Cu;
            // 0x53c390: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x53C4D8u;
            goto label_53c4d8;
        }
    }
    ctx->pc = 0x53C394u;
    // 0x53c394: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x53c394u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x53c398: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x53c398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x53c39c: 0x5462004e  bnel        $v1, $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x53C39Cu;
    {
        const bool branch_taken_0x53c39c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x53c39c) {
            ctx->pc = 0x53C3A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53C39Cu;
            // 0x53c3a0: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x53C4D8u;
            goto label_53c4d8;
        }
    }
    ctx->pc = 0x53C3A4u;
    // 0x53c3a4: 0x52c0004c  beql        $s6, $zero, . + 4 + (0x4C << 2)
    ctx->pc = 0x53C3A4u;
    {
        const bool branch_taken_0x53c3a4 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x53c3a4) {
            ctx->pc = 0x53C3A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53C3A4u;
            // 0x53c3a8: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x53C4D8u;
            goto label_53c4d8;
        }
    }
    ctx->pc = 0x53C3ACu;
    // 0x53c3ac: 0xc14eff2  jal         func_53BFC8
    ctx->pc = 0x53C3ACu;
    SET_GPR_U32(ctx, 31, 0x53C3B4u);
    ctx->pc = 0x53C3B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53C3ACu;
    // 0x53c3b0: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53BFC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53BFC8u, 0x53C3ACu, 0x53C3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53C3B4u;
label_53c3b4:
    // 0x53c3b4: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x53c3b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x53c3b8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x53c3b8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53c3bc: 0x2c620020  sltiu       $v0, $v1, 0x20
    ctx->pc = 0x53c3bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x53c3c0: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x53C3C0u;
    {
        const bool branch_taken_0x53c3c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x53c3c0) {
            ctx->pc = 0x53C3C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53C3C0u;
            // 0x53c3c4: 0x8f838e14  lw          $v1, -0x71EC($gp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938132)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x53C3F8u;
            goto label_53c3f8;
        }
    }
    ctx->pc = 0x53C3C8u;
    // 0x53c3c8: 0x2c620023  sltiu       $v0, $v1, 0x23
    ctx->pc = 0x53c3c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)35) ? 1 : 0);
    // 0x53c3cc: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x53C3CCu;
    {
        const bool branch_taken_0x53c3cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x53C3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53C3CCu;
        // 0x53c3d0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53c3cc) {
            ctx->pc = 0x53C3E4u;
            goto label_53c3e4;
        }
    }
    ctx->pc = 0x53C3D4u;
    // 0x53c3d4: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x53c3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x53c3d8: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x53C3D8u;
    {
        const bool branch_taken_0x53c3d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x53C3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53C3D8u;
        // 0x53c3dc: 0x8f838e14  lw          $v1, -0x71EC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938132)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53c3d8) {
            ctx->pc = 0x53C3F8u;
            goto label_53c3f8;
        }
    }
    ctx->pc = 0x53C3E0u;
    // 0x53c3e0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x53c3e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_53c3e4:
    // 0x53c3e4: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x53C3E4u;
    SET_GPR_U32(ctx, 31, 0x53C3ECu);
    ctx->pc = 0x53C3E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53C3E4u;
    // 0x53c3e8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x53C3E4u, 0x53C3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53C3ECu;
label_53c3ec:
    // 0x53c3ec: 0x24140003  addiu       $s4, $zero, 0x3
    ctx->pc = 0x53c3ecu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x53c3f0: 0x2a00a  movz        $s4, $zero, $v0
    ctx->pc = 0x53c3f0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 0));
    // 0x53c3f4: 0x8f838e14  lw          $v1, -0x71EC($gp)
    ctx->pc = 0x53c3f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938132)));
label_53c3f8:
    // 0x53c3f8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x53c3f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53c3fc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x53c3fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53c400: 0xa0600001  sb          $zero, 0x1($v1)
    ctx->pc = 0x53c400u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x53c404: 0x8f828e14  lw          $v0, -0x71EC($gp)
    ctx->pc = 0x53c404u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938132)));
    // 0x53c408: 0xc1670fc  jal         func_59C3F0
    ctx->pc = 0x53C408u;
    SET_GPR_U32(ctx, 31, 0x53C410u);
    ctx->pc = 0x53C40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53C408u;
    // 0x53c40c: 0xa0400002  sb          $zero, 0x2($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59C3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59C3F0u, 0x53C408u, 0x53C410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53C410u;
label_53c410:
    // 0x53c410: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x53C410u;
    {
        const bool branch_taken_0x53c410 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53C414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53C410u;
        // 0x53c414: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53c410) {
            ctx->pc = 0x53C4D4u;
            goto label_53c4d4;
        }
    }
    ctx->pc = 0x53C418u;
    // 0x53c418: 0xc14f078  jal         func_53C1E0
    ctx->pc = 0x53C418u;
    SET_GPR_U32(ctx, 31, 0x53C420u);
    ctx->pc = 0x53C41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53C418u;
    // 0x53c41c: 0x96d50004  lhu         $s5, 0x4($s6) (Delay Slot)
    SET_GPR_U32(ctx, 21, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53C1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53C1E0u, 0x53C418u, 0x53C420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53C420u;
label_53c420:
    // 0x53c420: 0x261700ec  addiu       $s7, $s0, 0xEC
    ctx->pc = 0x53c420u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 236));
    // 0x53c424: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x53c424u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x53c428: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x53c428u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x53c42c: 0x24843548  addiu       $a0, $a0, 0x3548
    ctx->pc = 0x53c42cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13640));
    // 0x53c430: 0xc11adea  jal         func_46B7A8
    ctx->pc = 0x53C430u;
    SET_GPR_U32(ctx, 31, 0x53C438u);
    ctx->pc = 0x53C434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53C430u;
    // 0x53c434: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B7A8u, 0x53C430u, 0x53C438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53C438u;
label_53c438:
    // 0x53c438: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x53c438u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53c43c: 0xc160e44  jal         func_583910
    ctx->pc = 0x53C43Cu;
    SET_GPR_U32(ctx, 31, 0x53C444u);
    ctx->pc = 0x53C440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53C43Cu;
    // 0x53c440: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x583910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x583910u, 0x53C43Cu, 0x53C444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53C444u;
label_53c444:
    // 0x53c444: 0xc14ebf4  jal         func_53AFD0
    ctx->pc = 0x53C444u;
    SET_GPR_U32(ctx, 31, 0x53C44Cu);
    ctx->pc = 0x53C448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53C444u;
    // 0x53c448: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53AFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53AFD0u, 0x53C444u, 0x53C44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53C44Cu;
label_53c44c:
    // 0x53c44c: 0x12a0001c  beqz        $s5, . + 4 + (0x1C << 2)
    ctx->pc = 0x53C44Cu;
    {
        const bool branch_taken_0x53c44c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x53C450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53C44Cu;
        // 0x53c450: 0x27b30010  addiu       $s3, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53c44c) {
            ctx->pc = 0x53C4C0u;
            goto label_53c4c0;
        }
    }
    ctx->pc = 0x53C454u;
    // 0x53c454: 0x241effff  addiu       $fp, $zero, -0x1
    ctx->pc = 0x53c454u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x53c458: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x53c458u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53c45c: 0x0  nop
    ctx->pc = 0x53c45cu;
    // NOP
label_53c460:
    // 0x53c460: 0xc1eb144  jal         func_7AC510
    ctx->pc = 0x53C460u;
    SET_GPR_U32(ctx, 31, 0x53C468u);
    ctx->pc = 0x53C464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53C460u;
    // 0x53c464: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AC510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AC510u, 0x53C460u, 0x53C468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53C468u;
label_53c468:
    // 0x53c468: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x53c468u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x53c46c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x53c46cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53c470: 0xc14efaa  jal         func_53BEA8
    ctx->pc = 0x53C470u;
    SET_GPR_U32(ctx, 31, 0x53C478u);
    ctx->pc = 0x53C474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53C470u;
    // 0x53c474: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53BEA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53BEA8u, 0x53C470u, 0x53C478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53C478u;
label_53c478:
    // 0x53c478: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x53c478u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53c47c: 0x123e000c  beq         $s1, $fp, . + 4 + (0xC << 2)
    ctx->pc = 0x53C47Cu;
    {
        const bool branch_taken_0x53c47c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 30));
        ctx->pc = 0x53C480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53C47Cu;
        // 0x53c480: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53c47c) {
            ctx->pc = 0x53C4B0u;
            goto label_53c4b0;
        }
    }
    ctx->pc = 0x53C484u;
    // 0x53c484: 0xc14ec38  jal         func_53B0E0
    ctx->pc = 0x53C484u;
    SET_GPR_U32(ctx, 31, 0x53C48Cu);
    ctx->pc = 0x53C488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53C484u;
    // 0x53c488: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53B0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53B0E0u, 0x53C484u, 0x53C48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53C48Cu;
label_53c48c:
    // 0x53c48c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x53c48cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53c490: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x53c490u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53c494: 0xa2110b68  sb          $s1, 0xB68($s0)
    ctx->pc = 0x53c494u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2920), (uint8_t)GPR_U32(ctx, 17));
    // 0x53c498: 0xc14f02c  jal         func_53C0B0
    ctx->pc = 0x53C498u;
    SET_GPR_U32(ctx, 31, 0x53C4A0u);
    ctx->pc = 0x53C49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53C498u;
    // 0x53c49c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53C0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53C0B0u, 0x53C498u, 0x53C4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53C4A0u;
label_53c4a0:
    // 0x53c4a0: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x53c4a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x53c4a4: 0x571021  addu        $v0, $v0, $s7
    ctx->pc = 0x53c4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x53c4a8: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x53c4a8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
    // 0x53c4ac: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x53c4acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_53c4b0:
    // 0x53c4b0: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x53c4b0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x53c4b4: 0x255182b  sltu        $v1, $s2, $s5
    ctx->pc = 0x53c4b4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x53c4b8: 0x1460ffe9  bnez        $v1, . + 4 + (-0x17 << 2)
    ctx->pc = 0x53C4B8u;
    {
        const bool branch_taken_0x53c4b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x53C4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53C4B8u;
        // 0x53c4bc: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53c4b8) {
            ctx->pc = 0x53C460u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53c460;
        }
    }
    ctx->pc = 0x53C4C0u;
label_53c4c0:
    // 0x53c4c0: 0x2404006d  addiu       $a0, $zero, 0x6D
    ctx->pc = 0x53c4c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 109));
    // 0x53c4c4: 0xc1c3e10  jal         func_70F840
    ctx->pc = 0x53C4C4u;
    SET_GPR_U32(ctx, 31, 0x53C4CCu);
    ctx->pc = 0x53C4C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53C4C4u;
    // 0x53c4c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F840u, 0x53C4C4u, 0x53C4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53C4CCu;
label_53c4cc:
    // 0x53c4cc: 0x8f828e14  lw          $v0, -0x71EC($gp)
    ctx->pc = 0x53c4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938132)));
    // 0x53c4d0: 0xa0540000  sb          $s4, 0x0($v0)
    ctx->pc = 0x53c4d0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 20));
label_53c4d4:
    // 0x53c4d4: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x53c4d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_53c4d8:
    // 0x53c4d8: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x53c4d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x53c4dc: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x53c4dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x53c4e0: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x53c4e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x53c4e4: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x53c4e4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x53c4e8: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x53c4e8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x53c4ec: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x53c4ecu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x53c4f0: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x53c4f0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x53c4f4: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x53c4f4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x53c4f8: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x53c4f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x53c4fc: 0x3e00008  jr          $ra
    ctx->pc = 0x53C4FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53C500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53C4FCu;
        // 0x53c500: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53C4FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53C504u;
    // 0x53c504: 0x0  nop
    ctx->pc = 0x53c504u;
    // NOP
}
