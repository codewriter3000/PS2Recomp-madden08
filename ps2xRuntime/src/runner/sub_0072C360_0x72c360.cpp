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

// Function: sub_0072C360
// Address: 0x72c360 - 0x72c518
void sub_0072C360_0x72c360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0072C360_0x72c360");
#endif

    switch (ctx->pc) {
        case 0x72c384u: goto label_72c384;
        case 0x72c390u: goto label_72c390;
        case 0x72c3c8u: goto label_72c3c8;
        case 0x72c3d4u: goto label_72c3d4;
        case 0x72c3e8u: goto label_72c3e8;
        case 0x72c3f8u: goto label_72c3f8;
        case 0x72c400u: goto label_72c400;
        default: break;
    }

    ctx->pc = 0x72c360u;

    // 0x72c360: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x72c360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x72c364: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x72c364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x72c368: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x72c368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x72c36c: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x72c36cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x72c370: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x72c370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x72c374: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x72c374u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x72c378: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x72c378u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x72c37c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x72C37Cu;
    SET_GPR_U32(ctx, 31, 0x72C384u);
    ctx->pc = 0x72C380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72C37Cu;
    // 0x72c380: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x72C37Cu, 0x72C384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72C384u;
label_72c384:
    // 0x72c384: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x72c384u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72c388: 0xc1c3d6a  jal         func_70F5A8
    ctx->pc = 0x72C388u;
    SET_GPR_U32(ctx, 31, 0x72C390u);
    ctx->pc = 0x72C38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72C388u;
    // 0x72c38c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F5A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F5A8u, 0x72C388u, 0x72C390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72C390u;
label_72c390:
    // 0x72c390: 0x12510004  beq         $s2, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x72C390u;
    {
        const bool branch_taken_0x72c390 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 17));
        ctx->pc = 0x72C394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C390u;
        // 0x72c394: 0x40502d  daddu       $t2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c390) {
            ctx->pc = 0x72C3A4u;
            goto label_72c3a4;
        }
    }
    ctx->pc = 0x72C398u;
    // 0x72c398: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x72c398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x72c39c: 0x56420054  bnel        $s2, $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x72C39Cu;
    {
        const bool branch_taken_0x72c39c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x72c39c) {
            ctx->pc = 0x72C3A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72C39Cu;
            // 0x72c3a0: 0x3c110002  lui         $s1, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)2 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x72C4F0u;
            goto label_72c4f0;
        }
    }
    ctx->pc = 0x72C3A4u;
label_72c3a4:
    // 0x72c3a4: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x72c3a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x72c3a8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x72c3a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72c3ac: 0x24a58f18  addiu       $a1, $a1, -0x70E8
    ctx->pc = 0x72c3acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938392));
    // 0x72c3b0: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x72c3b0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x72c3b4: 0x37a80008  ori         $t0, $sp, 0x8
    ctx->pc = 0x72c3b4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x72c3b8: 0x37a9000c  ori         $t1, $sp, 0xC
    ctx->pc = 0x72c3b8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x72c3bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x72c3bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72c3c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x72C3C0u;
    SET_GPR_U32(ctx, 31, 0x72C3C8u);
    ctx->pc = 0x72C3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72C3C0u;
    // 0x72c3c4: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x72C3C0u, 0x72C3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72C3C8u;
label_72c3c8:
    // 0x72c3c8: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x72c3c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72c3cc: 0xc194668  jal         func_6519A0
    ctx->pc = 0x72C3CCu;
    SET_GPR_U32(ctx, 31, 0x72C3D4u);
    ctx->pc = 0x72C3D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72C3CCu;
    // 0x72c3d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6519A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6519A0u, 0x72C3CCu, 0x72C3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72C3D4u;
label_72c3d4:
    // 0x72c3d4: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x72c3d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x72c3d8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x72c3d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x72c3dc: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x72c3dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x72c3e0: 0xc194668  jal         func_6519A0
    ctx->pc = 0x72C3E0u;
    SET_GPR_U32(ctx, 31, 0x72C3E8u);
    ctx->pc = 0x72C3E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72C3E0u;
    // 0x72c3e4: 0x2900b  movn        $s2, $zero, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6519A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6519A0u, 0x72C3E0u, 0x72C3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72C3E8u;
label_72c3e8:
    // 0x72c3e8: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x72c3e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x72c3ec: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x72c3ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x72c3f0: 0xc1a0da8  jal         func_6836A0
    ctx->pc = 0x72C3F0u;
    SET_GPR_U32(ctx, 31, 0x72C3F8u);
    ctx->pc = 0x72C3F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72C3F0u;
    // 0x72c3f4: 0x2800b  movn        $s0, $zero, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6836A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6836A0u, 0x72C3F0u, 0x72C3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72C3F8u;
label_72c3f8:
    // 0x72c3f8: 0xc1a0d80  jal         func_683600
    ctx->pc = 0x72C3F8u;
    SET_GPR_U32(ctx, 31, 0x72C400u);
    ctx->pc = 0x72C3FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72C3F8u;
    // 0x72c3fc: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683600u, 0x72C3F8u, 0x72C400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72C400u;
