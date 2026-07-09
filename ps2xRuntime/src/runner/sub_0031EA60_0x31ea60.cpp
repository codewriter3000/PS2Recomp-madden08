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

// Function: sub_0031EA60
// Address: 0x31ea60 - 0x31eb18
void sub_0031EA60_0x31ea60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031EA60_0x31ea60");
#endif

    switch (ctx->pc) {
        case 0x31ea60u: goto label_31ea60;
        case 0x31ea64u: goto label_31ea64;
        case 0x31ea68u: goto label_31ea68;
        case 0x31ea6cu: goto label_31ea6c;
        case 0x31ea70u: goto label_31ea70;
        case 0x31ea74u: goto label_31ea74;
        case 0x31ea78u: goto label_31ea78;
        case 0x31ea7cu: goto label_31ea7c;
        case 0x31ea80u: goto label_31ea80;
        case 0x31ea84u: goto label_31ea84;
        case 0x31ea88u: goto label_31ea88;
        case 0x31ea8cu: goto label_31ea8c;
        case 0x31ea90u: goto label_31ea90;
        case 0x31ea94u: goto label_31ea94;
        case 0x31ea98u: goto label_31ea98;
        case 0x31ea9cu: goto label_31ea9c;
        case 0x31eaa0u: goto label_31eaa0;
        case 0x31eaa4u: goto label_31eaa4;
        case 0x31eaa8u: goto label_31eaa8;
        case 0x31eaacu: goto label_31eaac;
        case 0x31eab0u: goto label_31eab0;
        case 0x31eab4u: goto label_31eab4;
        case 0x31eab8u: goto label_31eab8;
        case 0x31eabcu: goto label_31eabc;
        case 0x31eac0u: goto label_31eac0;
        case 0x31eac4u: goto label_31eac4;
        case 0x31eac8u: goto label_31eac8;
        case 0x31eaccu: goto label_31eacc;
        case 0x31ead0u: goto label_31ead0;
        case 0x31ead4u: goto label_31ead4;
        case 0x31ead8u: goto label_31ead8;
        case 0x31eadcu: goto label_31eadc;
        case 0x31eae0u: goto label_31eae0;
        case 0x31eae4u: goto label_31eae4;
        case 0x31eae8u: goto label_31eae8;
        case 0x31eaecu: goto label_31eaec;
        case 0x31eaf0u: goto label_31eaf0;
        case 0x31eaf4u: goto label_31eaf4;
        case 0x31eaf8u: goto label_31eaf8;
        case 0x31eafcu: goto label_31eafc;
        case 0x31eb00u: goto label_31eb00;
        case 0x31eb04u: goto label_31eb04;
        case 0x31eb08u: goto label_31eb08;
        case 0x31eb0cu: goto label_31eb0c;
        case 0x31eb10u: goto label_31eb10;
        case 0x31eb14u: goto label_31eb14;
        default: break;
    }

    ctx->pc = 0x31ea60u;

label_31ea60:
    // 0x31ea60: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x31ea60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_31ea64:
    // 0x31ea64: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x31ea64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_31ea68:
    // 0x31ea68: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x31ea68u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_31ea6c:
    // 0x31ea6c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x31ea6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_31ea70:
    // 0x31ea70: 0x8e422cc0  lw          $v0, 0x2CC0($s2)
    ctx->pc = 0x31ea70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11456)));
label_31ea74:
    // 0x31ea74: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x31ea74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_31ea78:
    // 0x31ea78: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
label_31ea7c:
    if (ctx->pc == 0x31EA7Cu) {
        ctx->pc = 0x31EA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EA78u;
        // 0x31ea7c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31EA80u;
        goto label_31ea80;
    }
    ctx->pc = 0x31EA78u;
    {
        const bool branch_taken_0x31ea78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31EA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EA78u;
        // 0x31ea7c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ea78) {
            ctx->pc = 0x31EACCu;
            goto label_31eacc;
        }
    }
    ctx->pc = 0x31EA80u;
label_31ea80:
    // 0x31ea80: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x31ea80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_31ea84:
    // 0x31ea84: 0x0  nop
    ctx->pc = 0x31ea84u;
    // NOP
label_31ea88:
    // 0x31ea88: 0x8e242cc0  lw          $a0, 0x2CC0($s1)
    ctx->pc = 0x31ea88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 11456)));
label_31ea8c:
    // 0x31ea8c: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x31ea8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_31ea90:
    // 0x31ea90: 0x8c900008  lw          $s0, 0x8($a0)
    ctx->pc = 0x31ea90u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_31ea94:
    // 0x31ea94: 0x84430060  lh          $v1, 0x60($v0)
    ctx->pc = 0x31ea94u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_31ea98:
    // 0x31ea98: 0x8c450064  lw          $a1, 0x64($v0)
    ctx->pc = 0x31ea98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_31ea9c:
    // 0x31ea9c: 0xa0f809  jalr        $a1
label_31eaa0:
    if (ctx->pc == 0x31EAA0u) {
        ctx->pc = 0x31EAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EA9Cu;
        // 0x31eaa0: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31EAA4u;
        goto label_31eaa4;
    }
    ctx->pc = 0x31EA9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x31EAA4u);
        ctx->pc = 0x31EAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EA9Cu;
        // 0x31eaa0: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31EA9Cu, 0x31EAA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31EAA4u;
