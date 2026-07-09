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

// Function: sub_002CCA50
// Address: 0x2cca50 - 0x2cd230
void sub_002CCA50_0x2cca50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002CCA50_0x2cca50");
#endif

    switch (ctx->pc) {
        case 0x2ccb08u: goto label_2ccb08;
        case 0x2ccb5cu: goto label_2ccb5c;
        case 0x2ccb6cu: goto label_2ccb6c;
        case 0x2ccb80u: goto label_2ccb80;
        case 0x2ccb98u: goto label_2ccb98;
        case 0x2ccba8u: goto label_2ccba8;
        case 0x2ccbbcu: goto label_2ccbbc;
        case 0x2ccbd4u: goto label_2ccbd4;
        case 0x2ccbe4u: goto label_2ccbe4;
        case 0x2ccbf8u: goto label_2ccbf8;
        case 0x2ccc10u: goto label_2ccc10;
        case 0x2ccc20u: goto label_2ccc20;
        case 0x2ccc30u: goto label_2ccc30;
        case 0x2ccc50u: goto label_2ccc50;
        case 0x2ccc5cu: goto label_2ccc5c;
        case 0x2ccc74u: goto label_2ccc74;
        case 0x2ccc84u: goto label_2ccc84;
        case 0x2cccb8u: goto label_2cccb8;
        case 0x2cccc0u: goto label_2cccc0;
        case 0x2ccce0u: goto label_2ccce0;
        case 0x2cccf0u: goto label_2cccf0;
        case 0x2ccd00u: goto label_2ccd00;
        case 0x2ccd20u: goto label_2ccd20;
        case 0x2ccd44u: goto label_2ccd44;
        case 0x2ccd74u: goto label_2ccd74;
        case 0x2ccd8cu: goto label_2ccd8c;
        case 0x2ccda8u: goto label_2ccda8;
        case 0x2ccdb8u: goto label_2ccdb8;
        case 0x2ccdc8u: goto label_2ccdc8;
        case 0x2ccdd8u: goto label_2ccdd8;
        case 0x2ccde8u: goto label_2ccde8;
        case 0x2ccdf8u: goto label_2ccdf8;
        case 0x2cce30u: goto label_2cce30;
        case 0x2cce40u: goto label_2cce40;
        case 0x2cce48u: goto label_2cce48;
        case 0x2cce58u: goto label_2cce58;
        case 0x2cce68u: goto label_2cce68;
        case 0x2cce78u: goto label_2cce78;
        case 0x2cce88u: goto label_2cce88;
        case 0x2ccee0u: goto label_2ccee0;
        case 0x2ccf00u: goto label_2ccf00;
        case 0x2ccf10u: goto label_2ccf10;
        case 0x2ccf20u: goto label_2ccf20;
        case 0x2ccf30u: goto label_2ccf30;
        case 0x2ccf50u: goto label_2ccf50;
        case 0x2ccf80u: goto label_2ccf80;
        case 0x2ccfb0u: goto label_2ccfb0;
        case 0x2ccfd4u: goto label_2ccfd4;
        case 0x2ccfe8u: goto label_2ccfe8;
        case 0x2ccff8u: goto label_2ccff8;
        case 0x2cd008u: goto label_2cd008;
        case 0x2cd018u: goto label_2cd018;
        case 0x2cd028u: goto label_2cd028;
        case 0x2cd038u: goto label_2cd038;
        case 0x2cd09cu: goto label_2cd09c;
        case 0x2cd0bcu: goto label_2cd0bc;
        case 0x2cd0d0u: goto label_2cd0d0;
        case 0x2cd0f8u: goto label_2cd0f8;
        case 0x2cd114u: goto label_2cd114;
        case 0x2cd12cu: goto label_2cd12c;
        case 0x2cd140u: goto label_2cd140;
        case 0x2cd170u: goto label_2cd170;
        case 0x2cd184u: goto label_2cd184;
        case 0x2cd198u: goto label_2cd198;
        case 0x2cd1acu: goto label_2cd1ac;
        case 0x2cd1d4u: goto label_2cd1d4;
        default: break;
    }

    ctx->pc = 0x2cca50u;

    // 0x2cca50: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x2cca50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x2cca54: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2cca54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2cca58: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x2cca58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x2cca5c: 0x240b4b94  addiu       $t3, $zero, 0x4B94
    ctx->pc = 0x2cca5cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2cca60: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x2cca60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x2cca64: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x2cca64u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cca68: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x2cca68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x2cca6c: 0x3c21021  addu        $v0, $fp, $v0
    ctx->pc = 0x2cca6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x2cca70: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x2cca70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x2cca74: 0x240a0064  addiu       $t2, $zero, 0x64
    ctx->pc = 0x2cca74u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2cca78: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x2cca78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x2cca7c: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x2cca7cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cca80: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x2cca80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x2cca84: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x2cca84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cca88: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x2cca88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x2cca8c: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x2cca8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x2cca90: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x2cca90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x2cca94: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2cca94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2cca98: 0x51400001  beql        $t2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2CCA98u;
    {
        const bool branch_taken_0x2cca98 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cca98) {
            ctx->pc = 0x2CCA9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CCA98u;
            // 0x2cca9c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CCAA0u;
            goto label_2ccaa0;
        }
    }
    ctx->pc = 0x2CCAA0u;
