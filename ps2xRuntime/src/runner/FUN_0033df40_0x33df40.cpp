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

// Function: FUN_0033df40
// Address: 0x33df40 - 0x33e0e8
void FUN_0033df40_0x33df40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0033df40_0x33df40");
#endif

    switch (ctx->pc) {
        case 0x33df40u: goto label_33df40;
        case 0x33df44u: goto label_33df44;
        case 0x33df48u: goto label_33df48;
        case 0x33df4cu: goto label_33df4c;
        case 0x33df50u: goto label_33df50;
        case 0x33df54u: goto label_33df54;
        case 0x33df58u: goto label_33df58;
        case 0x33df5cu: goto label_33df5c;
        case 0x33df60u: goto label_33df60;
        case 0x33df64u: goto label_33df64;
        case 0x33df68u: goto label_33df68;
        case 0x33df6cu: goto label_33df6c;
        case 0x33df70u: goto label_33df70;
        case 0x33df74u: goto label_33df74;
        case 0x33df78u: goto label_33df78;
        case 0x33df7cu: goto label_33df7c;
        case 0x33df80u: goto label_33df80;
        case 0x33df84u: goto label_33df84;
        case 0x33df88u: goto label_33df88;
        case 0x33df8cu: goto label_33df8c;
        case 0x33df90u: goto label_33df90;
        case 0x33df94u: goto label_33df94;
        case 0x33df98u: goto label_33df98;
        case 0x33df9cu: goto label_33df9c;
        case 0x33dfa0u: goto label_33dfa0;
        case 0x33dfa4u: goto label_33dfa4;
        case 0x33dfa8u: goto label_33dfa8;
        case 0x33dfacu: goto label_33dfac;
        case 0x33dfb0u: goto label_33dfb0;
        case 0x33dfb4u: goto label_33dfb4;
        case 0x33dfb8u: goto label_33dfb8;
        case 0x33dfbcu: goto label_33dfbc;
        case 0x33dfc0u: goto label_33dfc0;
        case 0x33dfc4u: goto label_33dfc4;
        case 0x33dfc8u: goto label_33dfc8;
        case 0x33dfccu: goto label_33dfcc;
        case 0x33dfd0u: goto label_33dfd0;
        case 0x33dfd4u: goto label_33dfd4;
        case 0x33dfd8u: goto label_33dfd8;
        case 0x33dfdcu: goto label_33dfdc;
        case 0x33dfe0u: goto label_33dfe0;
        case 0x33dfe4u: goto label_33dfe4;
        case 0x33dfe8u: goto label_33dfe8;
        case 0x33dfecu: goto label_33dfec;
        case 0x33dff0u: goto label_33dff0;
        case 0x33dff4u: goto label_33dff4;
        case 0x33dff8u: goto label_33dff8;
        case 0x33dffcu: goto label_33dffc;
        case 0x33e000u: goto label_33e000;
        case 0x33e004u: goto label_33e004;
        case 0x33e008u: goto label_33e008;
        case 0x33e00cu: goto label_33e00c;
        case 0x33e010u: goto label_33e010;
        case 0x33e014u: goto label_33e014;
        case 0x33e018u: goto label_33e018;
        case 0x33e01cu: goto label_33e01c;
        case 0x33e020u: goto label_33e020;
        case 0x33e024u: goto label_33e024;
        case 0x33e028u: goto label_33e028;
        case 0x33e02cu: goto label_33e02c;
        case 0x33e030u: goto label_33e030;
        case 0x33e034u: goto label_33e034;
        case 0x33e038u: goto label_33e038;
        case 0x33e03cu: goto label_33e03c;
        case 0x33e040u: goto label_33e040;
        case 0x33e044u: goto label_33e044;
        case 0x33e048u: goto label_33e048;
        case 0x33e04cu: goto label_33e04c;
        case 0x33e050u: goto label_33e050;
        case 0x33e054u: goto label_33e054;
        case 0x33e058u: goto label_33e058;
        case 0x33e05cu: goto label_33e05c;
        case 0x33e060u: goto label_33e060;
        case 0x33e064u: goto label_33e064;
        case 0x33e068u: goto label_33e068;
        case 0x33e06cu: goto label_33e06c;
        case 0x33e070u: goto label_33e070;
        case 0x33e074u: goto label_33e074;
        case 0x33e078u: goto label_33e078;
        case 0x33e07cu: goto label_33e07c;
        case 0x33e080u: goto label_33e080;
        case 0x33e084u: goto label_33e084;
        case 0x33e088u: goto label_33e088;
        case 0x33e08cu: goto label_33e08c;
        case 0x33e090u: goto label_33e090;
        case 0x33e094u: goto label_33e094;
        case 0x33e098u: goto label_33e098;
        case 0x33e09cu: goto label_33e09c;
        case 0x33e0a0u: goto label_33e0a0;
        case 0x33e0a4u: goto label_33e0a4;
        case 0x33e0a8u: goto label_33e0a8;
        case 0x33e0acu: goto label_33e0ac;
        case 0x33e0b0u: goto label_33e0b0;
        case 0x33e0b4u: goto label_33e0b4;
        case 0x33e0b8u: goto label_33e0b8;
        case 0x33e0bcu: goto label_33e0bc;
        case 0x33e0c0u: goto label_33e0c0;
        case 0x33e0c4u: goto label_33e0c4;
        case 0x33e0c8u: goto label_33e0c8;
        case 0x33e0ccu: goto label_33e0cc;
        case 0x33e0d0u: goto label_33e0d0;
        case 0x33e0d4u: goto label_33e0d4;
        case 0x33e0d8u: goto label_33e0d8;
        case 0x33e0dcu: goto label_33e0dc;
        case 0x33e0e0u: goto label_33e0e0;
        case 0x33e0e4u: goto label_33e0e4;
        default: break;
    }

    ctx->pc = 0x33df40u;

