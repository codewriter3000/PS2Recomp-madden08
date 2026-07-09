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

// Function: FUN_0070ba98
// Address: 0x70ba98 - 0x70bd20
void FUN_0070ba98_0x70ba98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0070ba98_0x70ba98");
#endif

    switch (ctx->pc) {
        case 0x70baf0u: goto label_70baf0;
        case 0x70bb08u: goto label_70bb08;
        case 0x70bb34u: goto label_70bb34;
        case 0x70bb90u: goto label_70bb90;
        case 0x70bc18u: goto label_70bc18;
        case 0x70bcd4u: goto label_70bcd4;
        case 0x70bce8u: goto label_70bce8;
        case 0x70bcf0u: goto label_70bcf0;
        default: break;
    }

    ctx->pc = 0x70ba98u;

    // 0x70ba98: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x70ba98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x70ba9c: 0x2402003b  addiu       $v0, $zero, 0x3B
    ctx->pc = 0x70ba9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x70baa0: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x70baa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x70baa4: 0x34049728  ori         $a0, $zero, 0x9728
    ctx->pc = 0x70baa4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)38696);
    // 0x70baa8: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x70baa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x70baac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x70baacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70bab0: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x70bab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x70bab4: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x70bab4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70bab8: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x70bab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x70babc: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x70babcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x70bac0: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x70bac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x70bac4: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x70bac4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x70bac8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x70bac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x70bacc: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x70baccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x70bad0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x70bad0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x70bad4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x70bad4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x70bad8: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x70bad8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x70badc: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x70badcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x70bae0: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x70bae0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x70bae4: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x70bae4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x70bae8: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x70BAE8u;
    SET_GPR_U32(ctx, 31, 0x70BAF0u);
    ctx->pc = 0x70BAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70BAE8u;
    // 0x70baec: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x70BAE8u, 0x70BAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70BAF0u;
label_70baf0:
    // 0x70baf0: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x70baf0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x70baf4: 0x8c846fa0  lw          $a0, 0x6FA0($a0)
    ctx->pc = 0x70baf4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906FA0u));
    // 0x70baf8: 0x14800007  bnez        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x70BAF8u;
    {
        const bool branch_taken_0x70baf8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x70BAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70BAF8u;
        // 0x70bafc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70baf8) {
            ctx->pc = 0x70BB18u;
            goto label_70bb18;
        }
    }
    ctx->pc = 0x70BB00u;
    // 0x70bb00: 0xc16d0ee  jal         func_5B43B8
    ctx->pc = 0x70BB00u;
    SET_GPR_U32(ctx, 31, 0x70BB08u);
    ctx->pc = 0x5B43B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B43B8u, 0x70BB00u, 0x70BB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70BB08u;
label_70bb08:
    // 0x70bb08: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x70bb08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70bb0c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x70bb0cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x70bb10: 0x8c846fa0  lw          $a0, 0x6FA0($a0)
    ctx->pc = 0x70bb10u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906FA0u));
    // 0x70bb14: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x70bb14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
label_70bb18:
    // 0x70bb18: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x70bb18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70bb1c: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x70bb1cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x70bb20: 0x37a70008  ori         $a3, $sp, 0x8
    ctx->pc = 0x70bb20u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x70bb24: 0x37a8000c  ori         $t0, $sp, 0xC
    ctx->pc = 0x70bb24u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x70bb28: 0x27a90010  addiu       $t1, $sp, 0x10
    ctx->pc = 0x70bb28u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x70bb2c: 0xc16d464  jal         func_5B5190
    ctx->pc = 0x70BB2Cu;
    SET_GPR_U32(ctx, 31, 0x70BB34u);
    ctx->pc = 0x70BB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70BB2Cu;
    // 0x70bb30: 0x27aa0014  addiu       $t2, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B5190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B5190u, 0x70BB2Cu, 0x70BB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70BB34u;