label_2ccaa0:
    // 0x2ccaa0: 0x8c434338  lw          $v1, 0x4338($v0)
    ctx->pc = 0x2ccaa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17208)));
    // 0x2ccaa4: 0x8c44433c  lw          $a0, 0x433C($v0)
    ctx->pc = 0x2ccaa4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17212)));
    // 0x2ccaa8: 0x6b1018  mult        $v0, $v1, $t3
    ctx->pc = 0x2ccaa8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2ccaac: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x2ccaacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x2ccab0: 0xafa70004  sw          $a3, 0x4($sp)
    ctx->pc = 0x2ccab0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 7));
    // 0x2ccab4: 0x5e1821  addu        $v1, $v0, $fp
    ctx->pc = 0x2ccab4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x2ccab8: 0x8b1018  mult        $v0, $a0, $t3
    ctx->pc = 0x2ccab8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2ccabc: 0x5e2021  addu        $a0, $v0, $fp
    ctx->pc = 0x2ccabcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x2ccac0: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x2ccac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2ccac4: 0x8c670030  lw          $a3, 0x30($v1)
    ctx->pc = 0x2ccac4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x2ccac8: 0xafa90008  sw          $t1, 0x8($sp)
    ctx->pc = 0x2ccac8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 9));
    // 0x2ccacc: 0x72a00  sll         $a1, $a3, 8
    ctx->pc = 0x2ccaccu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 8));
    // 0x2ccad0: 0xa72823  subu        $a1, $a1, $a3
    ctx->pc = 0x2ccad0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x2ccad4: 0x8c82002c  lw          $v0, 0x2C($a0)
    ctx->pc = 0x2ccad4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x2ccad8: 0x24a50063  addiu       $a1, $a1, 0x63
    ctx->pc = 0x2ccad8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 99));
    // 0x2ccadc: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2ccadcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ccae0: 0xaa001a  div         $zero, $a1, $t2
    ctx->pc = 0x2ccae0u;
    { int32_t divisor = GPR_S32(ctx, 10);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2ccae4: 0x23200  sll         $a2, $v0, 8
    ctx->pc = 0x2ccae4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x2ccae8: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x2ccae8u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x2ccaec: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x2ccaecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x2ccaf0: 0x24c60063  addiu       $a2, $a2, 0x63
    ctx->pc = 0x2ccaf0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 99));
    // 0x2ccaf4: 0x2812  mflo        $a1
    ctx->pc = 0x2ccaf4u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x2ccaf8: 0xca001a  div         $zero, $a2, $t2
    ctx->pc = 0x2ccaf8u;
    { int32_t divisor = GPR_S32(ctx, 10);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2ccafc: 0x3012  mflo        $a2
    ctx->pc = 0x2ccafcu;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x2ccb00: 0xc0b2c46  jal         func_2CB118
    ctx->pc = 0x2CCB00u;
    SET_GPR_U32(ctx, 31, 0x2CCB08u);
    ctx->pc = 0x2CCB04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCB00u;
    // 0x2ccb04: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CB118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CB118u, 0x2CCB00u, 0x2CCB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCB08u;
label_2ccb08:
    // 0x2ccb08: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x2ccb08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x2ccb0c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ccb0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ccb10: 0x12020070  beq         $s0, $v0, . + 4 + (0x70 << 2)
    ctx->pc = 0x2CCB10u;
    {
        const bool branch_taken_0x2ccb10 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2CCB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CCB10u;
        // 0x2ccb14: 0x2a020002  slti        $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ccb10) {
            ctx->pc = 0x2CCCD4u;
            goto label_2cccd4;
        }
    }
    ctx->pc = 0x2CCB18u;
    // 0x2ccb18: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2CCB18u;
    {
        const bool branch_taken_0x2ccb18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CCB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CCB18u;
        // 0x2ccb1c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ccb18) {
            ctx->pc = 0x2CCB30u;
            goto label_2ccb30;
        }
    }
    ctx->pc = 0x2CCB20u;
    // 0x2ccb20: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2CCB20u;
    {
        const bool branch_taken_0x2ccb20 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CCB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CCB20u;
        // 0x2ccb24: 0x8fa30008  lw          $v1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ccb20) {
            ctx->pc = 0x2CCB40u;
            goto label_2ccb40;
        }
    }
    ctx->pc = 0x2CCB28u;
    // 0x2ccb28: 0x10000081  b           . + 4 + (0x81 << 2)
    ctx->pc = 0x2CCB28u;
    {
        const bool branch_taken_0x2ccb28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ccb28) {
            ctx->pc = 0x2CCD30u;
            goto label_2ccd30;
        }
    }
    ctx->pc = 0x2CCB30u;
label_2ccb30:
    // 0x2ccb30: 0x12020034  beq         $s0, $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x2CCB30u;
    {
        const bool branch_taken_0x2ccb30 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2CCB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CCB30u;
        // 0x2ccb34: 0x8fa30008  lw          $v1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ccb30) {
            ctx->pc = 0x2CCC04u;
            goto label_2ccc04;
        }
    }
    ctx->pc = 0x2CCB38u;
    // 0x2ccb38: 0x1000007e  b           . + 4 + (0x7E << 2)
    ctx->pc = 0x2CCB38u;
    {
        const bool branch_taken_0x2ccb38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ccb38) {
            ctx->pc = 0x2CCD34u;
            goto label_2ccd34;
        }
    }
    ctx->pc = 0x2CCB40u;
label_2ccb40:
    // 0x2ccb40: 0x8ea20004  lw          $v0, 0x4($s5)
    ctx->pc = 0x2ccb40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x2ccb44: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2ccb44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2ccb48: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x2ccb48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2ccb4c: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x2CCB4Cu;
    {
        const bool branch_taken_0x2ccb4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CCB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CCB4Cu;
        // 0x2ccb50: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ccb4c) {
            ctx->pc = 0x2CCBCCu;
            goto label_2ccbcc;
        }
    }
    ctx->pc = 0x2CCB54u;
    // 0x2ccb54: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CCB54u;
    SET_GPR_U32(ctx, 31, 0x2CCB5Cu);
    ctx->pc = 0x2CCB58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCB54u;
    // 0x2ccb58: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CCB54u, 0x2CCB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCB5Cu;
label_2ccb5c:
    // 0x2ccb5c: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x2ccb5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2ccb60: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x2ccb60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2ccb64: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CCB64u;
    SET_GPR_U32(ctx, 31, 0x2CCB6Cu);
    ctx->pc = 0x2CCB68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCB64u;
    // 0x2ccb68: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CCB64u, 0x2CCB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCB6Cu;
label_2ccb6c:
    // 0x2ccb6c: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x2ccb6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x2ccb70: 0x708021  addu        $s0, $v1, $s0
    ctx->pc = 0x2ccb70u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2ccb74: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x2ccb74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2ccb78: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CCB78u;
    SET_GPR_U32(ctx, 31, 0x2CCB80u);
    ctx->pc = 0x2CCB7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCB78u;
    // 0x2ccb7c: 0x2604ff00  addiu       $a0, $s0, -0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967040));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CCB78u, 0x2CCB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCB80u;
label_2ccb80:
    // 0x2ccb80: 0x211c3  sra         $v0, $v0, 7
    ctx->pc = 0x2ccb80u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
    // 0x2ccb84: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2ccb84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ccb88: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2ccb88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x2ccb8c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2ccb8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ccb90: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CCB90u;
    SET_GPR_U32(ctx, 31, 0x2CCB98u);
    ctx->pc = 0x2CCB94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCB90u;
    // 0x2ccb94: 0xafa2000c  sw          $v0, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CCB90u, 0x2CCB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCB98u;
label_2ccb98:
    // 0x2ccb98: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2ccb98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ccb9c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2ccb9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ccba0: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CCBA0u;
    SET_GPR_U32(ctx, 31, 0x2CCBA8u);
    ctx->pc = 0x2CCBA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCBA0u;
    // 0x2ccba4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CCBA0u, 0x2CCBA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCBA8u;
label_2ccba8:
    // 0x2ccba8: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x2ccba8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x2ccbac: 0x26100140  addiu       $s0, $s0, 0x140
    ctx->pc = 0x2ccbacu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 320));
    // 0x2ccbb0: 0x908021  addu        $s0, $a0, $s0
    ctx->pc = 0x2ccbb0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x2ccbb4: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CCBB4u;
    SET_GPR_U32(ctx, 31, 0x2CCBBCu);
    ctx->pc = 0x2CCBB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCBB4u;
    // 0x2ccbb8: 0x2022021  addu        $a0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CCBB4u, 0x2CCBBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCBBCu;
