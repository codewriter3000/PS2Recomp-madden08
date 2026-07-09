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

// Function: sub_0055A310
// Address: 0x55a310 - 0x55a770
void sub_0055A310_0x55a310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0055A310_0x55a310");
#endif

    switch (ctx->pc) {
        case 0x55a330u: goto label_55a330;
        case 0x55a344u: goto label_55a344;
        case 0x55a350u: goto label_55a350;
        case 0x55a35cu: goto label_55a35c;
        case 0x55a36cu: goto label_55a36c;
        case 0x55a41cu: goto label_55a41c;
        case 0x55a424u: goto label_55a424;
        case 0x55a434u: goto label_55a434;
        case 0x55a43cu: goto label_55a43c;
        case 0x55a444u: goto label_55a444;
        case 0x55a468u: goto label_55a468;
        case 0x55a470u: goto label_55a470;
        case 0x55a484u: goto label_55a484;
        case 0x55a48cu: goto label_55a48c;
        case 0x55a4bcu: goto label_55a4bc;
        case 0x55a4c4u: goto label_55a4c4;
        case 0x55a4ecu: goto label_55a4ec;
        case 0x55a520u: goto label_55a520;
        case 0x55a534u: goto label_55a534;
        case 0x55a53cu: goto label_55a53c;
        case 0x55a564u: goto label_55a564;
        case 0x55a56cu: goto label_55a56c;
        case 0x55a57cu: goto label_55a57c;
        case 0x55a584u: goto label_55a584;
        case 0x55a594u: goto label_55a594;
        case 0x55a5acu: goto label_55a5ac;
        case 0x55a5c4u: goto label_55a5c4;
        case 0x55a5d4u: goto label_55a5d4;
        case 0x55a5f4u: goto label_55a5f4;
        case 0x55a608u: goto label_55a608;
        case 0x55a618u: goto label_55a618;
        case 0x55a634u: goto label_55a634;
        case 0x55a65cu: goto label_55a65c;
        case 0x55a670u: goto label_55a670;
        case 0x55a678u: goto label_55a678;
        case 0x55a690u: goto label_55a690;
        case 0x55a6a8u: goto label_55a6a8;
        case 0x55a6b4u: goto label_55a6b4;
        case 0x55a6bcu: goto label_55a6bc;
        case 0x55a6d4u: goto label_55a6d4;
        case 0x55a6dcu: goto label_55a6dc;
        case 0x55a6ecu: goto label_55a6ec;
        case 0x55a6f4u: goto label_55a6f4;
        case 0x55a70cu: goto label_55a70c;
        case 0x55a714u: goto label_55a714;
        case 0x55a740u: goto label_55a740;
        case 0x55a748u: goto label_55a748;
        case 0x55a75cu: goto label_55a75c;
        case 0x55a764u: goto label_55a764;
        default: break;
    }

    ctx->pc = 0x55a310u;

    // 0x55a310: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x55a310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x55a314: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x55a314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x55a318: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x55a318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x55a31c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x55a31cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x55a320: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x55a320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x55a324: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55a324u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55a328: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x55A328u;
    SET_GPR_U32(ctx, 31, 0x55A330u);
    ctx->pc = 0x55A32Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55A328u;
    // 0x55a32c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x55A328u, 0x55A330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A330u;
label_55a330:
    // 0x55a330: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x55a330u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x55a334: 0x14430020  bne         $v0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x55A334u;
    {
        const bool branch_taken_0x55a334 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x55A338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55A334u;
        // 0x55a338: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55a334) {
            ctx->pc = 0x55A3B8u;
            goto label_55a3b8;
        }
    }
    ctx->pc = 0x55A33Cu;
    // 0x55a33c: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x55A33Cu;
    SET_GPR_U32(ctx, 31, 0x55A344u);
    ctx->pc = 0x55A340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55A33Cu;
    // 0x55a340: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x55A33Cu, 0x55A344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A344u;
label_55a344:
    // 0x55a344: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x55a344u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55a348: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x55A348u;
    SET_GPR_U32(ctx, 31, 0x55A350u);
    ctx->pc = 0x55A34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55A348u;
    // 0x55a34c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x55A348u, 0x55A350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A350u;
label_55a350:
    // 0x55a350: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x55a350u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55a354: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x55A354u;
    SET_GPR_U32(ctx, 31, 0x55A35Cu);
    ctx->pc = 0x55A358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55A354u;
    // 0x55a358: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x55A354u, 0x55A35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A35Cu;
