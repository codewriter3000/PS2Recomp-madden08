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

// Function: FUN_002fedf0
// Address: 0x2fedf0 - 0x2feec0
void FUN_002fedf0_0x2fedf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002fedf0_0x2fedf0");
#endif

    switch (ctx->pc) {
        case 0x2fedf0u: goto label_2fedf0;
        case 0x2fedf4u: goto label_2fedf4;
        case 0x2fedf8u: goto label_2fedf8;
        case 0x2fedfcu: goto label_2fedfc;
        case 0x2fee00u: goto label_2fee00;
        case 0x2fee04u: goto label_2fee04;
        case 0x2fee08u: goto label_2fee08;
        case 0x2fee0cu: goto label_2fee0c;
        case 0x2fee10u: goto label_2fee10;
        case 0x2fee14u: goto label_2fee14;
        case 0x2fee18u: goto label_2fee18;
        case 0x2fee1cu: goto label_2fee1c;
        case 0x2fee20u: goto label_2fee20;
        case 0x2fee24u: goto label_2fee24;
        case 0x2fee28u: goto label_2fee28;
        case 0x2fee2cu: goto label_2fee2c;
        case 0x2fee30u: goto label_2fee30;
        case 0x2fee34u: goto label_2fee34;
        case 0x2fee38u: goto label_2fee38;
        case 0x2fee3cu: goto label_2fee3c;
        case 0x2fee40u: goto label_2fee40;
        case 0x2fee44u: goto label_2fee44;
        case 0x2fee48u: goto label_2fee48;
        case 0x2fee4cu: goto label_2fee4c;
        case 0x2fee50u: goto label_2fee50;
        case 0x2fee54u: goto label_2fee54;
        case 0x2fee58u: goto label_2fee58;
        case 0x2fee5cu: goto label_2fee5c;
        case 0x2fee60u: goto label_2fee60;
        case 0x2fee64u: goto label_2fee64;
        case 0x2fee68u: goto label_2fee68;
        case 0x2fee6cu: goto label_2fee6c;
        case 0x2fee70u: goto label_2fee70;
        case 0x2fee74u: goto label_2fee74;
        case 0x2fee78u: goto label_2fee78;
        case 0x2fee7cu: goto label_2fee7c;
        case 0x2fee80u: goto label_2fee80;
        case 0x2fee84u: goto label_2fee84;
        case 0x2fee88u: goto label_2fee88;
        case 0x2fee8cu: goto label_2fee8c;
        case 0x2fee90u: goto label_2fee90;
        case 0x2fee94u: goto label_2fee94;
        case 0x2fee98u: goto label_2fee98;
        case 0x2fee9cu: goto label_2fee9c;
        case 0x2feea0u: goto label_2feea0;
        case 0x2feea4u: goto label_2feea4;
        case 0x2feea8u: goto label_2feea8;
        case 0x2feeacu: goto label_2feeac;
        case 0x2feeb0u: goto label_2feeb0;
        case 0x2feeb4u: goto label_2feeb4;
        case 0x2feeb8u: goto label_2feeb8;
        case 0x2feebcu: goto label_2feebc;
        default: break;
    }

    ctx->pc = 0x2fedf0u;

label_2fedf0:
    // 0x2fedf0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2fedf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_2fedf4:
    // 0x2fedf4: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2fedf4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2fedf8:
    // 0x2fedf8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2fedf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_2fedfc:
    // 0x2fedfc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2fedfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2fee00:
    // 0x2fee00: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2fee00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2fee04:
    // 0x2fee04: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x2fee04u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_2fee08:
    // 0x2fee08: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2fee0c:
    if (ctx->pc == 0x2FEE0Cu) {
        ctx->pc = 0x2FEE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEE08u;
        // 0x2fee0c: 0x8c91001c  lw          $s1, 0x1C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FEE10u;
        goto label_2fee10;
    }
    ctx->pc = 0x2FEE08u;
    {
        const bool branch_taken_0x2fee08 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FEE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEE08u;
        // 0x2fee0c: 0x8c91001c  lw          $s1, 0x1C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fee08) {
            ctx->pc = 0x2FEE78u;
            goto label_2fee78;
        }
    }
    ctx->pc = 0x2FEE10u;
