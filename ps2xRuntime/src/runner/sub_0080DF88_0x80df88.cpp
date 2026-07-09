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

// Function: sub_0080DF88
// Address: 0x80df88 - 0x80e1b0
void sub_0080DF88_0x80df88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0080DF88_0x80df88");
#endif

    switch (ctx->pc) {
        case 0x80df88u: goto label_80df88;
        case 0x80df8cu: goto label_80df8c;
        case 0x80df90u: goto label_80df90;
        case 0x80df94u: goto label_80df94;
        case 0x80df98u: goto label_80df98;
        case 0x80df9cu: goto label_80df9c;
        case 0x80dfa0u: goto label_80dfa0;
        case 0x80dfa4u: goto label_80dfa4;
        case 0x80dfa8u: goto label_80dfa8;
        case 0x80dfacu: goto label_80dfac;
        case 0x80dfb0u: goto label_80dfb0;
        case 0x80dfb4u: goto label_80dfb4;
        case 0x80dfb8u: goto label_80dfb8;
        case 0x80dfbcu: goto label_80dfbc;
        case 0x80dfc0u: goto label_80dfc0;
        case 0x80dfc4u: goto label_80dfc4;
        case 0x80dfc8u: goto label_80dfc8;
        case 0x80dfccu: goto label_80dfcc;
        case 0x80dfd0u: goto label_80dfd0;
        case 0x80dfd4u: goto label_80dfd4;
        case 0x80dfd8u: goto label_80dfd8;
        case 0x80dfdcu: goto label_80dfdc;
        case 0x80dfe0u: goto label_80dfe0;
        case 0x80dfe4u: goto label_80dfe4;
        case 0x80dfe8u: goto label_80dfe8;
        case 0x80dfecu: goto label_80dfec;
        case 0x80dff0u: goto label_80dff0;
        case 0x80dff4u: goto label_80dff4;
        case 0x80dff8u: goto label_80dff8;
        case 0x80dffcu: goto label_80dffc;
        case 0x80e000u: goto label_80e000;
        case 0x80e004u: goto label_80e004;
        case 0x80e008u: goto label_80e008;
        case 0x80e00cu: goto label_80e00c;
        case 0x80e010u: goto label_80e010;
        case 0x80e014u: goto label_80e014;
        case 0x80e018u: goto label_80e018;
        case 0x80e01cu: goto label_80e01c;
        case 0x80e020u: goto label_80e020;
        case 0x80e024u: goto label_80e024;
        case 0x80e028u: goto label_80e028;
        case 0x80e02cu: goto label_80e02c;
        case 0x80e030u: goto label_80e030;
        case 0x80e034u: goto label_80e034;
        case 0x80e038u: goto label_80e038;
        case 0x80e03cu: goto label_80e03c;
        case 0x80e040u: goto label_80e040;
        case 0x80e044u: goto label_80e044;
        case 0x80e048u: goto label_80e048;
        case 0x80e04cu: goto label_80e04c;
        case 0x80e050u: goto label_80e050;
        case 0x80e054u: goto label_80e054;
        case 0x80e058u: goto label_80e058;
        case 0x80e05cu: goto label_80e05c;
        case 0x80e060u: goto label_80e060;
        case 0x80e064u: goto label_80e064;
        case 0x80e068u: goto label_80e068;
        case 0x80e06cu: goto label_80e06c;
        case 0x80e070u: goto label_80e070;
        case 0x80e074u: goto label_80e074;
        case 0x80e078u: goto label_80e078;
        case 0x80e07cu: goto label_80e07c;
        case 0x80e080u: goto label_80e080;
        case 0x80e084u: goto label_80e084;
        case 0x80e088u: goto label_80e088;
        case 0x80e08cu: goto label_80e08c;
        case 0x80e090u: goto label_80e090;
        case 0x80e094u: goto label_80e094;
        case 0x80e098u: goto label_80e098;
        case 0x80e09cu: goto label_80e09c;
        case 0x80e0a0u: goto label_80e0a0;
        case 0x80e0a4u: goto label_80e0a4;
        case 0x80e0a8u: goto label_80e0a8;
        case 0x80e0acu: goto label_80e0ac;
        case 0x80e0b0u: goto label_80e0b0;
        case 0x80e0b4u: goto label_80e0b4;
        case 0x80e0b8u: goto label_80e0b8;
        case 0x80e0bcu: goto label_80e0bc;
        case 0x80e0c0u: goto label_80e0c0;
        case 0x80e0c4u: goto label_80e0c4;
        case 0x80e0c8u: goto label_80e0c8;
        case 0x80e0ccu: goto label_80e0cc;
        case 0x80e0d0u: goto label_80e0d0;
        case 0x80e0d4u: goto label_80e0d4;
        case 0x80e0d8u: goto label_80e0d8;
        case 0x80e0dcu: goto label_80e0dc;
        case 0x80e0e0u: goto label_80e0e0;
        case 0x80e0e4u: goto label_80e0e4;
        case 0x80e0e8u: goto label_80e0e8;
        case 0x80e0ecu: goto label_80e0ec;
        case 0x80e0f0u: goto label_80e0f0;
        case 0x80e0f4u: goto label_80e0f4;
        case 0x80e0f8u: goto label_80e0f8;
        case 0x80e0fcu: goto label_80e0fc;
        case 0x80e100u: goto label_80e100;
        case 0x80e104u: goto label_80e104;
        case 0x80e108u: goto label_80e108;
        case 0x80e10cu: goto label_80e10c;
        case 0x80e110u: goto label_80e110;
        case 0x80e114u: goto label_80e114;
        case 0x80e118u: goto label_80e118;
        case 0x80e11cu: goto label_80e11c;
        case 0x80e120u: goto label_80e120;
        case 0x80e124u: goto label_80e124;
        case 0x80e128u: goto label_80e128;
        case 0x80e12cu: goto label_80e12c;
        case 0x80e130u: goto label_80e130;
        case 0x80e134u: goto label_80e134;
        case 0x80e138u: goto label_80e138;
        case 0x80e13cu: goto label_80e13c;
        case 0x80e140u: goto label_80e140;
        case 0x80e144u: goto label_80e144;
        case 0x80e148u: goto label_80e148;
        case 0x80e14cu: goto label_80e14c;
        case 0x80e150u: goto label_80e150;
        case 0x80e154u: goto label_80e154;
        case 0x80e158u: goto label_80e158;
        case 0x80e15cu: goto label_80e15c;
        case 0x80e160u: goto label_80e160;
        case 0x80e164u: goto label_80e164;
        case 0x80e168u: goto label_80e168;
        case 0x80e16cu: goto label_80e16c;
        case 0x80e170u: goto label_80e170;
        case 0x80e174u: goto label_80e174;
        case 0x80e178u: goto label_80e178;
        case 0x80e17cu: goto label_80e17c;
        case 0x80e180u: goto label_80e180;
        case 0x80e184u: goto label_80e184;
        case 0x80e188u: goto label_80e188;
        case 0x80e18cu: goto label_80e18c;
        case 0x80e190u: goto label_80e190;
        case 0x80e194u: goto label_80e194;
        case 0x80e198u: goto label_80e198;
        case 0x80e19cu: goto label_80e19c;
        case 0x80e1a0u: goto label_80e1a0;
        case 0x80e1a4u: goto label_80e1a4;
        case 0x80e1a8u: goto label_80e1a8;
        case 0x80e1acu: goto label_80e1ac;
        default: break;
    }

    ctx->pc = 0x80df88u;