label_72c400:
    // 0x72c400: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x72c400u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72c404: 0x2402004b  addiu       $v0, $zero, 0x4B
    ctx->pc = 0x72c404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x72c408: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x72C408u;
    {
        const bool branch_taken_0x72c408 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x72C40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C408u;
        // 0x72c40c: 0x2c62004c  sltiu       $v0, $v1, 0x4C (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)76) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c408) {
            ctx->pc = 0x72C46Cu;
            goto label_72c46c;
        }
    }
    ctx->pc = 0x72C410u;
    // 0x72c410: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x72C410u;
    {
        const bool branch_taken_0x72c410 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72C414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C410u;
        // 0x72c414: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c410) {
            ctx->pc = 0x72C430u;
            goto label_72c430;
        }
    }
    ctx->pc = 0x72C418u;
    // 0x72c418: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x72C418u;
    {
        const bool branch_taken_0x72c418 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x72C41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C418u;
        // 0x72c41c: 0x24020032  addiu       $v0, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c418) {
            ctx->pc = 0x72C44Cu;
            goto label_72c44c;
        }
    }
    ctx->pc = 0x72C420u;
    // 0x72c420: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x72C420u;
    {
        const bool branch_taken_0x72c420 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x72C424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C420u;
        // 0x72c424: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c420) {
            ctx->pc = 0x72C460u;
            goto label_72c460;
        }
    }
    ctx->pc = 0x72C428u;
    // 0x72c428: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x72C428u;
    {
        const bool branch_taken_0x72c428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x72c428) {
            ctx->pc = 0x72C4A0u;
            goto label_72c4a0;
        }
    }
    ctx->pc = 0x72C430u;
label_72c430:
    // 0x72c430: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x72c430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x72c434: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x72C434u;
    {
        const bool branch_taken_0x72c434 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x72C438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C434u;
        // 0x72c438: 0x2402007d  addiu       $v0, $zero, 0x7D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c434) {
            ctx->pc = 0x72C478u;
            goto label_72c478;
        }
    }
    ctx->pc = 0x72C43Cu;
    // 0x72c43c: 0x10620016  beq         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x72C43Cu;
    {
        const bool branch_taken_0x72c43c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x72C440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C43Cu;
        // 0x72c440: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c43c) {
            ctx->pc = 0x72C498u;
            goto label_72c498;
        }
    }
    ctx->pc = 0x72C444u;
    // 0x72c444: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x72C444u;
    {
        const bool branch_taken_0x72c444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x72c444) {
            ctx->pc = 0x72C4A0u;
            goto label_72c4a0;
        }
    }
    ctx->pc = 0x72C44Cu;
label_72c44c:
    // 0x72c44c: 0x3c110002  lui         $s1, 0x2
    ctx->pc = 0x72c44cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)2 << 16));
    // 0x72c450: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x72c450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x72c454: 0x36310002  ori         $s1, $s1, 0x2
    ctx->pc = 0x72c454u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)2);
    // 0x72c458: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x72C458u;
    {
        const bool branch_taken_0x72c458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72C45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C458u;
        // 0x72c45c: 0x53880a  movz        $s1, $v0, $s3 (Delay Slot)
        if (GPR_U64(ctx, 19) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c458) {
            ctx->pc = 0x72C4F4u;
            goto label_72c4f4;
        }
    }
    ctx->pc = 0x72C460u;
label_72c460:
    // 0x72c460: 0x3c110001  lui         $s1, 0x1
    ctx->pc = 0x72c460u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)1 << 16));
    // 0x72c464: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x72C464u;
    {
        const bool branch_taken_0x72c464 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72C468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C464u;
        // 0x72c468: 0x36314002  ori         $s1, $s1, 0x4002 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)16386);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c464) {
            ctx->pc = 0x72C4F4u;
            goto label_72c4f4;
        }
    }
    ctx->pc = 0x72C46Cu;
label_72c46c:
    // 0x72c46c: 0x3c110001  lui         $s1, 0x1
    ctx->pc = 0x72c46cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)1 << 16));
    // 0x72c470: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x72C470u;
    {
        const bool branch_taken_0x72c470 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72C474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C470u;
        // 0x72c474: 0x36310802  ori         $s1, $s1, 0x802 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)2050);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c470) {
            ctx->pc = 0x72C4F4u;
            goto label_72c4f4;
        }
    }
    ctx->pc = 0x72C478u;