label_2ccbbc:
    // 0x2ccbbc: 0x21183  sra         $v0, $v0, 6
    ctx->pc = 0x2ccbbcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
    // 0x2ccbc0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2ccbc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2ccbc4: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x2CCBC4u;
    {
        const bool branch_taken_0x2ccbc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CCBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CCBC4u;
        // 0x2ccbc8: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ccbc4) {
            ctx->pc = 0x2CCD2Cu;
            goto label_2ccd2c;
        }
    }
    ctx->pc = 0x2CCBCCu;
label_2ccbcc:
    // 0x2ccbcc: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CCBCCu;
    SET_GPR_U32(ctx, 31, 0x2CCBD4u);
    ctx->pc = 0x2CCBD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCBCCu;
    // 0x2ccbd0: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CCBCCu, 0x2CCBD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCBD4u;
label_2ccbd4:
    // 0x2ccbd4: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x2ccbd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2ccbd8: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x2ccbd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2ccbdc: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CCBDCu;
    SET_GPR_U32(ctx, 31, 0x2CCBE4u);
    ctx->pc = 0x2CCBE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCBDCu;
    // 0x2ccbe0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CCBDCu, 0x2CCBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCBE4u;
label_2ccbe4:
    // 0x2ccbe4: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x2ccbe4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x2ccbe8: 0x261000c0  addiu       $s0, $s0, 0xC0
    ctx->pc = 0x2ccbe8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    // 0x2ccbec: 0xb08021  addu        $s0, $a1, $s0
    ctx->pc = 0x2ccbecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x2ccbf0: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CCBF0u;
    SET_GPR_U32(ctx, 31, 0x2CCBF8u);
    ctx->pc = 0x2CCBF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCBF0u;
    // 0x2ccbf4: 0x2022021  addu        $a0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CCBF0u, 0x2CCBF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCBF8u;
label_2ccbf8:
    // 0x2ccbf8: 0x211c3  sra         $v0, $v0, 7
    ctx->pc = 0x2ccbf8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
    // 0x2ccbfc: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x2CCBFCu;
    {
        const bool branch_taken_0x2ccbfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CCC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CCBFCu;
        // 0x2ccc00: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ccbfc) {
            ctx->pc = 0x2CCD28u;
            goto label_2ccd28;
        }
    }
    ctx->pc = 0x2CCC04u;
label_2ccc04:
    // 0x2ccc04: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2ccc04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ccc08: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CCC08u;
    SET_GPR_U32(ctx, 31, 0x2CCC10u);
    ctx->pc = 0x2CCC0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCC08u;
    // 0x2ccc0c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CCC08u, 0x2CCC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCC10u;
label_2ccc10:
    // 0x2ccc10: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2ccc10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ccc14: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2ccc14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ccc18: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CCC18u;
    SET_GPR_U32(ctx, 31, 0x2CCC20u);
    ctx->pc = 0x2CCC1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCC18u;
    // 0x2ccc1c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CCC18u, 0x2CCC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCC20u;
label_2ccc20:
    // 0x2ccc20: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2ccc20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2ccc24: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2ccc24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ccc28: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CCC28u;
    SET_GPR_U32(ctx, 31, 0x2CCC30u);
    ctx->pc = 0x2CCC2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCC28u;
    // 0x2ccc2c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CCC28u, 0x2CCC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCC30u;
label_2ccc30:
    // 0x2ccc30: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x2ccc30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x2ccc34: 0x108040  sll         $s0, $s0, 1
    ctx->pc = 0x2ccc34u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x2ccc38: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x2ccc38u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2ccc3c: 0x912021  addu        $a0, $a0, $s1
    ctx->pc = 0x2ccc3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x2ccc40: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x2ccc40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x2ccc44: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2ccc44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2ccc48: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CCC48u;
    SET_GPR_U32(ctx, 31, 0x2CCC50u);
    ctx->pc = 0x2CCC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCC48u;
    // 0x2ccc4c: 0x2484ff00  addiu       $a0, $a0, -0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967040));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CCC48u, 0x2CCC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCC50u;
label_2ccc50:
    // 0x2ccc50: 0x24040100  addiu       $a0, $zero, 0x100
    ctx->pc = 0x2ccc50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x2ccc54: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CCC54u;
    SET_GPR_U32(ctx, 31, 0x2CCC5Cu);
    ctx->pc = 0x2CCC58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCC54u;
    // 0x2ccc58: 0x29183  sra         $s2, $v0, 6 (Delay Slot)
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 2), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CCC54u, 0x2CCC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCC5Cu;
label_2ccc5c:
    // 0x2ccc5c: 0x26440010  addiu       $a0, $s2, 0x10
    ctx->pc = 0x2ccc5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x2ccc60: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2ccc60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ccc64: 0xafa4000c  sw          $a0, 0xC($sp)
    ctx->pc = 0x2ccc64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 4));
    // 0x2ccc68: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2ccc68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ccc6c: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CCC6Cu;
    SET_GPR_U32(ctx, 31, 0x2CCC74u);
    ctx->pc = 0x2CCC70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCC6Cu;
    // 0x2ccc70: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CCC6Cu, 0x2CCC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCC74u;
label_2ccc74:
    // 0x2ccc74: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x2ccc74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2ccc78: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2ccc78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ccc7c: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CCC7Cu;
    SET_GPR_U32(ctx, 31, 0x2CCC84u);
    ctx->pc = 0x2CCC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCC7Cu;
    // 0x2ccc80: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CCC7Cu, 0x2CCC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCC84u;
label_2ccc84:
    // 0x2ccc84: 0x24420100  addiu       $v0, $v0, 0x100
    ctx->pc = 0x2ccc84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 256));
    // 0x2ccc88: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2ccc88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2ccc8c: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x2ccc8cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2ccc90: 0x70182a  slt         $v1, $v1, $s0
    ctx->pc = 0x2ccc90u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2ccc94: 0x2602000f  addiu       $v0, $s0, 0xF
    ctx->pc = 0x2ccc94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 15));
    // 0x2ccc98: 0x203100b  movn        $v0, $s0, $v1
    ctx->pc = 0x2ccc98u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x2ccc9c: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x2ccc9cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x2ccca0: 0x222882a  slt         $s1, $s1, $v0
    ctx->pc = 0x2ccca0u;
    SET_GPR_U64(ctx, 17, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2ccca4: 0x12200022  beqz        $s1, . + 4 + (0x22 << 2)
    ctx->pc = 0x2CCCA4u;
    {
        const bool branch_taken_0x2ccca4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CCCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CCCA4u;
        // 0x2ccca8: 0x8fa30008  lw          $v1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ccca4) {
            ctx->pc = 0x2CCD30u;
            goto label_2ccd30;
        }
    }
    ctx->pc = 0x2CCCACu;
    // 0x2cccac: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2cccacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cccb0: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CCCB0u;
    SET_GPR_U32(ctx, 31, 0x2CCCB8u);
    ctx->pc = 0x2CCCB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCCB0u;
    // 0x2cccb4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CCCB0u, 0x2CCCB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCCB8u;
