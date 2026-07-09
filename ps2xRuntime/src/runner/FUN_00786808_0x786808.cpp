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

// Function: FUN_00786808
// Address: 0x786808 - 0x78689c
void FUN_00786808_0x786808(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00786808_0x786808");
#endif

    switch (ctx->pc) {
        case 0x786808u: goto label_786808;
        case 0x78680cu: goto label_78680c;
        case 0x786810u: goto label_786810;
        case 0x786814u: goto label_786814;
        case 0x786818u: goto label_786818;
        case 0x78681cu: goto label_78681c;
        case 0x786820u: goto label_786820;
        case 0x786824u: goto label_786824;
        case 0x786828u: goto label_786828;
        case 0x78682cu: goto label_78682c;
        case 0x786830u: goto label_786830;
        case 0x786834u: goto label_786834;
        case 0x786838u: goto label_786838;
        case 0x78683cu: goto label_78683c;
        case 0x786840u: goto label_786840;
        case 0x786844u: goto label_786844;
        case 0x786848u: goto label_786848;
        case 0x78684cu: goto label_78684c;
        case 0x786850u: goto label_786850;
        case 0x786854u: goto label_786854;
        case 0x786858u: goto label_786858;
        case 0x78685cu: goto label_78685c;
        case 0x786860u: goto label_786860;
        case 0x786864u: goto label_786864;
        case 0x786868u: goto label_786868;
        case 0x78686cu: goto label_78686c;
        case 0x786870u: goto label_786870;
        case 0x786874u: goto label_786874;
        case 0x786878u: goto label_786878;
        case 0x78687cu: goto label_78687c;
        case 0x786880u: goto label_786880;
        case 0x786884u: goto label_786884;
        case 0x786888u: goto label_786888;
        case 0x78688cu: goto label_78688c;
        case 0x786890u: goto label_786890;
        case 0x786894u: goto label_786894;
        case 0x786898u: goto label_786898;
        default: break;
    }

    ctx->pc = 0x786808u;

label_786808:
    // 0x786808: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x786808u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_78680c:
    // 0x78680c: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x78680cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
label_786810:
    // 0x786810: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x786810u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_786814:
    // 0x786814: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x786814u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_786818:
    // 0x786818: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x786818u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
label_78681c:
    // 0x78681c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x78681cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_786820:
    // 0x786820: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x786820u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
label_786824:
    // 0x786824: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x786824u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_786828:
    // 0x786828: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x786828u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
label_78682c:
    // 0x78682c: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x78682cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_786830:
    // 0x786830: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x786830u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_786834:
    // 0x786834: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x786834u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_786838:
    // 0x786838: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x786838u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
label_78683c:
    // 0x78683c: 0xc1e19cc  jal         func_786730
label_786840:
    if (ctx->pc == 0x786840u) {
        ctx->pc = 0x786840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78683Cu;
        // 0x786840: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x786844u;
        goto label_786844;
    }
    ctx->pc = 0x78683Cu;
    SET_GPR_U32(ctx, 31, 0x786844u);
    ctx->pc = 0x786840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78683Cu;
    // 0x786840: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x786730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x786730u, 0x78683Cu, 0x786844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x786844u;
label_786844:
    // 0x786844: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
label_786848:
    if (ctx->pc == 0x786848u) {
        ctx->pc = 0x786848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786844u;
        // 0x786848: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78684Cu;
        goto label_78684c;
    }
    ctx->pc = 0x786844u;
    {
        const bool branch_taken_0x786844 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x786848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786844u;
        // 0x786848: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x786844) {
            ctx->pc = 0x786878u;
            goto label_786878;
        }
    }
    ctx->pc = 0x78684Cu;
label_78684c:
    // 0x78684c: 0x8e0a0008  lw          $t2, 0x8($s0)
    ctx->pc = 0x78684cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_786850:
    // 0x786850: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x786850u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_786854:
    // 0x786854: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x786854u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_786858:
    // 0x786858: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x786858u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_78685c:
    // 0x78685c: 0x8d430004  lw          $v1, 0x4($t2)
    ctx->pc = 0x78685cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
label_786860:
    // 0x786860: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x786860u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_786864:
    // 0x786864: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x786864u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_786868:
    // 0x786868: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x786868u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_78686c:
    // 0x78686c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x78686cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_786870:
    // 0x786870: 0x40f809  jalr        $v0
label_786874:
    if (ctx->pc == 0x786874u) {
        ctx->pc = 0x786874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786870u;
        // 0x786874: 0x1442021  addu        $a0, $t2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x786878u;
        goto label_786878;
    }
    ctx->pc = 0x786870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x786878u);
        ctx->pc = 0x786874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786870u;
        // 0x786874: 0x1442021  addu        $a0, $t2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x786870u, 0x786878u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x786878u;
label_786878:
    // 0x786878: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x786878u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_78687c:
    // 0x78687c: 0xdfb50050  ld          $s5, 0x50($sp)
    ctx->pc = 0x78687cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_786880:
    // 0x786880: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x786880u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_786884:
    // 0x786884: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x786884u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_786888:
    // 0x786888: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x786888u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_78688c:
    // 0x78688c: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x78688cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_786890:
    // 0x786890: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x786890u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_786894:
    // 0x786894: 0x3e00008  jr          $ra
label_786898:
    if (ctx->pc == 0x786898u) {
        ctx->pc = 0x786898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786894u;
        // 0x786898: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78689Cu;
        goto label_fallthrough_0x786894;
    }
    ctx->pc = 0x786894u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x786898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786894u;
        // 0x786898: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x786894u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x786894:
    ctx->pc = 0x78689Cu;
}