label_55a35c:
    // 0x55a35c: 0x384200ff  xori        $v0, $v0, 0xFF
    ctx->pc = 0x55a35cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)255);
    // 0x55a360: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x55a360u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x55a364: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x55A364u;
    SET_GPR_U32(ctx, 31, 0x55A36Cu);
    ctx->pc = 0x55A368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55A364u;
    // 0x55a368: 0x2902b  sltu        $s2, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x55A364u, 0x55A36Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A36Cu;
label_55a36c:
    // 0x55a36c: 0x384200ff  xori        $v0, $v0, 0xFF
    ctx->pc = 0x55a36cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)255);
    // 0x55a370: 0x211182b  sltu        $v1, $s0, $s1
    ctx->pc = 0x55a370u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x55a374: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x55A374u;
    {
        const bool branch_taken_0x55a374 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x55A378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55A374u;
        // 0x55a378: 0x2202b  sltu        $a0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x55a374) {
            ctx->pc = 0x55A384u;
            goto label_55a384;
        }
    }
    ctx->pc = 0x55A37Cu;
    // 0x55a37c: 0x5640000d  bnel        $s2, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x55A37Cu;
    {
        const bool branch_taken_0x55a37c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x55a37c) {
            ctx->pc = 0x55A380u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x55A37Cu;
            // 0x55a380: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x55A3B4u;
            goto label_55a3b4;
        }
    }
    ctx->pc = 0x55A384u;
label_55a384:
    // 0x55a384: 0x230102b  sltu        $v0, $s1, $s0
    ctx->pc = 0x55a384u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x55a388: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x55A388u;
    {
        const bool branch_taken_0x55a388 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x55a388) {
            ctx->pc = 0x55A398u;
            goto label_55a398;
        }
    }
    ctx->pc = 0x55A390u;
    // 0x55a390: 0x54800008  bnel        $a0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x55A390u;
    {
        const bool branch_taken_0x55a390 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x55a390) {
            ctx->pc = 0x55A394u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x55A390u;
            // 0x55a394: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x55A3B4u;
            goto label_55a3b4;
        }
    }
    ctx->pc = 0x55A398u;
label_55a398:
    // 0x55a398: 0x16300007  bne         $s1, $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x55A398u;
    {
        const bool branch_taken_0x55a398 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 16));
        ctx->pc = 0x55A39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55A398u;
        // 0x55a39c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55a398) {
            ctx->pc = 0x55A3B8u;
            goto label_55a3b8;
        }
    }
    ctx->pc = 0x55A3A0u;
    // 0x55a3a0: 0x56400004  bnel        $s2, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x55A3A0u;
    {
        const bool branch_taken_0x55a3a0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x55a3a0) {
            ctx->pc = 0x55A3A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x55A3A0u;
            // 0x55a3a4: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x55A3B4u;
            goto label_55a3b4;
        }
    }
    ctx->pc = 0x55A3A8u;
    // 0x55a3a8: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x55A3A8u;
    {
        const bool branch_taken_0x55a3a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x55A3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55A3A8u;
        // 0x55a3ac: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55a3a8) {
            ctx->pc = 0x55A3BCu;
            goto label_55a3bc;
        }
    }
    ctx->pc = 0x55A3B0u;
    // 0x55a3b0: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x55a3b0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_55a3b4:
    // 0x55a3b4: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x55a3b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_55a3b8:
    // 0x55a3b8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x55a3b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_55a3bc:
    // 0x55a3bc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x55a3bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x55a3c0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x55a3c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x55a3c4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x55a3c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x55a3c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55a3c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55a3cc: 0x3e00008  jr          $ra
    ctx->pc = 0x55A3CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55A3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55A3CCu;
        // 0x55a3d0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55A3CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55A3D4u;
    // 0x55a3d4: 0x0  nop
    ctx->pc = 0x55a3d4u;
    // NOP
    // 0x55a3d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x55a3d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x55a3dc: 0x8f838fd8  lw          $v1, -0x7028($gp)
    ctx->pc = 0x55a3dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
    // 0x55a3e0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x55a3e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x55a3e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55a3e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55a3e8: 0x9062011d  lbu         $v0, 0x11D($v1)
    ctx->pc = 0x55a3e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 285)));
    // 0x55a3ec: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x55A3ECu;
    {
        const bool branch_taken_0x55a3ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55A3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55A3ECu;
        // 0x55a3f0: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55a3ec) {
            ctx->pc = 0x55A444u;
            goto label_55a444;
        }
    }
    ctx->pc = 0x55A3F4u;
    // 0x55a3f4: 0x8f828fe0  lw          $v0, -0x7020($gp)
    ctx->pc = 0x55a3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938592)));
    // 0x55a3f8: 0x24030084  addiu       $v1, $zero, 0x84
    ctx->pc = 0x55a3f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x55a3fc: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x55a3fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x55a400: 0x433018  mult        $a2, $v0, $v1
    ctx->pc = 0x55a400u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x55a404: 0xc51021  addu        $v0, $a2, $a1
    ctx->pc = 0x55a404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x55a408: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x55a408u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x55a40c: 0x5204000e  beql        $s0, $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x55A40Cu;
    {
        const bool branch_taken_0x55a40c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 4));
        if (branch_taken_0x55a40c) {
            ctx->pc = 0x55A410u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x55A40Cu;
            // 0x55a410: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x55A448u;
            goto label_55a448;
        }
    }
    ctx->pc = 0x55A414u;
    // 0x55a414: 0xc15683a  jal         func_55A0E8
    ctx->pc = 0x55A414u;
    SET_GPR_U32(ctx, 31, 0x55A41Cu);
    ctx->pc = 0x55A0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55A0E8u, 0x55A414u, 0x55A41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A41Cu;