label_80df88:
    // 0x80df88: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x80df88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_80df8c:
    // 0x80df8c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x80df8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_80df90:
    // 0x80df90: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x80df90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_80df94:
    // 0x80df94: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x80df94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_80df98:
    // 0x80df98: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x80df98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_80df9c:
    // 0x80df9c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x80df9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80dfa0:
    // 0x80dfa0: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x80dfa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_80dfa4:
    // 0x80dfa4: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x80dfa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_80dfa8:
    // 0x80dfa8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x80dfa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_80dfac:
    // 0x80dfac: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x80dfacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_80dfb0:
    // 0x80dfb0: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x80dfb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
label_80dfb4:
    // 0x80dfb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x80dfb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_80dfb8:
    // 0x80dfb8: 0x8e020030  lw          $v0, 0x30($s0)
    ctx->pc = 0x80dfb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_80dfbc:
    // 0x80dfbc: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_80dfc0:
    if (ctx->pc == 0x80DFC0u) {
        ctx->pc = 0x80DFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DFBCu;
        // 0x80dfc0: 0x30b5ffff  andi        $s5, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x80DFC4u;
        goto label_80dfc4;
    }
    ctx->pc = 0x80DFBCu;
    {
        const bool branch_taken_0x80dfbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80DFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DFBCu;
        // 0x80dfc0: 0x30b5ffff  andi        $s5, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x80dfbc) {
            ctx->pc = 0x80DFE8u;
            goto label_80dfe8;
        }
    }
    ctx->pc = 0x80DFC4u;
