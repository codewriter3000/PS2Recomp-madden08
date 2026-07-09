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

// Function: FUN_007a6c20
// Address: 0x7a6c20 - 0x7a6de8
void FUN_007a6c20_0x7a6c20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a6c20_0x7a6c20");
#endif

    switch (ctx->pc) {
        case 0x7a6c90u: goto label_7a6c90;
        case 0x7a6cacu: goto label_7a6cac;
        case 0x7a6cd0u: goto label_7a6cd0;
        case 0x7a6d54u: goto label_7a6d54;
        case 0x7a6dc8u: goto label_7a6dc8;
        default: break;
    }

    ctx->pc = 0x7a6c20u;

    // 0x7a6c20: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7a6c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7a6c24: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7a6c24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a6c28: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7a6c28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7a6c2c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7a6c2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a6c30: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7a6c30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7a6c34: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7a6c34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a6c38: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7a6c38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7a6c3c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7a6c3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7a6c40: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7a6c40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x7a6c44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7a6c44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7a6c48: 0x964c0008  lhu         $t4, 0x8($s2)
    ctx->pc = 0x7a6c48u;
    SET_GPR_U32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x7a6c4c: 0x964a000a  lhu         $t2, 0xA($s2)
    ctx->pc = 0x7a6c4cu;
    SET_GPR_U32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 10)));
    // 0x7a6c50: 0x964b000c  lhu         $t3, 0xC($s2)
    ctx->pc = 0x7a6c50u;
    SET_GPR_U32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x7a6c54: 0x8e480004  lw          $t0, 0x4($s2)
    ctx->pc = 0x7a6c54u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x7a6c58: 0x18a1021  addu        $v0, $t4, $t2
    ctx->pc = 0x7a6c58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 10)));
    // 0x7a6c5c: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x7a6c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x7a6c60: 0x4b1021  addu        $v0, $v0, $t3
    ctx->pc = 0x7a6c60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
    // 0x7a6c64: 0x8e490000  lw          $t1, 0x0($s2)
    ctx->pc = 0x7a6c64u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7a6c68: 0x22940  sll         $a1, $v0, 5
    ctx->pc = 0x7a6c68u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x7a6c6c: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x7a6c6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a6c70: 0xaf8358a8  sw          $v1, 0x58A8($gp)
    ctx->pc = 0x7a6c70u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 22696), GPR_U32(ctx, 3));
    // 0x7a6c74: 0xaf891a10  sw          $t1, 0x1A10($gp)
    ctx->pc = 0x7a6c74u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 6672), GPR_U32(ctx, 9));
    // 0x7a6c78: 0xaf885894  sw          $t0, 0x5894($gp)
    ctx->pc = 0x7a6c78u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 22676), GPR_U32(ctx, 8));
    // 0x7a6c7c: 0xaf8c589c  sw          $t4, 0x589C($gp)
    ctx->pc = 0x7a6c7cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 22684), GPR_U32(ctx, 12));
    // 0x7a6c80: 0xaf8a58a0  sw          $t2, 0x58A0($gp)
    ctx->pc = 0x7a6c80u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 22688), GPR_U32(ctx, 10));
    // 0x7a6c84: 0xaf8b58a4  sw          $t3, 0x58A4($gp)
    ctx->pc = 0x7a6c84u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 22692), GPR_U32(ctx, 11));
    // 0x7a6c88: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7A6C88u;
    SET_GPR_U32(ctx, 31, 0x7A6C90u);
    ctx->pc = 0x7A6C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A6C88u;
    // 0x7a6c8c: 0xaf825898  sw          $v0, 0x5898($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 22680), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7A6C88u, 0x7A6C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A6C90u;
label_7a6c90:
    // 0x7a6c90: 0x8f855898  lw          $a1, 0x5898($gp)
    ctx->pc = 0x7a6c90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22680)));
    // 0x7a6c94: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7a6c94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a6c98: 0x8f845894  lw          $a0, 0x5894($gp)
    ctx->pc = 0x7a6c98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22676)));
    // 0x7a6c9c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7a6c9cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a6ca0: 0xaf8258b0  sw          $v0, 0x58B0($gp)
    ctx->pc = 0x7a6ca0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 22704), GPR_U32(ctx, 2));
    // 0x7a6ca4: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7A6CA4u;
    SET_GPR_U32(ctx, 31, 0x7A6CACu);
    ctx->pc = 0x7A6CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A6CA4u;
    // 0x7a6ca8: 0x528c0  sll         $a1, $a1, 3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7A6CA4u, 0x7A6CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A6CACu;