label_55a41c:
    // 0x55a41c: 0xc156680  jal         func_559A00
    ctx->pc = 0x55A41Cu;
    SET_GPR_U32(ctx, 31, 0x55A424u);
    ctx->pc = 0x55A420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55A41Cu;
    // 0x55a420: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x559A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x559A00u, 0x55A41Cu, 0x55A424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A424u;
label_55a424:
    // 0x55a424: 0x8f828fd8  lw          $v0, -0x7028($gp)
    ctx->pc = 0x55a424u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
    // 0x55a428: 0x8c440104  lw          $a0, 0x104($v0)
    ctx->pc = 0x55a428u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 260)));
    // 0x55a42c: 0xc1566f6  jal         func_559BD8
    ctx->pc = 0x55A42Cu;
    SET_GPR_U32(ctx, 31, 0x55A434u);
    ctx->pc = 0x55A430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55A42Cu;
    // 0x55a430: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x559BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x559BD8u, 0x55A42Cu, 0x55A434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A434u;
label_55a434:
    // 0x55a434: 0xc1f6302  jal         func_7D8C08
    ctx->pc = 0x55A434u;
    SET_GPR_U32(ctx, 31, 0x55A43Cu);
    ctx->pc = 0x55A438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55A434u;
    // 0x55a438: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x55A434u, 0x55A43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A43Cu;
label_55a43c:
    // 0x55a43c: 0xc1566b2  jal         func_559AC8
    ctx->pc = 0x55A43Cu;
    SET_GPR_U32(ctx, 31, 0x55A444u);
    ctx->pc = 0x559AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x559AC8u, 0x55A43Cu, 0x55A444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A444u;
label_55a444:
    // 0x55a444: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x55a444u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_55a448:
    // 0x55a448: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55a448u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55a44c: 0x3e00008  jr          $ra
    ctx->pc = 0x55A44Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55A450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55A44Cu;
        // 0x55a450: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55A44Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55A454u;
    // 0x55a454: 0x0  nop
    ctx->pc = 0x55a454u;
    // NOP
    // 0x55a458: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x55a458u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x55a45c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55a45cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55a460: 0xc156856  jal         func_55A158
    ctx->pc = 0x55A460u;
    SET_GPR_U32(ctx, 31, 0x55A468u);
    ctx->pc = 0x55A158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55A158u, 0x55A460u, 0x55A468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A468u;
label_55a468:
    // 0x55a468: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x55A468u;
    SET_GPR_U32(ctx, 31, 0x55A470u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x55A468u, 0x55A470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A470u;
label_55a470:
    // 0x55a470: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x55a470u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x55a474: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x55A474u;
    {
        const bool branch_taken_0x55a474 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x55A478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55A474u;
        // 0x55a478: 0x3c040086  lui         $a0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55a474) {
            ctx->pc = 0x55A484u;
            goto label_55a484;
        }
    }
    ctx->pc = 0x55A47Cu;
    // 0x55a47c: 0xc14aa1e  jal         func_52A878
    ctx->pc = 0x55A47Cu;
    SET_GPR_U32(ctx, 31, 0x55A484u);
    ctx->pc = 0x55A480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55A47Cu;
    // 0x55a480: 0x2484d0e0  addiu       $a0, $a0, -0x2F20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52A878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52A878u, 0x55A47Cu, 0x55A484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A484u;