label_72c478:
    // 0x72c478: 0x3c110001  lui         $s1, 0x1
    ctx->pc = 0x72c478u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)1 << 16));
    // 0x72c47c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x72c47cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x72c480: 0x36310002  ori         $s1, $s1, 0x2
    ctx->pc = 0x72c480u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)2);
    // 0x72c484: 0x34422002  ori         $v0, $v0, 0x2002
    ctx->pc = 0x72c484u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8194);
    // 0x72c488: 0x52880b  movn        $s1, $v0, $s2
    ctx->pc = 0x72c488u;
    if (GPR_U64(ctx, 18) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
    // 0x72c48c: 0x36231000  ori         $v1, $s1, 0x1000
    ctx->pc = 0x72c48cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)4096);
    // 0x72c490: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x72C490u;
    {
        const bool branch_taken_0x72c490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72C494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C490u;
        // 0x72c494: 0x70880b  movn        $s1, $v1, $s0 (Delay Slot)
        if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c490) {
            ctx->pc = 0x72C4F4u;
            goto label_72c4f4;
        }
    }
    ctx->pc = 0x72C498u;
label_72c498:
    // 0x72c498: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x72C498u;
    {
        const bool branch_taken_0x72c498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72C49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C498u;
        // 0x72c49c: 0x34118002  ori         $s1, $zero, 0x8002 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32770);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c498) {
            ctx->pc = 0x72C4F4u;
            goto label_72c4f4;
        }
    }
    ctx->pc = 0x72C4A0u;
label_72c4a0:
    // 0x72c4a0: 0x14a00004  bnez        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x72C4A0u;
    {
        const bool branch_taken_0x72c4a0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x72C4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C4A0u;
        // 0x72c4a4: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c4a0) {
            ctx->pc = 0x72C4B4u;
            goto label_72c4b4;
        }
    }
    ctx->pc = 0x72C4A8u;
    // 0x72c4a8: 0x2c830002  sltiu       $v1, $a0, 0x2
    ctx->pc = 0x72c4a8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x72c4ac: 0x24020202  addiu       $v0, $zero, 0x202
    ctx->pc = 0x72c4acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 514));
    // 0x72c4b0: 0x43880a  movz        $s1, $v0, $v1
    ctx->pc = 0x72c4b0u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
label_72c4b4:
    // 0x72c4b4: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72C4B4u;
    {
        const bool branch_taken_0x72c4b4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x72C4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C4B4u;
        // 0x72c4b8: 0x8fa30008  lw          $v1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c4b4) {
            ctx->pc = 0x72C4CCu;
            goto label_72c4cc;
        }
    }
    ctx->pc = 0x72C4BCu;
    // 0x72c4bc: 0x2ca30002  sltiu       $v1, $a1, 0x2
    ctx->pc = 0x72c4bcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x72c4c0: 0x36220400  ori         $v0, $s1, 0x400
    ctx->pc = 0x72c4c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)1024);
    // 0x72c4c4: 0x43880a  movz        $s1, $v0, $v1
    ctx->pc = 0x72c4c4u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
    // 0x72c4c8: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x72c4c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_72c4cc:
    // 0x72c4cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x72c4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x72c4d0: 0x50620008  beql        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x72C4D0u;
    {
        const bool branch_taken_0x72c4d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x72c4d0) {
            ctx->pc = 0x72C4D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72C4D0u;
            // 0x72c4d4: 0x36310020  ori         $s1, $s1, 0x20 (Delay Slot)
            SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)32);
            ctx->in_delay_slot = false;
            ctx->pc = 0x72C4F4u;
            goto label_72c4f4;
        }
    }
    ctx->pc = 0x72C4D8u;
    // 0x72c4d8: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x72C4D8u;
    {
        const bool branch_taken_0x72c4d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x72C4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C4D8u;
        // 0x72c4dc: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c4d8) {
            ctx->pc = 0x72C4F4u;
            goto label_72c4f4;
        }
    }
    ctx->pc = 0x72C4E0u;
    // 0x72c4e0: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72C4E0u;
    {
        const bool branch_taken_0x72c4e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x72C4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C4E0u;
        // 0x72c4e4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c4e0) {
            ctx->pc = 0x72C4F8u;
            goto label_72c4f8;
        }
    }
    ctx->pc = 0x72C4E8u;
    // 0x72c4e8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x72C4E8u;
    {
        const bool branch_taken_0x72c4e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72C4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C4E8u;
        // 0x72c4ec: 0x36310010  ori         $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c4e8) {
            ctx->pc = 0x72C4F4u;
            goto label_72c4f4;
        }
    }
    ctx->pc = 0x72C4F0u;
label_72c4f0:
    // 0x72c4f0: 0x36310002  ori         $s1, $s1, 0x2
    ctx->pc = 0x72c4f0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)2);
label_72c4f4:
    // 0x72c4f4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x72c4f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_72c4f8:
    // 0x72c4f8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x72c4f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x72c4fc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x72c4fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x72c500: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x72c500u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x72c504: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x72c504u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x72c508: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x72c508u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x72c50c: 0x3e00008  jr          $ra
    ctx->pc = 0x72C50Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72C510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C50Cu;
        // 0x72c510: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72C50Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72C514u;
    // 0x72c514: 0x0  nop
    ctx->pc = 0x72c514u;
    // NOP
}
