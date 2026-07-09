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

// Function: sub_0019EA50
// Address: 0x19ea50 - 0x19ede0
void sub_0019EA50_0x19ea50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019EA50_0x19ea50");
#endif

    switch (ctx->pc) {
        case 0x19ea8cu: goto label_19ea8c;
        case 0x19eae0u: goto label_19eae0;
        case 0x19eb88u: goto label_19eb88;
        case 0x19ebd0u: goto label_19ebd0;
        case 0x19ebe0u: goto label_19ebe0;
        case 0x19ec3cu: goto label_19ec3c;
        case 0x19ec70u: goto label_19ec70;
        case 0x19ec84u: goto label_19ec84;
        case 0x19ecb0u: goto label_19ecb0;
        case 0x19ecc8u: goto label_19ecc8;
        case 0x19ecdcu: goto label_19ecdc;
        case 0x19ecf8u: goto label_19ecf8;
        case 0x19ed0cu: goto label_19ed0c;
        case 0x19ed18u: goto label_19ed18;
        case 0x19ed28u: goto label_19ed28;
        case 0x19ed34u: goto label_19ed34;
        case 0x19ed50u: goto label_19ed50;
        case 0x19ed58u: goto label_19ed58;
        case 0x19ed64u: goto label_19ed64;
        case 0x19eda4u: goto label_19eda4;
        default: break;
    }

    ctx->pc = 0x19ea50u;

    // 0x19ea50: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x19ea50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
    // 0x19ea54: 0x7fb00150  sq          $s0, 0x150($sp)
    ctx->pc = 0x19ea54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 16));
    // 0x19ea58: 0x7fb40110  sq          $s4, 0x110($sp)
    ctx->pc = 0x19ea58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 20));
    // 0x19ea5c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x19ea5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ea60: 0x7fb10140  sq          $s1, 0x140($sp)
    ctx->pc = 0x19ea60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 17));
    // 0x19ea64: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x19ea64u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ea68: 0x7fb20130  sq          $s2, 0x130($sp)
    ctx->pc = 0x19ea68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 18));
    // 0x19ea6c: 0x7fb30120  sq          $s3, 0x120($sp)
    ctx->pc = 0x19ea6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 19));
    // 0x19ea70: 0x7fb50100  sq          $s5, 0x100($sp)
    ctx->pc = 0x19ea70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 21));
    // 0x19ea74: 0x7fb600f0  sq          $s6, 0xF0($sp)
    ctx->pc = 0x19ea74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 22));
    // 0x19ea78: 0x7fb700e0  sq          $s7, 0xE0($sp)
    ctx->pc = 0x19ea78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 23));
    // 0x19ea7c: 0x7fbe00d0  sq          $fp, 0xD0($sp)
    ctx->pc = 0x19ea7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 30));
    // 0x19ea80: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x19ea80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x19ea84: 0xc19463a  jal         func_6518E8
    ctx->pc = 0x19EA84u;
    SET_GPR_U32(ctx, 31, 0x19EA8Cu);
    ctx->pc = 0x19EA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19EA84u;
    // 0x19ea88: 0xafa400a0  sw          $a0, 0xA0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6518E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6518E8u, 0x19EA84u, 0x19EA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EA8Cu;