label_55a484:
    // 0x55a484: 0xc156d68  jal         func_55B5A0
    ctx->pc = 0x55A484u;
    SET_GPR_U32(ctx, 31, 0x55A48Cu);
    ctx->pc = 0x55B5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55B5A0u, 0x55A484u, 0x55A48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A48Cu;
label_55a48c:
    // 0x55a48c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55a48cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55a490: 0x3e00008  jr          $ra
    ctx->pc = 0x55A490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55A494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55A490u;
        // 0x55a494: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55A490u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55A498u;
    // 0x55a498: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x55a498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x55a49c: 0x8f838fd8  lw          $v1, -0x7028($gp)
    ctx->pc = 0x55a49cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
    // 0x55a4a0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x55a4a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x55a4a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55a4a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55a4a8: 0x9062011d  lbu         $v0, 0x11D($v1)
    ctx->pc = 0x55a4a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 285)));
    // 0x55a4ac: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x55A4ACu;
    {
        const bool branch_taken_0x55a4ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55A4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55A4ACu;
        // 0x55a4b0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55a4ac) {
            ctx->pc = 0x55A4ECu;
            goto label_55a4ec;
        }
    }
    ctx->pc = 0x55A4B4u;
    // 0x55a4b4: 0xc14eacc  jal         func_53AB30
    ctx->pc = 0x55A4B4u;
    SET_GPR_U32(ctx, 31, 0x55A4BCu);
    ctx->pc = 0x53AB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53AB30u, 0x55A4B4u, 0x55A4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A4BCu;
label_55a4bc:
    // 0x55a4bc: 0xc15685e  jal         func_55A178
    ctx->pc = 0x55A4BCu;
    SET_GPR_U32(ctx, 31, 0x55A4C4u);
    ctx->pc = 0x55A178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55A178u, 0x55A4BCu, 0x55A4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A4C4u;
label_55a4c4:
    // 0x55a4c4: 0x8f828fe0  lw          $v0, -0x7020($gp)
    ctx->pc = 0x55a4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938592)));
    // 0x55a4c8: 0x24030084  addiu       $v1, $zero, 0x84
    ctx->pc = 0x55a4c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x55a4cc: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x55a4ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x55a4d0: 0x432818  mult        $a1, $v0, $v1
    ctx->pc = 0x55a4d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x55a4d4: 0xb01021  addu        $v0, $a1, $s0
    ctx->pc = 0x55a4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x55a4d8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x55a4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x55a4dc: 0x10440004  beq         $v0, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x55A4DCu;
    {
        const bool branch_taken_0x55a4dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x55A4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55A4DCu;
        // 0x55a4e0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55a4dc) {
            ctx->pc = 0x55A4F0u;
            goto label_55a4f0;
        }
    }
    ctx->pc = 0x55A4E4u;
    // 0x55a4e4: 0xc156680  jal         func_559A00
    ctx->pc = 0x55A4E4u;
    SET_GPR_U32(ctx, 31, 0x55A4ECu);
    ctx->pc = 0x55A4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55A4E4u;
    // 0x55a4e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x559A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x559A00u, 0x55A4E4u, 0x55A4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A4ECu;
label_55a4ec:
    // 0x55a4ec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x55a4ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_55a4f0:
    // 0x55a4f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55a4f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55a4f4: 0x3e00008  jr          $ra
    ctx->pc = 0x55A4F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55A4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55A4F4u;
        // 0x55a4f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55A4F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55A4FCu;
    // 0x55a4fc: 0x0  nop
    ctx->pc = 0x55a4fcu;
    // NOP
    // 0x55a500: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x55a500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x55a504: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x55a504u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x55a508: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x55a508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x55a50c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x55a50cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55a510: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x55a510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x55a514: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x55a514u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x55a518: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x55A518u;
    SET_GPR_U32(ctx, 31, 0x55A520u);
    ctx->pc = 0x55A51Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55A518u;
    // 0x55a51c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x55A518u, 0x55A520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A520u;
label_55a520:
    // 0x55a520: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x55a520u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55a524: 0x8f828fd8  lw          $v0, -0x7028($gp)
    ctx->pc = 0x55a524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
    // 0x55a528: 0x8c440104  lw          $a0, 0x104($v0)
    ctx->pc = 0x55a528u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 260)));
    // 0x55a52c: 0xc1566f6  jal         func_559BD8
    ctx->pc = 0x55A52Cu;
    SET_GPR_U32(ctx, 31, 0x55A534u);
    ctx->pc = 0x55A530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55A52Cu;
    // 0x55a530: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x559BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x559BD8u, 0x55A52Cu, 0x55A534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A534u;
