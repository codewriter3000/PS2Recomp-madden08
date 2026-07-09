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

// Function: FUN_007b7d10
// Address: 0x7b7d10 - 0x7b7e70
void FUN_007b7d10_0x7b7d10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b7d10_0x7b7d10");
#endif

    switch (ctx->pc) {
        case 0x7b7d58u: goto label_7b7d58;
        case 0x7b7dc4u: goto label_7b7dc4;
        case 0x7b7dfcu: goto label_7b7dfc;
        case 0x7b7e14u: goto label_7b7e14;
        case 0x7b7e38u: goto label_7b7e38;
        case 0x7b7e48u: goto label_7b7e48;
        default: break;
    }

    ctx->pc = 0x7b7d10u;

    // 0x7b7d10: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7b7d10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x7b7d14: 0x8f821af4  lw          $v0, 0x1AF4($gp)
    ctx->pc = 0x7b7d14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6900)));
    // 0x7b7d18: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x7b7d18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x7b7d1c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7b7d1cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7d20: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x7b7d20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x7b7d24: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x7b7d24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x7b7d28: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x7b7d28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x7b7d2c: 0x2442018  mult        $a0, $s2, $a0
    ctx->pc = 0x7b7d2cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x7b7d30: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x7b7d30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x7b7d34: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x7b7d34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x7b7d38: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x7b7d38u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7d3c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x7b7d3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x7b7d40: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x7b7d40u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7d44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b7d44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b7d48: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x7b7d48u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7d4c: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x7b7d4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7b7d50: 0xc1f824e  jal         func_7E0938
    ctx->pc = 0x7B7D50u;
    SET_GPR_U32(ctx, 31, 0x7B7D58u);
    ctx->pc = 0x7B7D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B7D50u;
    // 0x7b7d54: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0938u, 0x7B7D50u, 0x7B7D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B7D58u;
label_7b7d58:
    // 0x7b7d58: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x7b7d58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x7b7d5c: 0x8f841af0  lw          $a0, 0x1AF0($gp)
    ctx->pc = 0x7b7d5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6896)));
    // 0x7b7d60: 0x2421018  mult        $v0, $s2, $v0
    ctx->pc = 0x7b7d60u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7b7d64: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7b7d64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7b7d68: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x7b7d68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7b7d6c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x7b7d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x7b7d70: 0x2c62000d  sltiu       $v0, $v1, 0xD
    ctx->pc = 0x7b7d70u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x7b7d74: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x7B7D74u;
    {
        const bool branch_taken_0x7b7d74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B7D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B7D74u;
        // 0x7b7d78: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b7d74) {
            ctx->pc = 0x7B7E24u;
            goto label_7b7e24;
        }
    }
    ctx->pc = 0x7B7D7Cu;
    // 0x7b7d7c: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x7b7d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x7b7d80: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7b7d80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x7b7d84: 0x244201b0  addiu       $v0, $v0, 0x1B0
    ctx->pc = 0x7b7d84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
    // 0x7b7d88: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7b7d88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7b7d8c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7b7d8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7b7d90: 0x800008  jr          $a0
    ctx->pc = 0x7B7D90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x7B7D98u: goto label_7b7d98;
            case 0x7B7DD4u: goto label_7b7dd4;
            case 0x7B7E24u: goto label_7b7e24;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B7D90u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x7B7D98u;
label_7b7d98:
    // 0x7b7d98: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x7b7d98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x7b7d9c: 0x8f831af0  lw          $v1, 0x1AF0($gp)
    ctx->pc = 0x7b7d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6896)));
    // 0x7b7da0: 0x2421018  mult        $v0, $s2, $v0
    ctx->pc = 0x7b7da0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7b7da4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x7b7da4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7da8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x7b7da8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7dac: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x7b7dacu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7db0: 0x3c11000a  lui         $s1, 0xA
    ctx->pc = 0x7b7db0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)10 << 16));
    // 0x7b7db4: 0x36310007  ori         $s1, $s1, 0x7
    ctx->pc = 0x7b7db4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)7);
    // 0x7b7db8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7b7db8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7b7dbc: 0xc1ee6da  jal         func_7B9B68
    ctx->pc = 0x7B7DBCu;
    SET_GPR_U32(ctx, 31, 0x7B7DC4u);
    ctx->pc = 0x7B7DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B7DBCu;
    // 0x7b7dc0: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B9B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B9B68u, 0x7B7DBCu, 0x7B7DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B7DC4u;
