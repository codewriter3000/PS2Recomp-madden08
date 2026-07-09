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

// Function: FUN_003677f8
// Address: 0x3677f8 - 0x367874
void FUN_003677f8_0x3677f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003677f8_0x3677f8");
#endif

    switch (ctx->pc) {
        case 0x3677f8u: goto label_3677f8;
        case 0x3677fcu: goto label_3677fc;
        case 0x367800u: goto label_367800;
        case 0x367804u: goto label_367804;
        case 0x367808u: goto label_367808;
        case 0x36780cu: goto label_36780c;
        case 0x367810u: goto label_367810;
        case 0x367814u: goto label_367814;
        case 0x367818u: goto label_367818;
        case 0x36781cu: goto label_36781c;
        case 0x367820u: goto label_367820;
        case 0x367824u: goto label_367824;
        case 0x367828u: goto label_367828;
        case 0x36782cu: goto label_36782c;
        case 0x367830u: goto label_367830;
        case 0x367834u: goto label_367834;
        case 0x367838u: goto label_367838;
        case 0x36783cu: goto label_36783c;
        case 0x367840u: goto label_367840;
        case 0x367844u: goto label_367844;
        case 0x367848u: goto label_367848;
        case 0x36784cu: goto label_36784c;
        case 0x367850u: goto label_367850;
        case 0x367854u: goto label_367854;
        case 0x367858u: goto label_367858;
        case 0x36785cu: goto label_36785c;
        case 0x367860u: goto label_367860;
        case 0x367864u: goto label_367864;
        case 0x367868u: goto label_367868;
        case 0x36786cu: goto label_36786c;
        case 0x367870u: goto label_367870;
        default: break;
    }

    ctx->pc = 0x3677f8u;

label_3677f8:
    // 0x3677f8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3677f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3677fc:
    // 0x3677fc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3677fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_367800:
    // 0x367800: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x367800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_367804:
    // 0x367804: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x367804u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_367808:
    // 0x367808: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x367808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_36780c:
    // 0x36780c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36780cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_367810:
    // 0x367810: 0xc0da570  jal         func_3695C0
label_367814:
    if (ctx->pc == 0x367814u) {
        ctx->pc = 0x367814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367810u;
        // 0x367814: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367818u;
        goto label_367818;
    }
    ctx->pc = 0x367810u;
    SET_GPR_U32(ctx, 31, 0x367818u);
    ctx->pc = 0x367814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367810u;
    // 0x367814: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3695C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3695C0u, 0x367810u, 0x367818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367818u;
label_367818:
    // 0x367818: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x367818u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36781c:
    // 0x36781c: 0x52200010  beql        $s1, $zero, . + 4 + (0x10 << 2)
label_367820:
    if (ctx->pc == 0x367820u) {
        ctx->pc = 0x367820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36781Cu;
        // 0x367820: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367824u;
        goto label_367824;
    }
    ctx->pc = 0x36781Cu;
    {
        const bool branch_taken_0x36781c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x36781c) {
            ctx->pc = 0x367820u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36781Cu;
            // 0x367820: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x367860u;
            goto label_367860;
        }
    }
    ctx->pc = 0x367824u;
label_367824:
    // 0x367824: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x367824u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_367828:
    // 0x367828: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x367828u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_36782c:
    // 0x36782c: 0x8c6200a4  lw          $v0, 0xA4($v1)
    ctx->pc = 0x36782cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_367830:
    // 0x367830: 0x40f809  jalr        $v0
label_367834:
    if (ctx->pc == 0x367834u) {
        ctx->pc = 0x367834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367830u;
        // 0x367834: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367838u;
        goto label_367838;
    }
    ctx->pc = 0x367830u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x367838u);
        ctx->pc = 0x367834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367830u;
        // 0x367834: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x367830u, 0x367838u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x367838u;
label_367838:
    // 0x367838: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_36783c:
    if (ctx->pc == 0x36783Cu) {
        ctx->pc = 0x36783Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367838u;
        // 0x36783c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367840u;
        goto label_367840;
    }
    ctx->pc = 0x367838u;
    {
        const bool branch_taken_0x367838 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x36783Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367838u;
        // 0x36783c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x367838) {
            ctx->pc = 0x367860u;
            goto label_367860;
        }
    }
    ctx->pc = 0x367840u;
label_367840:
    // 0x367840: 0xc0fa5b8  jal         func_3E96E0
label_367844:
    if (ctx->pc == 0x367844u) {
        ctx->pc = 0x367844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367840u;
        // 0x367844: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367848u;
        goto label_367848;
    }
    ctx->pc = 0x367840u;
    SET_GPR_U32(ctx, 31, 0x367848u);
    ctx->pc = 0x367844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367840u;
    // 0x367844: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E96E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E96E0u, 0x367840u, 0x367848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367848u;
label_367848:
    // 0x367848: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_36784c:
    if (ctx->pc == 0x36784Cu) {
        ctx->pc = 0x36784Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367848u;
        // 0x36784c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367850u;
        goto label_367850;
    }
    ctx->pc = 0x367848u;
    {
        const bool branch_taken_0x367848 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x36784Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367848u;
        // 0x36784c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x367848) {
            ctx->pc = 0x367860u;
            goto label_367860;
        }
    }
    ctx->pc = 0x367850u;
label_367850:
    // 0x367850: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x367850u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_367854:
    // 0x367854: 0xc0fa61a  jal         func_3E9868
label_367858:
    if (ctx->pc == 0x367858u) {
        ctx->pc = 0x367858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367854u;
        // 0x367858: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36785Cu;
        goto label_36785c;
    }
    ctx->pc = 0x367854u;
    SET_GPR_U32(ctx, 31, 0x36785Cu);
    ctx->pc = 0x367858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367854u;
    // 0x367858: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9868u, 0x367854u, 0x36785Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36785Cu;
label_36785c:
    // 0x36785c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x36785cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_367860:
    // 0x367860: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x367860u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_367864:
    // 0x367864: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x367864u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_367868:
    // 0x367868: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x367868u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36786c:
    // 0x36786c: 0x3e00008  jr          $ra
label_367870:
    if (ctx->pc == 0x367870u) {
        ctx->pc = 0x367870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36786Cu;
        // 0x367870: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367874u;
        goto label_fallthrough_0x36786c;
    }
    ctx->pc = 0x36786Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x367870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36786Cu;
        // 0x367870: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36786Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36786c:
    ctx->pc = 0x367874u;
}