label_80dfc4:
    // 0x80dfc4: 0x26030030  addiu       $v1, $s0, 0x30
    ctx->pc = 0x80dfc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
label_80dfc8:
    // 0x80dfc8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x80dfc8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_80dfcc:
    // 0x80dfcc: 0x0  nop
    ctx->pc = 0x80dfccu;
    // NOP
label_80dfd0:
    // 0x80dfd0: 0x2a220004  slti        $v0, $s1, 0x4
    ctx->pc = 0x80dfd0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
label_80dfd4:
    // 0x80dfd4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_80dfd8:
    if (ctx->pc == 0x80DFD8u) {
        ctx->pc = 0x80DFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DFD4u;
        // 0x80dfd8: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80DFDCu;
        goto label_80dfdc;
    }
    ctx->pc = 0x80DFD4u;
    {
        const bool branch_taken_0x80dfd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80DFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DFD4u;
        // 0x80dfd8: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80dfd4) {
            ctx->pc = 0x80DFE8u;
            goto label_80dfe8;
        }
    }
    ctx->pc = 0x80DFDCu;
label_80dfdc:
    // 0x80dfdc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x80dfdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_80dfe0:
    // 0x80dfe0: 0x5040fffb  beql        $v0, $zero, . + 4 + (-0x5 << 2)
label_80dfe4:
    if (ctx->pc == 0x80DFE4u) {
        ctx->pc = 0x80DFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DFE0u;
        // 0x80dfe4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80DFE8u;
        goto label_80dfe8;
    }
    ctx->pc = 0x80DFE0u;
    {
        const bool branch_taken_0x80dfe0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x80dfe0) {
            ctx->pc = 0x80DFE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80DFE0u;
            // 0x80dfe4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80DFD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80dfd0;
        }
    }
    ctx->pc = 0x80DFE8u;
label_80dfe8:
    // 0x80dfe8: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x80dfe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_80dfec:
    // 0x80dfec: 0x2a240004  slti        $a0, $s1, 0x4
    ctx->pc = 0x80dfecu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
label_80dff0:
    // 0x80dff0: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x80dff0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_80dff4:
    // 0x80dff4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x80dff4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80dff8:
    // 0x80dff8: 0x551018  mult        $v0, $v0, $s5
    ctx->pc = 0x80dff8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_80dffc:
    // 0x80dffc: 0x26170030  addiu       $s7, $s0, 0x30
    ctx->pc = 0x80dffcu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
label_80e000:
    // 0x80e000: 0x1080002d  beqz        $a0, . + 4 + (0x2D << 2)
label_80e004:
    if (ctx->pc == 0x80E004u) {
        ctx->pc = 0x80E004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E000u;
        // 0x80e004: 0x629021  addu        $s2, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E008u;
        goto label_80e008;
    }
    ctx->pc = 0x80E000u;
    {
        const bool branch_taken_0x80e000 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x80E004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E000u;
        // 0x80e004: 0x629021  addu        $s2, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80e000) {
            ctx->pc = 0x80E0B8u;
            goto label_80e0b8;
        }
    }
    ctx->pc = 0x80E008u;