label_31eaa4:
    // 0x31eaa4: 0x8e262cc0  lw          $a2, 0x2CC0($s1)
    ctx->pc = 0x31eaa4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 11456)));
label_31eaa8:
    // 0x31eaa8: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_31eaac:
    if (ctx->pc == 0x31EAACu) {
        ctx->pc = 0x31EAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EAA8u;
        // 0x31eaac: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31EAB0u;
        goto label_31eab0;
    }
    ctx->pc = 0x31EAA8u;
    {
        const bool branch_taken_0x31eaa8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x31EAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EAA8u;
        // 0x31eaac: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31eaa8) {
            ctx->pc = 0x31EAC4u;
            goto label_31eac4;
        }
    }
    ctx->pc = 0x31EAB0u;
label_31eab0:
    // 0x31eab0: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x31eab0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_31eab4:
    // 0x31eab4: 0x84440078  lh          $a0, 0x78($v0)
    ctx->pc = 0x31eab4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 120)));
label_31eab8:
    // 0x31eab8: 0x8c43007c  lw          $v1, 0x7C($v0)
    ctx->pc = 0x31eab8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 124)));
label_31eabc:
    // 0x31eabc: 0x60f809  jalr        $v1
label_31eac0:
    if (ctx->pc == 0x31EAC0u) {
        ctx->pc = 0x31EAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EABCu;
        // 0x31eac0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31EAC4u;
        goto label_31eac4;
    }
    ctx->pc = 0x31EABCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x31EAC4u);
        ctx->pc = 0x31EAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EABCu;
        // 0x31eac0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31EABCu, 0x31EAC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31EAC4u;
label_31eac4:
    // 0x31eac4: 0x1600fff0  bnez        $s0, . + 4 + (-0x10 << 2)
label_31eac8:
    if (ctx->pc == 0x31EAC8u) {
        ctx->pc = 0x31EAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EAC4u;
        // 0x31eac8: 0xae502cc0  sw          $s0, 0x2CC0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 11456), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31EACCu;
        goto label_31eacc;
    }
    ctx->pc = 0x31EAC4u;
    {
        const bool branch_taken_0x31eac4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x31EAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EAC4u;
        // 0x31eac8: 0xae502cc0  sw          $s0, 0x2CC0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 11456), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31eac4) {
            ctx->pc = 0x31EA88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_31ea88;
        }
    }
    ctx->pc = 0x31EACCu;
label_31eacc:
    // 0x31eacc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x31eaccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_31ead0:
    // 0x31ead0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x31ead0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_31ead4:
    // 0x31ead4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x31ead4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_31ead8:
    // 0x31ead8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31ead8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_31eadc:
    // 0x31eadc: 0x3e00008  jr          $ra
label_31eae0:
    if (ctx->pc == 0x31EAE0u) {
        ctx->pc = 0x31EAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EADCu;
        // 0x31eae0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31EAE4u;
        goto label_31eae4;
    }
    ctx->pc = 0x31EADCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31EAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EADCu;
        // 0x31eae0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31EADCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31EAE4u;
label_31eae4:
    // 0x31eae4: 0x0  nop
    ctx->pc = 0x31eae4u;
    // NOP
label_31eae8:
    // 0x31eae8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x31eae8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_31eaec:
    // 0x31eaec: 0x8c622cc0  lw          $v0, 0x2CC0($v1)
    ctx->pc = 0x31eaecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 11456)));
label_31eaf0:
    // 0x31eaf0: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x31eaf0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
label_31eaf4:
    // 0x31eaf4: 0x3e00008  jr          $ra
label_31eaf8:
    if (ctx->pc == 0x31EAF8u) {
        ctx->pc = 0x31EAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EAF4u;
        // 0x31eaf8: 0xac642cc0  sw          $a0, 0x2CC0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 11456), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31EAFCu;
        goto label_31eafc;
    }
    ctx->pc = 0x31EAF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31EAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EAF4u;
        // 0x31eaf8: 0xac642cc0  sw          $a0, 0x2CC0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 11456), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31EAF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31EAFCu;
label_31eafc:
    // 0x31eafc: 0x0  nop
    ctx->pc = 0x31eafcu;
    // NOP
label_31eb00:
    // 0x31eb00: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x31eb00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_31eb04:
    // 0x31eb04: 0x8c622cc0  lw          $v0, 0x2CC0($v1)
    ctx->pc = 0x31eb04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 11456)));
label_31eb08:
    // 0x31eb08: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x31eb08u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
label_31eb0c:
    // 0x31eb0c: 0x3e00008  jr          $ra
label_31eb10:
    if (ctx->pc == 0x31EB10u) {
        ctx->pc = 0x31EB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EB0Cu;
        // 0x31eb10: 0xac642cc0  sw          $a0, 0x2CC0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 11456), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31EB14u;
        goto label_31eb14;
    }
    ctx->pc = 0x31EB0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31EB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EB0Cu;
        // 0x31eb10: 0xac642cc0  sw          $a0, 0x2CC0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 11456), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31EB0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31EB14u;
label_31eb14:
    // 0x31eb14: 0x0  nop
    ctx->pc = 0x31eb14u;
    // NOP
}