label_19ea8c:
    // 0x19ea8c: 0xafa200a4  sw          $v0, 0xA4($sp)
    ctx->pc = 0x19ea8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 2));
    // 0x19ea90: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x19ea90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x19ea94: 0x184000bf  blez        $v0, . + 4 + (0xBF << 2)
    ctx->pc = 0x19EA94u;
    {
        const bool branch_taken_0x19ea94 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x19EA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EA94u;
        // 0x19ea98: 0x3c020002  lui         $v0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ea94) {
            ctx->pc = 0x19ED94u;
            goto label_19ed94;
        }
    }
    ctx->pc = 0x19EA9Cu;
    // 0x19ea9c: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x19ea9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x19eaa0: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x19eaa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
    // 0x19eaa4: 0xafa300ac  sw          $v1, 0xAC($sp)
    ctx->pc = 0x19eaa4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 3));
    // 0x19eaa8: 0xafa200a8  sw          $v0, 0xA8($sp)
    ctx->pc = 0x19eaa8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 2));
    // 0x19eaac: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x19eaacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19eab0: 0xafa300b0  sw          $v1, 0xB0($sp)
    ctx->pc = 0x19eab0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 3));
    // 0x19eab4: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x19eab4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19eab8: 0x34840005  ori         $a0, $a0, 0x5
    ctx->pc = 0x19eab8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)5);
    // 0x19eabc: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x19eabcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x19eac0: 0x34630003  ori         $v1, $v1, 0x3
    ctx->pc = 0x19eac0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)3);
    // 0x19eac4: 0xafa400ac  sw          $a0, 0xAC($sp)
    ctx->pc = 0x19eac4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 4));
    // 0x19eac8: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x19eac8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    // 0x19eacc: 0x27b20010  addiu       $s2, $sp, 0x10
    ctx->pc = 0x19eaccu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x19ead0: 0xafa300b4  sw          $v1, 0xB4($sp)
    ctx->pc = 0x19ead0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 3));
    // 0x19ead4: 0x27be0038  addiu       $fp, $sp, 0x38
    ctx->pc = 0x19ead4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x19ead8: 0x27b70060  addiu       $s7, $sp, 0x60
    ctx->pc = 0x19ead8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x19eadc: 0x24160003  addiu       $s6, $zero, 0x3
    ctx->pc = 0x19eadcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_19eae0:
    // 0x19eae0: 0x16800027  bnez        $s4, . + 4 + (0x27 << 2)
    ctx->pc = 0x19EAE0u;
    {
        const bool branch_taken_0x19eae0 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x19EAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EAE0u;
        // 0x19eae4: 0x2684ffff  addiu       $a0, $s4, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19eae0) {
            ctx->pc = 0x19EB80u;
            goto label_19eb80;
        }
    }
    ctx->pc = 0x19EAE8u;
    // 0x19eae8: 0x8fa300a8  lw          $v1, 0xA8($sp)
    ctx->pc = 0x19eae8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x19eaec: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x19eaecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x19eaf0: 0x240203e0  addiu       $v0, $zero, 0x3E0
    ctx->pc = 0x19eaf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    // 0x19eaf4: 0x27b50010  addiu       $s5, $sp, 0x10
    ctx->pc = 0x19eaf4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x19eaf8: 0xae430020  sw          $v1, 0x20($s2)
    ctx->pc = 0x19eaf8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 3));
    // 0x19eafc: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x19eafcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x19eb00: 0xae440010  sw          $a0, 0x10($s2)
    ctx->pc = 0x19eb00u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 4));
    // 0x19eb04: 0xae5e0008  sw          $fp, 0x8($s2)
    ctx->pc = 0x19eb04u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 30));
    // 0x19eb08: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x19eb08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x19eb0c: 0xae570018  sw          $s7, 0x18($s2)
    ctx->pc = 0x19eb0cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 23));
    // 0x19eb10: 0x8fa300ac  lw          $v1, 0xAC($sp)
    ctx->pc = 0x19eb10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x19eb14: 0xafc30020  sw          $v1, 0x20($fp)
    ctx->pc = 0x19eb14u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 3));
    // 0x19eb18: 0x34039a82  ori         $v1, $zero, 0x9A82
    ctx->pc = 0x19eb18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39554);
    // 0x19eb1c: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x19eb1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x19eb20: 0x34638aa8  ori         $v1, $v1, 0x8AA8
    ctx->pc = 0x19eb20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)35496);
    // 0x19eb24: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x19eb24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x19eb28: 0x34638892  ori         $v1, $v1, 0x8892
    ctx->pc = 0x19eb28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)34962);
    // 0x19eb2c: 0x31bf8  dsll        $v1, $v1, 15
    ctx->pc = 0x19eb2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 15);
    // 0x19eb30: 0x34634754  ori         $v1, $v1, 0x4754
    ctx->pc = 0x19eb30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)18260);
    // 0x19eb34: 0xafa40038  sw          $a0, 0x38($sp)
    ctx->pc = 0x19eb34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 4));
    // 0x19eb38: 0xffa30040  sd          $v1, 0x40($sp)
    ctx->pc = 0x19eb38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 3));
    // 0x19eb3c: 0xafd60010  sw          $s6, 0x10($fp)
    ctx->pc = 0x19eb3cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 22));
    // 0x19eb40: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x19eb40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x19eb44: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x19eb44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    // 0x19eb48: 0x8fa400b0  lw          $a0, 0xB0($sp)
    ctx->pc = 0x19eb48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x19eb4c: 0xaee40020  sw          $a0, 0x20($s7)
    ctx->pc = 0x19eb4cu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 32), GPR_U32(ctx, 4));
    // 0x19eb50: 0x34049a82  ori         $a0, $zero, 0x9A82
    ctx->pc = 0x19eb50u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39554);
    // 0x19eb54: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x19eb54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x19eb58: 0x34848aa8  ori         $a0, $a0, 0x8AA8
    ctx->pc = 0x19eb58u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)35496);
    // 0x19eb5c: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x19eb5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x19eb60: 0x34848892  ori         $a0, $a0, 0x8892
    ctx->pc = 0x19eb60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)34962);
    // 0x19eb64: 0x423f8  dsll        $a0, $a0, 15
    ctx->pc = 0x19eb64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 15);
    // 0x19eb68: 0x34844754  ori         $a0, $a0, 0x4754
    ctx->pc = 0x19eb68u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18260);
    // 0x19eb6c: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x19eb6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
    // 0x19eb70: 0xffa40068  sd          $a0, 0x68($sp)
    ctx->pc = 0x19eb70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 4));
    // 0x19eb74: 0xaef60010  sw          $s6, 0x10($s7)
    ctx->pc = 0x19eb74u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 16), GPR_U32(ctx, 22));
    // 0x19eb78: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x19EB78u;
    {
        const bool branch_taken_0x19eb78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19EB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EB78u;
        // 0x19eb7c: 0xafa20078  sw          $v0, 0x78($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19eb78) {
            ctx->pc = 0x19EBC4u;
            goto label_19ebc4;
        }
    }
    ctx->pc = 0x19EB80u;
