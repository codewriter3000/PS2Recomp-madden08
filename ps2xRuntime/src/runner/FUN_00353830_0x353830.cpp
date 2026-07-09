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

// Function: FUN_00353830
// Address: 0x353830 - 0x3538e4
void FUN_00353830_0x353830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00353830_0x353830");
#endif

    switch (ctx->pc) {
        case 0x353830u: goto label_353830;
        case 0x353834u: goto label_353834;
        case 0x353838u: goto label_353838;
        case 0x35383cu: goto label_35383c;
        case 0x353840u: goto label_353840;
        case 0x353844u: goto label_353844;
        case 0x353848u: goto label_353848;
        case 0x35384cu: goto label_35384c;
        case 0x353850u: goto label_353850;
        case 0x353854u: goto label_353854;
        case 0x353858u: goto label_353858;
        case 0x35385cu: goto label_35385c;
        case 0x353860u: goto label_353860;
        case 0x353864u: goto label_353864;
        case 0x353868u: goto label_353868;
        case 0x35386cu: goto label_35386c;
        case 0x353870u: goto label_353870;
        case 0x353874u: goto label_353874;
        case 0x353878u: goto label_353878;
        case 0x35387cu: goto label_35387c;
        case 0x353880u: goto label_353880;
        case 0x353884u: goto label_353884;
        case 0x353888u: goto label_353888;
        case 0x35388cu: goto label_35388c;
        case 0x353890u: goto label_353890;
        case 0x353894u: goto label_353894;
        case 0x353898u: goto label_353898;
        case 0x35389cu: goto label_35389c;
        case 0x3538a0u: goto label_3538a0;
        case 0x3538a4u: goto label_3538a4;
        case 0x3538a8u: goto label_3538a8;
        case 0x3538acu: goto label_3538ac;
        case 0x3538b0u: goto label_3538b0;
        case 0x3538b4u: goto label_3538b4;
        case 0x3538b8u: goto label_3538b8;
        case 0x3538bcu: goto label_3538bc;
        case 0x3538c0u: goto label_3538c0;
        case 0x3538c4u: goto label_3538c4;
        case 0x3538c8u: goto label_3538c8;
        case 0x3538ccu: goto label_3538cc;
        case 0x3538d0u: goto label_3538d0;
        case 0x3538d4u: goto label_3538d4;
        case 0x3538d8u: goto label_3538d8;
        case 0x3538dcu: goto label_3538dc;
        case 0x3538e0u: goto label_3538e0;
        default: break;
    }

    ctx->pc = 0x353830u;

label_353830:
    // 0x353830: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x353830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_353834:
    // 0x353834: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x353834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_353838:
    // 0x353838: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x353838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_35383c:
    // 0x35383c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x35383cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_353840:
    // 0x353840: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x353840u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_353844:
    // 0x353844: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x353844u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_353848:
    // 0x353848: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x353848u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_35384c:
    // 0x35384c: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
label_353850:
    if (ctx->pc == 0x353850u) {
        ctx->pc = 0x353850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35384Cu;
        // 0x353850: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353854u;
        goto label_353854;
    }
    ctx->pc = 0x35384Cu;
    {
        const bool branch_taken_0x35384c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x353850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35384Cu;
        // 0x353850: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35384c) {
            ctx->pc = 0x353880u;
            goto label_353880;
        }
    }
    ctx->pc = 0x353854u;
label_353854:
    // 0x353854: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x353854u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
label_353858:
    // 0x353858: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_35385c:
    if (ctx->pc == 0x35385Cu) {
        ctx->pc = 0x35385Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353858u;
        // 0x35385c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353860u;
        goto label_353860;
    }
    ctx->pc = 0x353858u;
    {
        const bool branch_taken_0x353858 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x353858) {
            ctx->pc = 0x35385Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x353858u;
            // 0x35385c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x353870u;
            goto label_353870;
        }
    }
    ctx->pc = 0x353860u;
label_353860:
    // 0x353860: 0x50600016  beql        $v1, $zero, . + 4 + (0x16 << 2)
label_353864:
    if (ctx->pc == 0x353864u) {
        ctx->pc = 0x353864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353860u;
        // 0x353864: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353868u;
        goto label_353868;
    }
    ctx->pc = 0x353860u;
    {
        const bool branch_taken_0x353860 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x353860) {
            ctx->pc = 0x353864u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x353860u;
            // 0x353864: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3538BCu;
            goto label_3538bc;
        }
    }
    ctx->pc = 0x353868u;
label_353868:
    // 0x353868: 0x10000014  b           . + 4 + (0x14 << 2)
label_35386c:
    if (ctx->pc == 0x35386Cu) {
        ctx->pc = 0x353870u;
        goto label_353870;
    }
    ctx->pc = 0x353868u;
    {
        const bool branch_taken_0x353868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x353868) {
            ctx->pc = 0x3538BCu;
            goto label_3538bc;
        }
    }
    ctx->pc = 0x353870u;
