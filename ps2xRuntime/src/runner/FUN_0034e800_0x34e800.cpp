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

// Function: FUN_0034e800
// Address: 0x34e800 - 0x34e8a4
void FUN_0034e800_0x34e800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0034e800_0x34e800");
#endif

    switch (ctx->pc) {
        case 0x34e800u: goto label_34e800;
        case 0x34e804u: goto label_34e804;
        case 0x34e808u: goto label_34e808;
        case 0x34e80cu: goto label_34e80c;
        case 0x34e810u: goto label_34e810;
        case 0x34e814u: goto label_34e814;
        case 0x34e818u: goto label_34e818;
        case 0x34e81cu: goto label_34e81c;
        case 0x34e820u: goto label_34e820;
        case 0x34e824u: goto label_34e824;
        case 0x34e828u: goto label_34e828;
        case 0x34e82cu: goto label_34e82c;
        case 0x34e830u: goto label_34e830;
        case 0x34e834u: goto label_34e834;
        case 0x34e838u: goto label_34e838;
        case 0x34e83cu: goto label_34e83c;
        case 0x34e840u: goto label_34e840;
        case 0x34e844u: goto label_34e844;
        case 0x34e848u: goto label_34e848;
        case 0x34e84cu: goto label_34e84c;
        case 0x34e850u: goto label_34e850;
        case 0x34e854u: goto label_34e854;
        case 0x34e858u: goto label_34e858;
        case 0x34e85cu: goto label_34e85c;
        case 0x34e860u: goto label_34e860;
        case 0x34e864u: goto label_34e864;
        case 0x34e868u: goto label_34e868;
        case 0x34e86cu: goto label_34e86c;
        case 0x34e870u: goto label_34e870;
        case 0x34e874u: goto label_34e874;
        case 0x34e878u: goto label_34e878;
        case 0x34e87cu: goto label_34e87c;
        case 0x34e880u: goto label_34e880;
        case 0x34e884u: goto label_34e884;
        case 0x34e888u: goto label_34e888;
        case 0x34e88cu: goto label_34e88c;
        case 0x34e890u: goto label_34e890;
        case 0x34e894u: goto label_34e894;
        case 0x34e898u: goto label_34e898;
        case 0x34e89cu: goto label_34e89c;
        case 0x34e8a0u: goto label_34e8a0;
        default: break;
    }

    ctx->pc = 0x34e800u;

label_34e800:
    // 0x34e800: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x34e800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_34e804:
    // 0x34e804: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x34e804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_34e808:
    // 0x34e808: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x34e808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_34e80c:
    // 0x34e80c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34e80cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34e810:
    // 0x34e810: 0xc117a02  jal         func_45E808
label_34e814:
    if (ctx->pc == 0x34E814u) {
        ctx->pc = 0x34E818u;
        goto label_34e818;
    }
    ctx->pc = 0x34E810u;
    SET_GPR_U32(ctx, 31, 0x34E818u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x34E810u, 0x34E818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E818u;
label_34e818:
    // 0x34e818: 0xc117170  jal         func_45C5C0
label_34e81c:
    if (ctx->pc == 0x34E81Cu) {
        ctx->pc = 0x34E81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E818u;
        // 0x34e81c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E820u;
        goto label_34e820;
    }
    ctx->pc = 0x34E818u;
    SET_GPR_U32(ctx, 31, 0x34E820u);
    ctx->pc = 0x34E81Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E818u;
    // 0x34e81c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34E818u, 0x34E820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E820u;
label_34e820:
    // 0x34e820: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x34e820u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34e824:
    // 0x34e824: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x34e824u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34e828:
    // 0x34e828: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34e828u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34e82c:
    // 0x34e82c: 0xc115ce6  jal         func_457398
label_34e830:
    if (ctx->pc == 0x34E830u) {
        ctx->pc = 0x34E830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E82Cu;
        // 0x34e830: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E834u;
        goto label_34e834;
    }
    ctx->pc = 0x34E82Cu;
    SET_GPR_U32(ctx, 31, 0x34E834u);
    ctx->pc = 0x34E830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E82Cu;
    // 0x34e830: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x34E82Cu, 0x34E834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E834u;
label_34e834:
    // 0x34e834: 0xc115ad6  jal         func_456B58
label_34e838:
    if (ctx->pc == 0x34E838u) {
        ctx->pc = 0x34E838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E834u;
        // 0x34e838: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E83Cu;
        goto label_34e83c;
    }
    ctx->pc = 0x34E834u;
    SET_GPR_U32(ctx, 31, 0x34E83Cu);
    ctx->pc = 0x34E838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E834u;
    // 0x34e838: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x34E834u, 0x34E83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E83Cu;
label_34e83c:
    // 0x34e83c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x34e83cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34e840:
    // 0x34e840: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x34e840u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_34e844:
    // 0x34e844: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x34e844u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_34e848:
    // 0x34e848: 0xa0f809  jalr        $a1
label_34e84c:
    if (ctx->pc == 0x34E84Cu) {
        ctx->pc = 0x34E84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E848u;
        // 0x34e84c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E850u;
        goto label_34e850;
    }
    ctx->pc = 0x34E848u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34E850u);
        ctx->pc = 0x34E84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E848u;
        // 0x34e84c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E848u, 0x34E850u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34E850u;