label_2cccb8:
    // 0x2cccb8: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CCCB8u;
    SET_GPR_U32(ctx, 31, 0x2CCCC0u);
    ctx->pc = 0x2CCCBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCCB8u;
    // 0x2cccbc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CCCB8u, 0x2CCCC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCCC0u;
label_2cccc0:
    // 0x2cccc0: 0x26430021  addiu       $v1, $s2, 0x21
    ctx->pc = 0x2cccc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 33));
    // 0x2cccc4: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x2cccc4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
    // 0x2cccc8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2cccc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2ccccc: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x2CCCCCu;
    {
        const bool branch_taken_0x2ccccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CCCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CCCCCu;
        // 0x2cccd0: 0xafa3000c  sw          $v1, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ccccc) {
            ctx->pc = 0x2CCD2Cu;
            goto label_2ccd2c;
        }
    }
    ctx->pc = 0x2CCCD4u;
label_2cccd4:
    // 0x2cccd4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2cccd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cccd8: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CCCD8u;
    SET_GPR_U32(ctx, 31, 0x2CCCE0u);
    ctx->pc = 0x2CCCDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCCD8u;
    // 0x2cccdc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CCCD8u, 0x2CCCE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCCE0u;
label_2ccce0:
    // 0x2ccce0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2ccce0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ccce4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2ccce4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ccce8: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CCCE8u;
    SET_GPR_U32(ctx, 31, 0x2CCCF0u);
    ctx->pc = 0x2CCCECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCCE8u;
    // 0x2cccec: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CCCE8u, 0x2CCCF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCCF0u;
label_2cccf0:
    // 0x2cccf0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2cccf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cccf4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x2cccf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2cccf8: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CCCF8u;
    SET_GPR_U32(ctx, 31, 0x2CCD00u);
    ctx->pc = 0x2CCCFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCCF8u;
    // 0x2cccfc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CCCF8u, 0x2CCD00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCD00u;
label_2ccd00:
    // 0x2ccd00: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x2ccd00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x2ccd04: 0x108040  sll         $s0, $s0, 1
    ctx->pc = 0x2ccd04u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x2ccd08: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x2ccd08u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x2ccd0c: 0x912021  addu        $a0, $a0, $s1
    ctx->pc = 0x2ccd0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x2ccd10: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x2ccd10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x2ccd14: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2ccd14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2ccd18: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CCD18u;
    SET_GPR_U32(ctx, 31, 0x2CCD20u);
    ctx->pc = 0x2CCD1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCD18u;
    // 0x2ccd1c: 0x2484ff00  addiu       $a0, $a0, -0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967040));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CCD18u, 0x2CCD20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCD20u;
label_2ccd20:
    // 0x2ccd20: 0x21243  sra         $v0, $v0, 9
    ctx->pc = 0x2ccd20u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 9));
    // 0x2ccd24: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x2ccd24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
label_2ccd28:
    // 0x2ccd28: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x2ccd28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
label_2ccd2c:
    // 0x2ccd2c: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x2ccd2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_2ccd30:
    // 0x2ccd30: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2ccd30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2ccd34:
    // 0x2ccd34: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2CCD34u;
    {
        const bool branch_taken_0x2ccd34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2CCD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CCD34u;
        // 0x2ccd38: 0x8fa50008  lw          $a1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ccd34) {
            ctx->pc = 0x2CCD60u;
            goto label_2ccd60;
        }
    }
    ctx->pc = 0x2CCD3Cu;
    // 0x2ccd3c: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CCD3Cu;
    SET_GPR_U32(ctx, 31, 0x2CCD44u);
    ctx->pc = 0x2CCD40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCD3Cu;
    // 0x2ccd40: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CCD3Cu, 0x2CCD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCD44u;
label_2ccd44:
    // 0x2ccd44: 0x8fa4000c  lw          $a0, 0xC($sp)
    ctx->pc = 0x2ccd44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x2ccd48: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x2ccd48u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2ccd4c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2ccd4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2ccd50: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x2ccd50u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x2ccd54: 0x2200a  movz        $a0, $zero, $v0
    ctx->pc = 0x2ccd54u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
    // 0x2ccd58: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2CCD58u;
    {
        const bool branch_taken_0x2ccd58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CCD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CCD58u;
        // 0x2ccd5c: 0xafa4000c  sw          $a0, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ccd58) {
            ctx->pc = 0x2CCD80u;
            goto label_2ccd80;
        }
    }
    ctx->pc = 0x2CCD60u;
label_2ccd60:
    // 0x2ccd60: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ccd60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ccd64: 0x14a20007  bne         $a1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2CCD64u;
    {
        const bool branch_taken_0x2ccd64 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x2CCD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CCD64u;
        // 0x2ccd68: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ccd64) {
            ctx->pc = 0x2CCD84u;
            goto label_2ccd84;
        }
    }
    ctx->pc = 0x2CCD6Cu;
    // 0x2ccd6c: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CCD6Cu;
    SET_GPR_U32(ctx, 31, 0x2CCD74u);
    ctx->pc = 0x2CCD70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCD6Cu;
    // 0x2ccd70: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CCD6Cu, 0x2CCD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCD74u;
label_2ccd74:
    // 0x2ccd74: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x2ccd74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x2ccd78: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2ccd78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2ccd7c: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x2ccd7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
label_2ccd80:
    // 0x2ccd80: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2ccd80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_2ccd84:
    // 0x2ccd84: 0xc0b2ca4  jal         func_2CB290
    ctx->pc = 0x2CCD84u;
    SET_GPR_U32(ctx, 31, 0x2CCD8Cu);
    ctx->pc = 0x2CCD88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCD84u;
    // 0x2ccd88: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CB290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CB290u, 0x2CCD84u, 0x2CCD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCD8Cu;
label_2ccd8c:
    // 0x2ccd8c: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x2ccd8cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ccd90: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2ccd90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ccd94: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2ccd94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2ccd98: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2ccd98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ccd9c: 0x3c21021  addu        $v0, $fp, $v0
    ctx->pc = 0x2ccd9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x2ccda0: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CCDA0u;
    SET_GPR_U32(ctx, 31, 0x2CCDA8u);
    ctx->pc = 0x2CCDA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCDA0u;
    // 0x2ccda4: 0xafa20018  sw          $v0, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CCDA0u, 0x2CCDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCDA8u;
label_2ccda8:
    // 0x2ccda8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2ccda8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ccdac: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2ccdacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ccdb0: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CCDB0u;
    SET_GPR_U32(ctx, 31, 0x2CCDB8u);
    ctx->pc = 0x2CCDB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCDB0u;
    // 0x2ccdb4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CCDB0u, 0x2CCDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCDB8u;
label_2ccdb8:
    // 0x2ccdb8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2ccdb8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ccdbc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2ccdbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ccdc0: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CCDC0u;
    SET_GPR_U32(ctx, 31, 0x2CCDC8u);
    ctx->pc = 0x2CCDC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCDC0u;
    // 0x2ccdc4: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CCDC0u, 0x2CCDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCDC8u;