label_353870:
    // 0x353870: 0x5062000c  beql        $v1, $v0, . + 4 + (0xC << 2)
label_353874:
    if (ctx->pc == 0x353874u) {
        ctx->pc = 0x353874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353870u;
        // 0x353874: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353878u;
        goto label_353878;
    }
    ctx->pc = 0x353870u;
    {
        const bool branch_taken_0x353870 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x353870) {
            ctx->pc = 0x353874u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x353870u;
            // 0x353874: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3538A4u;
            goto label_3538a4;
        }
    }
    ctx->pc = 0x353878u;
label_353878:
    // 0x353878: 0x10000010  b           . + 4 + (0x10 << 2)
label_35387c:
    if (ctx->pc == 0x35387Cu) {
        ctx->pc = 0x353880u;
        goto label_353880;
    }
    ctx->pc = 0x353878u;
    {
        const bool branch_taken_0x353878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x353878) {
            ctx->pc = 0x3538BCu;
            goto label_3538bc;
        }
    }
    ctx->pc = 0x353880u;
label_353880:
    // 0x353880: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x353880u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_353884:
    // 0x353884: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x353884u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_353888:
    // 0x353888: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x353888u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_35388c:
    // 0x35388c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x35388cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_353890:
    // 0x353890: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x353890u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_353894:
    // 0x353894: 0x60f809  jalr        $v1
label_353898:
    if (ctx->pc == 0x353898u) {
        ctx->pc = 0x353898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353894u;
        // 0x353898: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35389Cu;
        goto label_35389c;
    }
    ctx->pc = 0x353894u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35389Cu);
        ctx->pc = 0x353898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353894u;
        // 0x353898: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x353894u, 0x35389Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35389Cu;
label_35389c:
    // 0x35389c: 0x10000007  b           . + 4 + (0x7 << 2)
label_3538a0:
    if (ctx->pc == 0x3538A0u) {
        ctx->pc = 0x3538A4u;
        goto label_3538a4;
    }
    ctx->pc = 0x35389Cu;
    {
        const bool branch_taken_0x35389c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x35389c) {
            ctx->pc = 0x3538BCu;
            goto label_3538bc;
        }
    }
    ctx->pc = 0x3538A4u;
label_3538a4:
    // 0x3538a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3538a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3538a8:
    // 0x3538a8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3538a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3538ac:
    // 0x3538ac: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3538acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3538b0:
    // 0x3538b0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3538b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3538b4:
    // 0x3538b4: 0x60f809  jalr        $v1
label_3538b8:
    if (ctx->pc == 0x3538B8u) {
        ctx->pc = 0x3538B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3538B4u;
        // 0x3538b8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3538BCu;
        goto label_3538bc;
    }
    ctx->pc = 0x3538B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3538BCu);
        ctx->pc = 0x3538B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3538B4u;
        // 0x3538b8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3538B4u, 0x3538BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3538BCu;
label_3538bc:
    // 0x3538bc: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
label_3538c0:
    if (ctx->pc == 0x3538C0u) {
        ctx->pc = 0x3538C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3538BCu;
        // 0x3538c0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3538C4u;
        goto label_3538c4;
    }
    ctx->pc = 0x3538BCu;
    {
        const bool branch_taken_0x3538bc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x3538C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3538BCu;
        // 0x3538c0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3538bc) {
            ctx->pc = 0x3538D0u;
            goto label_3538d0;
        }
    }
    ctx->pc = 0x3538C4u;
label_3538c4:
    // 0x3538c4: 0xc115d3c  jal         func_4574F0
label_3538c8:
    if (ctx->pc == 0x3538C8u) {
        ctx->pc = 0x3538C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3538C4u;
        // 0x3538c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3538CCu;
        goto label_3538cc;
    }
    ctx->pc = 0x3538C4u;
    SET_GPR_U32(ctx, 31, 0x3538CCu);
    ctx->pc = 0x3538C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3538C4u;
    // 0x3538c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3538C4u, 0x3538CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3538CCu;
label_3538cc:
    // 0x3538cc: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3538ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3538d0:
    // 0x3538d0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3538d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3538d4:
    // 0x3538d4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3538d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3538d8:
    // 0x3538d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3538d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3538dc:
    // 0x3538dc: 0x3e00008  jr          $ra
label_3538e0:
    if (ctx->pc == 0x3538E0u) {
        ctx->pc = 0x3538E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3538DCu;
        // 0x3538e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3538E4u;
        goto label_fallthrough_0x3538dc;
    }
    ctx->pc = 0x3538DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3538E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3538DCu;
        // 0x3538e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3538DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3538dc:
    ctx->pc = 0x3538E4u;
}