label_7a6cac:
    // 0x7a6cac: 0x8f8358b0  lw          $v1, 0x58B0($gp)
    ctx->pc = 0x7a6cacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
    // 0x7a6cb0: 0x10600043  beqz        $v1, . + 4 + (0x43 << 2)
    ctx->pc = 0x7A6CB0u;
    {
        const bool branch_taken_0x7a6cb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A6CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6CB0u;
        // 0x7a6cb4: 0xaf8258ac  sw          $v0, 0x58AC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 22700), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a6cb0) {
            ctx->pc = 0x7A6DC0u;
            goto label_7a6dc0;
        }
    }
    ctx->pc = 0x7A6CB8u;
    // 0x7a6cb8: 0x8f825898  lw          $v0, 0x5898($gp)
    ctx->pc = 0x7a6cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22680)));
    // 0x7a6cbc: 0x1840003e  blez        $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x7A6CBCu;
    {
        const bool branch_taken_0x7a6cbc = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x7A6CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6CBCu;
        // 0x7a6cc0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a6cbc) {
            ctx->pc = 0x7A6DB8u;
            goto label_7a6db8;
        }
    }
    ctx->pc = 0x7A6CC4u;
    // 0x7a6cc4: 0x3413ffff  ori         $s3, $zero, 0xFFFF
    ctx->pc = 0x7a6cc4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x7a6cc8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7a6cc8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a6ccc: 0x2414000c  addiu       $s4, $zero, 0xC
    ctx->pc = 0x7a6cccu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_7a6cd0:
    // 0x7a6cd0: 0x8f83589c  lw          $v1, 0x589C($gp)
    ctx->pc = 0x7a6cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22684)));
    // 0x7a6cd4: 0x203102a  slt         $v0, $s0, $v1
    ctx->pc = 0x7a6cd4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x7a6cd8: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x7A6CD8u;
    {
        const bool branch_taken_0x7a6cd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A6CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6CD8u;
        // 0x7a6cdc: 0x8f8258b0  lw          $v0, 0x58B0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a6cd8) {
            ctx->pc = 0x7A6D68u;
            goto label_7a6d68;
        }
    }
    ctx->pc = 0x7A6CE0u;
    // 0x7a6ce0: 0x8f8258a0  lw          $v0, 0x58A0($gp)
    ctx->pc = 0x7a6ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22688)));
    // 0x7a6ce4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x7a6ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7a6ce8: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x7a6ce8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7a6cec: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x7A6CECu;
    {
        const bool branch_taken_0x7a6cec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A6CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6CECu;
        // 0x7a6cf0: 0x2032823  subu        $a1, $s0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a6cec) {
            ctx->pc = 0x7A6D64u;
            goto label_7a6d64;
        }
    }
    ctx->pc = 0x7A6CF4u;
    // 0x7a6cf4: 0x8f8258b0  lw          $v0, 0x58B0($gp)
    ctx->pc = 0x7a6cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
    // 0x7a6cf8: 0xb42818  mult        $a1, $a1, $s4
    ctx->pc = 0x7a6cf8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x7a6cfc: 0x8e430014  lw          $v1, 0x14($s2)
    ctx->pc = 0x7a6cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x7a6d00: 0x2223021  addu        $a2, $s1, $v0
    ctx->pc = 0x7a6d00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x7a6d04: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x7a6d04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x7a6d08: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x7a6d08u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7a6d0c: 0xacc70004  sw          $a3, 0x4($a2)
    ctx->pc = 0x7a6d0cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 7));
    // 0x7a6d10: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x7a6d10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x7a6d14: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x7a6d14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x7a6d18: 0x94430004  lhu         $v1, 0x4($v0)
    ctx->pc = 0x7a6d18u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7a6d1c: 0xa4c30010  sh          $v1, 0x10($a2)
    ctx->pc = 0x7a6d1cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x7a6d20: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x7a6d20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x7a6d24: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x7a6d24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x7a6d28: 0x94a20004  lhu         $v0, 0x4($a1)
    ctx->pc = 0x7a6d28u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x7a6d2c: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x7a6d2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x7a6d30: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7A6D30u;
    {
        const bool branch_taken_0x7a6d30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a6d30) {
            ctx->pc = 0x7A6D34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A6D30u;
            // 0x7a6d34: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A6D44u;
            goto label_7a6d44;
        }
    }
    ctx->pc = 0x7A6D38u;
    // 0x7a6d38: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x7a6d38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x7a6d3c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x7A6D3Cu;
    {
        const bool branch_taken_0x7a6d3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A6D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6D3Cu;
        // 0x7a6d40: 0xacc2000c  sw          $v0, 0xC($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a6d3c) {
            ctx->pc = 0x7A6D78u;
            goto label_7a6d78;
        }
    }
    ctx->pc = 0x7A6D44u;