label_80e008:
    // 0x80e008: 0x8e11000c  lw          $s1, 0xC($s0)
    ctx->pc = 0x80e008u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_80e00c:
    // 0x80e00c: 0x26160054  addiu       $s6, $s0, 0x54
    ctx->pc = 0x80e00cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 16), 84));
label_80e010:
    // 0x80e010: 0x131100  sll         $v0, $s3, 4
    ctx->pc = 0x80e010u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
label_80e014:
    // 0x80e014: 0x502821  addu        $a1, $v0, $s0
    ctx->pc = 0x80e014u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_80e018:
    // 0x80e018: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x80e018u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_80e01c:
    // 0x80e01c: 0x24a5004c  addiu       $a1, $a1, 0x4C
    ctx->pc = 0x80e01cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 76));
label_80e020:
    // 0x80e020: 0x8ca80000  lw          $t0, 0x0($a1)
    ctx->pc = 0x80e020u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_80e024:
    // 0x80e024: 0x2502fff3  addiu       $v0, $t0, -0xD
    ctx->pc = 0x80e024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967283));
label_80e028:
    // 0x80e028: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x80e028u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_80e02c:
    // 0x80e02c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_80e030:
    if (ctx->pc == 0x80E030u) {
        ctx->pc = 0x80E030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E02Cu;
        // 0x80e030: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E034u;
        goto label_80e034;
    }
    ctx->pc = 0x80E02Cu;
    {
        const bool branch_taken_0x80e02c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80E030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E02Cu;
        // 0x80e030: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80e02c) {
            ctx->pc = 0x80E048u;
            goto label_80e048;
        }
    }
    ctx->pc = 0x80E034u;
label_80e034:
    // 0x80e034: 0x8e270000  lw          $a3, 0x0($s1)
    ctx->pc = 0x80e034u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_80e038:
    // 0x80e038: 0xc203c78  jal         func_80F1E0
label_80e03c:
    if (ctx->pc == 0x80E03Cu) {
        ctx->pc = 0x80E03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E038u;
        // 0x80e03c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E040u;
        goto label_80e040;
    }
    ctx->pc = 0x80E038u;
    SET_GPR_U32(ctx, 31, 0x80E040u);
    ctx->pc = 0x80E03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80E038u;
    // 0x80e03c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80F1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80F1E0u, 0x80E038u, 0x80E040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80E040u;
label_80e040:
    // 0x80e040: 0x10000012  b           . + 4 + (0x12 << 2)
label_80e044:
    if (ctx->pc == 0x80E044u) {
        ctx->pc = 0x80E044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E040u;
        // 0x80e044: 0x2d41021  addu        $v0, $s6, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E048u;
        goto label_80e048;
    }
    ctx->pc = 0x80E040u;
    {
        const bool branch_taken_0x80e040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80E044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E040u;
        // 0x80e044: 0x2d41021  addu        $v0, $s6, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80e040) {
            ctx->pc = 0x80E08Cu;
            goto label_80e08c;
        }
    }
    ctx->pc = 0x80E048u;
label_80e048:
    // 0x80e048: 0x2d020002  sltiu       $v0, $t0, 0x2
    ctx->pc = 0x80e048u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_80e04c:
    // 0x80e04c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_80e050:
    if (ctx->pc == 0x80E050u) {
        ctx->pc = 0x80E050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E04Cu;
        // 0x80e050: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E054u;
        goto label_80e054;
    }
    ctx->pc = 0x80E04Cu;
    {
        const bool branch_taken_0x80e04c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80E050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E04Cu;
        // 0x80e050: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80e04c) {
            ctx->pc = 0x80E070u;
            goto label_80e070;
        }
    }
    ctx->pc = 0x80E054u;
label_80e054:
    // 0x80e054: 0x8ca6000c  lw          $a2, 0xC($a1)
    ctx->pc = 0x80e054u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_80e058:
    // 0x80e058: 0x8ca50004  lw          $a1, 0x4($a1)
    ctx->pc = 0x80e058u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_80e05c:
    // 0x80e05c: 0x8e270000  lw          $a3, 0x0($s1)
    ctx->pc = 0x80e05cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_80e060:
    // 0x80e060: 0xc203c3a  jal         func_80F0E8