label_2ccdc8:
    // 0x2ccdc8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2ccdc8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ccdcc: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2ccdccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ccdd0: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CCDD0u;
    SET_GPR_U32(ctx, 31, 0x2CCDD8u);
    ctx->pc = 0x2CCDD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCDD0u;
    // 0x2ccdd4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CCDD0u, 0x2CCDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCDD8u;
label_2ccdd8:
    // 0x2ccdd8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x2ccdd8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ccddc: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2ccddcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ccde0: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CCDE0u;
    SET_GPR_U32(ctx, 31, 0x2CCDE8u);
    ctx->pc = 0x2CCDE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCDE0u;
    // 0x2ccde4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CCDE0u, 0x2CCDE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCDE8u;
label_2ccde8:
    // 0x2ccde8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2ccde8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ccdec: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2ccdecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ccdf0: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CCDF0u;
    SET_GPR_U32(ctx, 31, 0x2CCDF8u);
    ctx->pc = 0x2CCDF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCDF0u;
    // 0x2ccdf4: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CCDF0u, 0x2CCDF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCDF8u;
label_2ccdf8:
    // 0x2ccdf8: 0x118840  sll         $s1, $s1, 1
    ctx->pc = 0x2ccdf8u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x2ccdfc: 0x121840  sll         $v1, $s2, 1
    ctx->pc = 0x2ccdfcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x2cce00: 0x26310030  addiu       $s1, $s1, 0x30
    ctx->pc = 0x2cce00u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x2cce04: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x2cce04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x2cce08: 0x2118021  addu        $s0, $s0, $s1
    ctx->pc = 0x2cce08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x2cce0c: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x2cce0cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2cce10: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x2cce10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x2cce14: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2cce14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2cce18: 0x2148023  subu        $s0, $s0, $s4
    ctx->pc = 0x2cce18u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x2cce1c: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x2cce1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x2cce20: 0x2138023  subu        $s0, $s0, $s3
    ctx->pc = 0x2cce20u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x2cce24: 0x2048023  subu        $s0, $s0, $a0
    ctx->pc = 0x2cce24u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x2cce28: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CCE28u;
    SET_GPR_U32(ctx, 31, 0x2CCE30u);
    ctx->pc = 0x2CCE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCE28u;
    // 0x2cce2c: 0x2032021  addu        $a0, $s0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CCE28u, 0x2CCE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCE30u;
label_2cce30:
    // 0x2cce30: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2cce30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2cce34: 0x21183  sra         $v0, $v0, 6
    ctx->pc = 0x2cce34u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
    // 0x2cce38: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x2CCE38u;
    {
        const bool branch_taken_0x2cce38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CCE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CCE38u;
        // 0x2cce3c: 0x2483ffff  addiu       $v1, $a0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cce38) {
            ctx->pc = 0x2CCFD8u;
            goto label_2ccfd8;
        }
    }
    ctx->pc = 0x2CCE40u;
label_2cce40:
    // 0x2cce40: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CCE40u;
    SET_GPR_U32(ctx, 31, 0x2CCE48u);
    ctx->pc = 0x2CCE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCE40u;
    // 0x2cce44: 0x24040100  addiu       $a0, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CCE40u, 0x2CCE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCE48u;
label_2cce48:
    // 0x2cce48: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2cce48u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cce4c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2cce4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cce50: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CCE50u;
    SET_GPR_U32(ctx, 31, 0x2CCE58u);
    ctx->pc = 0x2CCE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCE50u;
    // 0x2cce54: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CCE50u, 0x2CCE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCE58u;
label_2cce58:
    // 0x2cce58: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2cce58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cce5c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2cce5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cce60: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CCE60u;
    SET_GPR_U32(ctx, 31, 0x2CCE68u);
    ctx->pc = 0x2CCE64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCE60u;
    // 0x2cce64: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CCE60u, 0x2CCE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCE68u;
label_2cce68:
    // 0x2cce68: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2cce68u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cce6c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2cce6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cce70: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CCE70u;
    SET_GPR_U32(ctx, 31, 0x2CCE78u);
    ctx->pc = 0x2CCE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCE70u;
    // 0x2cce74: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CCE70u, 0x2CCE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCE78u;
label_2cce78:
    // 0x2cce78: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2cce78u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cce7c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x2cce7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2cce80: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CCE80u;
    SET_GPR_U32(ctx, 31, 0x2CCE88u);
    ctx->pc = 0x2CCE84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCE80u;
    // 0x2cce84: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CCE80u, 0x2CCE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCE88u;
label_2cce88:
    // 0x2cce88: 0x8fa5000c  lw          $a1, 0xC($sp)
    ctx->pc = 0x2cce88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x2cce8c: 0x108040  sll         $s0, $s0, 1
    ctx->pc = 0x2cce8cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x2cce90: 0x118840  sll         $s1, $s1, 1
    ctx->pc = 0x2cce90u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x2cce94: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2cce94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2cce98: 0xb08021  addu        $s0, $a1, $s0
    ctx->pc = 0x2cce98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x2cce9c: 0x2118021  addu        $s0, $s0, $s1
    ctx->pc = 0x2cce9cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x2ccea0: 0x2128023  subu        $s0, $s0, $s2
    ctx->pc = 0x2ccea0u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x2ccea4: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x2ccea4u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2ccea8: 0x70182a  slt         $v1, $v1, $s0
    ctx->pc = 0x2ccea8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2cceac: 0x260200ff  addiu       $v0, $s0, 0xFF
    ctx->pc = 0x2cceacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 255));
    // 0x2cceb0: 0x203100b  movn        $v0, $s0, $v1
    ctx->pc = 0x2cceb0u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x2cceb4: 0x21203  sra         $v0, $v0, 8
    ctx->pc = 0x2cceb4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 8));
    // 0x2cceb8: 0x262982a  slt         $s3, $s3, $v0
    ctx->pc = 0x2cceb8u;
    SET_GPR_U64(ctx, 19, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2ccebc: 0x12600005  beqz        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x2CCEBCu;
    {
        const bool branch_taken_0x2ccebc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CCEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CCEBCu;
        // 0x2ccec0: 0x8fa20018  lw          $v0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ccebc) {
            ctx->pc = 0x2CCED4u;
            goto label_2cced4;
        }
    }
    ctx->pc = 0x2CCEC4u;
    // 0x2ccec4: 0x8c434358  lw          $v1, 0x4358($v0)
    ctx->pc = 0x2ccec4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17240)));
    // 0x2ccec8: 0x24a2ffce  addiu       $v0, $a1, -0x32
    ctx->pc = 0x2ccec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967246));
    // 0x2ccecc: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x2CCECCu;
    {
        const bool branch_taken_0x2ccecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CCED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CCECCu;
        // 0x2cced0: 0x621823  subu        $v1, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ccecc) {
            ctx->pc = 0x2CCFDCu;
            goto label_2ccfdc;
        }
    }
    ctx->pc = 0x2CCED4u;