label_7b7dc4:
    // 0x7b7dc4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7b7dc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7dc8: 0x2131026  xor         $v0, $s0, $s3
    ctx->pc = 0x7b7dc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 19));
    // 0x7b7dcc: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x7B7DCCu;
    {
        const bool branch_taken_0x7b7dcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B7DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B7DCCu;
        // 0x7b7dd0: 0x2880a  movz        $s1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b7dcc) {
            ctx->pc = 0x7B7E24u;
            goto label_7b7e24;
        }
    }
    ctx->pc = 0x7B7DD4u;
label_7b7dd4:
    // 0x7b7dd4: 0x2410002c  addiu       $s0, $zero, 0x2C
    ctx->pc = 0x7b7dd4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x7b7dd8: 0x8f821af0  lw          $v0, 0x1AF0($gp)
    ctx->pc = 0x7b7dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6896)));
    // 0x7b7ddc: 0x2508018  mult        $s0, $s2, $s0
    ctx->pc = 0x7b7ddcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x7b7de0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x7b7de0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7de4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7b7de4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7de8: 0x3c11000a  lui         $s1, 0xA
    ctx->pc = 0x7b7de8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)10 << 16));
    // 0x7b7dec: 0x36310008  ori         $s1, $s1, 0x8
    ctx->pc = 0x7b7decu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)8);
    // 0x7b7df0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x7b7df0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x7b7df4: 0xc1eea48  jal         func_7BA920
    ctx->pc = 0x7B7DF4u;
    SET_GPR_U32(ctx, 31, 0x7B7DFCu);
    ctx->pc = 0x7B7DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B7DF4u;
    // 0x7b7df8: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BA920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BA920u, 0x7B7DF4u, 0x7B7DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B7DFCu;
label_7b7dfc:
    // 0x7b7dfc: 0x8f831af0  lw          $v1, 0x1AF0($gp)
    ctx->pc = 0x7b7dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6896)));
    // 0x7b7e00: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x7b7e00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7e04: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x7b7e04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7e08: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x7b7e08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x7b7e0c: 0xc1eea68  jal         func_7BA9A0
    ctx->pc = 0x7B7E0Cu;
    SET_GPR_U32(ctx, 31, 0x7B7E14u);
    ctx->pc = 0x7B7E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B7E0Cu;
    // 0x7b7e10: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BA9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BA9A0u, 0x7B7E0Cu, 0x7B7E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B7E14u;
label_7b7e14:
    // 0x7b7e14: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7b7e14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7e18: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7b7e18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7b7e1c: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x7b7e1cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x7b7e20: 0x2880b  movn        $s1, $zero, $v0
    ctx->pc = 0x7b7e20u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_7b7e24:
    // 0x7b7e24: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x7b7e24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x7b7e28: 0x8f821af4  lw          $v0, 0x1AF4($gp)
    ctx->pc = 0x7b7e28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6900)));
    // 0x7b7e2c: 0x2442018  mult        $a0, $s2, $a0
    ctx->pc = 0x7b7e2cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x7b7e30: 0xc1f8272  jal         func_7E09C8
    ctx->pc = 0x7B7E30u;
    SET_GPR_U32(ctx, 31, 0x7B7E38u);
    ctx->pc = 0x7B7E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B7E30u;
    // 0x7b7e34: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x7B7E30u, 0x7B7E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B7E38u;
label_7b7e38:
    // 0x7b7e38: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7b7e38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7b7e3c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7b7e3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7e40: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7B7E40u;
    SET_GPR_U32(ctx, 31, 0x7B7E48u);
    ctx->pc = 0x7B7E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B7E40u;
    // 0x7b7e44: 0x51800b  movn        $s0, $v0, $s1 (Delay Slot)
    if (GPR_U64(ctx, 17) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7B7E40u, 0x7B7E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B7E48u;
label_7b7e48:
    // 0x7b7e48: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7b7e48u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7e4c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x7b7e4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7b7e50: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x7b7e50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7b7e54: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x7b7e54u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7b7e58: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x7b7e58u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7b7e5c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x7b7e5cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7b7e60: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x7b7e60u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b7e64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b7e64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b7e68: 0x3e00008  jr          $ra
    ctx->pc = 0x7B7E68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B7E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B7E68u;
        // 0x7b7e6c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B7E68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B7E70u;
}