label_80e064:
    if (ctx->pc == 0x80E064u) {
        ctx->pc = 0x80E064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E060u;
        // 0x80e064: 0x640c2  srl         $t0, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E068u;
        goto label_80e068;
    }
    ctx->pc = 0x80E060u;
    SET_GPR_U32(ctx, 31, 0x80E068u);
    ctx->pc = 0x80E064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80E060u;
    // 0x80e064: 0x640c2  srl         $t0, $a2, 3 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80F0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80F0E8u, 0x80E060u, 0x80E068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80E068u;
label_80e068:
    // 0x80e068: 0x10000008  b           . + 4 + (0x8 << 2)
label_80e06c:
    if (ctx->pc == 0x80E06Cu) {
        ctx->pc = 0x80E06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E068u;
        // 0x80e06c: 0x2d41021  addu        $v0, $s6, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E070u;
        goto label_80e070;
    }
    ctx->pc = 0x80E068u;
    {
        const bool branch_taken_0x80e068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80E06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E068u;
        // 0x80e06c: 0x2d41021  addu        $v0, $s6, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80e068) {
            ctx->pc = 0x80E08Cu;
            goto label_80e08c;
        }
    }
    ctx->pc = 0x80E070u;
label_80e070:
    // 0x80e070: 0x8ca6000c  lw          $a2, 0xC($a1)
    ctx->pc = 0x80e070u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_80e074:
    // 0x80e074: 0x39080002  xori        $t0, $t0, 0x2
    ctx->pc = 0x80e074u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) ^ (uint64_t)(uint16_t)2);
label_80e078:
    // 0x80e078: 0x8ca50004  lw          $a1, 0x4($a1)
    ctx->pc = 0x80e078u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_80e07c:
    // 0x80e07c: 0x2d080001  sltiu       $t0, $t0, 0x1
    ctx->pc = 0x80e07cu;
    SET_GPR_U64(ctx, 8, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_80e080:
    // 0x80e080: 0xc200c73  jal         func_8031CC
label_80e084:
    if (ctx->pc == 0x80E084u) {
        ctx->pc = 0x80E084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E080u;
        // 0x80e084: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E088u;
        goto label_80e088;
    }
    ctx->pc = 0x80E080u;
    SET_GPR_U32(ctx, 31, 0x80E088u);
    ctx->pc = 0x80E084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80E080u;
    // 0x80e084: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8031CCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8031CCu, 0x80E080u, 0x80E088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80E088u;
label_80e088:
    // 0x80e088: 0x2d41021  addu        $v0, $s6, $s4
    ctx->pc = 0x80e088u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 20)));
label_80e08c:
    // 0x80e08c: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x80e08cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_80e090:
    // 0x80e090: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x80e090u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_80e094:
    // 0x80e094: 0x307300ff  andi        $s3, $v1, 0xFF
    ctx->pc = 0x80e094u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_80e098:
    // 0x80e098: 0xae240008  sw          $a0, 0x8($s1)
    ctx->pc = 0x80e098u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 4));
label_80e09c:
    // 0x80e09c: 0x9202004a  lbu         $v0, 0x4A($s0)
    ctx->pc = 0x80e09cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 74)));
label_80e0a0:
    // 0x80e0a0: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x80e0a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_80e0a4:
    // 0x80e0a4: 0x1440ffda  bnez        $v0, . + 4 + (-0x26 << 2)
label_80e0a8:
    if (ctx->pc == 0x80E0A8u) {
        ctx->pc = 0x80E0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E0A4u;
        // 0x80e0a8: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E0ACu;
        goto label_80e0ac;
    }
    ctx->pc = 0x80E0A4u;
    {
        const bool branch_taken_0x80e0a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80E0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E0A4u;
        // 0x80e0a8: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80e0a4) {
            ctx->pc = 0x80E010u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80e010;
        }
    }
    ctx->pc = 0x80E0ACu;
