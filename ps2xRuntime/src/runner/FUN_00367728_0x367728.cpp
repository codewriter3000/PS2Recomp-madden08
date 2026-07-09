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

// Function: FUN_00367728
// Address: 0x367728 - 0x3677a0
void FUN_00367728_0x367728(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00367728_0x367728");
#endif

    switch (ctx->pc) {
        case 0x367728u: goto label_367728;
        case 0x36772cu: goto label_36772c;
        case 0x367730u: goto label_367730;
        case 0x367734u: goto label_367734;
        case 0x367738u: goto label_367738;
        case 0x36773cu: goto label_36773c;
        case 0x367740u: goto label_367740;
        case 0x367744u: goto label_367744;
        case 0x367748u: goto label_367748;
        case 0x36774cu: goto label_36774c;
        case 0x367750u: goto label_367750;
        case 0x367754u: goto label_367754;
        case 0x367758u: goto label_367758;
        case 0x36775cu: goto label_36775c;
        case 0x367760u: goto label_367760;
        case 0x367764u: goto label_367764;
        case 0x367768u: goto label_367768;
        case 0x36776cu: goto label_36776c;
        case 0x367770u: goto label_367770;
        case 0x367774u: goto label_367774;
        case 0x367778u: goto label_367778;
        case 0x36777cu: goto label_36777c;
        case 0x367780u: goto label_367780;
        case 0x367784u: goto label_367784;
        case 0x367788u: goto label_367788;
        case 0x36778cu: goto label_36778c;
        case 0x367790u: goto label_367790;
        case 0x367794u: goto label_367794;
        case 0x367798u: goto label_367798;
        case 0x36779cu: goto label_36779c;
        default: break;
    }

    ctx->pc = 0x367728u;

label_367728:
    // 0x367728: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x367728u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_36772c:
    // 0x36772c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x36772cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_367730:
    // 0x367730: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x367730u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_367734:
    // 0x367734: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x367734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_367738:
    // 0x367738: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x367738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_36773c:
    // 0x36773c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36773cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_367740:
    // 0x367740: 0xc0da570  jal         func_3695C0
label_367744:
    if (ctx->pc == 0x367744u) {
        ctx->pc = 0x367744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367740u;
        // 0x367744: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367748u;
        goto label_367748;
    }
    ctx->pc = 0x367740u;
    SET_GPR_U32(ctx, 31, 0x367748u);
    ctx->pc = 0x367744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367740u;
    // 0x367744: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3695C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3695C0u, 0x367740u, 0x367748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367748u;
label_367748:
    // 0x367748: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_36774c:
    if (ctx->pc == 0x36774Cu) {
        ctx->pc = 0x367750u;
        goto label_367750;
    }
    ctx->pc = 0x367748u;
    {
        const bool branch_taken_0x367748 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x367748) {
            ctx->pc = 0x36775Cu;
            goto label_36775c;
        }
    }
    ctx->pc = 0x367750u;
label_367750:
    // 0x367750: 0xc0fa610  jal         func_3E9840
label_367754:
    if (ctx->pc == 0x367754u) {
        ctx->pc = 0x367754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367750u;
        // 0x367754: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367758u;
        goto label_367758;
    }
    ctx->pc = 0x367750u;
    SET_GPR_U32(ctx, 31, 0x367758u);
    ctx->pc = 0x367754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367750u;
    // 0x367754: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9840u, 0x367750u, 0x367758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367758u;
label_367758:
    // 0x367758: 0x2882a  slt         $s1, $zero, $v0
    ctx->pc = 0x367758u;
    SET_GPR_U64(ctx, 17, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_36775c:
    // 0x36775c: 0x16200008  bnez        $s1, . + 4 + (0x8 << 2)
label_367760:
    if (ctx->pc == 0x367760u) {
        ctx->pc = 0x367760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36775Cu;
        // 0x367760: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367764u;
        goto label_367764;
    }
    ctx->pc = 0x36775Cu;
    {
        const bool branch_taken_0x36775c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x367760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36775Cu;
        // 0x367760: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36775c) {
            ctx->pc = 0x367780u;
            goto label_367780;
        }
    }
    ctx->pc = 0x367764u;
label_367764:
    // 0x367764: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x367764u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_367768:
    // 0x367768: 0x84640060  lh          $a0, 0x60($v1)
    ctx->pc = 0x367768u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 96)));
label_36776c:
    // 0x36776c: 0x8c620064  lw          $v0, 0x64($v1)
    ctx->pc = 0x36776cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 100)));
label_367770:
    // 0x367770: 0x40f809  jalr        $v0
label_367774:
    if (ctx->pc == 0x367774u) {
        ctx->pc = 0x367774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367770u;
        // 0x367774: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367778u;
        goto label_367778;
    }
    ctx->pc = 0x367770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x367778u);
        ctx->pc = 0x367774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367770u;
        // 0x367774: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x367770u, 0x367778u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x367778u;
label_367778:
    // 0x367778: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_36777c:
    if (ctx->pc == 0x36777Cu) {
        ctx->pc = 0x36777Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367778u;
        // 0x36777c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367780u;
        goto label_367780;
    }
    ctx->pc = 0x367778u;
    {
        const bool branch_taken_0x367778 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x36777Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367778u;
        // 0x36777c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x367778) {
            ctx->pc = 0x367788u;
            goto label_367788;
        }
    }
    ctx->pc = 0x367780u;
label_367780:
    // 0x367780: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x367780u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_367784:
    // 0x367784: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x367784u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_367788:
    // 0x367788: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x367788u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_36778c:
    // 0x36778c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x36778cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_367790:
    // 0x367790: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x367790u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_367794:
    // 0x367794: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x367794u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_367798:
    // 0x367798: 0x3e00008  jr          $ra
label_36779c:
    if (ctx->pc == 0x36779Cu) {
        ctx->pc = 0x36779Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367798u;
        // 0x36779c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3677A0u;
        goto label_fallthrough_0x367798;
    }
    ctx->pc = 0x367798u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36779Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367798u;
        // 0x36779c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x367798u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x367798:
    ctx->pc = 0x3677A0u;
}