label_55a534:
    // 0x55a534: 0xc1566b2  jal         func_559AC8
    ctx->pc = 0x55A534u;
    SET_GPR_U32(ctx, 31, 0x55A53Cu);
    ctx->pc = 0x559AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x559AC8u, 0x55A534u, 0x55A53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A53Cu;
label_55a53c:
    // 0x55a53c: 0x8f828fe0  lw          $v0, -0x7020($gp)
    ctx->pc = 0x55a53cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938592)));
    // 0x55a540: 0x24030084  addiu       $v1, $zero, 0x84
    ctx->pc = 0x55a540u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x55a544: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x55a544u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x55a548: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x55a548u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x55a54c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x55a54cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x55a550: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x55a550u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
    // 0x55a554: 0x10440003  beq         $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x55A554u;
    {
        const bool branch_taken_0x55a554 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x55a554) {
            ctx->pc = 0x55A564u;
            goto label_55a564;
        }
    }
    ctx->pc = 0x55A55Cu;
    // 0x55a55c: 0xc156680  jal         func_559A00
    ctx->pc = 0x55A55Cu;
    SET_GPR_U32(ctx, 31, 0x55A564u);
    ctx->pc = 0x55A560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55A55Cu;
    // 0x55a560: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x559A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x559A00u, 0x55A55Cu, 0x55A564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A564u;
label_55a564:
    // 0x55a564: 0xc156884  jal         func_55A210
    ctx->pc = 0x55A564u;
    SET_GPR_U32(ctx, 31, 0x55A56Cu);
    ctx->pc = 0x55A210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55A210u, 0x55A564u, 0x55A56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A56Cu;
label_55a56c:
    // 0x55a56c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x55A56Cu;
    {
        const bool branch_taken_0x55a56c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55A570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55A56Cu;
        // 0x55a570: 0x240400b6  addiu       $a0, $zero, 0xB6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 182));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55a56c) {
            ctx->pc = 0x55A57Cu;
            goto label_55a57c;
        }
    }
    ctx->pc = 0x55A574u;
    // 0x55a574: 0xc1c5f8e  jal         func_717E38
    ctx->pc = 0x55A574u;
    SET_GPR_U32(ctx, 31, 0x55A57Cu);
    ctx->pc = 0x55A578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55A574u;
    // 0x55a578: 0x2405007f  addiu       $a1, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x717E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x717E38u, 0x55A574u, 0x55A57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A57Cu;
label_55a57c:
    // 0x55a57c: 0xc1c5462  jal         func_715188
    ctx->pc = 0x55A57Cu;
    SET_GPR_U32(ctx, 31, 0x55A584u);
    ctx->pc = 0x715188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715188u, 0x55A57Cu, 0x55A584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A584u;
label_55a584:
    // 0x55a584: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x55A584u;
    {
        const bool branch_taken_0x55a584 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55A588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55A584u;
        // 0x55a588: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55a584) {
            ctx->pc = 0x55A598u;
            goto label_55a598;
        }
    }
    ctx->pc = 0x55A58Cu;
    // 0x55a58c: 0xc1c5440  jal         func_715100
    ctx->pc = 0x55A58Cu;
    SET_GPR_U32(ctx, 31, 0x55A594u);
    ctx->pc = 0x715100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715100u, 0x55A58Cu, 0x55A594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A594u;
label_55a594:
    // 0x55a594: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x55a594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_55a598:
    // 0x55a598: 0x16220006  bne         $s1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x55A598u;
    {
        const bool branch_taken_0x55a598 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x55A59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55A598u;
        // 0x55a59c: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55a598) {
            ctx->pc = 0x55A5B4u;
            goto label_55a5b4;
        }
    }
    ctx->pc = 0x55A5A0u;
    // 0x55a5a0: 0x3c04008b  lui         $a0, 0x8B
    ctx->pc = 0x55a5a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)139 << 16));
    // 0x55a5a4: 0xc1b7ff4  jal         func_6DFFD0
    ctx->pc = 0x55A5A4u;
    SET_GPR_U32(ctx, 31, 0x55A5ACu);
    ctx->pc = 0x55A5A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55A5A4u;
    // 0x55a5a8: 0x24845820  addiu       $a0, $a0, 0x5820 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DFFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DFFD0u, 0x55A5A4u, 0x55A5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A5ACu;