label_33df40:
    // 0x33df40: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x33df40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_33df44:
    // 0x33df44: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x33df44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_33df48:
    // 0x33df48: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x33df48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_33df4c:
    // 0x33df4c: 0x24110026  addiu       $s1, $zero, 0x26
    ctx->pc = 0x33df4cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
label_33df50:
    // 0x33df50: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x33df50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_33df54:
    // 0x33df54: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x33df54u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33df58:
    // 0x33df58: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x33df58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_33df5c:
    // 0x33df5c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x33df5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_33df60:
    // 0x33df60: 0x8e62001c  lw          $v0, 0x1C($s3)
    ctx->pc = 0x33df60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_33df64:
    // 0x33df64: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x33df64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_33df68:
    // 0x33df68: 0x10710034  beq         $v1, $s1, . + 4 + (0x34 << 2)
label_33df6c:
    if (ctx->pc == 0x33DF6Cu) {
        ctx->pc = 0x33DF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DF68u;
        // 0x33df6c: 0x28620027  slti        $v0, $v1, 0x27 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)39) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x33DF70u;
        goto label_33df70;
    }
    ctx->pc = 0x33DF68u;
    {
        const bool branch_taken_0x33df68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        ctx->pc = 0x33DF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DF68u;
        // 0x33df6c: 0x28620027  slti        $v0, $v1, 0x27 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)39) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x33df68) {
            ctx->pc = 0x33E03Cu;
            goto label_33e03c;
        }
    }
    ctx->pc = 0x33DF70u;
label_33df70:
    // 0x33df70: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_33df74:
    if (ctx->pc == 0x33DF74u) {
        ctx->pc = 0x33DF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DF70u;
        // 0x33df74: 0x2402007a  addiu       $v0, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33DF78u;
        goto label_33df78;
    }
    ctx->pc = 0x33DF70u;
    {
        const bool branch_taken_0x33df70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33df70) {
            ctx->pc = 0x33DF74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33DF70u;
            // 0x33df74: 0x2402007a  addiu       $v0, $zero, 0x7A (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33DF88u;
            goto label_33df88;
        }
    }
    ctx->pc = 0x33DF78u;
