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

// Function: FUN_00388728
// Address: 0x388728 - 0x3887b8
void FUN_00388728_0x388728(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00388728_0x388728");
#endif

    switch (ctx->pc) {
        case 0x388728u: goto label_388728;
        case 0x38872cu: goto label_38872c;
        case 0x388730u: goto label_388730;
        case 0x388734u: goto label_388734;
        case 0x388738u: goto label_388738;
        case 0x38873cu: goto label_38873c;
        case 0x388740u: goto label_388740;
        case 0x388744u: goto label_388744;
        case 0x388748u: goto label_388748;
        case 0x38874cu: goto label_38874c;
        case 0x388750u: goto label_388750;
        case 0x388754u: goto label_388754;
        case 0x388758u: goto label_388758;
        case 0x38875cu: goto label_38875c;
        case 0x388760u: goto label_388760;
        case 0x388764u: goto label_388764;
        case 0x388768u: goto label_388768;
        case 0x38876cu: goto label_38876c;
        case 0x388770u: goto label_388770;
        case 0x388774u: goto label_388774;
        case 0x388778u: goto label_388778;
        case 0x38877cu: goto label_38877c;
        case 0x388780u: goto label_388780;
        case 0x388784u: goto label_388784;
        case 0x388788u: goto label_388788;
        case 0x38878cu: goto label_38878c;
        case 0x388790u: goto label_388790;
        case 0x388794u: goto label_388794;
        case 0x388798u: goto label_388798;
        case 0x38879cu: goto label_38879c;
        case 0x3887a0u: goto label_3887a0;
        case 0x3887a4u: goto label_3887a4;
        case 0x3887a8u: goto label_3887a8;
        case 0x3887acu: goto label_3887ac;
        case 0x3887b0u: goto label_3887b0;
        case 0x3887b4u: goto label_3887b4;
        default: break;
    }

    ctx->pc = 0x388728u;

label_388728:
    // 0x388728: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x388728u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_38872c:
    // 0x38872c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x38872cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_388730:
    // 0x388730: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x388730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_388734:
    // 0x388734: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x388734u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_388738:
    // 0x388738: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x388738u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38873c:
    // 0x38873c: 0x8e250034  lw          $a1, 0x34($s1)
    ctx->pc = 0x38873cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_388740:
    // 0x388740: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x388740u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_388744:
    // 0x388744: 0x846400f8  lh          $a0, 0xF8($v1)
    ctx->pc = 0x388744u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 248)));
label_388748:
    // 0x388748: 0x8c6200fc  lw          $v0, 0xFC($v1)
    ctx->pc = 0x388748u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 252)));
label_38874c:
    // 0x38874c: 0x40f809  jalr        $v0
label_388750:
    if (ctx->pc == 0x388750u) {
        ctx->pc = 0x388750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38874Cu;
        // 0x388750: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388754u;
        goto label_388754;
    }
    ctx->pc = 0x38874Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x388754u);
        ctx->pc = 0x388750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38874Cu;
        // 0x388750: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38874Cu, 0x388754u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x388754u;
label_388754:
    // 0x388754: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x388754u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_388758:
    // 0x388758: 0x10c0000c  beqz        $a2, . + 4 + (0xC << 2)
label_38875c:
    if (ctx->pc == 0x38875Cu) {
        ctx->pc = 0x38875Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388758u;
        // 0x38875c: 0x2625001c  addiu       $a1, $s1, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388760u;
        goto label_388760;
    }
    ctx->pc = 0x388758u;
    {
        const bool branch_taken_0x388758 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x38875Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388758u;
        // 0x38875c: 0x2625001c  addiu       $a1, $s1, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x388758) {
            ctx->pc = 0x38878Cu;
            goto label_38878c;
        }
    }
    ctx->pc = 0x388760u;
label_388760:
    // 0x388760: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x388760u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_388764:
    // 0x388764: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x388764u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_388768:
    // 0x388768: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x388768u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_38876c:
    // 0x38876c: 0x40f809  jalr        $v0
label_388770:
    if (ctx->pc == 0x388770u) {
        ctx->pc = 0x388770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38876Cu;
        // 0x388770: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388774u;
        goto label_388774;
    }
    ctx->pc = 0x38876Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x388774u);
        ctx->pc = 0x388770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38876Cu;
        // 0x388770: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38876Cu, 0x388774u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x388774u;
label_388774:
    // 0x388774: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x388774u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_388778:
    // 0x388778: 0x8e240038  lw          $a0, 0x38($s1)
    ctx->pc = 0x388778u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
label_38877c:
    // 0x38877c: 0xc115d5a  jal         func_457568
label_388780:
    if (ctx->pc == 0x388780u) {
        ctx->pc = 0x388780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38877Cu;
        // 0x388780: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388784u;
        goto label_388784;
    }
    ctx->pc = 0x38877Cu;
    SET_GPR_U32(ctx, 31, 0x388784u);
    ctx->pc = 0x388780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38877Cu;
    // 0x388780: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38877Cu, 0x388784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388784u;
label_388784:
    // 0x388784: 0x10000007  b           . + 4 + (0x7 << 2)
label_388788:
    if (ctx->pc == 0x388788u) {
        ctx->pc = 0x388788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388784u;
        // 0x388788: 0xae300038  sw          $s0, 0x38($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38878Cu;
        goto label_38878c;
    }
    ctx->pc = 0x388784u;
    {
        const bool branch_taken_0x388784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x388788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388784u;
        // 0x388788: 0xae300038  sw          $s0, 0x38($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x388784) {
            ctx->pc = 0x3887A4u;
            goto label_3887a4;
        }
    }
    ctx->pc = 0x38878Cu;
label_38878c:
    // 0x38878c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38878cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_388790:
    // 0x388790: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x388790u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_388794:
    // 0x388794: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x388794u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_388798:
    // 0x388798: 0x24a50910  addiu       $a1, $a1, 0x910
    ctx->pc = 0x388798u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2320));
label_38879c:
    // 0x38879c: 0xc0e3cea  jal         func_38F3A8
label_3887a0:
    if (ctx->pc == 0x3887A0u) {
        ctx->pc = 0x3887A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38879Cu;
        // 0x3887a0: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3887A4u;
        goto label_3887a4;
    }
    ctx->pc = 0x38879Cu;
    SET_GPR_U32(ctx, 31, 0x3887A4u);
    ctx->pc = 0x3887A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38879Cu;
    // 0x3887a0: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38879Cu, 0x3887A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3887A4u;
label_3887a4:
    // 0x3887a4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3887a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3887a8:
    // 0x3887a8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3887a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3887ac:
    // 0x3887ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3887acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3887b0:
    // 0x3887b0: 0x3e00008  jr          $ra
label_3887b4:
    if (ctx->pc == 0x3887B4u) {
        ctx->pc = 0x3887B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3887B0u;
        // 0x3887b4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3887B8u;
        goto label_fallthrough_0x3887b0;
    }
    ctx->pc = 0x3887B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3887B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3887B0u;
        // 0x3887b4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3887B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3887b0:
    ctx->pc = 0x3887B8u;
}