label_80e0ac:
    // 0x80e0ac: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x80e0acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_80e0b0:
    // 0x80e0b0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x80e0b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_80e0b4:
    // 0x80e0b4: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x80e0b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_80e0b8:
    // 0x80e0b8: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x80e0b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_80e0bc:
    // 0x80e0bc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x80e0bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_80e0c0:
    // 0x80e0c0: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x80e0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_80e0c4:
    // 0x80e0c4: 0x2e0902d  daddu       $s2, $s7, $zero
    ctx->pc = 0x80e0c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_80e0c8:
    // 0x80e0c8: 0x751818  mult        $v1, $v1, $s5
    ctx->pc = 0x80e0c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_80e0cc:
    // 0x80e0cc: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x80e0ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_80e0d0:
    // 0x80e0d0: 0x230c2  srl         $a2, $v0, 3
    ctx->pc = 0x80e0d0u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
label_80e0d4:
    // 0x80e0d4: 0x24110003  addiu       $s1, $zero, 0x3
    ctx->pc = 0x80e0d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_80e0d8:
    // 0x80e0d8: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x80e0d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
label_80e0dc:
    // 0x80e0dc: 0x452804  sllv        $a1, $a1, $v0
    ctx->pc = 0x80e0dcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 2) & 0x1F));
label_80e0e0:
    // 0x80e0e0: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x80e0e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_80e0e4:
    // 0x80e0e4: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x80e0e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_80e0e8:
    // 0x80e0e8: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x80e0e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_80e0ec:
    // 0x80e0ec: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x80e0ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
label_80e0f0:
    // 0x80e0f0: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x80e0f0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
label_80e0f4:
    // 0x80e0f4: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x80e0f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_80e0f8:
    // 0x80e0f8: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x80e0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_80e0fc:
    // 0x80e0fc: 0x751818  mult        $v1, $v1, $s5
    ctx->pc = 0x80e0fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_80e100:
    // 0x80e100: 0x96040048  lhu         $a0, 0x48($s0)
    ctx->pc = 0x80e100u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 72)));
label_80e104:
    // 0x80e104: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x80e104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_80e108:
    // 0x80e108: 0xa4440000  sh          $a0, 0x0($v0)
    ctx->pc = 0x80e108u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 4));
label_80e10c:
    // 0x80e10c: 0xa6150048  sh          $s5, 0x48($s0)
    ctx->pc = 0x80e10cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 72), (uint16_t)GPR_U32(ctx, 21));
label_80e110:
    // 0x80e110: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x80e110u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_80e114:
    // 0x80e114: 0x96030046  lhu         $v1, 0x46($s0)
    ctx->pc = 0x80e114u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 70)));
label_80e118:
    // 0x80e118: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x80e118u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
label_80e11c:
    // 0x80e11c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x80e11cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_80e120:
    // 0x80e120: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x80e120u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
label_80e124:
    // 0x80e124: 0xa6030046  sh          $v1, 0x46($s0)
    ctx->pc = 0x80e124u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 70), (uint16_t)GPR_U32(ctx, 3));
label_80e128:
    // 0x80e128: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x80e128u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_80e12c:
    // 0x80e12c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_80e130:
    if (ctx->pc == 0x80E130u) {
        ctx->pc = 0x80E130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E12Cu;
        // 0x80e130: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E134u;
        goto label_80e134;
    }
    ctx->pc = 0x80E12Cu;
    {
        const bool branch_taken_0x80e12c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x80E130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E12Cu;
        // 0x80e130: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80e12c) {
            ctx->pc = 0x80E14Cu;
            goto label_80e14c;
        }
    }
    ctx->pc = 0x80E134u;
label_80e134:
    // 0x80e134: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x80e134u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_80e138:
    // 0x80e138: 0x8e05001c  lw          $a1, 0x1C($s0)
    ctx->pc = 0x80e138u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_80e13c:
    // 0x80e13c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x80e13cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80e140:
    // 0x80e140: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x80e140u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_80e144:
    // 0x80e144: 0x60f809  jalr        $v1