label_33df78:
    // 0x33df78: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_33df7c:
    if (ctx->pc == 0x33DF7Cu) {
        ctx->pc = 0x33DF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DF78u;
        // 0x33df7c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33DF80u;
        goto label_33df80;
    }
    ctx->pc = 0x33DF78u;
    {
        const bool branch_taken_0x33df78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x33DF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DF78u;
        // 0x33df7c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33df78) {
            ctx->pc = 0x33DF98u;
            goto label_33df98;
        }
    }
    ctx->pc = 0x33DF80u;
label_33df80:
    // 0x33df80: 0x10000054  b           . + 4 + (0x54 << 2)
label_33df84:
    if (ctx->pc == 0x33DF84u) {
        ctx->pc = 0x33DF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DF80u;
        // 0x33df84: 0x7bb10040  lq          $s1, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33DF88u;
        goto label_33df88;
    }
    ctx->pc = 0x33DF80u;
    {
        const bool branch_taken_0x33df80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33DF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DF80u;
        // 0x33df84: 0x7bb10040  lq          $s1, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33df80) {
            ctx->pc = 0x33E0D4u;
            goto label_33e0d4;
        }
    }
    ctx->pc = 0x33DF88u;
label_33df88:
    // 0x33df88: 0x10620038  beq         $v1, $v0, . + 4 + (0x38 << 2)
label_33df8c:
    if (ctx->pc == 0x33DF8Cu) {
        ctx->pc = 0x33DF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DF88u;
        // 0x33df8c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33DF90u;
        goto label_33df90;
    }
    ctx->pc = 0x33DF88u;
    {
        const bool branch_taken_0x33df88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x33DF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DF88u;
        // 0x33df8c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33df88) {
            ctx->pc = 0x33E06Cu;
            goto label_33e06c;
        }
    }
    ctx->pc = 0x33DF90u;
label_33df90:
    // 0x33df90: 0x10000050  b           . + 4 + (0x50 << 2)
label_33df94:
    if (ctx->pc == 0x33DF94u) {
        ctx->pc = 0x33DF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DF90u;
        // 0x33df94: 0x7bb10040  lq          $s1, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33DF98u;
        goto label_33df98;
    }
    ctx->pc = 0x33DF90u;
    {
        const bool branch_taken_0x33df90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33DF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DF90u;
        // 0x33df94: 0x7bb10040  lq          $s1, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33df90) {
            ctx->pc = 0x33E0D4u;
            goto label_33e0d4;
        }
    }
    ctx->pc = 0x33DF98u;
label_33df98:
    // 0x33df98: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x33df98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_33df9c:
    // 0x33df9c: 0xc0ce8c8  jal         func_33A320
label_33dfa0:
    if (ctx->pc == 0x33DFA0u) {
        ctx->pc = 0x33DFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DF9Cu;
        // 0x33dfa0: 0x26650708  addiu       $a1, $s3, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33DFA4u;
        goto label_33dfa4;
    }
    ctx->pc = 0x33DF9Cu;
    SET_GPR_U32(ctx, 31, 0x33DFA4u);
    ctx->pc = 0x33DFA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33DF9Cu;
    // 0x33dfa0: 0x26650708  addiu       $a1, $s3, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A320u, 0x33DF9Cu, 0x33DFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33DFA4u;
label_33dfa4:
    // 0x33dfa4: 0x2670072c  addiu       $s0, $s3, 0x72C
    ctx->pc = 0x33dfa4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 1836));
label_33dfa8:
    // 0x33dfa8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x33dfa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_33dfac:
    // 0x33dfac: 0x8e63001c  lw          $v1, 0x1C($s3)
    ctx->pc = 0x33dfacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_33dfb0:
    // 0x33dfb0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x33dfb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_33dfb4:
    // 0x33dfb4: 0xae6006fc  sw          $zero, 0x6FC($s3)
    ctx->pc = 0x33dfb4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 1788), GPR_U32(ctx, 0));
label_33dfb8:
    // 0x33dfb8: 0xae620f3c  sw          $v0, 0xF3C($s3)
    ctx->pc = 0x33dfb8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 3900), GPR_U32(ctx, 2));