label_2cced4:
    // 0x2cced4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2cced4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cced8: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CCED8u;
    SET_GPR_U32(ctx, 31, 0x2CCEE0u);
    ctx->pc = 0x2CCEDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCED8u;
    // 0x2ccedc: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CCED8u, 0x2CCEE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCEE0u;
label_2ccee0:
    // 0x2ccee0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2ccee0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ccee4: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x2ccee4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x2ccee8: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x2ccee8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x2cceec: 0x3c3b821  addu        $s7, $fp, $v1
    ctx->pc = 0x2cceecu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 3)));
    // 0x2ccef0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2ccef0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ccef4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x2ccef4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2ccef8: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CCEF8u;
    SET_GPR_U32(ctx, 31, 0x2CCF00u);
    ctx->pc = 0x2CCEFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCEF8u;
    // 0x2ccefc: 0x2454ffce  addiu       $s4, $v0, -0x32 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967246));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CCEF8u, 0x2CCF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCF00u;
label_2ccf00:
    // 0x2ccf00: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2ccf00u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ccf04: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2ccf04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ccf08: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CCF08u;
    SET_GPR_U32(ctx, 31, 0x2CCF10u);
    ctx->pc = 0x2CCF0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCF08u;
    // 0x2ccf0c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CCF08u, 0x2CCF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCF10u;
label_2ccf10:
    // 0x2ccf10: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2ccf10u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ccf14: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2ccf14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ccf18: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CCF18u;
    SET_GPR_U32(ctx, 31, 0x2CCF20u);
    ctx->pc = 0x2CCF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCF18u;
    // 0x2ccf1c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CCF18u, 0x2CCF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCF20u;
label_2ccf20:
    // 0x2ccf20: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x2ccf20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2ccf24: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2ccf24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ccf28: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CCF28u;
    SET_GPR_U32(ctx, 31, 0x2CCF30u);
    ctx->pc = 0x2CCF2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCF28u;
    // 0x2ccf2c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CCF28u, 0x2CCF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCF30u;
label_2ccf30:
    // 0x2ccf30: 0x108040  sll         $s0, $s0, 1
    ctx->pc = 0x2ccf30u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x2ccf34: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x2ccf34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x2ccf38: 0x2138021  addu        $s0, $s0, $s3
    ctx->pc = 0x2ccf38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x2ccf3c: 0x2128021  addu        $s0, $s0, $s2
    ctx->pc = 0x2ccf3cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x2ccf40: 0x2118023  subu        $s0, $s0, $s1
    ctx->pc = 0x2ccf40u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x2ccf44: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x2ccf44u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2ccf48: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CCF48u;
    SET_GPR_U32(ctx, 31, 0x2CCF50u);
    ctx->pc = 0x2CCF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCF48u;
    // 0x2ccf4c: 0x2032021  addu        $a0, $s0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CCF48u, 0x2CCF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCF50u;
label_2ccf50:
    // 0x2ccf50: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x2ccf50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ccf54: 0x21183  sra         $v0, $v0, 6
    ctx->pc = 0x2ccf54u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
    // 0x2ccf58: 0x8ee34358  lw          $v1, 0x4358($s7)
    ctx->pc = 0x2ccf58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 17240)));
    // 0x2ccf5c: 0x24a40001  addiu       $a0, $a1, 0x1
    ctx->pc = 0x2ccf5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x2ccf60: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2ccf60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2ccf64: 0x741823  subu        $v1, $v1, $s4
    ctx->pc = 0x2ccf64u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x2ccf68: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2ccf68u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2ccf6c: 0x2863ffd8  slti        $v1, $v1, -0x28
    ctx->pc = 0x2ccf6cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4294967256) ? 1 : 0);
    // 0x2ccf70: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2CCF70u;
    {
        const bool branch_taken_0x2ccf70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CCF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CCF70u;
        // 0x2ccf74: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ccf70) {
            ctx->pc = 0x2CCF98u;
            goto label_2ccf98;
        }
    }
    ctx->pc = 0x2CCF78u;
    // 0x2ccf78: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CCF78u;
    SET_GPR_U32(ctx, 31, 0x2CCF80u);
    ctx->pc = 0x2CCF7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCF78u;
    // 0x2ccf7c: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CCF78u, 0x2CCF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCF80u;
label_2ccf80:
    // 0x2ccf80: 0x28420032  slti        $v0, $v0, 0x32
    ctx->pc = 0x2ccf80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)50) ? 1 : 0);
    // 0x2ccf84: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2CCF84u;
    {
        const bool branch_taken_0x2ccf84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CCF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CCF84u;
        // 0x2ccf88: 0x8fa30008  lw          $v1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ccf84) {
            ctx->pc = 0x2CCF9Cu;
            goto label_2ccf9c;
        }
    }
    ctx->pc = 0x2CCF8Cu;
    // 0x2ccf8c: 0x8ee24358  lw          $v0, 0x4358($s7)
    ctx->pc = 0x2ccf8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 17240)));
    // 0x2ccf90: 0x541023  subu        $v0, $v0, $s4
    ctx->pc = 0x2ccf90u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x2ccf94: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x2ccf94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
label_2ccf98:
    // 0x2ccf98: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x2ccf98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_2ccf9c:
    // 0x2ccf9c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2ccf9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2ccfa0: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2CCFA0u;
    {
        const bool branch_taken_0x2ccfa0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2CCFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CCFA0u;
        // 0x2ccfa4: 0x8fa50008  lw          $a1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ccfa0) {
            ctx->pc = 0x2CCFC0u;
            goto label_2ccfc0;
        }
    }
    ctx->pc = 0x2CCFA8u;
    // 0x2ccfa8: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CCFA8u;
    SET_GPR_U32(ctx, 31, 0x2CCFB0u);
    ctx->pc = 0x2CCFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCFA8u;
    // 0x2ccfac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CCFA8u, 0x2CCFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCFB0u;
label_2ccfb0:
    // 0x2ccfb0: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2ccfb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ccfb4: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x2ccfb4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2ccfb8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2CCFB8u;
    {
        const bool branch_taken_0x2ccfb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CCFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CCFB8u;
        // 0x2ccfbc: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ccfb8) {
            ctx->pc = 0x2CCFE0u;
            goto label_2ccfe0;
        }
    }
    ctx->pc = 0x2CCFC0u;
label_2ccfc0:
    // 0x2ccfc0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ccfc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ccfc4: 0x14a20006  bne         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2CCFC4u;
    {
        const bool branch_taken_0x2ccfc4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x2ccfc4) {
            ctx->pc = 0x2CCFE0u;
            goto label_2ccfe0;
        }
    }
    ctx->pc = 0x2CCFCCu;
    // 0x2ccfcc: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CCFCCu;
    SET_GPR_U32(ctx, 31, 0x2CCFD4u);
    ctx->pc = 0x2CCFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCFCCu;
    // 0x2ccfd0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CCFCCu, 0x2CCFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCFD4u;