label_80e148:
    if (ctx->pc == 0x80E148u) {
        ctx->pc = 0x80E148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E144u;
        // 0x80e148: 0x8e07000c  lw          $a3, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E14Cu;
        goto label_80e14c;
    }
    ctx->pc = 0x80E144u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x80E14Cu);
        ctx->pc = 0x80E148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E144u;
        // 0x80e148: 0x8e07000c  lw          $a3, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80E144u, 0x80E14Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x80E14Cu;
label_80e14c:
    // 0x80e14c: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x80e14cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_80e150:
    // 0x80e150: 0x621fff5  bgez        $s1, . + 4 + (-0xB << 2)
label_80e154:
    if (ctx->pc == 0x80E154u) {
        ctx->pc = 0x80E154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E150u;
        // 0x80e154: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E158u;
        goto label_80e158;
    }
    ctx->pc = 0x80E150u;
    {
        const bool branch_taken_0x80e150 = (GPR_S32(ctx, 17) >= 0);
        ctx->pc = 0x80E154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E150u;
        // 0x80e154: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80e150) {
            ctx->pc = 0x80E128u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80e128;
        }
    }
    ctx->pc = 0x80E158u;
label_80e158:
    // 0x80e158: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x80e158u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_80e15c:
    // 0x80e15c: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x80e15cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
label_80e160:
    // 0x80e160: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
label_80e164:
    if (ctx->pc == 0x80E164u) {
        ctx->pc = 0x80E164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E160u;
        // 0x80e164: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E168u;
        goto label_80e168;
    }
    ctx->pc = 0x80E160u;
    {
        const bool branch_taken_0x80e160 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x80e160) {
            ctx->pc = 0x80E164u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80E160u;
            // 0x80e164: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80E184u;
            goto label_80e184;
        }
    }
    ctx->pc = 0x80E168u;
label_80e168:
    // 0x80e168: 0x96030044  lhu         $v1, 0x44($s0)
    ctx->pc = 0x80e168u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 68)));
label_80e16c:
    // 0x80e16c: 0x96020046  lhu         $v0, 0x46($s0)
    ctx->pc = 0x80e16cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 70)));
label_80e170:
    // 0x80e170: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
label_80e174:
    if (ctx->pc == 0x80E174u) {
        ctx->pc = 0x80E174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E170u;
        // 0x80e174: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E178u;
        goto label_80e178;
    }
    ctx->pc = 0x80E170u;
    {
        const bool branch_taken_0x80e170 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x80e170) {
            ctx->pc = 0x80E174u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80E170u;
            // 0x80e174: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80E184u;
            goto label_80e184;
        }
    }
    ctx->pc = 0x80E178u;
label_80e178:
    // 0x80e178: 0xc2038b0  jal         func_80E2C0
label_80e17c:
    if (ctx->pc == 0x80E17Cu) {
        ctx->pc = 0x80E17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E178u;
        // 0x80e17c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E180u;
        goto label_80e180;
    }
    ctx->pc = 0x80E178u;
    SET_GPR_U32(ctx, 31, 0x80E180u);
    ctx->pc = 0x80E17Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80E178u;
    // 0x80e17c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80E2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80E2C0u, 0x80E178u, 0x80E180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80E180u;
label_80e180:
    // 0x80e180: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x80e180u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_80e184:
    // 0x80e184: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x80e184u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_80e188:
    // 0x80e188: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x80e188u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_80e18c:
    // 0x80e18c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x80e18cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_80e190:
    // 0x80e190: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x80e190u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_80e194:
    // 0x80e194: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x80e194u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_80e198:
    // 0x80e198: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x80e198u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_80e19c:
    // 0x80e19c: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x80e19cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_80e1a0:
    // 0x80e1a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x80e1a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_80e1a4:
    // 0x80e1a4: 0x3e00008  jr          $ra
label_80e1a8:
    if (ctx->pc == 0x80E1A8u) {
        ctx->pc = 0x80E1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E1A4u;
        // 0x80e1a8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E1ACu;
        goto label_80e1ac;
    }
    ctx->pc = 0x80E1A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x80E1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E1A4u;
        // 0x80e1a8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80E1A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x80E1ACu;
label_80e1ac:
    // 0x80e1ac: 0x0  nop
    ctx->pc = 0x80e1acu;
    // NOP
}
