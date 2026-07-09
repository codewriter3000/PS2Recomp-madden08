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

// Function: sub_00640C58
// Address: 0x640c58 - 0x640f58
void sub_00640C58_0x640c58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00640C58_0x640c58");
#endif

    switch (ctx->pc) {
        case 0x640e94u: goto label_640e94;
        case 0x640f1cu: goto label_640f1c;
        default: break;
    }

    ctx->pc = 0x640c58u;

    // 0x640c58: 0x27bdfdb0  addiu       $sp, $sp, -0x250
    ctx->pc = 0x640c58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966704));
    // 0x640c5c: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x640c5cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x640c60: 0x7fb00240  sq          $s0, 0x240($sp)
    ctx->pc = 0x640c60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 16));
    // 0x640c64: 0x28c2fff7  slti        $v0, $a2, -0x9
    ctx->pc = 0x640c64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4294967287) ? 1 : 0);
    // 0x640c68: 0x7fb10230  sq          $s1, 0x230($sp)
    ctx->pc = 0x640c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 17));
    // 0x640c6c: 0x7fb20220  sq          $s2, 0x220($sp)
    ctx->pc = 0x640c6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 18));
    // 0x640c70: 0x7fb30210  sq          $s3, 0x210($sp)
    ctx->pc = 0x640c70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 19));
    // 0x640c74: 0x7fb40200  sq          $s4, 0x200($sp)
    ctx->pc = 0x640c74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 20));
    // 0x640c78: 0x7fb501f0  sq          $s5, 0x1F0($sp)
    ctx->pc = 0x640c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 21));
    // 0x640c7c: 0x7fb601e0  sq          $s6, 0x1E0($sp)
    ctx->pc = 0x640c7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 22));
    // 0x640c80: 0x7fb701d0  sq          $s7, 0x1D0($sp)
    ctx->pc = 0x640c80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 23));
    // 0x640c84: 0x7fbe01c0  sq          $fp, 0x1C0($sp)
    ctx->pc = 0x640c84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 30));
    // 0x640c88: 0xffbf01b0  sd          $ra, 0x1B0($sp)
    ctx->pc = 0x640c88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 432), GPR_U64(ctx, 31));
    // 0x640c8c: 0xafa401a0  sw          $a0, 0x1A0($sp)
    ctx->pc = 0x640c8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 416), GPR_U32(ctx, 4));
    // 0x640c90: 0xafa701a8  sw          $a3, 0x1A8($sp)
    ctx->pc = 0x640c90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 424), GPR_U32(ctx, 7));
    // 0x640c94: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x640C94u;
    {
        const bool branch_taken_0x640c94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x640C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x640C94u;
        // 0x640c98: 0xafa501a4  sw          $a1, 0x1A4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 420), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x640c94) {
            ctx->pc = 0x640CB4u;
            goto label_640cb4;
        }
    }
    ctx->pc = 0x640C9Cu;
    // 0x640c9c: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x640c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x640ca0: 0x241e0002  addiu       $fp, $zero, 0x2
    ctx->pc = 0x640ca0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x640ca4: 0x46102a  slt         $v0, $v0, $a2
    ctx->pc = 0x640ca4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x640ca8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x640ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x640cac: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x640CACu;
    {
        const bool branch_taken_0x640cac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x640CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x640CACu;
        // 0x640cb0: 0x62f00a  movz        $fp, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 30, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x640cac) {
            ctx->pc = 0x640CB8u;
            goto label_640cb8;
        }
    }
    ctx->pc = 0x640CB4u;