label_33dfbc:
    // 0x33dfbc: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x33dfbcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_33dfc0:
    // 0x33dfc0: 0xae620700  sw          $v0, 0x700($s3)
    ctx->pc = 0x33dfc0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 1792), GPR_U32(ctx, 2));
label_33dfc4:
    // 0x33dfc4: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x33dfc4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_33dfc8:
    // 0x33dfc8: 0xac710008  sw          $s1, 0x8($v1)
    ctx->pc = 0x33dfc8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 17));
label_33dfcc:
    // 0x33dfcc: 0x26640750  addiu       $a0, $s3, 0x750
    ctx->pc = 0x33dfccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 1872));
label_33dfd0:
    // 0x33dfd0: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x33dfd0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
label_33dfd4:
    // 0x33dfd4: 0x8ce534f0  lw          $a1, 0x34F0($a3)
    ctx->pc = 0x33dfd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 13552)));
label_33dfd8:
    // 0x33dfd8: 0x8a6306fb  lwl         $v1, 0x6FB($s3)
    ctx->pc = 0x33dfd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 1787); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
label_33dfdc:
    // 0x33dfdc: 0x9a6306f8  lwr         $v1, 0x6F8($s3)
    ctx->pc = 0x33dfdcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 1784); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
label_33dfe0:
    // 0x33dfe0: 0xaba30003  swl         $v1, 0x3($sp)
    ctx->pc = 0x33dfe0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33dfe4:
    // 0x33dfe4: 0xbba30000  swr         $v1, 0x0($sp)
    ctx->pc = 0x33dfe4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33dfe8:
    // 0x33dfe8: 0xae080018  sw          $t0, 0x18($s0)
    ctx->pc = 0x33dfe8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 8));
label_33dfec:
    // 0x33dfec: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x33dfecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
label_33dff0:
    // 0x33dff0: 0xa6000014  sh          $zero, 0x14($s0)
    ctx->pc = 0x33dff0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 20), (uint16_t)GPR_U32(ctx, 0));
label_33dff4:
    // 0x33dff4: 0xa6000016  sh          $zero, 0x16($s0)
    ctx->pc = 0x33dff4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 22), (uint16_t)GPR_U32(ctx, 0));
label_33dff8:
    // 0x33dff8: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x33dff8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_33dffc:
    // 0x33dffc: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x33dffcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_33e000:
    // 0x33e000: 0x8ba20003  lwl         $v0, 0x3($sp)
    ctx->pc = 0x33e000u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
label_33e004:
    // 0x33e004: 0x9ba20000  lwr         $v0, 0x0($sp)
    ctx->pc = 0x33e004u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
label_33e008:
    // 0x33e008: 0xaa620743  swl         $v0, 0x743($s3)
    ctx->pc = 0x33e008u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 1859); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33e00c:
    // 0x33e00c: 0xba620740  swr         $v0, 0x740($s3)
    ctx->pc = 0x33e00cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 1856); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33e010:
    // 0x33e010: 0xc1eb8e2  jal         func_7AE388
label_33e014:
    if (ctx->pc == 0x33E014u) {
        ctx->pc = 0x33E014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E010u;
        // 0x33e014: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E018u;
        goto label_33e018;
    }
    ctx->pc = 0x33E010u;
    SET_GPR_U32(ctx, 31, 0x33E018u);
    ctx->pc = 0x33E014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E010u;
    // 0x33e014: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x33E010u, 0x33E018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E018u;
label_33e018:
    // 0x33e018: 0x8e66072c  lw          $a2, 0x72C($s3)
    ctx->pc = 0x33e018u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1836)));
label_33e01c:
    // 0x33e01c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x33e01cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33e020:
    // 0x33e020: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x33e020u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_33e024:
    // 0x33e024: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x33e024u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_33e028:
    // 0x33e028: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x33e028u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33e02c:
    // 0x33e02c: 0x60f809  jalr        $v1
label_33e030:
    if (ctx->pc == 0x33E030u) {
        ctx->pc = 0x33E030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E02Cu;
        // 0x33e030: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E034u;
        goto label_33e034;
    }
    ctx->pc = 0x33E02Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33E034u);
        ctx->pc = 0x33E030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E02Cu;
        // 0x33e030: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33E02Cu, 0x33E034u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33E034u;
