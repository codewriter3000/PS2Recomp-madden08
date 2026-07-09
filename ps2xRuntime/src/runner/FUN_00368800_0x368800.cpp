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

// Function: FUN_00368800
// Address: 0x368800 - 0x368884
void FUN_00368800_0x368800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00368800_0x368800");
#endif

    switch (ctx->pc) {
        case 0x368800u: goto label_368800;
        case 0x368804u: goto label_368804;
        case 0x368808u: goto label_368808;
        case 0x36880cu: goto label_36880c;
        case 0x368810u: goto label_368810;
        case 0x368814u: goto label_368814;
        case 0x368818u: goto label_368818;
        case 0x36881cu: goto label_36881c;
        case 0x368820u: goto label_368820;
        case 0x368824u: goto label_368824;
        case 0x368828u: goto label_368828;
        case 0x36882cu: goto label_36882c;
        case 0x368830u: goto label_368830;
        case 0x368834u: goto label_368834;
        case 0x368838u: goto label_368838;
        case 0x36883cu: goto label_36883c;
        case 0x368840u: goto label_368840;
        case 0x368844u: goto label_368844;
        case 0x368848u: goto label_368848;
        case 0x36884cu: goto label_36884c;
        case 0x368850u: goto label_368850;
        case 0x368854u: goto label_368854;
        case 0x368858u: goto label_368858;
        case 0x36885cu: goto label_36885c;
        case 0x368860u: goto label_368860;
        case 0x368864u: goto label_368864;
        case 0x368868u: goto label_368868;
        case 0x36886cu: goto label_36886c;
        case 0x368870u: goto label_368870;
        case 0x368874u: goto label_368874;
        case 0x368878u: goto label_368878;
        case 0x36887cu: goto label_36887c;
        case 0x368880u: goto label_368880;
        default: break;
    }

    ctx->pc = 0x368800u;

label_368800:
    // 0x368800: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x368800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_368804:
    // 0x368804: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x368804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_368808:
    // 0x368808: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x368808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_36880c:
    // 0x36880c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36880cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_368810:
    // 0x368810: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x368810u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_368814:
    // 0x368814: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x368814u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_368818:
    // 0x368818: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x368818u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_36881c:
    // 0x36881c: 0x84640230  lh          $a0, 0x230($v1)
    ctx->pc = 0x36881cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 560)));
label_368820:
    // 0x368820: 0x8c620234  lw          $v0, 0x234($v1)
    ctx->pc = 0x368820u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 564)));
label_368824:
    // 0x368824: 0x40f809  jalr        $v0
label_368828:
    if (ctx->pc == 0x368828u) {
        ctx->pc = 0x368828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368824u;
        // 0x368828: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36882Cu;
        goto label_36882c;
    }
    ctx->pc = 0x368824u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36882Cu);
        ctx->pc = 0x368828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368824u;
        // 0x368828: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x368824u, 0x36882Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36882Cu;
label_36882c:
    // 0x36882c: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
label_368830:
    if (ctx->pc == 0x368830u) {
        ctx->pc = 0x368830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36882Cu;
        // 0x368830: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368834u;
        goto label_368834;
    }
    ctx->pc = 0x36882Cu;
    {
        const bool branch_taken_0x36882c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x36882c) {
            ctx->pc = 0x368830u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36882Cu;
            // 0x368830: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x368858u;
            goto label_368858;
        }
    }
    ctx->pc = 0x368834u;
label_368834:
    // 0x368834: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
label_368838:
    if (ctx->pc == 0x368838u) {
        ctx->pc = 0x368838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368834u;
        // 0x368838: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36883Cu;
        goto label_36883c;
    }
    ctx->pc = 0x368834u;
    {
        const bool branch_taken_0x368834 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x368838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368834u;
        // 0x368838: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x368834) {
            ctx->pc = 0x368850u;
            goto label_368850;
        }
    }
    ctx->pc = 0x36883Cu;
label_36883c:
    // 0x36883c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x36883cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_368840:
    // 0x368840: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x368840u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_368844:
    // 0x368844: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x368844u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_368848:
    // 0x368848: 0x60f809  jalr        $v1
label_36884c:
    if (ctx->pc == 0x36884Cu) {
        ctx->pc = 0x36884Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368848u;
        // 0x36884c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368850u;
        goto label_368850;
    }
    ctx->pc = 0x368848u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x368850u);
        ctx->pc = 0x36884Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368848u;
        // 0x36884c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x368848u, 0x368850u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x368850u;
label_368850:
    // 0x368850: 0x10000007  b           . + 4 + (0x7 << 2)
label_368854:
    if (ctx->pc == 0x368854u) {
        ctx->pc = 0x368854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368850u;
        // 0x368854: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368858u;
        goto label_368858;
    }
    ctx->pc = 0x368850u;
    {
        const bool branch_taken_0x368850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x368854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368850u;
        // 0x368854: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x368850) {
            ctx->pc = 0x368870u;
            goto label_368870;
        }
    }
    ctx->pc = 0x368858u;
label_368858:
    // 0x368858: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x368858u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36885c:
    // 0x36885c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x36885cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_368860:
    // 0x368860: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x368860u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_368864:
    // 0x368864: 0x8c670034  lw          $a3, 0x34($v1)
    ctx->pc = 0x368864u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_368868:
    // 0x368868: 0xc0d3f2e  jal         func_34FCB8
label_36886c:
    if (ctx->pc == 0x36886Cu) {
        ctx->pc = 0x36886Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368868u;
        // 0x36886c: 0x8ce4002c  lw          $a0, 0x2C($a3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368870u;
        goto label_368870;
    }
    ctx->pc = 0x368868u;
    SET_GPR_U32(ctx, 31, 0x368870u);
    ctx->pc = 0x36886Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368868u;
    // 0x36886c: 0x8ce4002c  lw          $a0, 0x2C($a3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34FCB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34FCB8u, 0x368868u, 0x368870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368870u;
label_368870:
    // 0x368870: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x368870u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_368874:
    // 0x368874: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x368874u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_368878:
    // 0x368878: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x368878u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36887c:
    // 0x36887c: 0x3e00008  jr          $ra
label_368880:
    if (ctx->pc == 0x368880u) {
        ctx->pc = 0x368880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36887Cu;
        // 0x368880: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368884u;
        goto label_fallthrough_0x36887c;
    }
    ctx->pc = 0x36887Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x368880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36887Cu;
        // 0x368880: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36887Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36887c:
    ctx->pc = 0x368884u;
}
