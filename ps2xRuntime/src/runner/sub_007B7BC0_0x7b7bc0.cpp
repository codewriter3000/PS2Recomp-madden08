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

// Function: sub_007B7BC0
// Address: 0x7b7bc0 - 0x7b7d10
void sub_007B7BC0_0x7b7bc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B7BC0_0x7b7bc0");
#endif

    switch (ctx->pc) {
        case 0x7b7c54u: goto label_7b7c54;
        case 0x7b7c7cu: goto label_7b7c7c;
        case 0x7b7cb0u: goto label_7b7cb0;
        case 0x7b7cc8u: goto label_7b7cc8;
        case 0x7b7cf0u: goto label_7b7cf0;
        default: break;
    }

    ctx->pc = 0x7b7bc0u;

    // 0x7b7bc0: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x7b7bc0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7bc4: 0x2403002c  addiu       $v1, $zero, 0x2C
    ctx->pc = 0x7b7bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x7b7bc8: 0x1031818  mult        $v1, $t0, $v1
    ctx->pc = 0x7b7bc8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7b7bcc: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7b7bccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7b7bd0: 0x8f841af0  lw          $a0, 0x1AF0($gp)
    ctx->pc = 0x7b7bd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6896)));
    // 0x7b7bd4: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x7b7bd4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7bd8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7b7bd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7b7bdc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7b7bdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7be0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7b7be0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7b7be4: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x7b7be4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7be8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7b7be8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7b7bec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x7b7becu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x7b7bf0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b7bf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b7bf4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x7b7bf4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7bf8: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x7b7bf8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7bfc: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x7b7bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7b7c00: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x7b7c00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x7b7c04: 0x2c83000d  sltiu       $v1, $a0, 0xD
    ctx->pc = 0x7b7c04u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x7b7c08: 0x10600035  beqz        $v1, . + 4 + (0x35 << 2)
    ctx->pc = 0x7B7C08u;
    {
        const bool branch_taken_0x7b7c08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B7C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B7C08u;
        // 0x7b7c0c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b7c08) {
            ctx->pc = 0x7B7CE0u;
            goto label_7b7ce0;
        }
    }
    ctx->pc = 0x7B7C10u;
    // 0x7b7c10: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x7b7c10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x7b7c14: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x7b7c14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x7b7c18: 0x24420170  addiu       $v0, $v0, 0x170
    ctx->pc = 0x7b7c18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 368));
    // 0x7b7c1c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7b7c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7b7c20: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7b7c20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7b7c24: 0x800008  jr          $a0
    ctx->pc = 0x7B7C24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x7B7C2Cu: goto label_7b7c2c;
            case 0x7B7C5Cu: goto label_7b7c5c;
            case 0x7B7C94u: goto label_7b7c94;
            case 0x7B7CE0u: goto label_7b7ce0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B7C24u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x7B7C2Cu;
label_7b7c2c:
    // 0x7b7c2c: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x7b7c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x7b7c30: 0x8f831af0  lw          $v1, 0x1AF0($gp)
    ctx->pc = 0x7b7c30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6896)));
    // 0x7b7c34: 0x1021018  mult        $v0, $t0, $v0
    ctx->pc = 0x7b7c34u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7b7c38: 0xa3801b19  sb          $zero, 0x1B19($gp)
    ctx->pc = 0x7b7c38u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 6937), (uint8_t)GPR_U32(ctx, 0));
    // 0x7b7c3c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7b7c3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7c40: 0x120302d  daddu       $a2, $t1, $zero
    ctx->pc = 0x7b7c40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7c44: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x7b7c44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7c48: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7b7c48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7b7c4c: 0xc1ee4e4  jal         func_7B9390
    ctx->pc = 0x7B7C4Cu;
    SET_GPR_U32(ctx, 31, 0x7B7C54u);
    ctx->pc = 0x7B7C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B7C4Cu;
    // 0x7b7c50: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B9390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B9390u, 0x7B7C4Cu, 0x7B7C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B7C54u;
label_7b7c54:
    // 0x7b7c54: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x7B7C54u;
    {
        const bool branch_taken_0x7b7c54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B7C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B7C54u;
        // 0x7b7c58: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b7c54) {
            ctx->pc = 0x7B7C80u;
            goto label_7b7c80;
        }
    }
    ctx->pc = 0x7B7C5Cu;