label_33e034:
    // 0x33e034: 0x10000026  b           . + 4 + (0x26 << 2)
label_33e038:
    if (ctx->pc == 0x33E038u) {
        ctx->pc = 0x33E038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E034u;
        // 0x33e038: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E03Cu;
        goto label_33e03c;
    }
    ctx->pc = 0x33E034u;
    {
        const bool branch_taken_0x33e034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33E038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E034u;
        // 0x33e038: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e034) {
            ctx->pc = 0x33E0D0u;
            goto label_33e0d0;
        }
    }
    ctx->pc = 0x33E03Cu;
label_33e03c:
    // 0x33e03c: 0x966406f8  lhu         $a0, 0x6F8($s3)
    ctx->pc = 0x33e03cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 1784)));
label_33e040:
    // 0x33e040: 0x26660708  addiu       $a2, $s3, 0x708
    ctx->pc = 0x33e040u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 1800));
label_33e044:
    // 0x33e044: 0xc209baa  jal         func_826EA8
label_33e048:
    if (ctx->pc == 0x33E048u) {
        ctx->pc = 0x33E048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E044u;
        // 0x33e048: 0x966506fa  lhu         $a1, 0x6FA($s3) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 1786)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E04Cu;
        goto label_33e04c;
    }
    ctx->pc = 0x33E044u;
    SET_GPR_U32(ctx, 31, 0x33E04Cu);
    ctx->pc = 0x33E048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E044u;
    // 0x33e048: 0x966506fa  lhu         $a1, 0x6FA($s3) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 1786)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x826EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x826EA8u, 0x33E044u, 0x33E04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E04Cu;
label_33e04c:
    // 0x33e04c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x33e04cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_33e050:
    // 0x33e050: 0xc0ce8fc  jal         func_33A3F0
label_33e054:
    if (ctx->pc == 0x33E054u) {
        ctx->pc = 0x33E054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E050u;
        // 0x33e054: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E058u;
        goto label_33e058;
    }
    ctx->pc = 0x33E050u;
    SET_GPR_U32(ctx, 31, 0x33E058u);
    ctx->pc = 0x33E054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E050u;
    // 0x33e054: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A3F0u, 0x33E050u, 0x33E058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E058u;
label_33e058:
    // 0x33e058: 0x8e63001c  lw          $v1, 0x1C($s3)
    ctx->pc = 0x33e058u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_33e05c:
    // 0x33e05c: 0x2402007a  addiu       $v0, $zero, 0x7A
    ctx->pc = 0x33e05cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
label_33e060:
    // 0x33e060: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x33e060u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_33e064:
    // 0x33e064: 0x10000019  b           . + 4 + (0x19 << 2)
label_33e068:
    if (ctx->pc == 0x33E068u) {
        ctx->pc = 0x33E068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E064u;
        // 0x33e068: 0xac60000c  sw          $zero, 0xC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E06Cu;
        goto label_33e06c;
    }
    ctx->pc = 0x33E064u;
    {
        const bool branch_taken_0x33e064 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33E068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E064u;
        // 0x33e068: 0xac60000c  sw          $zero, 0xC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e064) {
            ctx->pc = 0x33E0CCu;
            goto label_33e0cc;
        }
    }
    ctx->pc = 0x33E06Cu;
label_33e06c:
    // 0x33e06c: 0x8e620f3c  lw          $v0, 0xF3C($s3)
    ctx->pc = 0x33e06cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 3900)));
label_33e070:
    // 0x33e070: 0x266506e4  addiu       $a1, $s3, 0x6E4
    ctx->pc = 0x33e070u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 1764));
label_33e074:
    // 0x33e074: 0x8e6606e4  lw          $a2, 0x6E4($s3)
    ctx->pc = 0x33e074u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1764)));
label_33e078:
    // 0x33e078: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x33e078u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_33e07c:
    // 0x33e07c: 0xae620b94  sw          $v0, 0xB94($s3)
    ctx->pc = 0x33e07cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 2964), GPR_U32(ctx, 2));