label_640cb4:
    // 0x640cb4: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x640cb4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_640cb8:
    // 0x640cb8: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x640cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x640cbc: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x640cbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x640cc0: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x640cc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
    // 0x640cc4: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x640cc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x640cc8: 0xacc20020  sw          $v0, 0x20($a2)
    ctx->pc = 0x640cc8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 2));
    // 0x640ccc: 0x27a40048  addiu       $a0, $sp, 0x48
    ctx->pc = 0x640cccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x640cd0: 0xafa50020  sw          $a1, 0x20($sp)
    ctx->pc = 0x640cd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
    // 0x640cd4: 0x27a70070  addiu       $a3, $sp, 0x70
    ctx->pc = 0x640cd4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x640cd8: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x640cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x640cdc: 0xacc50010  sw          $a1, 0x10($a2)
    ctx->pc = 0x640cdcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 5));
    // 0x640ce0: 0xacc70018  sw          $a3, 0x18($a2)
    ctx->pc = 0x640ce0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 24), GPR_U32(ctx, 7));
    // 0x640ce4: 0x34630003  ori         $v1, $v1, 0x3
    ctx->pc = 0x640ce4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)3);
    // 0x640ce8: 0xacc40008  sw          $a0, 0x8($a2)
    ctx->pc = 0x640ce8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 4));
    // 0x640cec: 0x240c0006  addiu       $t4, $zero, 0x6
    ctx->pc = 0x640cecu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x640cf0: 0xac830020  sw          $v1, 0x20($a0)
    ctx->pc = 0x640cf0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 3));
    // 0x640cf4: 0x3402a4a0  ori         $v0, $zero, 0xA4A0
    ctx->pc = 0x640cf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)42144);
    // 0x640cf8: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x640cf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x640cfc: 0x3442a6a8  ori         $v0, $v0, 0xA6A8
    ctx->pc = 0x640cfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)42664);
    // 0x640d00: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x640d00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x640d04: 0x34428892  ori         $v0, $v0, 0x8892
    ctx->pc = 0x640d04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34962);
    // 0x640d08: 0x213f8  dsll        $v0, $v0, 15
    ctx->pc = 0x640d08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 15);
    // 0x640d0c: 0x34424754  ori         $v0, $v0, 0x4754
    ctx->pc = 0x640d0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18260);
    // 0x640d10: 0xffa20050  sd          $v0, 0x50($sp)
    ctx->pc = 0x640d10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 2));
    // 0x640d14: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x640d14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x640d18: 0xafac0048  sw          $t4, 0x48($sp)
    ctx->pc = 0x640d18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 12));
    // 0x640d1c: 0x3402a4a0  ori         $v0, $zero, 0xA4A0
    ctx->pc = 0x640d1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)42144);
    // 0x640d20: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x640d20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x640d24: 0x3442a6a8  ori         $v0, $v0, 0xA6A8
    ctx->pc = 0x640d24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)42664);
    // 0x640d28: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x640d28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x640d2c: 0x3442c6c8  ori         $v0, $v0, 0xC6C8
    ctx->pc = 0x640d2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)50888);
    // 0x640d30: 0x213f8  dsll        $v0, $v0, 15
    ctx->pc = 0x640d30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 15);
    // 0x640d34: 0x34427374  ori         $v0, $v0, 0x7374
    ctx->pc = 0x640d34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29556);
    // 0x640d38: 0xac850010  sw          $a1, 0x10($a0)
    ctx->pc = 0x640d38u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 5));
    // 0x640d3c: 0x3c135250  lui         $s3, 0x5250
    ctx->pc = 0x640d3cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)21072 << 16));
    // 0x640d40: 0x8fa401a0  lw          $a0, 0x1A0($sp)
    ctx->pc = 0x640d40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x640d44: 0x3c17ffff  lui         $s7, 0xFFFF
    ctx->pc = 0x640d44u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)65535 << 16));
    // 0x640d48: 0x240b0002  addiu       $t3, $zero, 0x2
    ctx->pc = 0x640d48u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x640d4c: 0x36735354  ori         $s3, $s3, 0x5354
    ctx->pc = 0x640d4cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)21332);
    // 0x640d50: 0xafa40060  sw          $a0, 0x60($sp)
    ctx->pc = 0x640d50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 4));
    // 0x640d54: 0x36f7ffff  ori         $s7, $s7, 0xFFFF
    ctx->pc = 0x640d54u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | (uint64_t)(uint16_t)65535);
    // 0x640d58: 0xace30020  sw          $v1, 0x20($a3)
    ctx->pc = 0x640d58u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 32), GPR_U32(ctx, 3));
    // 0x640d5c: 0x27a8000c  addiu       $t0, $sp, 0xC
    ctx->pc = 0x640d5cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x640d60: 0xffa20078  sd          $v0, 0x78($sp)
    ctx->pc = 0x640d60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 2));
    // 0x640d64: 0x340fa4a0  ori         $t7, $zero, 0xA4A0
    ctx->pc = 0x640d64u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)42144);
    // 0x640d68: 0xf7c38  dsll        $t7, $t7, 16
    ctx->pc = 0x640d68u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 16);
    // 0x640d6c: 0x35efa6a8  ori         $t7, $t7, 0xA6A8
    ctx->pc = 0x640d6cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)42664);
    // 0x640d70: 0xf7c38  dsll        $t7, $t7, 16
    ctx->pc = 0x640d70u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 16);
    // 0x640d74: 0x35efc6e0  ori         $t7, $t7, 0xC6E0
    ctx->pc = 0x640d74u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)50912);
    // 0x640d78: 0xf7bf8  dsll        $t7, $t7, 15
    ctx->pc = 0x640d78u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 15);
    // 0x640d7c: 0x35ef7374  ori         $t7, $t7, 0x7374
    ctx->pc = 0x640d7cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)29556);
    // 0x640d80: 0xafac0070  sw          $t4, 0x70($sp)
    ctx->pc = 0x640d80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 12));
    // 0x640d84: 0x3410a4a0  ori         $s0, $zero, 0xA4A0
    ctx->pc = 0x640d84u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)42144);
    // 0x640d88: 0x108438  dsll        $s0, $s0, 16
    ctx->pc = 0x640d88u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << 16);
    // 0x640d8c: 0x3610a6a8  ori         $s0, $s0, 0xA6A8
    ctx->pc = 0x640d8cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)42664);
    // 0x640d90: 0x108438  dsll        $s0, $s0, 16
    ctx->pc = 0x640d90u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << 16);
    // 0x640d94: 0x3610e0de  ori         $s0, $s0, 0xE0DE
    ctx->pc = 0x640d94u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)57566);
    // 0x640d98: 0x1083f8  dsll        $s0, $s0, 15
    ctx->pc = 0x640d98u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << 15);
    // 0x640d9c: 0x36107374  ori         $s0, $s0, 0x7374
    ctx->pc = 0x640d9cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)29556);
    // 0x640da0: 0xace50010  sw          $a1, 0x10($a3)
    ctx->pc = 0x640da0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 5));
    // 0x640da4: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x640da4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x640da8: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x640da8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    // 0x640dac: 0x3405a4a0  ori         $a1, $zero, 0xA4A0
    ctx->pc = 0x640dacu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)42144);
    // 0x640db0: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x640db0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
    // 0x640db4: 0x34a5a6a8  ori         $a1, $a1, 0xA6A8
    ctx->pc = 0x640db4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)42664);
    // 0x640db8: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x640db8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
    // 0x640dbc: 0x34a5c2e0  ori         $a1, $a1, 0xC2E0
    ctx->pc = 0x640dbcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)49888);
    // 0x640dc0: 0x52bf8  dsll        $a1, $a1, 15
    ctx->pc = 0x640dc0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 15);
    // 0x640dc4: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x640dc4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x640dc8: 0xafbe0088  sw          $fp, 0x88($sp)
    ctx->pc = 0x640dc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 30));
    // 0x640dcc: 0x3c030004  lui         $v1, 0x4
    ctx->pc = 0x640dccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
    // 0x640dd0: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x640dd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
    // 0x640dd4: 0x27a200a0  addiu       $v0, $sp, 0xA0
    ctx->pc = 0x640dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x640dd8: 0xafab0004  sw          $t3, 0x4($sp)
    ctx->pc = 0x640dd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 11));
    // 0x640ddc: 0x3463000d  ori         $v1, $v1, 0xD
    ctx->pc = 0x640ddcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)13);
    // 0x640de0: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x640de0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x640de4: 0x27ad00c8  addiu       $t5, $sp, 0xC8
    ctx->pc = 0x640de4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x640de8: 0xafb7000c  sw          $s7, 0xC($sp)
    ctx->pc = 0x640de8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 23));
    // 0x640dec: 0x27ae00f0  addiu       $t6, $sp, 0xF0
    ctx->pc = 0x640decu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x640df0: 0xad0b0004  sw          $t3, 0x4($t0)
    ctx->pc = 0x640df0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 11));
    // 0x640df4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x640df4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x640df8: 0xffa40138  sd          $a0, 0x138($sp)
    ctx->pc = 0x640df8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 312), GPR_U64(ctx, 4));
    // 0x640dfc: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x640dfcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x640e00: 0xffa50120  sd          $a1, 0x120($sp)
    ctx->pc = 0x640e00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 5));
    // 0x640e04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x640e04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x640e08: 0xffaf0128  sd          $t7, 0x128($sp)
    ctx->pc = 0x640e08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 296), GPR_U64(ctx, 15));
    // 0x640e0c: 0x27a70120  addiu       $a3, $sp, 0x120
    ctx->pc = 0x640e0cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x640e10: 0xffb00130  sd          $s0, 0x130($sp)
    ctx->pc = 0x640e10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 16));
    // 0x640e14: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x640e14u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x640e18: 0xac430020  sw          $v1, 0x20($v0)
    ctx->pc = 0x640e18u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 3));
    // 0x640e1c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x640e1cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x640e20: 0xffa500a8  sd          $a1, 0xA8($sp)
    ctx->pc = 0x640e20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 5));
    // 0x640e24: 0x3c114449  lui         $s1, 0x4449
    ctx->pc = 0x640e24u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)17481 << 16));
    // 0x640e28: 0xafac00a0  sw          $t4, 0xA0($sp)
    ctx->pc = 0x640e28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 12));
    // 0x640e2c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x640e2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x640e30: 0xac4b0010  sw          $t3, 0x10($v0)
    ctx->pc = 0x640e30u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 11));
    // 0x640e34: 0x3c126364  lui         $s2, 0x6364
    ctx->pc = 0x640e34u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)25444 << 16));
    // 0x640e38: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x640e38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x640e3c: 0x3c146170  lui         $s4, 0x6170
    ctx->pc = 0x640e3cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)24944 << 16));
    // 0x640e40: 0xafa200b8  sw          $v0, 0xB8($sp)
    ctx->pc = 0x640e40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 2));
    // 0x640e44: 0x3c156370  lui         $s5, 0x6370
    ctx->pc = 0x640e44u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)25456 << 16));
    // 0x640e48: 0xada30020  sw          $v1, 0x20($t5)
    ctx->pc = 0x640e48u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 32), GPR_U32(ctx, 3));
    // 0x640e4c: 0x3c16706f  lui         $s6, 0x706F
    ctx->pc = 0x640e4cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)28783 << 16));
    // 0x640e50: 0xffaf00d0  sd          $t7, 0xD0($sp)
    ctx->pc = 0x640e50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 15));
    // 0x640e54: 0x36314754  ori         $s1, $s1, 0x4754
    ctx->pc = 0x640e54u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)18260);
    // 0x640e58: 0xafac00c8  sw          $t4, 0xC8($sp)
    ctx->pc = 0x640e58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 12));
    // 0x640e5c: 0x36527374  ori         $s2, $s2, 0x7374
    ctx->pc = 0x640e5cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)29556);
    // 0x640e60: 0xadab0010  sw          $t3, 0x10($t5)
    ctx->pc = 0x640e60u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 16), GPR_U32(ctx, 11));
    // 0x640e64: 0x36947374  ori         $s4, $s4, 0x7374
    ctx->pc = 0x640e64u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)29556);
    // 0x640e68: 0x36b57374  ori         $s5, $s5, 0x7374
    ctx->pc = 0x640e68u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)29556);
    // 0x640e6c: 0x36d67374  ori         $s6, $s6, 0x7374
    ctx->pc = 0x640e6cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | (uint64_t)(uint16_t)29556);
    // 0x640e70: 0x8fa201a4  lw          $v0, 0x1A4($sp)
    ctx->pc = 0x640e70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 420)));
    // 0x640e74: 0xafa200e0  sw          $v0, 0xE0($sp)
    ctx->pc = 0x640e74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 2));
    // 0x640e78: 0xadc30020  sw          $v1, 0x20($t6)
    ctx->pc = 0x640e78u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 32), GPR_U32(ctx, 3));
    // 0x640e7c: 0xafac00f0  sw          $t4, 0xF0($sp)
    ctx->pc = 0x640e7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 12));
    // 0x640e80: 0xffb000f8  sd          $s0, 0xF8($sp)
    ctx->pc = 0x640e80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 248), GPR_U64(ctx, 16));
    // 0x640e84: 0xadcb0010  sw          $t3, 0x10($t6)
    ctx->pc = 0x640e84u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16), GPR_U32(ctx, 11));
    // 0x640e88: 0x8fa301a8  lw          $v1, 0x1A8($sp)
    ctx->pc = 0x640e88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 424)));
    // 0x640e8c: 0xc1fea7e  jal         func_7FA9F8
    ctx->pc = 0x640E8Cu;
    SET_GPR_U32(ctx, 31, 0x640E94u);
    ctx->pc = 0x640E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x640E8Cu;
    // 0x640e90: 0xafa30108  sw          $v1, 0x108($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA9F8u, 0x640E8Cu, 0x640E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x640E94u;
