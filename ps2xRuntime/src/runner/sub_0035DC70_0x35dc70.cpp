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

// Function: sub_0035DC70
// Address: 0x35dc70 - 0x35dd80
void sub_0035DC70_0x35dc70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0035DC70_0x35dc70");
#endif

    switch (ctx->pc) {
        case 0x35dc70u: goto label_35dc70;
        case 0x35dc74u: goto label_35dc74;
        case 0x35dc78u: goto label_35dc78;
        case 0x35dc7cu: goto label_35dc7c;
        case 0x35dc80u: goto label_35dc80;
        case 0x35dc84u: goto label_35dc84;
        case 0x35dc88u: goto label_35dc88;
        case 0x35dc8cu: goto label_35dc8c;
        case 0x35dc90u: goto label_35dc90;
        case 0x35dc94u: goto label_35dc94;
        case 0x35dc98u: goto label_35dc98;
        case 0x35dc9cu: goto label_35dc9c;
        case 0x35dca0u: goto label_35dca0;
        case 0x35dca4u: goto label_35dca4;
        case 0x35dca8u: goto label_35dca8;
        case 0x35dcacu: goto label_35dcac;
        case 0x35dcb0u: goto label_35dcb0;
        case 0x35dcb4u: goto label_35dcb4;
        case 0x35dcb8u: goto label_35dcb8;
        case 0x35dcbcu: goto label_35dcbc;
        case 0x35dcc0u: goto label_35dcc0;
        case 0x35dcc4u: goto label_35dcc4;
        case 0x35dcc8u: goto label_35dcc8;
        case 0x35dcccu: goto label_35dccc;
        case 0x35dcd0u: goto label_35dcd0;
        case 0x35dcd4u: goto label_35dcd4;
        case 0x35dcd8u: goto label_35dcd8;
        case 0x35dcdcu: goto label_35dcdc;
        case 0x35dce0u: goto label_35dce0;
        case 0x35dce4u: goto label_35dce4;
        case 0x35dce8u: goto label_35dce8;
        case 0x35dcecu: goto label_35dcec;
        case 0x35dcf0u: goto label_35dcf0;
        case 0x35dcf4u: goto label_35dcf4;
        case 0x35dcf8u: goto label_35dcf8;
        case 0x35dcfcu: goto label_35dcfc;
        case 0x35dd00u: goto label_35dd00;
        case 0x35dd04u: goto label_35dd04;
        case 0x35dd08u: goto label_35dd08;
        case 0x35dd0cu: goto label_35dd0c;
        case 0x35dd10u: goto label_35dd10;
        case 0x35dd14u: goto label_35dd14;
        case 0x35dd18u: goto label_35dd18;
        case 0x35dd1cu: goto label_35dd1c;
        case 0x35dd20u: goto label_35dd20;
        case 0x35dd24u: goto label_35dd24;
        case 0x35dd28u: goto label_35dd28;
        case 0x35dd2cu: goto label_35dd2c;
        case 0x35dd30u: goto label_35dd30;
        case 0x35dd34u: goto label_35dd34;
        case 0x35dd38u: goto label_35dd38;
        case 0x35dd3cu: goto label_35dd3c;
        case 0x35dd40u: goto label_35dd40;
        case 0x35dd44u: goto label_35dd44;
        case 0x35dd48u: goto label_35dd48;
        case 0x35dd4cu: goto label_35dd4c;
        case 0x35dd50u: goto label_35dd50;
        case 0x35dd54u: goto label_35dd54;
        case 0x35dd58u: goto label_35dd58;
        case 0x35dd5cu: goto label_35dd5c;
        case 0x35dd60u: goto label_35dd60;
        case 0x35dd64u: goto label_35dd64;
        case 0x35dd68u: goto label_35dd68;
        case 0x35dd6cu: goto label_35dd6c;
        case 0x35dd70u: goto label_35dd70;
        case 0x35dd74u: goto label_35dd74;
        case 0x35dd78u: goto label_35dd78;
        case 0x35dd7cu: goto label_35dd7c;
        default: break;
    }

    ctx->pc = 0x35dc70u;

