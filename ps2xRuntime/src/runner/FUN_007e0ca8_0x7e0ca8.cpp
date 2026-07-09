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

// Function: FUN_007e0ca8
// Address: 0x7e0ca8 - 0x7e0e90
void FUN_007e0ca8_0x7e0ca8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007e0ca8_0x7e0ca8");
#endif

    switch (ctx->pc) {
        case 0x7e0cd0u: goto label_7e0cd0;
        case 0x7e0cd8u: goto label_7e0cd8;
        case 0x7e0ce0u: goto label_7e0ce0;
        case 0x7e0da8u: goto label_7e0da8;
        case 0x7e0db0u: goto label_7e0db0;
        case 0x7e0df0u: goto label_7e0df0;
        case 0x7e0e00u: goto label_7e0e00;
        case 0x7e0e70u: goto label_7e0e70;
        default: break;
    }

    ctx->pc = 0x7e0ca8u;

    // 0x7e0ca8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7e0ca8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x7e0cac: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x7e0cacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x7e0cb0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7e0cb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e0cb4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x7e0cb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x7e0cb8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x7e0cb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x7e0cbc: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x7e0cbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x7e0cc0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x7e0cc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x7e0cc4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7e0cc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7e0cc8: 0xc20736e  jal         func_81CDB8
    ctx->pc = 0x7E0CC8u;
    SET_GPR_U32(ctx, 31, 0x7E0CD0u);
    ctx->pc = 0x7E0CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E0CC8u;
    // 0x7e0ccc: 0x241107b2  addiu       $s1, $zero, 0x7B2 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1970));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81CDB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81CDB8u, 0x7E0CC8u, 0x7E0CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E0CD0u;
label_7e0cd0:
    // 0x7e0cd0: 0xc20c4d8  jal         func_831360
    ctx->pc = 0x7E0CD0u;
    SET_GPR_U32(ctx, 31, 0x7E0CD8u);
    ctx->pc = 0x7E0CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E0CD0u;
    // 0x7e0cd4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x831360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x831360u, 0x7E0CD0u, 0x7E0CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E0CD8u;
label_7e0cd8:
    // 0x7e0cd8: 0xc208058  jal         func_820160
    ctx->pc = 0x7E0CD8u;
    SET_GPR_U32(ctx, 31, 0x7E0CE0u);
    ctx->pc = 0x7E0CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E0CD8u;
    // 0x7e0cdc: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x820160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x820160u, 0x7E0CD8u, 0x7E0CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E0CE0u;