label_19eb80:
    // 0x19eb80: 0xc194668  jal         func_6519A0
    ctx->pc = 0x19EB80u;
    SET_GPR_U32(ctx, 31, 0x19EB88u);
    ctx->pc = 0x19EB84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19EB80u;
    // 0x19eb84: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6519A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6519A0u, 0x19EB80u, 0x19EB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EB88u;
label_19eb88:
    // 0x19eb88: 0x8fa300b4  lw          $v1, 0xB4($sp)
    ctx->pc = 0x19eb88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x19eb8c: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x19eb8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x19eb90: 0x27b50010  addiu       $s5, $sp, 0x10
    ctx->pc = 0x19eb90u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x19eb94: 0xae430020  sw          $v1, 0x20($s2)
    ctx->pc = 0x19eb94u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 3));
    // 0x19eb98: 0x34039a82  ori         $v1, $zero, 0x9A82
    ctx->pc = 0x19eb98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39554);
    // 0x19eb9c: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x19eb9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x19eba0: 0x34638aa8  ori         $v1, $v1, 0x8AA8
    ctx->pc = 0x19eba0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)35496);
    // 0x19eba4: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x19eba4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x19eba8: 0x34638892  ori         $v1, $v1, 0x8892
    ctx->pc = 0x19eba8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)34962);
    // 0x19ebac: 0x31bf8  dsll        $v1, $v1, 15
    ctx->pc = 0x19ebacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 15);
    // 0x19ebb0: 0x34634743  ori         $v1, $v1, 0x4743
    ctx->pc = 0x19ebb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)18243);
    // 0x19ebb4: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x19ebb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x19ebb8: 0xffa30018  sd          $v1, 0x18($sp)
    ctx->pc = 0x19ebb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 3));
    // 0x19ebbc: 0xae560010  sw          $s6, 0x10($s2)
    ctx->pc = 0x19ebbcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 22));
    // 0x19ebc0: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x19ebc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
label_19ebc4:
    // 0x19ebc4: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x19ebc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x19ebc8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x19ebc8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ebcc: 0x2453a340  addiu       $s3, $v0, -0x5CC0
    ctx->pc = 0x19ebccu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943552));