label_640e94:
    // 0x640e94: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x640e94u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x640e98: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x640e98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x640e9c: 0x14620021  bne         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x640E9Cu;
    {
        const bool branch_taken_0x640e9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x640EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x640E9Cu;
        // 0x640ea0: 0x7bb00240  lq          $s0, 0x240($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x640e9c) {
            ctx->pc = 0x640F24u;
            goto label_640f24;
        }
    }
    ctx->pc = 0x640EA4u;
    // 0x640ea4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x640ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x640ea8: 0x8fa401a0  lw          $a0, 0x1A0($sp)
    ctx->pc = 0x640ea8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x640eac: 0xafa30160  sw          $v1, 0x160($sp)
    ctx->pc = 0x640eacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 3));
    // 0x640eb0: 0x27a20190  addiu       $v0, $sp, 0x190
    ctx->pc = 0x640eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    // 0x640eb4: 0x8fa301a4  lw          $v1, 0x1A4($sp)
    ctx->pc = 0x640eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 420)));
    // 0x640eb8: 0x3c055250  lui         $a1, 0x5250
    ctx->pc = 0x640eb8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21072 << 16));
    // 0x640ebc: 0xafa40140  sw          $a0, 0x140($sp)
    ctx->pc = 0x640ebcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 4));
    // 0x640ec0: 0x34a55354  ori         $a1, $a1, 0x5354
    ctx->pc = 0x640ec0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21332);
    // 0x640ec4: 0xafa30170  sw          $v1, 0x170($sp)
    ctx->pc = 0x640ec4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 368), GPR_U32(ctx, 3));
    // 0x640ec8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x640ec8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x640ecc: 0x8fa301a8  lw          $v1, 0x1A8($sp)
    ctx->pc = 0x640eccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 424)));
    // 0x640ed0: 0x27a60140  addiu       $a2, $sp, 0x140
    ctx->pc = 0x640ed0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x640ed4: 0xafb10148  sw          $s1, 0x148($sp)
    ctx->pc = 0x640ed4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 17));
    // 0x640ed8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x640ed8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x640edc: 0xafa30180  sw          $v1, 0x180($sp)
    ctx->pc = 0x640edcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 384), GPR_U32(ctx, 3));
    // 0x640ee0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x640ee0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x640ee4: 0xafb20158  sw          $s2, 0x158($sp)
    ctx->pc = 0x640ee4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 344), GPR_U32(ctx, 18));
    // 0x640ee8: 0xafbe0150  sw          $fp, 0x150($sp)
    ctx->pc = 0x640ee8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 30));
    // 0x640eec: 0xafb40168  sw          $s4, 0x168($sp)
    ctx->pc = 0x640eecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 360), GPR_U32(ctx, 20));
    // 0x640ef0: 0xafb50178  sw          $s5, 0x178($sp)
    ctx->pc = 0x640ef0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 376), GPR_U32(ctx, 21));
    // 0x640ef4: 0xafb30184  sw          $s3, 0x184($sp)
    ctx->pc = 0x640ef4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 388), GPR_U32(ctx, 19));
    // 0x640ef8: 0xafb60188  sw          $s6, 0x188($sp)
    ctx->pc = 0x640ef8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 392), GPR_U32(ctx, 22));
    // 0x640efc: 0xafb30144  sw          $s3, 0x144($sp)
    ctx->pc = 0x640efcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 324), GPR_U32(ctx, 19));
    // 0x640f00: 0xafb30154  sw          $s3, 0x154($sp)
    ctx->pc = 0x640f00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 340), GPR_U32(ctx, 19));
    // 0x640f04: 0xafb30164  sw          $s3, 0x164($sp)
    ctx->pc = 0x640f04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 356), GPR_U32(ctx, 19));
    // 0x640f08: 0xafb30174  sw          $s3, 0x174($sp)
    ctx->pc = 0x640f08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 372), GPR_U32(ctx, 19));
    // 0x640f0c: 0xac570004  sw          $s7, 0x4($v0)
    ctx->pc = 0x640f0cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 23));
    // 0x640f10: 0xac570008  sw          $s7, 0x8($v0)
    ctx->pc = 0x640f10u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 23));
    // 0x640f14: 0xc1fe59e  jal         func_7F9678
    ctx->pc = 0x640F14u;
    SET_GPR_U32(ctx, 31, 0x640F1Cu);
    ctx->pc = 0x640F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x640F14u;
    // 0x640f18: 0xafa00190  sw          $zero, 0x190($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 400), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9678u, 0x640F14u, 0x640F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x640F1Cu;
