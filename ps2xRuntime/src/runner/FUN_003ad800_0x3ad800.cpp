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

// Function: FUN_003ad800
// Address: 0x3ad800 - 0x3ad880
void FUN_003ad800_0x3ad800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ad800_0x3ad800");
#endif

    switch (ctx->pc) {
        case 0x3ad800u: goto label_3ad800;
        case 0x3ad804u: goto label_3ad804;
        case 0x3ad808u: goto label_3ad808;
        case 0x3ad80cu: goto label_3ad80c;
        case 0x3ad810u: goto label_3ad810;
        case 0x3ad814u: goto label_3ad814;
        case 0x3ad818u: goto label_3ad818;
        case 0x3ad81cu: goto label_3ad81c;
        case 0x3ad820u: goto label_3ad820;
        case 0x3ad824u: goto label_3ad824;
        case 0x3ad828u: goto label_3ad828;
        case 0x3ad82cu: goto label_3ad82c;
        case 0x3ad830u: goto label_3ad830;
        case 0x3ad834u: goto label_3ad834;
        case 0x3ad838u: goto label_3ad838;
        case 0x3ad83cu: goto label_3ad83c;
        case 0x3ad840u: goto label_3ad840;
        case 0x3ad844u: goto label_3ad844;
        case 0x3ad848u: goto label_3ad848;
        case 0x3ad84cu: goto label_3ad84c;
        case 0x3ad850u: goto label_3ad850;
        case 0x3ad854u: goto label_3ad854;
        case 0x3ad858u: goto label_3ad858;
        case 0x3ad85cu: goto label_3ad85c;
        case 0x3ad860u: goto label_3ad860;
        case 0x3ad864u: goto label_3ad864;
        case 0x3ad868u: goto label_3ad868;
        case 0x3ad86cu: goto label_3ad86c;
        case 0x3ad870u: goto label_3ad870;
        case 0x3ad874u: goto label_3ad874;
        case 0x3ad878u: goto label_3ad878;
        case 0x3ad87cu: goto label_3ad87c;
        default: break;
    }

    ctx->pc = 0x3ad800u;

label_3ad800:
    // 0x3ad800: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ad800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3ad804:
    // 0x3ad804: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3ad804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3ad808:
    // 0x3ad808: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ad808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3ad80c:
    // 0x3ad80c: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
label_3ad810:
    if (ctx->pc == 0x3AD810u) {
        ctx->pc = 0x3AD810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD80Cu;
        // 0x3ad810: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD814u;
        goto label_3ad814;
    }
    ctx->pc = 0x3AD80Cu;
    {
        const bool branch_taken_0x3ad80c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AD810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD80Cu;
        // 0x3ad810: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ad80c) {
            ctx->pc = 0x3AD868u;
            goto label_3ad868;
        }
    }
    ctx->pc = 0x3AD814u;
label_3ad814:
    // 0x3ad814: 0xc117170  jal         func_45C5C0
label_3ad818:
    if (ctx->pc == 0x3AD818u) {
        ctx->pc = 0x3AD818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD814u;
        // 0x3ad818: 0x8f904358  lw          $s0, 0x4358($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17240)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD81Cu;
        goto label_3ad81c;
    }
    ctx->pc = 0x3AD814u;
    SET_GPR_U32(ctx, 31, 0x3AD81Cu);
    ctx->pc = 0x3AD818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AD814u;
    // 0x3ad818: 0x8f904358  lw          $s0, 0x4358($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17240)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3AD814u, 0x3AD81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AD81Cu;
label_3ad81c:
    // 0x3ad81c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3ad81cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ad820:
    // 0x3ad820: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3ad820u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ad824:
    // 0x3ad824: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ad824u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ad828:
    // 0x3ad828: 0xc115ce6  jal         func_457398