label_7b7c5c:
    // 0x7b7c5c: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x7b7c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x7b7c60: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7b7c60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7c64: 0x1021818  mult        $v1, $t0, $v0
    ctx->pc = 0x7b7c64u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7b7c68: 0x120302d  daddu       $a2, $t1, $zero
    ctx->pc = 0x7b7c68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7c6c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x7b7c6cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7c70: 0x6a1021  addu        $v0, $v1, $t2
    ctx->pc = 0x7b7c70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
    // 0x7b7c74: 0xc1ee6bc  jal         func_7B9AF0
    ctx->pc = 0x7B7C74u;
    SET_GPR_U32(ctx, 31, 0x7B7C7Cu);
    ctx->pc = 0x7B7C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B7C74u;
    // 0x7b7c78: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B9AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B9AF0u, 0x7B7C74u, 0x7B7C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B7C7Cu;
label_7b7c7c:
    // 0x7b7c7c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7b7c7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7b7c80:
    // 0x7b7c80: 0x3c05000a  lui         $a1, 0xA
    ctx->pc = 0x7b7c80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)10 << 16));
    // 0x7b7c84: 0x2111026  xor         $v0, $s0, $s1
    ctx->pc = 0x7b7c84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 17));
    // 0x7b7c88: 0x34a50007  ori         $a1, $a1, 0x7
    ctx->pc = 0x7b7c88u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)7);
    // 0x7b7c8c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x7B7C8Cu;
    {
        const bool branch_taken_0x7b7c8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B7C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B7C8Cu;
        // 0x7b7c90: 0x2280a  movz        $a1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b7c8c) {
            ctx->pc = 0x7B7CE0u;
            goto label_7b7ce0;
        }
    }
    ctx->pc = 0x7B7C94u;
label_7b7c94:
    // 0x7b7c94: 0x2410002c  addiu       $s0, $zero, 0x2C
    ctx->pc = 0x7b7c94u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x7b7c98: 0x120282d  daddu       $a1, $t1, $zero
    ctx->pc = 0x7b7c98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7c9c: 0x1108018  mult        $s0, $t0, $s0
    ctx->pc = 0x7b7c9cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x7b7ca0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7b7ca0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7ca4: 0x20a1021  addu        $v0, $s0, $t2
    ctx->pc = 0x7b7ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 10)));
    // 0x7b7ca8: 0xc1eea48  jal         func_7BA920
    ctx->pc = 0x7B7CA8u;
    SET_GPR_U32(ctx, 31, 0x7B7CB0u);
    ctx->pc = 0x7B7CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B7CA8u;
    // 0x7b7cac: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BA920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BA920u, 0x7B7CA8u, 0x7B7CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B7CB0u;
label_7b7cb0:
    // 0x7b7cb0: 0x8f831af0  lw          $v1, 0x1AF0($gp)
    ctx->pc = 0x7b7cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6896)));
    // 0x7b7cb4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7b7cb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7cb8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x7b7cb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7cbc: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x7b7cbcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x7b7cc0: 0xc1eea58  jal         func_7BA960
    ctx->pc = 0x7B7CC0u;
    SET_GPR_U32(ctx, 31, 0x7B7CC8u);
    ctx->pc = 0x7B7CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B7CC0u;
    // 0x7b7cc4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BA960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BA960u, 0x7B7CC0u, 0x7B7CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B7CC8u;
label_7b7cc8:
    // 0x7b7cc8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7b7cc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7ccc: 0x3c05000a  lui         $a1, 0xA
    ctx->pc = 0x7b7cccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)10 << 16));
    // 0x7b7cd0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7b7cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7b7cd4: 0x34a50007  ori         $a1, $a1, 0x7
    ctx->pc = 0x7b7cd4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)7);
    // 0x7b7cd8: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x7b7cd8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x7b7cdc: 0x2280b  movn        $a1, $zero, $v0
    ctx->pc = 0x7b7cdcu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
label_7b7ce0:
    // 0x7b7ce0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7b7ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7b7ce4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x7b7ce4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7ce8: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7B7CE8u;
    SET_GPR_U32(ctx, 31, 0x7B7CF0u);
    ctx->pc = 0x7B7CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B7CE8u;
    // 0x7b7cec: 0x45800b  movn        $s0, $v0, $a1 (Delay Slot)
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7B7CE8u, 0x7B7CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B7CF0u;
label_7b7cf0:
    // 0x7b7cf0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7b7cf0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7cf4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7b7cf4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7b7cf8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7b7cf8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7b7cfc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7b7cfcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b7d00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b7d00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b7d04: 0x3e00008  jr          $ra
    ctx->pc = 0x7B7D04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B7D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B7D04u;
        // 0x7b7d08: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B7D04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B7D0Cu;
    // 0x7b7d0c: 0x0  nop
    ctx->pc = 0x7b7d0cu;
    // NOP
}