label_19ebd0:
    // 0x19ebd0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x19ebd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ebd4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x19ebd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ebd8: 0xc06cf32  jal         func_1B3CC8
    ctx->pc = 0x19EBD8u;
    SET_GPR_U32(ctx, 31, 0x19EBE0u);
    ctx->pc = 0x19EBDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19EBD8u;
    // 0x19ebdc: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3CC8u, 0x19EBD8u, 0x19EBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EBE0u;
label_19ebe0:
    // 0x19ebe0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19ebe0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ebe4: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x19EBE4u;
    {
        const bool branch_taken_0x19ebe4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x19EBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EBE4u;
        // 0x19ebe8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ebe4) {
            ctx->pc = 0x19EC08u;
            goto label_19ec08;
        }
    }
    ctx->pc = 0x19EBECu;
    // 0x19ebec: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x19ebecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x19ebf0: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19EBF0u;
    {
        const bool branch_taken_0x19ebf0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x19EBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EBF0u;
        // 0x19ebf4: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ebf0) {
            ctx->pc = 0x19EC08u;
            goto label_19ec08;
        }
    }
    ctx->pc = 0x19EBF8u;
    // 0x19ebf8: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19EBF8u;
    {
        const bool branch_taken_0x19ebf8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x19EBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EBF8u;
        // 0x19ebfc: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ebf8) {
            ctx->pc = 0x19EC08u;
            goto label_19ec08;
        }
    }
    ctx->pc = 0x19EC00u;
    // 0x19ec00: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19EC00u;
    {
        const bool branch_taken_0x19ec00 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x19EC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EC00u;
        // 0x19ec04: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ec00) {
            ctx->pc = 0x19EC10u;
            goto label_19ec10;
        }
    }
    ctx->pc = 0x19EC08u;
label_19ec08:
    // 0x19ec08: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19ec08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19ec0c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19ec0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_19ec10:
    // 0x19ec10: 0x14620033  bne         $v1, $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x19EC10u;
    {
        const bool branch_taken_0x19ec10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x19ec10) {
            ctx->pc = 0x19ECE0u;
            goto label_19ece0;
        }
    }
    ctx->pc = 0x19EC18u;
    // 0x19ec18: 0x16000031  bnez        $s0, . + 4 + (0x31 << 2)
    ctx->pc = 0x19EC18u;
    {
        const bool branch_taken_0x19ec18 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19EC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EC18u;
        // 0x19ec1c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ec18) {
            ctx->pc = 0x19ECE0u;
            goto label_19ece0;
        }
    }
    ctx->pc = 0x19EC20u;
    // 0x19ec20: 0x3c020012  lui         $v0, 0x12
    ctx->pc = 0x19ec20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
    // 0x19ec24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19ec24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ec28: 0x24458e20  addiu       $a1, $v0, -0x71E0
    ctx->pc = 0x19ec28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938144));
    // 0x19ec2c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x19ec2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ec30: 0x27a70090  addiu       $a3, $sp, 0x90
    ctx->pc = 0x19ec30u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x19ec34: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19EC34u;
    SET_GPR_U32(ctx, 31, 0x19EC3Cu);
    ctx->pc = 0x19EC38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19EC34u;
    // 0x19ec38: 0x27a80094  addiu       $t0, $sp, 0x94 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19EC34u, 0x19EC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EC3Cu;
label_19ec3c:
    // 0x19ec3c: 0x16800002  bnez        $s4, . + 4 + (0x2 << 2)
    ctx->pc = 0x19EC3Cu;
    {
        const bool branch_taken_0x19ec3c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x19EC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EC3Cu;
        // 0x19ec40: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ec3c) {
            ctx->pc = 0x19EC48u;
            goto label_19ec48;
        }
    }
    ctx->pc = 0x19EC44u;
    // 0x19ec44: 0xafb60094  sw          $s6, 0x94($sp)
    ctx->pc = 0x19ec44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 22));