label_34e850:
    // 0x34e850: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34e850u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34e854:
    // 0x34e854: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x34e854u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_34e858:
    // 0x34e858: 0x8c6500b4  lw          $a1, 0xB4($v1)
    ctx->pc = 0x34e858u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_34e85c:
    // 0x34e85c: 0xa0f809  jalr        $a1
label_34e860:
    if (ctx->pc == 0x34E860u) {
        ctx->pc = 0x34E860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E85Cu;
        // 0x34e860: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E864u;
        goto label_34e864;
    }
    ctx->pc = 0x34E85Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34E864u);
        ctx->pc = 0x34E860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E85Cu;
        // 0x34e860: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E85Cu, 0x34E864u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34E864u;
label_34e864:
    // 0x34e864: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34e864u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34e868:
    // 0x34e868: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x34e868u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_34e86c:
    // 0x34e86c: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x34e86cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_34e870:
    // 0x34e870: 0xa0f809  jalr        $a1
label_34e874:
    if (ctx->pc == 0x34E874u) {
        ctx->pc = 0x34E874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E870u;
        // 0x34e874: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E878u;
        goto label_34e878;
    }
    ctx->pc = 0x34E870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34E878u);
        ctx->pc = 0x34E874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E870u;
        // 0x34e874: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E870u, 0x34E878u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34E878u;
label_34e878:
    // 0x34e878: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34e878u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34e87c:
    // 0x34e87c: 0xc0d3b66  jal         func_34ED98
label_34e880:
    if (ctx->pc == 0x34E880u) {
        ctx->pc = 0x34E880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E87Cu;
        // 0x34e880: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E884u;
        goto label_34e884;
    }
    ctx->pc = 0x34E87Cu;
    SET_GPR_U32(ctx, 31, 0x34E884u);
    ctx->pc = 0x34E880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E87Cu;
    // 0x34e880: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34ED98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34ED98u, 0x34E87Cu, 0x34E884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E884u;
label_34e884:
    // 0x34e884: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34e884u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34e888:
    // 0x34e888: 0xc117a4c  jal         func_45E930
label_34e88c:
    if (ctx->pc == 0x34E88Cu) {
        ctx->pc = 0x34E88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E888u;
        // 0x34e88c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E890u;
        goto label_34e890;
    }
    ctx->pc = 0x34E888u;
    SET_GPR_U32(ctx, 31, 0x34E890u);
    ctx->pc = 0x34E88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E888u;
    // 0x34e88c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x34E888u, 0x34E890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E890u;
label_34e890:
    // 0x34e890: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x34e890u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34e894:
    // 0x34e894: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x34e894u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34e898:
    // 0x34e898: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34e898u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34e89c:
    // 0x34e89c: 0x3e00008  jr          $ra
label_34e8a0:
    if (ctx->pc == 0x34E8A0u) {
        ctx->pc = 0x34E8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E89Cu;
        // 0x34e8a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E8A4u;
        goto label_fallthrough_0x34e89c;
    }
    ctx->pc = 0x34E89Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34E8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E89Cu;
        // 0x34e8a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E89Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x34e89c:
    ctx->pc = 0x34E8A4u;
}