label_35dc70:
    // 0x35dc70: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x35dc70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_35dc74:
    // 0x35dc74: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x35dc74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_35dc78:
    // 0x35dc78: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x35dc78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_35dc7c:
    // 0x35dc7c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x35dc7cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35dc80:
    // 0x35dc80: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x35dc80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_35dc84:
    // 0x35dc84: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x35dc84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_35dc88:
    // 0x35dc88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35dc88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35dc8c:
    // 0x35dc8c: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x35dc8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_35dc90:
    // 0x35dc90: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
label_35dc94:
    if (ctx->pc == 0x35DC94u) {
        ctx->pc = 0x35DC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DC90u;
        // 0x35dc94: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35DC98u;
        goto label_35dc98;
    }
    ctx->pc = 0x35DC90u;
    {
        const bool branch_taken_0x35dc90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x35DC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DC90u;
        // 0x35dc94: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35dc90) {
            ctx->pc = 0x35DCE0u;
            goto label_35dce0;
        }
    }
    ctx->pc = 0x35DC98u;
label_35dc98:
    // 0x35dc98: 0x8e510030  lw          $s1, 0x30($s2)
    ctx->pc = 0x35dc98u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
label_35dc9c:
    // 0x35dc9c: 0x2646001c  addiu       $a2, $s2, 0x1C
    ctx->pc = 0x35dc9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 28));
label_35dca0:
    // 0x35dca0: 0x8e430020  lw          $v1, 0x20($s2)
    ctx->pc = 0x35dca0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_35dca4:
    // 0x35dca4: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x35dca4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_35dca8:
    // 0x35dca8: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x35dca8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_35dcac:
    // 0x35dcac: 0x86050010  lh          $a1, 0x10($s0)
    ctx->pc = 0x35dcacu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
label_35dcb0:
    // 0x35dcb0: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x35dcb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_35dcb4:
    // 0x35dcb4: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x35dcb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_35dcb8:
    // 0x35dcb8: 0x2258821  addu        $s1, $s1, $a1
    ctx->pc = 0x35dcb8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
label_35dcbc:
    // 0x35dcbc: 0x40f809  jalr        $v0
label_35dcc0:
    if (ctx->pc == 0x35DCC0u) {
        ctx->pc = 0x35DCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DCBCu;
        // 0x35dcc0: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35DCC4u;
        goto label_35dcc4;
    }
    ctx->pc = 0x35DCBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35DCC4u);
        ctx->pc = 0x35DCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DCBCu;
        // 0x35dcc0: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35DCBCu, 0x35DCC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35DCC4u;
label_35dcc4:
    // 0x35dcc4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x35dcc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_35dcc8:
    // 0x35dcc8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x35dcc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_35dccc:
    // 0x35dccc: 0x8e450034  lw          $a1, 0x34($s2)
    ctx->pc = 0x35dcccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
label_35dcd0:
    // 0x35dcd0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x35dcd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35dcd4:
    // 0x35dcd4: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x35dcd4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_35dcd8:
    // 0x35dcd8: 0x60f809  jalr        $v1
label_35dcdc:
    if (ctx->pc == 0x35DCDCu) {
        ctx->pc = 0x35DCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DCD8u;
        // 0x35dcdc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35DCE0u;
        goto label_35dce0;
    }
    ctx->pc = 0x35DCD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35DCE0u);
        ctx->pc = 0x35DCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DCD8u;
        // 0x35dcdc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35DCD8u, 0x35DCE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35DCE0u;
label_35dce0:
    // 0x35dce0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x35dce0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_35dce4:
    // 0x35dce4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x35dce4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_35dce8:
    // 0x35dce8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x35dce8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35dcec:
    // 0x35dcec: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x35dcecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35dcf0:
    // 0x35dcf0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35dcf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35dcf4:
    // 0x35dcf4: 0x3e00008  jr          $ra