label_70bb34:
    // 0x70bb34: 0x26023be0  addiu       $v0, $s0, 0x3BE0
    ctx->pc = 0x70bb34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 15328));
    // 0x70bb38: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x70bb38u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x70bb3c: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x70bb3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x70bb40: 0x240600c7  addiu       $a2, $zero, 0xC7
    ctx->pc = 0x70bb40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 199));
    // 0x70bb44: 0x26023bf0  addiu       $v0, $s0, 0x3BF0
    ctx->pc = 0x70bb44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 15344));
    // 0x70bb48: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x70bb48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70bb4c: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x70bb4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x70bb50: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x70bb50u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70bb54: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x70bb54u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70bb58: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x70bb58u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70bb5c: 0x94e50002  lhu         $a1, 0x2($a3)
    ctx->pc = 0x70bb5cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x70bb60: 0x94e30000  lhu         $v1, 0x0($a3)
    ctx->pc = 0x70bb60u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x70bb64: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x70bb64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x70bb68: 0x286200c8  slti        $v0, $v1, 0xC8
    ctx->pc = 0x70bb68u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)200) ? 1 : 0);
    // 0x70bb6c: 0x62200b  movn        $a0, $v1, $v0
    ctx->pc = 0x70bb6cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    // 0x70bb70: 0xae040004  sw          $a0, 0x4($s0)
    ctx->pc = 0x70bb70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
    // 0x70bb74: 0x94e50002  lhu         $a1, 0x2($a3)
    ctx->pc = 0x70bb74u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x70bb78: 0x94e20000  lhu         $v0, 0x0($a3)
    ctx->pc = 0x70bb78u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x70bb7c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x70bb7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x70bb80: 0x284300c8  slti        $v1, $v0, 0xC8
    ctx->pc = 0x70bb80u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)200) ? 1 : 0);
    // 0x70bb84: 0x43300b  movn        $a2, $v0, $v1
    ctx->pc = 0x70bb84u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 2));
    // 0x70bb88: 0xae064b98  sw          $a2, 0x4B98($s0)
    ctx->pc = 0x70bb88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 19352), GPR_U32(ctx, 6));
    // 0x70bb8c: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x70bb8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_70bb90:
    // 0x70bb90: 0xd1840  sll         $v1, $t5, 1
    ctx->pc = 0x70bb90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 13), 1));
    // 0x70bb94: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x70bb94u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70bb98: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x70bb98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x70bb9c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x70bb9cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x70bba0: 0x10400046  beqz        $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x70BBA0u;
    {
        const bool branch_taken_0x70bba0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x70BBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70BBA0u;
        // 0x70bba4: 0x25b60001  addiu       $s6, $t5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70bba0) {
            ctx->pc = 0x70BCBCu;
            goto label_70bcbc;
        }
    }
    ctx->pc = 0x70BBA8u;
    // 0x70bba8: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x70bba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x70bbac: 0x241e4b94  addiu       $fp, $zero, 0x4B94
    ctx->pc = 0x70bbacu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x70bbb0: 0x2e25018  mult        $t2, $s7, $v0
    ctx->pc = 0x70bbb0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 23) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 10, (int32_t)result); }
    // 0x70bbb4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x70bbb4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70bbb8: 0x24020dc0  addiu       $v0, $zero, 0xDC0
    ctx->pc = 0x70bbb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3520));
    // 0x70bbbc: 0x39af0001  xori        $t7, $t5, 0x1
    ctx->pc = 0x70bbbcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) ^ (uint64_t)(uint16_t)1);
    // 0x70bbc0: 0x1a24818  mult        $t1, $t5, $v0
    ctx->pc = 0x70bbc0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 9, (int32_t)result); }
    // 0x70bbc4: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x70bbc4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x70bbc8: 0x1be1018  mult        $v0, $t5, $fp
    ctx->pc = 0x70bbc8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 30); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x70bbcc: 0x8fb20008  lw          $s2, 0x8($sp)
    ctx->pc = 0x70bbccu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x70bbd0: 0x8fb10010  lw          $s1, 0x10($sp)
    ctx->pc = 0x70bbd0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x70bbd4: 0x8fb9000c  lw          $t9, 0xC($sp)
    ctx->pc = 0x70bbd4u;
    SET_GPR_S32(ctx, 25, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x70bbd8: 0x1284821  addu        $t1, $t1, $t0
    ctx->pc = 0x70bbd8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 8)));
    // 0x70bbdc: 0x8fb80014  lw          $t8, 0x14($sp)
    ctx->pc = 0x70bbdcu;
    SET_GPR_S32(ctx, 24, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x70bbe0: 0x502021  addu        $a0, $v0, $s0
    ctx->pc = 0x70bbe0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x70bbe4: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x70bbe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x70bbe8: 0x400013  mtlo        $v0
    ctx->pc = 0x70bbe8u;
    ctx->lo = GPR_U64(ctx, 2);
    // 0x70bbec: 0x24024b94  addiu       $v0, $zero, 0x4B94
    ctx->pc = 0x70bbecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x70bbf0: 0x71e22800  madd        $a1, $t7, $v0
    ctx->pc = 0x70bbf0u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x70bbf4: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x70bbf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x70bbf8: 0x400013  mtlo        $v0
    ctx->pc = 0x70bbf8u;
    ctx->lo = GPR_U64(ctx, 2);
    // 0x70bbfc: 0x24024b94  addiu       $v0, $zero, 0x4B94
    ctx->pc = 0x70bbfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x70bc00: 0x2856021  addu        $t4, $s4, $a1
    ctx->pc = 0x70bc00u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 5)));
    // 0x70bc04: 0x71a21800  madd        $v1, $t5, $v0
    ctx->pc = 0x70bc04u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x70bc08: 0x25423bec  addiu       $v0, $t2, 0x3BEC
    ctx->pc = 0x70bc08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), 15340));
    // 0x70bc0c: 0x445821  addu        $t3, $v0, $a0
    ctx->pc = 0x70bc0cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x70bc10: 0x2a34021  addu        $t0, $s5, $v1
    ctx->pc = 0x70bc10u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x70bc14: 0x0  nop
    ctx->pc = 0x70bc14u;
    // NOP
