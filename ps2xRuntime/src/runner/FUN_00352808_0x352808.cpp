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

// Function: FUN_00352808
// Address: 0x352808 - 0x352894
void FUN_00352808_0x352808(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00352808_0x352808");
#endif

    switch (ctx->pc) {
        case 0x352808u: goto label_352808;
        case 0x35280cu: goto label_35280c;
        case 0x352810u: goto label_352810;
        case 0x352814u: goto label_352814;
        case 0x352818u: goto label_352818;
        case 0x35281cu: goto label_35281c;
        case 0x352820u: goto label_352820;
        case 0x352824u: goto label_352824;
        case 0x352828u: goto label_352828;
        case 0x35282cu: goto label_35282c;
        case 0x352830u: goto label_352830;
        case 0x352834u: goto label_352834;
        case 0x352838u: goto label_352838;
        case 0x35283cu: goto label_35283c;
        case 0x352840u: goto label_352840;
        case 0x352844u: goto label_352844;
        case 0x352848u: goto label_352848;
        case 0x35284cu: goto label_35284c;
        case 0x352850u: goto label_352850;
        case 0x352854u: goto label_352854;
        case 0x352858u: goto label_352858;
        case 0x35285cu: goto label_35285c;
        case 0x352860u: goto label_352860;
        case 0x352864u: goto label_352864;
        case 0x352868u: goto label_352868;
        case 0x35286cu: goto label_35286c;
        case 0x352870u: goto label_352870;
        case 0x352874u: goto label_352874;
        case 0x352878u: goto label_352878;
        case 0x35287cu: goto label_35287c;
        case 0x352880u: goto label_352880;
        case 0x352884u: goto label_352884;
        case 0x352888u: goto label_352888;
        case 0x35288cu: goto label_35288c;
        case 0x352890u: goto label_352890;
        default: break;
    }

    ctx->pc = 0x352808u;

label_352808:
    // 0x352808: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x352808u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_35280c:
    // 0x35280c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x35280cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_352810:
    // 0x352810: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x352810u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_352814:
    // 0x352814: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x352814u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_352818:
    // 0x352818: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x352818u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_35281c:
    // 0x35281c: 0x50c00019  beql        $a2, $zero, . + 4 + (0x19 << 2)
label_352820:
    if (ctx->pc == 0x352820u) {
        ctx->pc = 0x352820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35281Cu;
        // 0x352820: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352824u;
        goto label_352824;
    }
    ctx->pc = 0x35281Cu;
    {
        const bool branch_taken_0x35281c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x35281c) {
            ctx->pc = 0x352820u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35281Cu;
            // 0x352820: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x352884u;
            goto label_352884;
        }
    }
    ctx->pc = 0x352824u;
label_352824:
    // 0x352824: 0x8ca5000c  lw          $a1, 0xC($a1)
    ctx->pc = 0x352824u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_352828:
    // 0x352828: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
label_35282c:
    if (ctx->pc == 0x35282Cu) {
        ctx->pc = 0x35282Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352828u;
        // 0x35282c: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352830u;
        goto label_352830;
    }
    ctx->pc = 0x352828u;
    {
        const bool branch_taken_0x352828 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x35282Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352828u;
        // 0x35282c: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352828) {
            ctx->pc = 0x352844u;
            goto label_352844;
        }
    }
    ctx->pc = 0x352830u;
label_352830:
    // 0x352830: 0x34426d65  ori         $v0, $v0, 0x6D65
    ctx->pc = 0x352830u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28005);
label_352834:
    // 0x352834: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
label_352838:
    if (ctx->pc == 0x352838u) {
        ctx->pc = 0x352838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352834u;
        // 0x352838: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35283Cu;
        goto label_35283c;
    }
    ctx->pc = 0x352834u;
    {
        const bool branch_taken_0x352834 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x352838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352834u;
        // 0x352838: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352834) {
            ctx->pc = 0x352850u;
            goto label_352850;
        }
    }
    ctx->pc = 0x35283Cu;
label_35283c:
    // 0x35283c: 0x1000000c  b           . + 4 + (0xC << 2)
label_352840:
    if (ctx->pc == 0x352840u) {
        ctx->pc = 0x352840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35283Cu;
        // 0x352840: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352844u;
        goto label_352844;
    }
    ctx->pc = 0x35283Cu;
    {
        const bool branch_taken_0x35283c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x352840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35283Cu;
        // 0x352840: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35283c) {
            ctx->pc = 0x352870u;
            goto label_352870;
        }
    }
    ctx->pc = 0x352844u;
label_352844:
    // 0x352844: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x352844u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_352848:
    // 0x352848: 0x10000003  b           . + 4 + (0x3 << 2)
label_35284c:
    if (ctx->pc == 0x35284Cu) {
        ctx->pc = 0x35284Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352848u;
        // 0x35284c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352850u;
        goto label_352850;
    }
    ctx->pc = 0x352848u;
    {
        const bool branch_taken_0x352848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35284Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352848u;
        // 0x35284c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352848) {
            ctx->pc = 0x352858u;
            goto label_352858;
        }
    }
    ctx->pc = 0x352850u;
label_352850:
    // 0x352850: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x352850u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_352854:
    // 0x352854: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x352854u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_352858:
    // 0x352858: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x352858u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_35285c:
    // 0x35285c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x35285cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_352860:
    // 0x352860: 0x60f809  jalr        $v1
label_352864:
    if (ctx->pc == 0x352864u) {
        ctx->pc = 0x352864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352860u;
        // 0x352864: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352868u;
        goto label_352868;
    }
    ctx->pc = 0x352860u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x352868u);
        ctx->pc = 0x352864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352860u;
        // 0x352864: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352860u, 0x352868u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x352868u;
label_352868:
    // 0x352868: 0x10000006  b           . + 4 + (0x6 << 2)
label_35286c:
    if (ctx->pc == 0x35286Cu) {
        ctx->pc = 0x35286Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352868u;
        // 0x35286c: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352870u;
        goto label_352870;
    }
    ctx->pc = 0x352868u;
    {
        const bool branch_taken_0x352868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35286Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352868u;
        // 0x35286c: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352868) {
            ctx->pc = 0x352884u;
            goto label_352884;
        }
    }
    ctx->pc = 0x352870u;
label_352870:
    // 0x352870: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x352870u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_352874:
    // 0x352874: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x352874u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_352878:
    // 0x352878: 0x60f809  jalr        $v1
label_35287c:
    if (ctx->pc == 0x35287Cu) {
        ctx->pc = 0x35287Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352878u;
        // 0x35287c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352880u;
        goto label_352880;
    }
    ctx->pc = 0x352878u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x352880u);
        ctx->pc = 0x35287Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352878u;
        // 0x35287c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352878u, 0x352880u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x352880u;
label_352880:
    // 0x352880: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x352880u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_352884:
    // 0x352884: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x352884u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_352888:
    // 0x352888: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x352888u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35288c:
    // 0x35288c: 0x3e00008  jr          $ra
label_352890:
    if (ctx->pc == 0x352890u) {
        ctx->pc = 0x352890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35288Cu;
        // 0x352890: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352894u;
        goto label_fallthrough_0x35288c;
    }
    ctx->pc = 0x35288Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x352890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35288Cu;
        // 0x352890: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35288Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x35288c:
    ctx->pc = 0x352894u;
}