label_7e0ce0:
    // 0x7e0ce0: 0x93a30007  lbu         $v1, 0x7($sp)
    ctx->pc = 0x7e0ce0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 7)));
    // 0x7e0ce4: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x7e0ce4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x7e0ce8: 0x93ad0001  lbu         $t5, 0x1($sp)
    ctx->pc = 0x7e0ce8u;
    SET_GPR_U32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x7e0cec: 0x3c0e0096  lui         $t6, 0x96
    ctx->pc = 0x7e0cecu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)150 << 16));
    // 0x7e0cf0: 0x31102  srl         $v0, $v1, 4
    ctx->pc = 0x7e0cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 4));
    // 0x7e0cf4: 0x93ac0002  lbu         $t4, 0x2($sp)
    ctx->pc = 0x7e0cf4u;
    SET_GPR_U32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x7e0cf8: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x7e0cf8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7e0cfc: 0x93aa0003  lbu         $t2, 0x3($sp)
    ctx->pc = 0x7e0cfcu;
    SET_GPR_U32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3)));
    // 0x7e0d00: 0x93ab0005  lbu         $t3, 0x5($sp)
    ctx->pc = 0x7e0d00u;
    SET_GPR_U32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 5)));
    // 0x7e0d04: 0x3063000f  andi        $v1, $v1, 0xF
    ctx->pc = 0x7e0d04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
    // 0x7e0d08: 0x93a90006  lbu         $t1, 0x6($sp)
    ctx->pc = 0x7e0d08u;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 6)));
    // 0x7e0d0c: 0xd3102  srl         $a2, $t5, 4
    ctx->pc = 0x7e0d0cu;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 13), 4));
    // 0x7e0d10: 0xc2902  srl         $a1, $t4, 4
    ctx->pc = 0x7e0d10u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 12), 4));
    // 0x7e0d14: 0xa3902  srl         $a3, $t2, 4
    ctx->pc = 0x7e0d14u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 10), 4));
    // 0x7e0d18: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7e0d18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7e0d1c: 0xb4102  srl         $t0, $t3, 4
    ctx->pc = 0x7e0d1cu;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 11), 4));
    // 0x7e0d20: 0x91102  srl         $v0, $t1, 4
    ctx->pc = 0x7e0d20u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 9), 4));
    // 0x7e0d24: 0xc43018  mult        $a2, $a2, $a0
    ctx->pc = 0x7e0d24u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x7e0d28: 0xa42818  mult        $a1, $a1, $a0
    ctx->pc = 0x7e0d28u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x7e0d2c: 0x25cfb000  addiu       $t7, $t6, -0x5000
    ctx->pc = 0x7e0d2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 4294946816));
    // 0x7e0d30: 0xe43818  mult        $a3, $a3, $a0
    ctx->pc = 0x7e0d30u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x7e0d34: 0x246307d0  addiu       $v1, $v1, 0x7D0
    ctx->pc = 0x7e0d34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2000));
    // 0x7e0d38: 0x1044018  mult        $t0, $t0, $a0
    ctx->pc = 0x7e0d38u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x7e0d3c: 0xa5e30006  sh          $v1, 0x6($t7)
    ctx->pc = 0x7e0d3cu;
    WRITE16(ADD32(GPR_U32(ctx, 15), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x7e0d40: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x7e0d40u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7e0d44: 0x31ad000f  andi        $t5, $t5, 0xF
    ctx->pc = 0x7e0d44u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)15);
    // 0x7e0d48: 0x318c000f  andi        $t4, $t4, 0xF
    ctx->pc = 0x7e0d48u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)15);
    // 0x7e0d4c: 0x314a000f  andi        $t2, $t2, 0xF
    ctx->pc = 0x7e0d4cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)15);
    // 0x7e0d50: 0x316b000f  andi        $t3, $t3, 0xF
    ctx->pc = 0x7e0d50u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)15);
    // 0x7e0d54: 0x3129000f  andi        $t1, $t1, 0xF
    ctx->pc = 0x7e0d54u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)15);
    // 0x7e0d58: 0xcd3021  addu        $a2, $a2, $t5
    ctx->pc = 0x7e0d58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 13)));
    // 0x7e0d5c: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x7e0d5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x7e0d60: 0xa1c6b000  sb          $a2, -0x5000($t6)
    ctx->pc = 0x7e0d60u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294946816), (uint8_t)GPR_U32(ctx, 6));
    // 0x7e0d64: 0xac2821  addu        $a1, $a1, $t4
    ctx->pc = 0x7e0d64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
    // 0x7e0d68: 0xea3821  addu        $a3, $a3, $t2
    ctx->pc = 0x7e0d68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x7e0d6c: 0x10b4021  addu        $t0, $t0, $t3
    ctx->pc = 0x7e0d6cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 11)));
    // 0x7e0d70: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x7e0d70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x7e0d74: 0x1c0982d  daddu       $s3, $t6, $zero
    ctx->pc = 0x7e0d74u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e0d78: 0xa1e50001  sb          $a1, 0x1($t7)
    ctx->pc = 0x7e0d78u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x7e0d7c: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x7e0d7cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x7e0d80: 0xa1e70002  sb          $a3, 0x2($t7)
    ctx->pc = 0x7e0d80u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 2), (uint8_t)GPR_U32(ctx, 7));
    // 0x7e0d84: 0xa1e80003  sb          $t0, 0x3($t7)
    ctx->pc = 0x7e0d84u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 3), (uint8_t)GPR_U32(ctx, 8));
    // 0x7e0d88: 0xa1e20004  sb          $v0, 0x4($t7)
    ctx->pc = 0x7e0d88u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 4), (uint8_t)GPR_U32(ctx, 2));
    // 0x7e0d8c: 0xade00008  sw          $zero, 0x8($t7)
    ctx->pc = 0x7e0d8cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 0));
    // 0x7e0d90: 0xaf801ec0  sw          $zero, 0x1EC0($gp)
    ctx->pc = 0x7e0d90u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7872), GPR_U32(ctx, 0));
    // 0x7e0d94: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x7E0D94u;
    {
        const bool branch_taken_0x7e0d94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E0D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E0D94u;
        // 0x7e0d98: 0xaf801ec4  sw          $zero, 0x1EC4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7876), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e0d94) {
            ctx->pc = 0x7E0DD0u;
            goto label_7e0dd0;
        }
    }
    ctx->pc = 0x7E0D9Cu;
    // 0x7e0d9c: 0x3c100001  lui         $s0, 0x1
    ctx->pc = 0x7e0d9cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1 << 16));
    // 0x7e0da0: 0x1e0902d  daddu       $s2, $t7, $zero
    ctx->pc = 0x7e0da0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e0da4: 0x36105180  ori         $s0, $s0, 0x5180
    ctx->pc = 0x7e0da4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)20864);