label_70bc18:
    // 0x70bc18: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x70bc18u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70bc1c: 0x39a40001  xori        $a0, $t5, 0x1
    ctx->pc = 0x70bc1cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 13) ^ (uint64_t)(uint16_t)1);
    // 0x70bc20: 0x22d100b  movn        $v0, $s1, $t5
    ctx->pc = 0x70bc20u;
    if (GPR_U64(ctx, 13) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 17));
    // 0x70bc24: 0x320182d  daddu       $v1, $t9, $zero
    ctx->pc = 0x70bc24u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 25) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70bc28: 0xad02fff0  sw          $v0, -0x10($t0)
    ctx->pc = 0x70bc28u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4294967280), GPR_U32(ctx, 2));
    // 0x70bc2c: 0x30f180b  movn        $v1, $t8, $t7
    ctx->pc = 0x70bc2cu;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 24));
    // 0x70bc30: 0x9e1018  mult        $v0, $a0, $fp
    ctx->pc = 0x70bc30u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 30); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x70bc34: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x70bc34u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x70bc38: 0x26b50014  addiu       $s5, $s5, 0x14
    ctx->pc = 0x70bc38u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 20));
    // 0x70bc3c: 0x26940014  addiu       $s4, $s4, 0x14
    ctx->pc = 0x70bc3cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 20));
    // 0x70bc40: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x70bc40u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x70bc44: 0x502021  addu        $a0, $v0, $s0
    ctx->pc = 0x70bc44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x70bc48: 0x8d220004  lw          $v0, 0x4($t1)
    ctx->pc = 0x70bc48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x70bc4c: 0x8a2821  addu        $a1, $a0, $t2
    ctx->pc = 0x70bc4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 10)));
    // 0x70bc50: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x70bc50u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70bc54: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x70bc54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70bc58: 0xad02fff4  sw          $v0, -0xC($t0)
    ctx->pc = 0x70bc58u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4294967284), GPR_U32(ctx, 2));
    // 0x70bc5c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x70bc5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70bc60: 0x254a0014  addiu       $t2, $t2, 0x14
    ctx->pc = 0x70bc60u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 20));
    // 0x70bc64: 0x81220023  lb          $v0, 0x23($t1)
    ctx->pc = 0x70bc64u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 35)));
    // 0x70bc68: 0xad62fffc  sw          $v0, -0x4($t3)
    ctx->pc = 0x70bc68u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 4294967292), GPR_U32(ctx, 2));
    // 0x70bc6c: 0x91220025  lbu         $v0, 0x25($t1)
    ctx->pc = 0x70bc6cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 37)));
    // 0x70bc70: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x70bc70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x70bc74: 0xad620000  sw          $v0, 0x0($t3)
    ctx->pc = 0x70bc74u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 2));
    // 0x70bc78: 0xad000000  sw          $zero, 0x0($t0)
    ctx->pc = 0x70bc78u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 0));
    // 0x70bc7c: 0x256b0014  addiu       $t3, $t3, 0x14
    ctx->pc = 0x70bc7cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 20));
    // 0x70bc80: 0xad830000  sw          $v1, 0x0($t4)
    ctx->pc = 0x70bc80u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 3));
    // 0x70bc84: 0x25080014  addiu       $t0, $t0, 0x14
    ctx->pc = 0x70bc84u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 20));
    // 0x70bc88: 0x258c0014  addiu       $t4, $t4, 0x14
    ctx->pc = 0x70bc88u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 20));
    // 0x70bc8c: 0x8d22000c  lw          $v0, 0xC($t1)
    ctx->pc = 0x70bc8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
    // 0x70bc90: 0xaca23be4  sw          $v0, 0x3BE4($a1)
    ctx->pc = 0x70bc90u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 15332), GPR_U32(ctx, 2));
    // 0x70bc94: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x70bc94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x70bc98: 0x81230023  lb          $v1, 0x23($t1)
    ctx->pc = 0x70bc98u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 35)));
    // 0x70bc9c: 0x31823  negu        $v1, $v1
    ctx->pc = 0x70bc9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x70bca0: 0xace33be8  sw          $v1, 0x3BE8($a3)
    ctx->pc = 0x70bca0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 15336), GPR_U32(ctx, 3));
    // 0x70bca4: 0xacc23bec  sw          $v0, 0x3BEC($a2)
    ctx->pc = 0x70bca4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 15340), GPR_U32(ctx, 2));
    // 0x70bca8: 0xac803bf0  sw          $zero, 0x3BF0($a0)
    ctx->pc = 0x70bca8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 15344), GPR_U32(ctx, 0));
    // 0x70bcac: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x70bcacu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x70bcb0: 0x1c2102b  sltu        $v0, $t6, $v0
    ctx->pc = 0x70bcb0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x70bcb4: 0x1440ffd8  bnez        $v0, . + 4 + (-0x28 << 2)
    ctx->pc = 0x70BCB4u;
    {
        const bool branch_taken_0x70bcb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x70BCB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70BCB4u;
        // 0x70bcb8: 0x2529002c  addiu       $t1, $t1, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70bcb4) {
            ctx->pc = 0x70BC18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_70bc18;
        }
    }
    ctx->pc = 0x70BCBCu;
