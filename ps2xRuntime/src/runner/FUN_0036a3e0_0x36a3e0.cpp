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

// Function: FUN_0036a3e0
// Address: 0x36a3e0 - 0x36a470
void FUN_0036a3e0_0x36a3e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036a3e0_0x36a3e0");
#endif

    switch (ctx->pc) {
        case 0x36a3e0u: goto label_36a3e0;
        case 0x36a3e4u: goto label_36a3e4;
        case 0x36a3e8u: goto label_36a3e8;
        case 0x36a3ecu: goto label_36a3ec;
        case 0x36a3f0u: goto label_36a3f0;
        case 0x36a3f4u: goto label_36a3f4;
        case 0x36a3f8u: goto label_36a3f8;
        case 0x36a3fcu: goto label_36a3fc;
        case 0x36a400u: goto label_36a400;
        case 0x36a404u: goto label_36a404;
        case 0x36a408u: goto label_36a408;
        case 0x36a40cu: goto label_36a40c;
        case 0x36a410u: goto label_36a410;
        case 0x36a414u: goto label_36a414;
        case 0x36a418u: goto label_36a418;
        case 0x36a41cu: goto label_36a41c;
        case 0x36a420u: goto label_36a420;
        case 0x36a424u: goto label_36a424;
        case 0x36a428u: goto label_36a428;
        case 0x36a42cu: goto label_36a42c;
        case 0x36a430u: goto label_36a430;
        case 0x36a434u: goto label_36a434;
        case 0x36a438u: goto label_36a438;
        case 0x36a43cu: goto label_36a43c;
        case 0x36a440u: goto label_36a440;
        case 0x36a444u: goto label_36a444;
        case 0x36a448u: goto label_36a448;
        case 0x36a44cu: goto label_36a44c;
        case 0x36a450u: goto label_36a450;
        case 0x36a454u: goto label_36a454;
        case 0x36a458u: goto label_36a458;
        case 0x36a45cu: goto label_36a45c;
        case 0x36a460u: goto label_36a460;
        case 0x36a464u: goto label_36a464;
        case 0x36a468u: goto label_36a468;
        case 0x36a46cu: goto label_36a46c;
        default: break;
    }

    ctx->pc = 0x36a3e0u;

label_36a3e0:
    // 0x36a3e0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x36a3e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_36a3e4:
    // 0x36a3e4: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x36a3e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_36a3e8:
    // 0x36a3e8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x36a3e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_36a3ec:
    // 0x36a3ec: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x36a3ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_36a3f0:
    // 0x36a3f0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x36a3f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36a3f4:
    // 0x36a3f4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x36a3f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_36a3f8:
    // 0x36a3f8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x36a3f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_36a3fc:
    // 0x36a3fc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x36a3fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36a400:
    // 0x36a400: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36a400u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36a404:
    // 0x36a404: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x36a404u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_36a408:
    // 0x36a408: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x36a408u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_36a40c:
    // 0x36a40c: 0x8c640010  lw          $a0, 0x10($v1)
    ctx->pc = 0x36a40cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_36a410:
    // 0x36a410: 0x8c920084  lw          $s2, 0x84($a0)
    ctx->pc = 0x36a410u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 132)));
label_36a414:
    // 0x36a414: 0x24910070  addiu       $s1, $a0, 0x70
    ctx->pc = 0x36a414u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 112));
label_36a418:
    // 0x36a418: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x36a418u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_36a41c:
    // 0x36a41c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_36a420:
    if (ctx->pc == 0x36A420u) {
        ctx->pc = 0x36A420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A41Cu;
        // 0x36a420: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A424u;
        goto label_36a424;
    }
    ctx->pc = 0x36A41Cu;
    {
        const bool branch_taken_0x36a41c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x36A420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A41Cu;
        // 0x36a420: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36a41c) {
            ctx->pc = 0x36A454u;
            goto label_36a454;
        }
    }
    ctx->pc = 0x36A424u;
label_36a424:
    // 0x36a424: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x36a424u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_36a428:
    // 0x36a428: 0xc116efa  jal         func_45BBE8
label_36a42c:
    if (ctx->pc == 0x36A42Cu) {
        ctx->pc = 0x36A42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A428u;
        // 0x36a42c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A430u;
        goto label_36a430;
    }
    ctx->pc = 0x36A428u;
    SET_GPR_U32(ctx, 31, 0x36A430u);
    ctx->pc = 0x36A42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36A428u;
    // 0x36a42c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x36A428u, 0x36A430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36A430u;
label_36a430:
    // 0x36a430: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x36a430u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_36a434:
    // 0x36a434: 0x846401e8  lh          $a0, 0x1E8($v1)
    ctx->pc = 0x36a434u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 488)));
label_36a438:
    // 0x36a438: 0x8c6501ec  lw          $a1, 0x1EC($v1)
    ctx->pc = 0x36a438u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 492)));
label_36a43c:
    // 0x36a43c: 0xa0f809  jalr        $a1
label_36a440:
    if (ctx->pc == 0x36A440u) {
        ctx->pc = 0x36A440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A43Cu;
        // 0x36a440: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A444u;
        goto label_36a444;
    }
    ctx->pc = 0x36A43Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x36A444u);
        ctx->pc = 0x36A440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A43Cu;
        // 0x36a440: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36A43Cu, 0x36A444u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36A444u;
label_36a444:
    // 0x36a444: 0x1040fff4  beqz        $v0, . + 4 + (-0xC << 2)
label_36a448:
    if (ctx->pc == 0x36A448u) {
        ctx->pc = 0x36A448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A444u;
        // 0x36a448: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A44Cu;
        goto label_36a44c;
    }
    ctx->pc = 0x36A444u;
    {
        const bool branch_taken_0x36a444 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x36A448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A444u;
        // 0x36a448: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36a444) {
            ctx->pc = 0x36A418u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_36a418;
        }
    }
    ctx->pc = 0x36A44Cu;
label_36a44c:
    // 0x36a44c: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x36a44cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_36a450:
    // 0x36a450: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x36a450u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_36a454:
    // 0x36a454: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x36a454u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_36a458:
    // 0x36a458: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x36a458u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_36a45c:
    // 0x36a45c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x36a45cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36a460:
    // 0x36a460: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x36a460u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36a464:
    // 0x36a464: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36a464u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36a468:
    // 0x36a468: 0x3e00008  jr          $ra
label_36a46c:
    if (ctx->pc == 0x36A46Cu) {
        ctx->pc = 0x36A46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A468u;
        // 0x36a46c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A470u;
        goto label_fallthrough_0x36a468;
    }
    ctx->pc = 0x36A468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36A46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A468u;
        // 0x36a46c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36A468u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36a468:
    ctx->pc = 0x36A470u;
}