label_7e0da8:
    // 0x7e0da8: 0xc1ec8d0  jal         func_7B2340
    ctx->pc = 0x7E0DA8u;
    SET_GPR_U32(ctx, 31, 0x7E0DB0u);
    ctx->pc = 0x7E0DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E0DA8u;
    // 0x7e0dac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2340u, 0x7E0DA8u, 0x7E0DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E0DB0u;
label_7e0db0:
    // 0x7e0db0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x7e0db0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x7e0db4: 0x501018  mult        $v0, $v0, $s0
    ctx->pc = 0x7e0db4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7e0db8: 0x8f831ec4  lw          $v1, 0x1EC4($gp)
    ctx->pc = 0x7e0db8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7876)));
    // 0x7e0dbc: 0x96440006  lhu         $a0, 0x6($s2)
    ctx->pc = 0x7e0dbcu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 6)));
    // 0x7e0dc0: 0x224202a  slt         $a0, $s1, $a0
    ctx->pc = 0x7e0dc0u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x7e0dc4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7e0dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7e0dc8: 0x1480fff7  bnez        $a0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x7E0DC8u;
    {
        const bool branch_taken_0x7e0dc8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E0DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E0DC8u;
        // 0x7e0dcc: 0xaf831ec4  sw          $v1, 0x1EC4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7876), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e0dc8) {
            ctx->pc = 0x7E0DA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e0da8;
        }
    }
    ctx->pc = 0x7E0DD0u;
label_7e0dd0:
    // 0x7e0dd0: 0x2663b000  addiu       $v1, $s3, -0x5000
    ctx->pc = 0x7e0dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4294946816));
    // 0x7e0dd4: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x7e0dd4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7e0dd8: 0x90620004  lbu         $v0, 0x4($v1)
    ctx->pc = 0x7e0dd8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7e0ddc: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x7e0ddcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7e0de0: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x7E0DE0u;
    {
        const bool branch_taken_0x7e0de0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E0DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E0DE0u;
        // 0x7e0de4: 0x3c120001  lui         $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e0de0) {
            ctx->pc = 0x7E0E1Cu;
            goto label_7e0e1c;
        }
    }
    ctx->pc = 0x7E0DE8u;
    // 0x7e0de8: 0x60a02d  daddu       $s4, $v1, $zero
    ctx->pc = 0x7e0de8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e0dec: 0x36525180  ori         $s2, $s2, 0x5180
    ctx->pc = 0x7e0decu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)20864);
label_7e0df0:
    // 0x7e0df0: 0x96850006  lhu         $a1, 0x6($s4)
    ctx->pc = 0x7e0df0u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 6)));
    // 0x7e0df4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7e0df4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e0df8: 0xc1ec8dc  jal         func_7B2370
    ctx->pc = 0x7E0DF8u;
    SET_GPR_U32(ctx, 31, 0x7E0E00u);
    ctx->pc = 0x7E0DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E0DF8u;
    // 0x7e0dfc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2370u, 0x7E0DF8u, 0x7E0E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E0E00u;