label_2ccfd4:
    // 0x2ccfd4: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x2ccfd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2ccfd8:
    // 0x2ccfd8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2ccfd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2ccfdc:
    // 0x2ccfdc: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x2ccfdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_2ccfe0:
    // 0x2ccfe0: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CCFE0u;
    SET_GPR_U32(ctx, 31, 0x2CCFE8u);
    ctx->pc = 0x2CCFE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCFE0u;
    // 0x2ccfe4: 0x24040100  addiu       $a0, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CCFE0u, 0x2CCFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCFE8u;
label_2ccfe8:
    // 0x2ccfe8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2ccfe8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ccfec: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2ccfecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ccff0: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CCFF0u;
    SET_GPR_U32(ctx, 31, 0x2CCFF8u);
    ctx->pc = 0x2CCFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCFF0u;
    // 0x2ccff4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CCFF0u, 0x2CCFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCFF8u;
label_2ccff8:
    // 0x2ccff8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2ccff8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ccffc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2ccffcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd000: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CD000u;
    SET_GPR_U32(ctx, 31, 0x2CD008u);
    ctx->pc = 0x2CD004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD000u;
    // 0x2cd004: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CD000u, 0x2CD008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD008u;
label_2cd008:
    // 0x2cd008: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2cd008u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd00c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2cd00cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd010: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CD010u;
    SET_GPR_U32(ctx, 31, 0x2CD018u);
    ctx->pc = 0x2CD014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD010u;
    // 0x2cd014: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CD010u, 0x2CD018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD018u;
label_2cd018:
    // 0x2cd018: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2cd018u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd01c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2cd01cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd020: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CD020u;
    SET_GPR_U32(ctx, 31, 0x2CD028u);
    ctx->pc = 0x2CD024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD020u;
    // 0x2cd024: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CD020u, 0x2CD028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD028u;
label_2cd028:
    // 0x2cd028: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x2cd028u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd02c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2cd02cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd030: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CD030u;
    SET_GPR_U32(ctx, 31, 0x2CD038u);
    ctx->pc = 0x2CD034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD030u;
    // 0x2cd034: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CD030u, 0x2CD038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD038u;
label_2cd038:
    // 0x2cd038: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x2cd038u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x2cd03c: 0x118840  sll         $s1, $s1, 1
    ctx->pc = 0x2cd03cu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x2cd040: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x2cd040u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x2cd044: 0x24050023  addiu       $a1, $zero, 0x23
    ctx->pc = 0x2cd044u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x2cd048: 0x908021  addu        $s0, $a0, $s0
    ctx->pc = 0x2cd048u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x2cd04c: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x2cd04cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x2cd050: 0x2118021  addu        $s0, $s0, $s1
    ctx->pc = 0x2cd050u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x2cd054: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2CD054u;
    {
        const bool branch_taken_0x2cd054 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cd054) {
            ctx->pc = 0x2CD058u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CD054u;
            // 0x2cd058: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CD05Cu;
            goto label_2cd05c;
        }
    }
    ctx->pc = 0x2CD05Cu;
label_2cd05c:
    // 0x2cd05c: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x2cd05cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x2cd060: 0x2148023  subu        $s0, $s0, $s4
    ctx->pc = 0x2cd060u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x2cd064: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x2cd064u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2cd068: 0x205001a  div         $zero, $s0, $a1
    ctx->pc = 0x2cd068u;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2cd06c: 0x8012  mflo        $s0
    ctx->pc = 0x2cd06cu;
    SET_GPR_U64(ctx, 16, ctx->lo);
    // 0x2cd070: 0x270982a  slt         $s3, $s3, $s0
    ctx->pc = 0x2cd070u;
    SET_GPR_U64(ctx, 19, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2cd074: 0x1660ff72  bnez        $s3, . + 4 + (-0x8E << 2)
    ctx->pc = 0x2CD074u;
    {
        const bool branch_taken_0x2cd074 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CD078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD074u;
        // 0x2cd078: 0x8fa2000c  lw          $v0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd074) {
            ctx->pc = 0x2CCE40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2cce40;
        }
    }
    ctx->pc = 0x2CD07Cu;
    // 0x2cd07c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2cd07cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd080: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x2cd080u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2cd084: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x2cd084u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd088: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2cd088u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd08c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2cd08cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2cd090: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x2cd090u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x2cd094: 0xc0b2eb2  jal         func_2CBAC8
    ctx->pc = 0x2CD094u;
    SET_GPR_U32(ctx, 31, 0x2CD09Cu);
    ctx->pc = 0x2CD098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD094u;
    // 0x2cd098: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBAC8u, 0x2CD094u, 0x2CD09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD09Cu;
label_2cd09c:
    // 0x2cd09c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2cd09cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cd0a0: 0x14430023  bne         $v0, $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x2CD0A0u;
    {
        const bool branch_taken_0x2cd0a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2CD0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD0A0u;
        // 0x2cd0a4: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd0a0) {
            ctx->pc = 0x2CD130u;
            goto label_2cd130;
        }
    }
    ctx->pc = 0x2CD0A8u;
    // 0x2cd0a8: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2cd0a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd0ac: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x2cd0acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd0b0: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x2cd0b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2cd0b4: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CD0B4u;
    SET_GPR_U32(ctx, 31, 0x2CD0BCu);
    ctx->pc = 0x2CD0B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD0B4u;
    // 0x2cd0b8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CD0B4u, 0x2CD0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD0BCu;
label_2cd0bc:
    // 0x2cd0bc: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x2cd0bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2cd0c0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2cd0c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cd0c4: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2cd0c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd0c8: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CD0C8u;
    SET_GPR_U32(ctx, 31, 0x2CD0D0u);
    ctx->pc = 0x2CD0CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD0C8u;
    // 0x2cd0cc: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CD0C8u, 0x2CD0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD0D0u;
label_2cd0d0:
    // 0x2cd0d0: 0x3c100001  lui         $s0, 0x1
    ctx->pc = 0x2cd0d0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1 << 16));
    // 0x2cd0d4: 0x24024b94  addiu       $v0, $zero, 0x4B94
    ctx->pc = 0x2cd0d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2cd0d8: 0x3d08021  addu        $s0, $fp, $s0
    ctx->pc = 0x2cd0d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 16)));
    // 0x2cd0dc: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x2cd0dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x2cd0e0: 0x8e044338  lw          $a0, 0x4338($s0)
    ctx->pc = 0x2cd0e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17208)));
    // 0x2cd0e4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2cd0e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cd0e8: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x2cd0e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2cd0ec: 0x24840024  addiu       $a0, $a0, 0x24
    ctx->pc = 0x2cd0ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    // 0x2cd0f0: 0xc0b2938  jal         func_2CA4E0
    ctx->pc = 0x2CD0F0u;
    SET_GPR_U32(ctx, 31, 0x2CD0F8u);
    ctx->pc = 0x2CD0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD0F0u;
    // 0x2cd0f4: 0x3c42021  addu        $a0, $fp, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CA4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CA4E0u, 0x2CD0F0u, 0x2CD0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD0F8u;
