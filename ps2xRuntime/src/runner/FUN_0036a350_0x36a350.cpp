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

// Function: FUN_0036a350
// Address: 0x36a350 - 0x36a3e0
void FUN_0036a350_0x36a350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036a350_0x36a350");
#endif

    switch (ctx->pc) {
        case 0x36a350u: goto label_36a350;
        case 0x36a354u: goto label_36a354;
        case 0x36a358u: goto label_36a358;
        case 0x36a35cu: goto label_36a35c;
        case 0x36a360u: goto label_36a360;
        case 0x36a364u: goto label_36a364;
        case 0x36a368u: goto label_36a368;
        case 0x36a36cu: goto label_36a36c;
        case 0x36a370u: goto label_36a370;
        case 0x36a374u: goto label_36a374;
        case 0x36a378u: goto label_36a378;
        case 0x36a37cu: goto label_36a37c;
        case 0x36a380u: goto label_36a380;
        case 0x36a384u: goto label_36a384;
        case 0x36a388u: goto label_36a388;
        case 0x36a38cu: goto label_36a38c;
        case 0x36a390u: goto label_36a390;
        case 0x36a394u: goto label_36a394;
        case 0x36a398u: goto label_36a398;
        case 0x36a39cu: goto label_36a39c;
        case 0x36a3a0u: goto label_36a3a0;
        case 0x36a3a4u: goto label_36a3a4;
        case 0x36a3a8u: goto label_36a3a8;
        case 0x36a3acu: goto label_36a3ac;
        case 0x36a3b0u: goto label_36a3b0;
        case 0x36a3b4u: goto label_36a3b4;
        case 0x36a3b8u: goto label_36a3b8;
        case 0x36a3bcu: goto label_36a3bc;
        case 0x36a3c0u: goto label_36a3c0;
        case 0x36a3c4u: goto label_36a3c4;
        case 0x36a3c8u: goto label_36a3c8;
        case 0x36a3ccu: goto label_36a3cc;
        case 0x36a3d0u: goto label_36a3d0;
        case 0x36a3d4u: goto label_36a3d4;
        case 0x36a3d8u: goto label_36a3d8;
        case 0x36a3dcu: goto label_36a3dc;
        default: break;
    }

    ctx->pc = 0x36a350u;

label_36a350:
    // 0x36a350: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x36a350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_36a354:
    // 0x36a354: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x36a354u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_36a358:
    // 0x36a358: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x36a358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_36a35c:
    // 0x36a35c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x36a35cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_36a360:
    // 0x36a360: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x36a360u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36a364:
    // 0x36a364: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x36a364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_36a368:
    // 0x36a368: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x36a368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_36a36c:
    // 0x36a36c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x36a36cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36a370:
    // 0x36a370: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36a370u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36a374:
    // 0x36a374: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x36a374u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_36a378:
    // 0x36a378: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x36a378u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_36a37c:
    // 0x36a37c: 0x8c640010  lw          $a0, 0x10($v1)
    ctx->pc = 0x36a37cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_36a380:
    // 0x36a380: 0x8c920084  lw          $s2, 0x84($a0)
    ctx->pc = 0x36a380u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 132)));
label_36a384:
    // 0x36a384: 0x24910070  addiu       $s1, $a0, 0x70
    ctx->pc = 0x36a384u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 112));
label_36a388:
    // 0x36a388: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x36a388u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_36a38c:
    // 0x36a38c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_36a390:
    if (ctx->pc == 0x36A390u) {
        ctx->pc = 0x36A390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A38Cu;
        // 0x36a390: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A394u;
        goto label_36a394;
    }
    ctx->pc = 0x36A38Cu;
    {
        const bool branch_taken_0x36a38c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x36A390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A38Cu;
        // 0x36a390: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36a38c) {
            ctx->pc = 0x36A3C4u;
            goto label_36a3c4;
        }
    }
    ctx->pc = 0x36A394u;
label_36a394:
    // 0x36a394: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x36a394u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_36a398:
    // 0x36a398: 0xc116efa  jal         func_45BBE8
label_36a39c:
    if (ctx->pc == 0x36A39Cu) {
        ctx->pc = 0x36A39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A398u;
        // 0x36a39c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A3A0u;
        goto label_36a3a0;
    }
    ctx->pc = 0x36A398u;
    SET_GPR_U32(ctx, 31, 0x36A3A0u);
    ctx->pc = 0x36A39Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36A398u;
    // 0x36a39c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x36A398u, 0x36A3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36A3A0u;
label_36a3a0:
    // 0x36a3a0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x36a3a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_36a3a4:
    // 0x36a3a4: 0x846401e0  lh          $a0, 0x1E0($v1)
    ctx->pc = 0x36a3a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 480)));
label_36a3a8:
    // 0x36a3a8: 0x8c6501e4  lw          $a1, 0x1E4($v1)
    ctx->pc = 0x36a3a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 484)));
label_36a3ac:
    // 0x36a3ac: 0xa0f809  jalr        $a1
label_36a3b0:
    if (ctx->pc == 0x36A3B0u) {
        ctx->pc = 0x36A3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A3ACu;
        // 0x36a3b0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A3B4u;
        goto label_36a3b4;
    }
    ctx->pc = 0x36A3ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x36A3B4u);
        ctx->pc = 0x36A3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A3ACu;
        // 0x36a3b0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36A3ACu, 0x36A3B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36A3B4u;
label_36a3b4:
    // 0x36a3b4: 0x1040fff4  beqz        $v0, . + 4 + (-0xC << 2)
label_36a3b8:
    if (ctx->pc == 0x36A3B8u) {
        ctx->pc = 0x36A3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A3B4u;
        // 0x36a3b8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A3BCu;
        goto label_36a3bc;
    }
    ctx->pc = 0x36A3B4u;
    {
        const bool branch_taken_0x36a3b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x36A3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A3B4u;
        // 0x36a3b8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36a3b4) {
            ctx->pc = 0x36A388u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_36a388;
        }
    }
    ctx->pc = 0x36A3BCu;
label_36a3bc:
    // 0x36a3bc: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x36a3bcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_36a3c0:
    // 0x36a3c0: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x36a3c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_36a3c4:
    // 0x36a3c4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x36a3c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_36a3c8:
    // 0x36a3c8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x36a3c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_36a3cc:
    // 0x36a3cc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x36a3ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36a3d0:
    // 0x36a3d0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x36a3d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36a3d4:
    // 0x36a3d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36a3d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36a3d8:
    // 0x36a3d8: 0x3e00008  jr          $ra
label_36a3dc:
    if (ctx->pc == 0x36A3DCu) {
        ctx->pc = 0x36A3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A3D8u;
        // 0x36a3dc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A3E0u;
        goto label_fallthrough_0x36a3d8;
    }
    ctx->pc = 0x36A3D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36A3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A3D8u;
        // 0x36a3dc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36A3D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36a3d8:
    ctx->pc = 0x36A3E0u;
}
