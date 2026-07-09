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

// Function: sub_007BF830
// Address: 0x7bf830 - 0x7bf9c8
void sub_007BF830_0x7bf830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007BF830_0x7bf830");
#endif

    switch (ctx->pc) {
        case 0x7bf868u: goto label_7bf868;
        case 0x7bf888u: goto label_7bf888;
        case 0x7bf8b0u: goto label_7bf8b0;
        case 0x7bf8c4u: goto label_7bf8c4;
        case 0x7bf8d0u: goto label_7bf8d0;
        case 0x7bf8d8u: goto label_7bf8d8;
        case 0x7bf8e8u: goto label_7bf8e8;
        case 0x7bf8f4u: goto label_7bf8f4;
        case 0x7bf8fcu: goto label_7bf8fc;
        case 0x7bf904u: goto label_7bf904;
        case 0x7bf90cu: goto label_7bf90c;
        case 0x7bf91cu: goto label_7bf91c;
        case 0x7bf944u: goto label_7bf944;
        case 0x7bf95cu: goto label_7bf95c;
        case 0x7bf968u: goto label_7bf968;
        case 0x7bf970u: goto label_7bf970;
        case 0x7bf984u: goto label_7bf984;
        case 0x7bf990u: goto label_7bf990;
        case 0x7bf998u: goto label_7bf998;
        case 0x7bf9a0u: goto label_7bf9a0;
        case 0x7bf9a8u: goto label_7bf9a8;
        default: break;
    }

    ctx->pc = 0x7bf830u;

    // 0x7bf830: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7bf830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7bf834: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7bf834u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7bf838: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7bf838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7bf83c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7bf83cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7bf840: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x7bf840u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x7bf844: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7bf844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7bf848: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7bf848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7bf84c: 0x24537a20  addiu       $s3, $v0, 0x7A20
    ctx->pc = 0x7bf84cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 31264));
    // 0x7bf850: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7bf850u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7bf854: 0x92620020  lbu         $v0, 0x20($s3)
    ctx->pc = 0x7bf854u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x957A40u));
    // 0x7bf858: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x7BF858u;
    {
        const bool branch_taken_0x7bf858 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BF85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BF858u;
        // 0x7bf85c: 0x30b200ff  andi        $s2, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bf858) {
            ctx->pc = 0x7BF914u;
            goto label_7bf914;
        }
    }
    ctx->pc = 0x7BF860u;
    // 0x7bf860: 0xc1efd62  jal         func_7BF588
    ctx->pc = 0x7BF860u;
    SET_GPR_U32(ctx, 31, 0x7BF868u);
    ctx->pc = 0x7BF864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BF860u;
    // 0x7bf864: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF588u, 0x7BF860u, 0x7BF868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF868u;
label_7bf868:
    // 0x7bf868: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7BF868u;
    {
        const bool branch_taken_0x7bf868 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BF86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BF868u;
        // 0x7bf86c: 0x2c510001  sltiu       $s1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bf868) {
            ctx->pc = 0x7BF884u;
            goto label_7bf884;
        }
    }
    ctx->pc = 0x7BF870u;
    // 0x7bf870: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7bf870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7bf874: 0x52020007  beql        $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7BF874u;
    {
        const bool branch_taken_0x7bf874 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x7bf874) {
            ctx->pc = 0x7BF878u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7BF874u;
            // 0x7bf878: 0x92620019  lbu         $v0, 0x19($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 25)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7BF894u;
            goto label_7bf894;
        }
    }
    ctx->pc = 0x7BF87Cu;
    // 0x7bf87c: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x7BF87Cu;
    {
        const bool branch_taken_0x7bf87c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BF880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BF87Cu;
        // 0x7bf880: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bf87c) {
            ctx->pc = 0x7BF9ACu;
            goto label_7bf9ac;
        }
    }
    ctx->pc = 0x7BF884u;
label_7bf884:
    // 0x7bf884: 0xa3801bc0  sb          $zero, 0x1BC0($gp)
    ctx->pc = 0x7bf884u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 7104), (uint8_t)GPR_U32(ctx, 0));