label_7a6d44:
    // 0x7a6d44: 0x8f845894  lw          $a0, 0x5894($gp)
    ctx->pc = 0x7a6d44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22676)));
    // 0x7a6d48: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7a6d48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a6d4c: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7A6D4Cu;
    SET_GPR_U32(ctx, 31, 0x7A6D54u);
    ctx->pc = 0x7A6D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A6D4Cu;
    // 0x7a6d50: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7A6D4Cu, 0x7A6D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A6D54u;
label_7a6d54:
    // 0x7a6d54: 0x8f8358b0  lw          $v1, 0x58B0($gp)
    ctx->pc = 0x7a6d54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
    // 0x7a6d58: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x7a6d58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x7a6d5c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7A6D5Cu;
    {
        const bool branch_taken_0x7a6d5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A6D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6D5Cu;
        // 0x7a6d60: 0xac62000c  sw          $v0, 0xC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a6d5c) {
            ctx->pc = 0x7A6D78u;
            goto label_7a6d78;
        }
    }
    ctx->pc = 0x7A6D64u;
label_7a6d64:
    // 0x7a6d64: 0x8f8258b0  lw          $v0, 0x58B0($gp)
    ctx->pc = 0x7a6d64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
label_7a6d68:
    // 0x7a6d68: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x7a6d68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x7a6d6c: 0xa4400010  sh          $zero, 0x10($v0)
    ctx->pc = 0x7a6d6cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 16), (uint16_t)GPR_U32(ctx, 0));
    // 0x7a6d70: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x7a6d70u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x7a6d74: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x7a6d74u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
label_7a6d78:
    // 0x7a6d78: 0x8f8358b0  lw          $v1, 0x58B0($gp)
    ctx->pc = 0x7a6d78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
    // 0x7a6d7c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7a6d7cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x7a6d80: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x7a6d80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x7a6d84: 0xa0600013  sb          $zero, 0x13($v1)
    ctx->pc = 0x7a6d84u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 19), (uint8_t)GPR_U32(ctx, 0));
    // 0x7a6d88: 0x8f8258b0  lw          $v0, 0x58B0($gp)
    ctx->pc = 0x7a6d88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
    // 0x7a6d8c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x7a6d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x7a6d90: 0xa0400012  sb          $zero, 0x12($v0)
    ctx->pc = 0x7a6d90u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 18), (uint8_t)GPR_U32(ctx, 0));
    // 0x7a6d94: 0x8f8358b0  lw          $v1, 0x58B0($gp)
    ctx->pc = 0x7a6d94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
    // 0x7a6d98: 0x8f825898  lw          $v0, 0x5898($gp)
    ctx->pc = 0x7a6d98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22680)));
    // 0x7a6d9c: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x7a6d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x7a6da0: 0xa4730014  sh          $s3, 0x14($v1)
    ctx->pc = 0x7a6da0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 20), (uint16_t)GPR_U32(ctx, 19));
    // 0x7a6da4: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x7a6da4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7a6da8: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x7a6da8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x7a6dac: 0x26310020  addiu       $s1, $s1, 0x20
    ctx->pc = 0x7a6dacu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    // 0x7a6db0: 0x1440ffc7  bnez        $v0, . + 4 + (-0x39 << 2)
    ctx->pc = 0x7A6DB0u;
    {
        const bool branch_taken_0x7a6db0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A6DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6DB0u;
        // 0x7a6db4: 0xa4730016  sh          $s3, 0x16($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 22), (uint16_t)GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a6db0) {
            ctx->pc = 0x7A6CD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a6cd0;
        }
    }
    ctx->pc = 0x7A6DB8u;
label_7a6db8:
    // 0x7a6db8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7A6DB8u;
    {
        const bool branch_taken_0x7a6db8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A6DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6DB8u;
        // 0x7a6dbc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a6db8) {
            ctx->pc = 0x7A6DC8u;
            goto label_7a6dc8;
        }
    }
    ctx->pc = 0x7A6DC0u;
label_7a6dc0:
    // 0x7a6dc0: 0xc1f808e  jal         func_7E0238
    ctx->pc = 0x7A6DC0u;
    SET_GPR_U32(ctx, 31, 0x7A6DC8u);
    ctx->pc = 0x7E0238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0238u, 0x7A6DC0u, 0x7A6DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A6DC8u;
label_7a6dc8:
    // 0x7a6dc8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7a6dc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7a6dcc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7a6dccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7a6dd0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7a6dd0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7a6dd4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7a6dd4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7a6dd8: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7a6dd8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7a6ddc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a6ddcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a6de0: 0x3e00008  jr          $ra
    ctx->pc = 0x7A6DE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A6DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6DE0u;
        // 0x7a6de4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A6DE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A6DE8u;
}