label_19ec48:
    // 0x19ec48: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x19EC48u;
    {
        const bool branch_taken_0x19ec48 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19EC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EC48u;
        // 0x19ec4c: 0x3c020012  lui         $v0, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ec48) {
            ctx->pc = 0x19EC74u;
            goto label_19ec74;
        }
    }
    ctx->pc = 0x19EC50u;
    // 0x19ec50: 0x3c030012  lui         $v1, 0x12
    ctx->pc = 0x19ec50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18 << 16));
    // 0x19ec54: 0x8fa70090  lw          $a3, 0x90($sp)
    ctx->pc = 0x19ec54u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x19ec58: 0x8fa90094  lw          $t1, 0x94($sp)
    ctx->pc = 0x19ec58u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x19ec5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19ec5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ec60: 0x8fa600a0  lw          $a2, 0xA0($sp)
    ctx->pc = 0x19ec60u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x19ec64: 0x24658e50  addiu       $a1, $v1, -0x71B0
    ctx->pc = 0x19ec64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938192));
    // 0x19ec68: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19EC68u;
    SET_GPR_U32(ctx, 31, 0x19EC70u);
    ctx->pc = 0x19EC6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19EC68u;
    // 0x19ec6c: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19EC68u, 0x19EC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EC70u;
label_19ec70:
    // 0x19ec70: 0x3c020012  lui         $v0, 0x12
    ctx->pc = 0x19ec70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
label_19ec74:
    // 0x19ec74: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19ec74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ec78: 0x24458ea0  addiu       $a1, $v0, -0x7160
    ctx->pc = 0x19ec78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938272));
    // 0x19ec7c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19EC7Cu;
    SET_GPR_U32(ctx, 31, 0x19EC84u);
    ctx->pc = 0x19EC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19EC7Cu;
    // 0x19ec80: 0x27a60098  addiu       $a2, $sp, 0x98 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19EC7Cu, 0x19EC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EC84u;
label_19ec84:
    // 0x19ec84: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19ec84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ec88: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x19ec88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x19ec8c: 0x8fa20098  lw          $v0, 0x98($sp)
    ctx->pc = 0x19ec8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x19ec90: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x19EC90u;
    {
        const bool branch_taken_0x19ec90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x19EC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EC90u;
        // 0x19ec94: 0x240203ff  addiu       $v0, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ec90) {
            ctx->pc = 0x19ECCCu;
            goto label_19eccc;
        }
    }
    ctx->pc = 0x19EC98u;
    // 0x19ec98: 0x16000028  bnez        $s0, . + 4 + (0x28 << 2)
    ctx->pc = 0x19EC98u;
    {
        const bool branch_taken_0x19ec98 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19EC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EC98u;
        // 0x19ec9c: 0xafa2009c  sw          $v0, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ec98) {
            ctx->pc = 0x19ED3Cu;
            goto label_19ed3c;
        }
    }
    ctx->pc = 0x19ECA0u;
    // 0x19eca0: 0x27a5009c  addiu       $a1, $sp, 0x9C
    ctx->pc = 0x19eca0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    // 0x19eca4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19eca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19eca8: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x19ECA8u;
    SET_GPR_U32(ctx, 31, 0x19ECB0u);
    ctx->pc = 0x19ECACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19ECA8u;
    // 0x19ecac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x19ECA8u, 0x19ECB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19ECB0u;
label_19ecb0:
    // 0x19ecb0: 0x8fa4009c  lw          $a0, 0x9C($sp)
    ctx->pc = 0x19ecb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x19ecb4: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x19ecb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19ecb8: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x19ecb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x19ecbc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x19ecbcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ecc0: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x19ECC0u;
    SET_GPR_U32(ctx, 31, 0x19ECC8u);
    ctx->pc = 0x19ECC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19ECC0u;
    // 0x19ecc4: 0x8fa70090  lw          $a3, 0x90($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x19ECC0u, 0x19ECC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19ECC8u;
label_19ecc8:
    // 0x19ecc8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19ecc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19eccc:
    // 0x19eccc: 0x1600001c  bnez        $s0, . + 4 + (0x1C << 2)
    ctx->pc = 0x19ECCCu;
    {
        const bool branch_taken_0x19eccc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19ECD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19ECCCu;
        // 0x19ecd0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19eccc) {
            ctx->pc = 0x19ED40u;
            goto label_19ed40;
        }
    }
    ctx->pc = 0x19ECD4u;
    // 0x19ecd4: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x19ECD4u;
    SET_GPR_U32(ctx, 31, 0x19ECDCu);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x19ECD4u, 0x19ECDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19ECDCu;