label_7bf888:
    // 0x7bf888: 0xa3805939  sb          $zero, 0x5939($gp)
    ctx->pc = 0x7bf888u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 22841), (uint8_t)GPR_U32(ctx, 0));
    // 0x7bf88c: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x7BF88Cu;
    {
        const bool branch_taken_0x7bf88c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BF890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BF88Cu;
        // 0x7bf890: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bf88c) {
            ctx->pc = 0x7BF9ACu;
            goto label_7bf9ac;
        }
    }
    ctx->pc = 0x7BF894u;
label_7bf894:
    // 0x7bf894: 0xa3901bc0  sb          $s0, 0x1BC0($gp)
    ctx->pc = 0x7bf894u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 7104), (uint8_t)GPR_U32(ctx, 16));
    // 0x7bf898: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7BF898u;
    {
        const bool branch_taken_0x7bf898 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7bf898) {
            ctx->pc = 0x7BF89Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7BF898u;
            // 0x7bf89c: 0xa3905939  sb          $s0, 0x5939($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 22841), (uint8_t)GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7BF8A0u;
            goto label_7bf8a0;
        }
    }
    ctx->pc = 0x7BF8A0u;
label_7bf8a0:
    // 0x7bf8a0: 0x12400042  beqz        $s2, . + 4 + (0x42 << 2)
    ctx->pc = 0x7BF8A0u;
    {
        const bool branch_taken_0x7bf8a0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BF8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BF8A0u;
        // 0x7bf8a4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bf8a0) {
            ctx->pc = 0x7BF9ACu;
            goto label_7bf9ac;
        }
    }
    ctx->pc = 0x7BF8A8u;
    // 0x7bf8a8: 0xc1ecbda  jal         func_7B2F68
    ctx->pc = 0x7BF8A8u;
    SET_GPR_U32(ctx, 31, 0x7BF8B0u);
    ctx->pc = 0x7B2F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2F68u, 0x7BF8A8u, 0x7BF8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF8B0u;
label_7bf8b0:
    // 0x7bf8b0: 0xaf821bd0  sw          $v0, 0x1BD0($gp)
    ctx->pc = 0x7bf8b0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7120), GPR_U32(ctx, 2));
    // 0x7bf8b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7bf8b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bf8b8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7bf8b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bf8bc: 0xc1ef8b2  jal         func_7BE2C8
    ctx->pc = 0x7BF8BCu;
    SET_GPR_U32(ctx, 31, 0x7BF8C4u);
    ctx->pc = 0x7BF8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BF8BCu;
    // 0x7bf8c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BE2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BE2C8u, 0x7BF8BCu, 0x7BF8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF8C4u;
label_7bf8c4:
    // 0x7bf8c4: 0x8f841bd0  lw          $a0, 0x1BD0($gp)
    ctx->pc = 0x7bf8c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7120)));
    // 0x7bf8c8: 0xc1f0412  jal         func_7C1048
    ctx->pc = 0x7BF8C8u;
    SET_GPR_U32(ctx, 31, 0x7BF8D0u);
    ctx->pc = 0x7C1048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1048u, 0x7BF8C8u, 0x7BF8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF8D0u;
label_7bf8d0:
    // 0x7bf8d0: 0xc1f0446  jal         func_7C1118
    ctx->pc = 0x7BF8D0u;
    SET_GPR_U32(ctx, 31, 0x7BF8D8u);
    ctx->pc = 0x7C1118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1118u, 0x7BF8D0u, 0x7BF8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF8D8u;
label_7bf8d8:
    // 0x7bf8d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7bf8d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bf8dc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7bf8dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bf8e0: 0xc1ef8b2  jal         func_7BE2C8
    ctx->pc = 0x7BF8E0u;
    SET_GPR_U32(ctx, 31, 0x7BF8E8u);
    ctx->pc = 0x7BF8E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BF8E0u;
    // 0x7bf8e4: 0x3a240001  xori        $a0, $s1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BE2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BE2C8u, 0x7BF8E0u, 0x7BF8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF8E8u;