label_2cd0f8:
    // 0x2cd0f8: 0x8fa4000c  lw          $a0, 0xC($sp)
    ctx->pc = 0x2cd0f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x2cd0fc: 0x8e034358  lw          $v1, 0x4358($s0)
    ctx->pc = 0x2cd0fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17240)));
    // 0x2cd100: 0x24820032  addiu       $v0, $a0, 0x32
    ctx->pc = 0x2cd100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 50));
    // 0x2cd104: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2cd104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2cd108: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2cd108u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd10c: 0xc0b2a9c  jal         func_2CAA70
    ctx->pc = 0x2CD10Cu;
    SET_GPR_U32(ctx, 31, 0x2CD114u);
    ctx->pc = 0x2CD110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD10Cu;
    // 0x2cd110: 0xafa2000c  sw          $v0, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CAA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CAA70u, 0x2CD10Cu, 0x2CD114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD114u;
label_2cd114:
    // 0x2cd114: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x2cd114u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2cd118: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2cd118u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd11c: 0x8fa8000c  lw          $t0, 0xC($sp)
    ctx->pc = 0x2cd11cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x2cd120: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2cd120u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd124: 0xc0b465a  jal         func_2D1968
    ctx->pc = 0x2CD124u;
    SET_GPR_U32(ctx, 31, 0x2CD12Cu);
    ctx->pc = 0x2CD128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD124u;
    // 0x2cd128: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1968u, 0x2CD124u, 0x2CD12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD12Cu;
label_2cd12c:
    // 0x2cd12c: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x2cd12cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2cd130:
    // 0x2cd130: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2cd130u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd134: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x2cd134u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd138: 0xc0b2ae8  jal         func_2CABA0
    ctx->pc = 0x2CD138u;
    SET_GPR_U32(ctx, 31, 0x2CD140u);
    ctx->pc = 0x2CD13Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD138u;
    // 0x2cd13c: 0x2407000a  addiu       $a3, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CABA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CABA0u, 0x2CD138u, 0x2CD140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD140u;
label_2cd140:
    // 0x2cd140: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x2cd140u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x2cd144: 0x3c38021  addu        $s0, $fp, $v1
    ctx->pc = 0x2cd144u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 3)));
    // 0x2cd148: 0x8e02434c  lw          $v0, 0x434C($s0)
    ctx->pc = 0x2cd148u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17228)));
    // 0x2cd14c: 0x2442fff5  addiu       $v0, $v0, -0xB
    ctx->pc = 0x2cd14cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967285));
    // 0x2cd150: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x2cd150u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2cd154: 0x14400029  bnez        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x2CD154u;
    {
        const bool branch_taken_0x2cd154 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CD158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD154u;
        // 0x2cd158: 0x8fa2000c  lw          $v0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd154) {
            ctx->pc = 0x2CD1FCu;
            goto label_2cd1fc;
        }
    }
    ctx->pc = 0x2CD15Cu;
    // 0x2cd15c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2cd15cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd160: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x2cd160u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd164: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x2cd164u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2cd168: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CD168u;
    SET_GPR_U32(ctx, 31, 0x2CD170u);
    ctx->pc = 0x2CD16Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD168u;
    // 0x2cd16c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CD168u, 0x2CD170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD170u;
label_2cd170:
    // 0x2cd170: 0x8fa7000c  lw          $a3, 0xC($sp)
    ctx->pc = 0x2cd170u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x2cd174: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2cd174u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd178: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x2cd178u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd17c: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CD17Cu;
    SET_GPR_U32(ctx, 31, 0x2CD184u);
    ctx->pc = 0x2CD180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD17Cu;
    // 0x2cd180: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CD17Cu, 0x2CD184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD184u;
label_2cd184:
    // 0x2cd184: 0x8fa7000c  lw          $a3, 0xC($sp)
    ctx->pc = 0x2cd184u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x2cd188: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2cd188u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd18c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x2cd18cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd190: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CD190u;
    SET_GPR_U32(ctx, 31, 0x2CD198u);
    ctx->pc = 0x2CD194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD190u;
    // 0x2cd194: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CD190u, 0x2CD198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD198u;
label_2cd198:
    // 0x2cd198: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x2cd198u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2cd19c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x2cd19cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd1a0: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2cd1a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd1a4: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CD1A4u;
    SET_GPR_U32(ctx, 31, 0x2CD1ACu);
    ctx->pc = 0x2CD1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD1A4u;
    // 0x2cd1a8: 0x2406000d  addiu       $a2, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CD1A4u, 0x2CD1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD1ACu;
label_2cd1ac:
    // 0x2cd1ac: 0x8e02435c  lw          $v0, 0x435C($s0)
    ctx->pc = 0x2cd1acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17244)));
    // 0x2cd1b0: 0x8fa5000c  lw          $a1, 0xC($sp)
    ctx->pc = 0x2cd1b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x2cd1b4: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x2cd1b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2cd1b8: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x2CD1B8u;
    {
        const bool branch_taken_0x2cd1b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2cd1b8) {
            ctx->pc = 0x2CD1BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CD1B8u;
            // 0x2cd1bc: 0x8e034338  lw          $v1, 0x4338($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17208)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CD1D8u;
            goto label_2cd1d8;
        }
    }
    ctx->pc = 0x2CD1C0u;
    // 0x2cd1c0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x2cd1c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd1c4: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2cd1c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd1c8: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x2cd1c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x2cd1cc: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CD1CCu;
    SET_GPR_U32(ctx, 31, 0x2CD1D4u);
    ctx->pc = 0x2CD1D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD1CCu;
    // 0x2cd1d0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CD1CCu, 0x2CD1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD1D4u;
label_2cd1d4:
    // 0x2cd1d4: 0x8e034338  lw          $v1, 0x4338($s0)
    ctx->pc = 0x2cd1d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17208)));
label_2cd1d8:
    // 0x2cd1d8: 0x24024b94  addiu       $v0, $zero, 0x4B94
    ctx->pc = 0x2cd1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2cd1dc: 0x27c4007c  addiu       $a0, $fp, 0x7C
    ctx->pc = 0x2cd1dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 124));
    // 0x2cd1e0: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x2cd1e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2cd1e4: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x2cd1e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2cd1e8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2cd1e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2cd1ec: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x2cd1ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x2cd1f0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2cd1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2cd1f4: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x2cd1f4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x2cd1f8: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x2cd1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_2cd1fc:
    // 0x2cd1fc: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x2cd1fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2cd200: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x2cd200u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2cd204: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x2cd204u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2cd208: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x2cd208u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2cd20c: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x2cd20cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2cd210: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x2cd210u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2cd214: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x2cd214u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2cd218: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x2cd218u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2cd21c: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x2cd21cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2cd220: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2cd220u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2cd224: 0x3e00008  jr          $ra
    ctx->pc = 0x2CD224u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CD228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD224u;
        // 0x2cd228: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CD224u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CD22Cu;
    // 0x2cd22c: 0x0  nop
    ctx->pc = 0x2cd22cu;
    // NOP
}