label_55a5ac:
    // 0x55a5ac: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x55A5ACu;
    {
        const bool branch_taken_0x55a5ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x55a5ac) {
            ctx->pc = 0x55A6DCu;
            goto label_55a6dc;
        }
    }
    ctx->pc = 0x55A5B4u;
label_55a5b4:
    // 0x55a5b4: 0x16220021  bne         $s1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x55A5B4u;
    {
        const bool branch_taken_0x55a5b4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x55A5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55A5B4u;
        // 0x55a5b8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55a5b4) {
            ctx->pc = 0x55A63Cu;
            goto label_55a63c;
        }
    }
    ctx->pc = 0x55A5BCu;
    // 0x55a5bc: 0xc156884  jal         func_55A210
    ctx->pc = 0x55A5BCu;
    SET_GPR_U32(ctx, 31, 0x55A5C4u);
    ctx->pc = 0x55A210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55A210u, 0x55A5BCu, 0x55A5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A5C4u;
label_55a5c4:
    // 0x55a5c4: 0x10400045  beqz        $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x55A5C4u;
    {
        const bool branch_taken_0x55a5c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x55a5c4) {
            ctx->pc = 0x55A6DCu;
            goto label_55a6dc;
        }
    }
    ctx->pc = 0x55A5CCu;
    // 0x55a5cc: 0xc1a0df8  jal         func_6837E0
    ctx->pc = 0x55A5CCu;
    SET_GPR_U32(ctx, 31, 0x55A5D4u);
    ctx->pc = 0x6837E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6837E0u, 0x55A5CCu, 0x55A5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A5D4u;
label_55a5d4:
    // 0x55a5d4: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x55a5d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x55a5d8: 0x37a40001  ori         $a0, $sp, 0x1
    ctx->pc = 0x55a5d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    // 0x55a5dc: 0x90705838  lbu         $s0, 0x5838($v1)
    ctx->pc = 0x55a5dcu;
    SET_GPR_U32(ctx, 16, (uint8_t)FAST_READ8(0x8B5838u));
    // 0x55a5e0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x55a5e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55a5e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x55a5e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55a5e8: 0x24060015  addiu       $a2, $zero, 0x15
    ctx->pc = 0x55a5e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x55a5ec: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x55A5ECu;
    SET_GPR_U32(ctx, 31, 0x55A5F4u);
    ctx->pc = 0x55A5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55A5ECu;
    // 0x55a5f0: 0xa3b00000  sb          $s0, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x55A5ECu, 0x55A5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A5F4u;
label_55a5f4:
    // 0x55a5f4: 0xa3b00020  sb          $s0, 0x20($sp)
    ctx->pc = 0x55a5f4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 16));
    // 0x55a5f8: 0x27a40021  addiu       $a0, $sp, 0x21
    ctx->pc = 0x55a5f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 33));
    // 0x55a5fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x55a5fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55a600: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x55A600u;
    SET_GPR_U32(ctx, 31, 0x55A608u);
    ctx->pc = 0x55A604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55A600u;
    // 0x55a604: 0x2406001f  addiu       $a2, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x55A600u, 0x55A608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A608u;
label_55a608:
    // 0x55a608: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x55a608u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55a60c: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x55a60cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x55a610: 0xc19df84  jal         func_677E10
    ctx->pc = 0x55A610u;
    SET_GPR_U32(ctx, 31, 0x55A618u);
    ctx->pc = 0x55A614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55A610u;
    // 0x55a614: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677E10u, 0x55A610u, 0x55A618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A618u;
label_55a618:
    // 0x55a618: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x55a618u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x55a61c: 0x3c06008b  lui         $a2, 0x8B
    ctx->pc = 0x55a61cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)139 << 16));
    // 0x55a620: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x55a620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55a624: 0x24c65840  addiu       $a2, $a2, 0x5840
    ctx->pc = 0x55a624u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 22592));
    // 0x55a628: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x55a628u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x55a62c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x55A62Cu;
    SET_GPR_U32(ctx, 31, 0x55A634u);
    ctx->pc = 0x55A630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55A62Cu;
    // 0x55a630: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x55A62Cu, 0x55A634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A634u;
label_55a634:
    // 0x55a634: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x55A634u;
    {
        const bool branch_taken_0x55a634 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x55a634) {
            ctx->pc = 0x55A6D4u;
            goto label_55a6d4;
        }
    }
    ctx->pc = 0x55A63Cu;