label_7bf8e8:
    // 0x7bf8e8: 0x8f841bd0  lw          $a0, 0x1BD0($gp)
    ctx->pc = 0x7bf8e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7120)));
    // 0x7bf8ec: 0xc1f0412  jal         func_7C1048
    ctx->pc = 0x7BF8ECu;
    SET_GPR_U32(ctx, 31, 0x7BF8F4u);
    ctx->pc = 0x7C1048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1048u, 0x7BF8ECu, 0x7BF8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF8F4u;
label_7bf8f4:
    // 0x7bf8f4: 0xc1f0446  jal         func_7C1118
    ctx->pc = 0x7BF8F4u;
    SET_GPR_U32(ctx, 31, 0x7BF8FCu);
    ctx->pc = 0x7C1118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1118u, 0x7BF8F4u, 0x7BF8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF8FCu;
label_7bf8fc:
    // 0x7bf8fc: 0xc1efd62  jal         func_7BF588
    ctx->pc = 0x7BF8FCu;
    SET_GPR_U32(ctx, 31, 0x7BF904u);
    ctx->pc = 0x7BF900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BF8FCu;
    // 0x7bf900: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF588u, 0x7BF8FCu, 0x7BF904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF904u;
label_7bf904:
    // 0x7bf904: 0xc1efd62  jal         func_7BF588
    ctx->pc = 0x7BF904u;
    SET_GPR_U32(ctx, 31, 0x7BF90Cu);
    ctx->pc = 0x7BF908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BF904u;
    // 0x7bf908: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF588u, 0x7BF904u, 0x7BF90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF90Cu;
label_7bf90c:
    // 0x7bf90c: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x7BF90Cu;
    {
        const bool branch_taken_0x7bf90c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BF910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BF90Cu;
        // 0x7bf910: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bf90c) {
            ctx->pc = 0x7BF9ACu;
            goto label_7bf9ac;
        }
    }
    ctx->pc = 0x7BF914u;
label_7bf914:
    // 0x7bf914: 0xc1efd62  jal         func_7BF588
    ctx->pc = 0x7BF914u;
    SET_GPR_U32(ctx, 31, 0x7BF91Cu);
    ctx->pc = 0x7BF918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BF914u;
    // 0x7bf918: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF588u, 0x7BF914u, 0x7BF91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF91Cu;
label_7bf91c:
    // 0x7bf91c: 0x1200ffda  beqz        $s0, . + 4 + (-0x26 << 2)
    ctx->pc = 0x7BF91Cu;
    {
        const bool branch_taken_0x7bf91c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BF920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BF91Cu;
        // 0x7bf920: 0x2c510001  sltiu       $s1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bf91c) {
            ctx->pc = 0x7BF888u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7bf888;
        }
    }
    ctx->pc = 0x7BF924u;
    // 0x7bf924: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7bf924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7bf928: 0x56020020  bnel        $s0, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x7BF928u;
    {
        const bool branch_taken_0x7bf928 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x7bf928) {
            ctx->pc = 0x7BF92Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7BF928u;
            // 0x7bf92c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7BF9ACu;
            goto label_7bf9ac;
        }
    }
    ctx->pc = 0x7BF930u;
    // 0x7bf930: 0xa3905939  sb          $s0, 0x5939($gp)
    ctx->pc = 0x7bf930u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 22841), (uint8_t)GPR_U32(ctx, 16));
    // 0x7bf934: 0x5240001d  beql        $s2, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x7BF934u;
    {
        const bool branch_taken_0x7bf934 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x7bf934) {
            ctx->pc = 0x7BF938u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7BF934u;
            // 0x7bf938: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7BF9ACu;
            goto label_7bf9ac;
        }
    }
    ctx->pc = 0x7BF93Cu;
    // 0x7bf93c: 0xc1ecbda  jal         func_7B2F68
    ctx->pc = 0x7BF93Cu;
    SET_GPR_U32(ctx, 31, 0x7BF944u);
    ctx->pc = 0x7B2F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2F68u, 0x7BF93Cu, 0x7BF944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF944u;