label_7e0e00:
    // 0x7e0e00: 0x521018  mult        $v0, $v0, $s2
    ctx->pc = 0x7e0e00u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7e0e04: 0x8f831ec4  lw          $v1, 0x1EC4($gp)
    ctx->pc = 0x7e0e04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7876)));
    // 0x7e0e08: 0x92840004  lbu         $a0, 0x4($s4)
    ctx->pc = 0x7e0e08u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x7e0e0c: 0x204202a  slt         $a0, $s0, $a0
    ctx->pc = 0x7e0e0cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x7e0e10: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7e0e10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7e0e14: 0x1480fff6  bnez        $a0, . + 4 + (-0xA << 2)
    ctx->pc = 0x7E0E14u;
    {
        const bool branch_taken_0x7e0e14 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E0E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E0E14u;
        // 0x7e0e18: 0xaf831ec4  sw          $v1, 0x1EC4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7876), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e0e14) {
            ctx->pc = 0x7E0DF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e0df0;
        }
    }
    ctx->pc = 0x7E0E1Cu;
label_7e0e1c:
    // 0x7e0e1c: 0x2662b000  addiu       $v0, $s3, -0x5000
    ctx->pc = 0x7e0e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294946816));
    // 0x7e0e20: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x7e0e20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x7e0e24: 0x90450003  lbu         $a1, 0x3($v0)
    ctx->pc = 0x7e0e24u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x7e0e28: 0x34635180  ori         $v1, $v1, 0x5180
    ctx->pc = 0x7e0e28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)20864);
    // 0x7e0e2c: 0x90470002  lbu         $a3, 0x2($v0)
    ctx->pc = 0x7e0e2cu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x7e0e30: 0x24040e10  addiu       $a0, $zero, 0xE10
    ctx->pc = 0x7e0e30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3600));
    // 0x7e0e34: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x7e0e34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x7e0e38: 0x90460001  lbu         $a2, 0x1($v0)
    ctx->pc = 0x7e0e38u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x7e0e3c: 0xa32818  mult        $a1, $a1, $v1
    ctx->pc = 0x7e0e3cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x7e0e40: 0xe43818  mult        $a3, $a3, $a0
    ctx->pc = 0x7e0e40u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x7e0e44: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x7e0e44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x7e0e48: 0x8f821ec4  lw          $v0, 0x1EC4($gp)
    ctx->pc = 0x7e0e48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7876)));
    // 0x7e0e4c: 0xc33018  mult        $a2, $a2, $v1
    ctx->pc = 0x7e0e4cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x7e0e50: 0x9268b000  lbu         $t0, -0x5000($s3)
    ctx->pc = 0x7e0e50u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 4294946816)));
    // 0x7e0e54: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x7e0e54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7e0e58: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x7e0e58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x7e0e5c: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x7e0e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x7e0e60: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x7e0e60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x7e0e64: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x7e0e64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x7e0e68: 0xc208072  jal         func_8201C8
    ctx->pc = 0x7E0E68u;
    SET_GPR_U32(ctx, 31, 0x7E0E70u);
    ctx->pc = 0x7E0E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E0E68u;
    // 0x7e0e6c: 0xaf821ec4  sw          $v0, 0x1EC4($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 7876), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8201C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8201C8u, 0x7E0E68u, 0x7E0E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E0E70u;
label_7e0e70:
    // 0x7e0e70: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x7e0e70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7e0e74: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x7e0e74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7e0e78: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x7e0e78u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7e0e7c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x7e0e7cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7e0e80: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x7e0e80u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7e0e84: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7e0e84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7e0e88: 0x3e00008  jr          $ra
    ctx->pc = 0x7E0E88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E0E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E0E88u;
        // 0x7e0e8c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E0E88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E0E90u;
}