label_19ecdc:
    // 0x19ecdc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19ecdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19ece0:
    // 0x19ece0: 0x16000017  bnez        $s0, . + 4 + (0x17 << 2)
    ctx->pc = 0x19ECE0u;
    {
        const bool branch_taken_0x19ece0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19ECE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19ECE0u;
        // 0x19ece4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ece0) {
            ctx->pc = 0x19ED40u;
            goto label_19ed40;
        }
    }
    ctx->pc = 0x19ECE8u;
    // 0x19ece8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19ECE8u;
    {
        const bool branch_taken_0x19ece8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19ece8) {
            ctx->pc = 0x19ECFCu;
            goto label_19ecfc;
        }
    }
    ctx->pc = 0x19ECF0u;
    // 0x19ecf0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x19ECF0u;
    SET_GPR_U32(ctx, 31, 0x19ECF8u);
    ctx->pc = 0x19ECF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19ECF0u;
    // 0x19ecf4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x19ECF0u, 0x19ECF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19ECF8u;
label_19ecf8:
    // 0x19ecf8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19ecf8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19ecfc:
    // 0x19ecfc: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x19ECFCu;
    {
        const bool branch_taken_0x19ecfc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x19ecfc) {
            ctx->pc = 0x19ED20u;
            goto label_19ed20;
        }
    }
    ctx->pc = 0x19ED04u;
    // 0x19ed04: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x19ED04u;
    SET_GPR_U32(ctx, 31, 0x19ED0Cu);
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x19ED04u, 0x19ED0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19ED0Cu;
label_19ed0c:
    // 0x19ed0c: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x19ed0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x19ed10: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x19ED10u;
    SET_GPR_U32(ctx, 31, 0x19ED18u);
    ctx->pc = 0x19ED14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19ED10u;
    // 0x19ed14: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x19ED10u, 0x19ED18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19ED18u;
label_19ed18:
    // 0x19ed18: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x19ED18u;
    {
        const bool branch_taken_0x19ed18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19ED1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19ED18u;
        // 0x19ed1c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ed18) {
            ctx->pc = 0x19ED64u;
            goto label_19ed64;
        }
    }
    ctx->pc = 0x19ED20u;
label_19ed20:
    // 0x19ed20: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x19ED20u;
    SET_GPR_U32(ctx, 31, 0x19ED28u);
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x19ED20u, 0x19ED28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19ED28u;
label_19ed28:
    // 0x19ed28: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x19ed28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x19ed2c: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x19ED2Cu;
    SET_GPR_U32(ctx, 31, 0x19ED34u);
    ctx->pc = 0x19ED30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19ED2Cu;
    // 0x19ed30: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x19ED2Cu, 0x19ED34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19ED34u;
label_19ed34:
    // 0x19ed34: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x19ED34u;
    {
        const bool branch_taken_0x19ed34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19ed34) {
            ctx->pc = 0x19ED64u;
            goto label_19ed64;
        }
    }
    ctx->pc = 0x19ED3Cu;
label_19ed3c:
    // 0x19ed3c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x19ed3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_19ed40:
    // 0x19ed40: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19ED40u;
    {
        const bool branch_taken_0x19ed40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19ed40) {
            ctx->pc = 0x19ED50u;
            goto label_19ed50;
        }
    }
    ctx->pc = 0x19ED48u;
    // 0x19ed48: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x19ED48u;
    SET_GPR_U32(ctx, 31, 0x19ED50u);
    ctx->pc = 0x19ED4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19ED48u;
    // 0x19ed4c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x19ED48u, 0x19ED50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19ED50u;
label_19ed50:
    // 0x19ed50: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x19ED50u;
    SET_GPR_U32(ctx, 31, 0x19ED58u);
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x19ED50u, 0x19ED58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19ED58u;
label_19ed58:
    // 0x19ed58: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x19ed58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x19ed5c: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x19ED5Cu;
    SET_GPR_U32(ctx, 31, 0x19ED64u);
    ctx->pc = 0x19ED60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19ED5Cu;
    // 0x19ed60: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x19ED5Cu, 0x19ED64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19ED64u;