label_33e080:
    // 0x33e080: 0xae630b90  sw          $v1, 0xB90($s3)
    ctx->pc = 0x33e080u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 2960), GPR_U32(ctx, 3));
label_33e084:
    // 0x33e084: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x33e084u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_33e088:
    // 0x33e088: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x33e088u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_33e08c:
    // 0x33e08c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x33e08cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_33e090:
    // 0x33e090: 0x60f809  jalr        $v1
label_33e094:
    if (ctx->pc == 0x33E094u) {
        ctx->pc = 0x33E094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E090u;
        // 0x33e094: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E098u;
        goto label_33e098;
    }
    ctx->pc = 0x33E090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33E098u);
        ctx->pc = 0x33E094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E090u;
        // 0x33e094: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33E090u, 0x33E098u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33E098u;
label_33e098:
    // 0x33e098: 0x8e620704  lw          $v0, 0x704($s3)
    ctx->pc = 0x33e098u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1796)));
label_33e09c:
    // 0x33e09c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_33e0a0:
    if (ctx->pc == 0x33E0A0u) {
        ctx->pc = 0x33E0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E09Cu;
        // 0x33e0a0: 0x26700df4  addiu       $s0, $s3, 0xDF4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 3572));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E0A4u;
        goto label_33e0a4;
    }
    ctx->pc = 0x33E09Cu;
    {
        const bool branch_taken_0x33e09c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33E0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E09Cu;
        // 0x33e0a0: 0x26700df4  addiu       $s0, $s3, 0xDF4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 3572));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e09c) {
            ctx->pc = 0x33E0CCu;
            goto label_33e0cc;
        }
    }
    ctx->pc = 0x33E0A4u;
label_33e0a4:
    // 0x33e0a4: 0x8e720b90  lw          $s2, 0xB90($s3)
    ctx->pc = 0x33e0a4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2960)));
label_33e0a8:
    // 0x33e0a8: 0x8e710b94  lw          $s1, 0xB94($s3)
    ctx->pc = 0x33e0a8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2964)));
label_33e0ac:
    // 0x33e0ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33e0acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33e0b0:
    // 0x33e0b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33e0b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33e0b4:
    // 0x33e0b4: 0xc1eb53a  jal         func_7AD4E8
label_33e0b8:
    if (ctx->pc == 0x33E0B8u) {
        ctx->pc = 0x33E0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E0B4u;
        // 0x33e0b8: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E0BCu;
        goto label_33e0bc;
    }
    ctx->pc = 0x33E0B4u;
    SET_GPR_U32(ctx, 31, 0x33E0BCu);
    ctx->pc = 0x33E0B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E0B4u;
    // 0x33e0b8: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x33E0B4u, 0x33E0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E0BCu;
label_33e0bc:
    // 0x33e0bc: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x33e0bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_33e0c0:
    // 0x33e0c0: 0xae630df4  sw          $v1, 0xDF4($s3)
    ctx->pc = 0x33e0c0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 3572), GPR_U32(ctx, 3));
label_33e0c4:
    // 0x33e0c4: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x33e0c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_33e0c8:
    // 0x33e0c8: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x33e0c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
label_33e0cc:
    // 0x33e0cc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x33e0ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_33e0d0:
    // 0x33e0d0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x33e0d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_33e0d4:
    // 0x33e0d4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x33e0d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_33e0d8:
    // 0x33e0d8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x33e0d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33e0dc:
    // 0x33e0dc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x33e0dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_33e0e0:
    // 0x33e0e0: 0x3e00008  jr          $ra
label_33e0e4:
    if (ctx->pc == 0x33E0E4u) {
        ctx->pc = 0x33E0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E0E0u;
        // 0x33e0e4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E0E8u;
        goto label_fallthrough_0x33e0e0;
    }
    ctx->pc = 0x33E0E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33E0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E0E0u;
        // 0x33e0e4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33E0E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x33e0e0:
    ctx->pc = 0x33E0E8u;
}