label_7bf944:
    // 0x7bf944: 0xaf821bd0  sw          $v0, 0x1BD0($gp)
    ctx->pc = 0x7bf944u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7120), GPR_U32(ctx, 2));
    // 0x7bf948: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7bf948u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bf94c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7bf94cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bf950: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7bf950u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bf954: 0xc1ef8b2  jal         func_7BE2C8
    ctx->pc = 0x7BF954u;
    SET_GPR_U32(ctx, 31, 0x7BF95Cu);
    ctx->pc = 0x7BF958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BF954u;
    // 0x7bf958: 0xa380592d  sb          $zero, 0x592D($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 22829), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BE2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BE2C8u, 0x7BF954u, 0x7BF95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF95Cu;
label_7bf95c:
    // 0x7bf95c: 0x8f841bd0  lw          $a0, 0x1BD0($gp)
    ctx->pc = 0x7bf95cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7120)));
    // 0x7bf960: 0xc1f0412  jal         func_7C1048
    ctx->pc = 0x7BF960u;
    SET_GPR_U32(ctx, 31, 0x7BF968u);
    ctx->pc = 0x7C1048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1048u, 0x7BF960u, 0x7BF968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF968u;
label_7bf968:
    // 0x7bf968: 0xc1f0446  jal         func_7C1118
    ctx->pc = 0x7BF968u;
    SET_GPR_U32(ctx, 31, 0x7BF970u);
    ctx->pc = 0x7C1118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1118u, 0x7BF968u, 0x7BF970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF970u;
label_7bf970:
    // 0x7bf970: 0x3a250001  xori        $a1, $s1, 0x1
    ctx->pc = 0x7bf970u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)1);
    // 0x7bf974: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7bf974u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bf978: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7bf978u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7bf97c: 0xc1ef8b2  jal         func_7BE2C8
    ctx->pc = 0x7BF97Cu;
    SET_GPR_U32(ctx, 31, 0x7BF984u);
    ctx->pc = 0x7BF980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BF97Cu;
    // 0x7bf980: 0xa390592d  sb          $s0, 0x592D($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 22829), (uint8_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BE2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BE2C8u, 0x7BF97Cu, 0x7BF984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF984u;
label_7bf984:
    // 0x7bf984: 0x8f841bd0  lw          $a0, 0x1BD0($gp)
    ctx->pc = 0x7bf984u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7120)));
    // 0x7bf988: 0xc1f0412  jal         func_7C1048
    ctx->pc = 0x7BF988u;
    SET_GPR_U32(ctx, 31, 0x7BF990u);
    ctx->pc = 0x7C1048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1048u, 0x7BF988u, 0x7BF990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF990u;
label_7bf990:
    // 0x7bf990: 0xc1f0446  jal         func_7C1118
    ctx->pc = 0x7BF990u;
    SET_GPR_U32(ctx, 31, 0x7BF998u);
    ctx->pc = 0x7C1118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1118u, 0x7BF990u, 0x7BF998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF998u;
label_7bf998:
    // 0x7bf998: 0xc1efd62  jal         func_7BF588
    ctx->pc = 0x7BF998u;
    SET_GPR_U32(ctx, 31, 0x7BF9A0u);
    ctx->pc = 0x7BF99Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BF998u;
    // 0x7bf99c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF588u, 0x7BF998u, 0x7BF9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF9A0u;
label_7bf9a0:
    // 0x7bf9a0: 0xc1efd62  jal         func_7BF588
    ctx->pc = 0x7BF9A0u;
    SET_GPR_U32(ctx, 31, 0x7BF9A8u);
    ctx->pc = 0x7BF9A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BF9A0u;
    // 0x7bf9a4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF588u, 0x7BF9A0u, 0x7BF9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF9A8u;
label_7bf9a8:
    // 0x7bf9a8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7bf9a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7bf9ac:
    // 0x7bf9ac: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7bf9acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7bf9b0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7bf9b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7bf9b4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7bf9b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7bf9b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7bf9b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7bf9bc: 0x3e00008  jr          $ra
    ctx->pc = 0x7BF9BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BF9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BF9BCu;
        // 0x7bf9c0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BF9BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BF9C4u;
    // 0x7bf9c4: 0x0  nop
    ctx->pc = 0x7bf9c4u;
    // NOP
}