label_3ad82c:
    if (ctx->pc == 0x3AD82Cu) {
        ctx->pc = 0x3AD82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD828u;
        // 0x3ad82c: 0x24040024  addiu       $a0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD830u;
        goto label_3ad830;
    }
    ctx->pc = 0x3AD828u;
    SET_GPR_U32(ctx, 31, 0x3AD830u);
    ctx->pc = 0x3AD82Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AD828u;
    // 0x3ad82c: 0x24040024  addiu       $a0, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3AD828u, 0x3AD830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AD830u;
label_3ad830:
    // 0x3ad830: 0xc0eb6cc  jal         func_3ADB30
label_3ad834:
    if (ctx->pc == 0x3AD834u) {
        ctx->pc = 0x3AD834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD830u;
        // 0x3ad834: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD838u;
        goto label_3ad838;
    }
    ctx->pc = 0x3AD830u;
    SET_GPR_U32(ctx, 31, 0x3AD838u);
    ctx->pc = 0x3AD834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AD830u;
    // 0x3ad834: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ADB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ADB30u, 0x3AD830u, 0x3AD838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AD838u;
label_3ad838:
    // 0x3ad838: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3ad838u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3ad83c:
    // 0x3ad83c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3ad83cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ad840:
    // 0x3ad840: 0xc0e3d10  jal         func_38F440
label_3ad844:
    if (ctx->pc == 0x3AD844u) {
        ctx->pc = 0x3AD844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD840u;
        // 0x3ad844: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD848u;
        goto label_3ad848;
    }
    ctx->pc = 0x3AD840u;
    SET_GPR_U32(ctx, 31, 0x3AD848u);
    ctx->pc = 0x3AD844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AD840u;
    // 0x3ad844: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x3AD840u, 0x3AD848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AD848u;
label_3ad848:
    // 0x3ad848: 0xc0eb5ac  jal         func_3AD6B0
label_3ad84c:
    if (ctx->pc == 0x3AD84Cu) {
        ctx->pc = 0x3AD850u;
        goto label_3ad850;
    }
    ctx->pc = 0x3AD848u;
    SET_GPR_U32(ctx, 31, 0x3AD850u);
    ctx->pc = 0x3AD6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AD6B0u, 0x3AD848u, 0x3AD850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AD850u;
label_3ad850:
    // 0x3ad850: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3ad850u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3ad854:
    // 0x3ad854: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3ad854u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3ad858:
    // 0x3ad858: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x3ad858u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3ad85c:
    // 0x3ad85c: 0xa0f809  jalr        $a1
label_3ad860:
    if (ctx->pc == 0x3AD860u) {
        ctx->pc = 0x3AD860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD85Cu;
        // 0x3ad860: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD864u;
        goto label_3ad864;
    }
    ctx->pc = 0x3AD85Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3AD864u);
        ctx->pc = 0x3AD860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD85Cu;
        // 0x3ad860: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AD85Cu, 0x3AD864u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AD864u;
label_3ad864:
    // 0x3ad864: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x3ad864u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_3ad868:
    // 0x3ad868: 0xc0e94f0  jal         func_3A53C0
label_3ad86c:
    if (ctx->pc == 0x3AD86Cu) {
        ctx->pc = 0x3AD870u;
        goto label_3ad870;
    }
    ctx->pc = 0x3AD868u;
    SET_GPR_U32(ctx, 31, 0x3AD870u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3AD868u, 0x3AD870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AD870u;
label_3ad870:
    // 0x3ad870: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ad870u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ad874:
    // 0x3ad874: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ad874u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ad878:
    // 0x3ad878: 0x3e00008  jr          $ra
label_3ad87c:
    if (ctx->pc == 0x3AD87Cu) {
        ctx->pc = 0x3AD87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD878u;
        // 0x3ad87c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD880u;
        goto label_fallthrough_0x3ad878;
    }
    ctx->pc = 0x3AD878u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AD87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD878u;
        // 0x3ad87c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AD878u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3ad878:
    ctx->pc = 0x3AD880u;
}