label_55a63c:
    // 0x55a63c: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x55A63Cu;
    {
        const bool branch_taken_0x55a63c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x55A640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55A63Cu;
        // 0x55a640: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55a63c) {
            ctx->pc = 0x55A64Cu;
            goto label_55a64c;
        }
    }
    ctx->pc = 0x55A644u;
    // 0x55a644: 0x56220025  bnel        $s1, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x55A644u;
    {
        const bool branch_taken_0x55a644 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x55a644) {
            ctx->pc = 0x55A648u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x55A644u;
            // 0x55a648: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x55A6DCu;
            goto label_55a6dc;
        }
    }
    ctx->pc = 0x55A64Cu;
label_55a64c:
    // 0x55a64c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x55a64cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55a650: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x55a650u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55a654: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x55A654u;
    SET_GPR_U32(ctx, 31, 0x55A65Cu);
    ctx->pc = 0x55A658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55A654u;
    // 0x55a658: 0x24060016  addiu       $a2, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x55A654u, 0x55A65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A65Cu;
label_55a65c:
    // 0x55a65c: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x55a65cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x55a660: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x55a660u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55a664: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x55a664u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55a668: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x55A668u;
    SET_GPR_U32(ctx, 31, 0x55A670u);
    ctx->pc = 0x55A66Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55A668u;
    // 0x55a66c: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x55A668u, 0x55A670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A670u;
label_55a670:
    // 0x55a670: 0xc1a0d80  jal         func_683600
    ctx->pc = 0x55A670u;
    SET_GPR_U32(ctx, 31, 0x55A678u);
    ctx->pc = 0x683600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683600u, 0x55A670u, 0x55A678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A678u;
label_55a678:
    // 0x55a678: 0x2403007d  addiu       $v1, $zero, 0x7D
    ctx->pc = 0x55a678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    // 0x55a67c: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x55A67Cu;
    {
        const bool branch_taken_0x55a67c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x55A680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55A67Cu;
        // 0x55a680: 0x3c05008b  lui         $a1, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55a67c) {
            ctx->pc = 0x55A698u;
            goto label_55a698;
        }
    }
    ctx->pc = 0x55A684u;
    // 0x55a684: 0x3c04008b  lui         $a0, 0x8B
    ctx->pc = 0x55a684u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)139 << 16));
    // 0x55a688: 0xc1b7ff4  jal         func_6DFFD0
    ctx->pc = 0x55A688u;
    SET_GPR_U32(ctx, 31, 0x55A690u);
    ctx->pc = 0x55A68Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55A688u;
    // 0x55a68c: 0x24845850  addiu       $a0, $a0, 0x5850 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DFFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DFFD0u, 0x55A688u, 0x55A690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A690u;
label_55a690:
    // 0x55a690: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x55A690u;
    {
        const bool branch_taken_0x55a690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x55a690) {
            ctx->pc = 0x55A6DCu;
            goto label_55a6dc;
        }
    }
    ctx->pc = 0x55A698u;
label_55a698:
    // 0x55a698: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x55a698u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55a69c: 0x24a55868  addiu       $a1, $a1, 0x5868
    ctx->pc = 0x55a69cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22632));
    // 0x55a6a0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x55A6A0u;
    SET_GPR_U32(ctx, 31, 0x55A6A8u);
    ctx->pc = 0x55A6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55A6A0u;
    // 0x55a6a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x55A6A0u, 0x55A6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A6A8u;
label_55a6a8:
    // 0x55a6a8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x55a6a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55a6ac: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x55A6ACu;
    SET_GPR_U32(ctx, 31, 0x55A6B4u);
    ctx->pc = 0x55A6B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55A6ACu;
    // 0x55a6b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x55A6ACu, 0x55A6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A6B4u;
label_55a6b4:
    // 0x55a6b4: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x55A6B4u;
    SET_GPR_U32(ctx, 31, 0x55A6BCu);
    ctx->pc = 0x55A6B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55A6B4u;
    // 0x55a6b8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x55A6B4u, 0x55A6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A6BCu;
label_55a6bc:
    // 0x55a6bc: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x55a6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x55a6c0: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x55a6c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x55a6c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x55a6c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55a6c8: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x55a6c8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x55a6cc: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x55A6CCu;
    SET_GPR_U32(ctx, 31, 0x55A6D4u);
    ctx->pc = 0x55A6D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55A6CCu;
    // 0x55a6d0: 0x24a558f8  addiu       $a1, $a1, 0x58F8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x55A6CCu, 0x55A6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A6D4u;