label_2fee10:
    // 0x2fee10: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2fee10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2fee14:
    // 0x2fee14: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2fee14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2fee18:
    // 0x2fee18: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2fee18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2fee1c:
    // 0x2fee1c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2fee1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2fee20:
    // 0x2fee20: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2fee20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2fee24:
    // 0x2fee24: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2fee24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2fee28:
    // 0x2fee28: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x2fee28u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_2fee2c:
    // 0x2fee2c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2fee2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2fee30:
    // 0x2fee30: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2fee30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2fee34:
    // 0x2fee34: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2fee34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2fee38:
    // 0x2fee38: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2fee38u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2fee3c:
    // 0x2fee3c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2fee40:
    if (ctx->pc == 0x2FEE40u) {
        ctx->pc = 0x2FEE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEE3Cu;
        // 0x2fee40: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FEE44u;
        goto label_2fee44;
    }
    ctx->pc = 0x2FEE3Cu;
    {
        const bool branch_taken_0x2fee3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fee3c) {
            ctx->pc = 0x2FEE40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FEE3Cu;
            // 0x2fee40: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FEE58u;
            goto label_2fee58;
        }
    }
    ctx->pc = 0x2FEE44u;
label_2fee44:
    // 0x2fee44: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2fee44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2fee48:
    // 0x2fee48: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2fee48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2fee4c:
    // 0x2fee4c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2fee4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2fee50:
    // 0x2fee50: 0x10000006  b           . + 4 + (0x6 << 2)
label_2fee54:
    if (ctx->pc == 0x2FEE54u) {
        ctx->pc = 0x2FEE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEE50u;
        // 0x2fee54: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FEE58u;
        goto label_2fee58;
    }
    ctx->pc = 0x2FEE50u;
    {
        const bool branch_taken_0x2fee50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FEE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEE50u;
        // 0x2fee54: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fee50) {
            ctx->pc = 0x2FEE6Cu;
            goto label_2fee6c;
        }
    }
    ctx->pc = 0x2FEE58u;
label_2fee58:
    // 0x2fee58: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2fee58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2fee5c:
    // 0x2fee5c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2fee5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2fee60:
    // 0x2fee60: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2fee60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2fee64:
    // 0x2fee64: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2fee64u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2fee68:
    // 0x2fee68: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2fee68u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2fee6c:
    // 0x2fee6c: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2fee6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2fee70:
    // 0x2fee70: 0x1000000e  b           . + 4 + (0xE << 2)
label_2fee74:
    if (ctx->pc == 0x2FEE74u) {
        ctx->pc = 0x2FEE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEE70u;
        // 0x2fee74: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FEE78u;
        goto label_2fee78;
    }
    ctx->pc = 0x2FEE70u;
    {
        const bool branch_taken_0x2fee70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FEE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEE70u;
        // 0x2fee74: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fee70) {
            ctx->pc = 0x2FEEACu;
            goto label_2feeac;
        }
    }
    ctx->pc = 0x2FEE78u;
label_2fee78:
    // 0x2fee78: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2fee78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2fee7c:
    // 0x2fee7c: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2fee7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2fee80:
    // 0x2fee80: 0x40f809  jalr        $v0
label_2fee84:
    if (ctx->pc == 0x2FEE84u) {
        ctx->pc = 0x2FEE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEE80u;
        // 0x2fee84: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FEE88u;
        goto label_2fee88;
    }
    ctx->pc = 0x2FEE80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2FEE88u);
        ctx->pc = 0x2FEE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEE80u;
        // 0x2fee84: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FEE80u, 0x2FEE88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FEE88u;
label_2fee88:
    // 0x2fee88: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2fee88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2fee8c:
    // 0x2fee8c: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2fee8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2fee90:
    // 0x2fee90: 0xc0ca318  jal         func_328C60
label_2fee94:
    if (ctx->pc == 0x2FEE94u) {
        ctx->pc = 0x2FEE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEE90u;
        // 0x2fee94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FEE98u;
        goto label_2fee98;
    }
    ctx->pc = 0x2FEE90u;
    SET_GPR_U32(ctx, 31, 0x2FEE98u);
    ctx->pc = 0x2FEE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FEE90u;
    // 0x2fee94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2FEE90u, 0x2FEE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FEE98u;
label_2fee98:
    // 0x2fee98: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2fee98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2fee9c:
    // 0x2fee9c: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2fee9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2feea0:
    // 0x2feea0: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x2feea0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_2feea4:
    // 0x2feea4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2feea4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2feea8:
    // 0x2feea8: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2feea8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2feeac:
    // 0x2feeac: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2feeacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2feeb0:
    // 0x2feeb0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2feeb0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2feeb4:
    // 0x2feeb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2feeb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2feeb8:
    // 0x2feeb8: 0x3e00008  jr          $ra
label_2feebc:
    if (ctx->pc == 0x2FEEBCu) {
        ctx->pc = 0x2FEEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEEB8u;
        // 0x2feebc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FEEC0u;
        goto label_fallthrough_0x2feeb8;
    }
    ctx->pc = 0x2FEEB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FEEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEEB8u;
        // 0x2feebc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FEEB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2feeb8:
    ctx->pc = 0x2FEEC0u;
}