label_640f1c:
    // 0x640f1c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x640f1cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x640f20: 0x7bb00240  lq          $s0, 0x240($sp)
    ctx->pc = 0x640f20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 576)));
label_640f24:
    // 0x640f24: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x640f24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x640f28: 0x7bb10230  lq          $s1, 0x230($sp)
    ctx->pc = 0x640f28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x640f2c: 0x7bb20220  lq          $s2, 0x220($sp)
    ctx->pc = 0x640f2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x640f30: 0x7bb30210  lq          $s3, 0x210($sp)
    ctx->pc = 0x640f30u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x640f34: 0x7bb40200  lq          $s4, 0x200($sp)
    ctx->pc = 0x640f34u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x640f38: 0x7bb501f0  lq          $s5, 0x1F0($sp)
    ctx->pc = 0x640f38u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x640f3c: 0x7bb601e0  lq          $s6, 0x1E0($sp)
    ctx->pc = 0x640f3cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x640f40: 0x7bb701d0  lq          $s7, 0x1D0($sp)
    ctx->pc = 0x640f40u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x640f44: 0x7bbe01c0  lq          $fp, 0x1C0($sp)
    ctx->pc = 0x640f44u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x640f48: 0xdfbf01b0  ld          $ra, 0x1B0($sp)
    ctx->pc = 0x640f48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x640f4c: 0x3e00008  jr          $ra
    ctx->pc = 0x640F4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x640F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x640F4Cu;
        // 0x640f50: 0x27bd0250  addiu       $sp, $sp, 0x250 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 592));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x640F4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x640F54u;
    // 0x640f54: 0x0  nop
    ctx->pc = 0x640f54u;
    // NOP
}