label_55a6d4:
    // 0x55a6d4: 0xc1b7ff4  jal         func_6DFFD0
    ctx->pc = 0x55A6D4u;
    SET_GPR_U32(ctx, 31, 0x55A6DCu);
    ctx->pc = 0x55A6D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55A6D4u;
    // 0x55a6d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DFFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DFFD0u, 0x55A6D4u, 0x55A6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A6DCu;
label_55a6dc:
    // 0x55a6dc: 0x1240000e  beqz        $s2, . + 4 + (0xE << 2)
    ctx->pc = 0x55A6DCu;
    {
        const bool branch_taken_0x55a6dc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x55A6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55A6DCu;
        // 0x55a6e0: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55a6dc) {
            ctx->pc = 0x55A718u;
            goto label_55a718;
        }
    }
    ctx->pc = 0x55A6E4u;
    // 0x55a6e4: 0xc1b8000  jal         func_6E0000
    ctx->pc = 0x55A6E4u;
    SET_GPR_U32(ctx, 31, 0x55A6ECu);
    ctx->pc = 0x55A6E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55A6E4u;
    // 0x55a6e8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E0000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E0000u, 0x55A6E4u, 0x55A6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A6ECu;
label_55a6ec:
    // 0x55a6ec: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x55A6ECu;
    SET_GPR_U32(ctx, 31, 0x55A6F4u);
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x55A6ECu, 0x55A6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A6F4u;
label_55a6f4:
    // 0x55a6f4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x55a6f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55a6f8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x55a6f8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55a6fc: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x55a6fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x55a700: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x55a700u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x55a704: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x55A704u;
    SET_GPR_U32(ctx, 31, 0x55A70Cu);
    ctx->pc = 0x55A708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55A704u;
    // 0x55a708: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x55A704u, 0x55A70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A70Cu;
label_55a70c:
    // 0x55a70c: 0xc1b8000  jal         func_6E0000
    ctx->pc = 0x55A70Cu;
    SET_GPR_U32(ctx, 31, 0x55A714u);
    ctx->pc = 0x55A710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55A70Cu;
    // 0x55a710: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E0000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E0000u, 0x55A70Cu, 0x55A714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A714u;
label_55a714:
    // 0x55a714: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x55a714u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_55a718:
    // 0x55a718: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x55a718u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x55a71c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x55a71cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x55a720: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x55a720u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x55a724: 0x3e00008  jr          $ra
    ctx->pc = 0x55A724u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55A728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55A724u;
        // 0x55a728: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55A724u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55A72Cu;
    // 0x55a72c: 0x0  nop
    ctx->pc = 0x55a72cu;
    // NOP
    // 0x55a730: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x55a730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x55a734: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55a734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55a738: 0xc15687c  jal         func_55A1F0
    ctx->pc = 0x55A738u;
    SET_GPR_U32(ctx, 31, 0x55A740u);
    ctx->pc = 0x55A1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55A1F0u, 0x55A738u, 0x55A740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A740u;
label_55a740:
    // 0x55a740: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x55A740u;
    SET_GPR_U32(ctx, 31, 0x55A748u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x55A740u, 0x55A748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A748u;
label_55a748:
    // 0x55a748: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x55a748u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x55a74c: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x55A74Cu;
    {
        const bool branch_taken_0x55a74c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x55A750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55A74Cu;
        // 0x55a750: 0x3c040086  lui         $a0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55a74c) {
            ctx->pc = 0x55A75Cu;
            goto label_55a75c;
        }
    }
    ctx->pc = 0x55A754u;
    // 0x55a754: 0xc14aa1e  jal         func_52A878
    ctx->pc = 0x55A754u;
    SET_GPR_U32(ctx, 31, 0x55A75Cu);
    ctx->pc = 0x55A758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55A754u;
    // 0x55a758: 0x2484d0e0  addiu       $a0, $a0, -0x2F20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52A878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52A878u, 0x55A754u, 0x55A75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A75Cu;
label_55a75c:
    // 0x55a75c: 0xc14eadc  jal         func_53AB70
    ctx->pc = 0x55A75Cu;
    SET_GPR_U32(ctx, 31, 0x55A764u);
    ctx->pc = 0x53AB70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53AB70u, 0x55A75Cu, 0x55A764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A764u;
label_55a764:
    // 0x55a764: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55a764u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55a768: 0x3e00008  jr          $ra
    ctx->pc = 0x55A768u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55A76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55A768u;
        // 0x55a76c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55A768u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55A770u;
}