label_70bcbc:
    // 0x70bcbc: 0x2c0682d  daddu       $t5, $s6, $zero
    ctx->pc = 0x70bcbcu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70bcc0: 0x2da20002  sltiu       $v0, $t5, 0x2
    ctx->pc = 0x70bcc0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x70bcc4: 0x1440ffb2  bnez        $v0, . + 4 + (-0x4E << 2)
    ctx->pc = 0x70BCC4u;
    {
        const bool branch_taken_0x70bcc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x70BCC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70BCC4u;
        // 0x70bcc8: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70bcc4) {
            ctx->pc = 0x70BB90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_70bb90;
        }
    }
    ctx->pc = 0x70BCCCu;
    // 0x70bccc: 0xc1c2f48  jal         func_70BD20
    ctx->pc = 0x70BCCCu;
    SET_GPR_U32(ctx, 31, 0x70BCD4u);
    ctx->pc = 0x70BCD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70BCCCu;
    // 0x70bcd0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70BD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70BD20u, 0x70BCCCu, 0x70BCD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70BCD4u;
label_70bcd4:
    // 0x70bcd4: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x70bcd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x70bcd8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x70BCD8u;
    {
        const bool branch_taken_0x70bcd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x70bcd8) {
            ctx->pc = 0x70BCE8u;
            goto label_70bce8;
        }
    }
    ctx->pc = 0x70BCE0u;
    // 0x70bce0: 0xc16d11a  jal         func_5B4468
    ctx->pc = 0x70BCE0u;
    SET_GPR_U32(ctx, 31, 0x70BCE8u);
    ctx->pc = 0x5B4468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B4468u, 0x70BCE0u, 0x70BCE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70BCE8u;
label_70bce8:
    // 0x70bce8: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x70BCE8u;
    SET_GPR_U32(ctx, 31, 0x70BCF0u);
    ctx->pc = 0x70BCECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70BCE8u;
    // 0x70bcec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x70BCE8u, 0x70BCF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70BCF0u;
label_70bcf0:
    // 0x70bcf0: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x70bcf0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x70bcf4: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x70bcf4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x70bcf8: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x70bcf8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x70bcfc: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x70bcfcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x70bd00: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x70bd00u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x70bd04: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x70bd04u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x70bd08: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x70bd08u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x70bd0c: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x70bd0cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x70bd10: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x70bd10u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x70bd14: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x70bd14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x70bd18: 0x3e00008  jr          $ra
    ctx->pc = 0x70BD18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70BD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70BD18u;
        // 0x70bd1c: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70BD18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70BD20u;
}