label_19ed64:
    // 0x19ed64: 0x16000010  bnez        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x19ED64u;
    {
        const bool branch_taken_0x19ed64 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19ED68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19ED64u;
        // 0x19ed68: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ed64) {
            ctx->pc = 0x19EDA8u;
            goto label_19eda8;
        }
    }
    ctx->pc = 0x19ED6Cu;
    // 0x19ed6c: 0x2e22000d  sltiu       $v0, $s1, 0xD
    ctx->pc = 0x19ed6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x19ed70: 0x1440ff97  bnez        $v0, . + 4 + (-0x69 << 2)
    ctx->pc = 0x19ED70u;
    {
        const bool branch_taken_0x19ed70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19ED74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19ED70u;
        // 0x19ed74: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ed70) {
            ctx->pc = 0x19EBD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_19ebd0;
        }
    }
    ctx->pc = 0x19ED78u;
    // 0x19ed78: 0x8fa400a4  lw          $a0, 0xA4($sp)
    ctx->pc = 0x19ed78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x19ed7c: 0x26830001  addiu       $v1, $s4, 0x1
    ctx->pc = 0x19ed7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x19ed80: 0x3074ffff  andi        $s4, $v1, 0xFFFF
    ctx->pc = 0x19ed80u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x19ed84: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x19ed84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x19ed88: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x19ed88u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x19ed8c: 0x1440ff54  bnez        $v0, . + 4 + (-0xAC << 2)
    ctx->pc = 0x19ED8Cu;
    {
        const bool branch_taken_0x19ed8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19ed8c) {
            ctx->pc = 0x19EAE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_19eae0;
        }
    }
    ctx->pc = 0x19ED94u;
label_19ed94:
    // 0x19ed94: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19ED94u;
    {
        const bool branch_taken_0x19ed94 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19ED98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19ED94u;
        // 0x19ed98: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ed94) {
            ctx->pc = 0x19EDACu;
            goto label_19edac;
        }
    }
    ctx->pc = 0x19ED9Cu;
    // 0x19ed9c: 0xc067b78  jal         func_19EDE0
    ctx->pc = 0x19ED9Cu;
    SET_GPR_U32(ctx, 31, 0x19EDA4u);
    ctx->pc = 0x19EDA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19ED9Cu;
    // 0x19eda0: 0x8fa400a0  lw          $a0, 0xA0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19EDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19EDE0u, 0x19ED9Cu, 0x19EDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EDA4u;
label_19eda4:
    // 0x19eda4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19eda4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19eda8:
    // 0x19eda8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x19eda8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19edac:
    // 0x19edac: 0x7bb10140  lq          $s1, 0x140($sp)
    ctx->pc = 0x19edacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x19edb0: 0x7bb00150  lq          $s0, 0x150($sp)
    ctx->pc = 0x19edb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x19edb4: 0x7bb20130  lq          $s2, 0x130($sp)
    ctx->pc = 0x19edb4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x19edb8: 0x7bb30120  lq          $s3, 0x120($sp)
    ctx->pc = 0x19edb8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x19edbc: 0x7bb40110  lq          $s4, 0x110($sp)
    ctx->pc = 0x19edbcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x19edc0: 0x7bb50100  lq          $s5, 0x100($sp)
    ctx->pc = 0x19edc0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x19edc4: 0x7bb600f0  lq          $s6, 0xF0($sp)
    ctx->pc = 0x19edc4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x19edc8: 0x7bb700e0  lq          $s7, 0xE0($sp)
    ctx->pc = 0x19edc8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x19edcc: 0x7bbe00d0  lq          $fp, 0xD0($sp)
    ctx->pc = 0x19edccu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x19edd0: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x19edd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x19edd4: 0x3e00008  jr          $ra
    ctx->pc = 0x19EDD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19EDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EDD4u;
        // 0x19edd8: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19EDD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19EDDCu;
    // 0x19eddc: 0x0  nop
    ctx->pc = 0x19eddcu;
    // NOP
}