label_35dcf8:
    if (ctx->pc == 0x35DCF8u) {
        ctx->pc = 0x35DCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DCF4u;
        // 0x35dcf8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35DCFCu;
        goto label_35dcfc;
    }
    ctx->pc = 0x35DCF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35DCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DCF4u;
        // 0x35dcf8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35DCF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35DCFCu;
label_35dcfc:
    // 0x35dcfc: 0x0  nop
    ctx->pc = 0x35dcfcu;
    // NOP
label_35dd00:
    // 0x35dd00: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x35dd00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_35dd04:
    // 0x35dd04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x35dd04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_35dd08:
    // 0x35dd08: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x35dd08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_35dd0c:
    // 0x35dd0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35dd0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35dd10:
    // 0x35dd10: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x35dd10u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35dd14:
    // 0x35dd14: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x35dd14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_35dd18:
    // 0x35dd18: 0x2646001c  addiu       $a2, $s2, 0x1C
    ctx->pc = 0x35dd18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 28));
label_35dd1c:
    // 0x35dd1c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x35dd1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_35dd20:
    // 0x35dd20: 0xae420014  sw          $v0, 0x14($s2)
    ctx->pc = 0x35dd20u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
label_35dd24:
    // 0x35dd24: 0x8e510030  lw          $s1, 0x30($s2)
    ctx->pc = 0x35dd24u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
label_35dd28:
    // 0x35dd28: 0x8e430020  lw          $v1, 0x20($s2)
    ctx->pc = 0x35dd28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_35dd2c:
    // 0x35dd2c: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x35dd2cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_35dd30:
    // 0x35dd30: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x35dd30u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_35dd34:
    // 0x35dd34: 0x86050010  lh          $a1, 0x10($s0)
    ctx->pc = 0x35dd34u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
label_35dd38:
    // 0x35dd38: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x35dd38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_35dd3c:
    // 0x35dd3c: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x35dd3cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_35dd40:
    // 0x35dd40: 0x2258821  addu        $s1, $s1, $a1
    ctx->pc = 0x35dd40u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
label_35dd44:
    // 0x35dd44: 0x40f809  jalr        $v0
label_35dd48:
    if (ctx->pc == 0x35DD48u) {
        ctx->pc = 0x35DD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DD44u;
        // 0x35dd48: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35DD4Cu;
        goto label_35dd4c;
    }
    ctx->pc = 0x35DD44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35DD4Cu);
        ctx->pc = 0x35DD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DD44u;
        // 0x35dd48: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35DD44u, 0x35DD4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35DD4Cu;
label_35dd4c:
    // 0x35dd4c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x35dd4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_35dd50:
    // 0x35dd50: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x35dd50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_35dd54:
    // 0x35dd54: 0x8e450034  lw          $a1, 0x34($s2)
    ctx->pc = 0x35dd54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
label_35dd58:
    // 0x35dd58: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x35dd58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35dd5c:
    // 0x35dd5c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x35dd5cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35dd60:
    // 0x35dd60: 0x60f809  jalr        $v1
label_35dd64:
    if (ctx->pc == 0x35DD64u) {
        ctx->pc = 0x35DD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DD60u;
        // 0x35dd64: 0x24080004  addiu       $t0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35DD68u;
        goto label_35dd68;
    }
    ctx->pc = 0x35DD60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35DD68u);
        ctx->pc = 0x35DD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DD60u;
        // 0x35dd64: 0x24080004  addiu       $t0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35DD60u, 0x35DD68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35DD68u;
label_35dd68:
    // 0x35dd68: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x35dd68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_35dd6c:
    // 0x35dd6c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x35dd6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35dd70:
    // 0x35dd70: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x35dd70u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35dd74:
    // 0x35dd74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35dd74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35dd78:
    // 0x35dd78: 0x3e00008  jr          $ra
label_35dd7c:
    if (ctx->pc == 0x35DD7Cu) {
        ctx->pc = 0x35DD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DD78u;
        // 0x35dd7c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35DD80u;
        goto label_fallthrough_0x35dd78;
    }
    ctx->pc = 0x35DD78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35DD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DD78u;
        // 0x35dd7c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35DD78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x35dd78:
    ctx->pc = 0x35DD80u;
}
