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

// Function: FUN_00803c60
// Address: 0x803c60 - 0x803d78
void FUN_00803c60_0x803c60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00803c60_0x803c60");
#endif

    switch (ctx->pc) {
        case 0x803cb0u: goto label_803cb0;
        case 0x803d08u: goto label_803d08;
        default: break;
    }

    ctx->pc = 0x803c60u;

    // 0x803c60: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x803c60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x803c64: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x803c64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x803c68: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x803c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x803c6c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x803c6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x803c70: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x803c70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x803c74: 0x24d10014  addiu       $s1, $a2, 0x14
    ctx->pc = 0x803c74u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 6), 20));
    // 0x803c78: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x803c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x803c7c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x803c7cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x803c80: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x803c80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x803c84: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x803c84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x803c88: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x803c88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x803c8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x803c8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x803c90: 0x92420005  lbu         $v0, 0x5($s2)
    ctx->pc = 0x803c90u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5)));
    // 0x803c94: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x803C94u;
    {
        const bool branch_taken_0x803c94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x803C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803C94u;
        // 0x803c98: 0x30b3ffff  andi        $s3, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x803c94) {
            ctx->pc = 0x803D50u;
            goto label_803d50;
        }
    }
    ctx->pc = 0x803C9Cu;
    // 0x803c9c: 0x2416000c  addiu       $s6, $zero, 0xC
    ctx->pc = 0x803c9cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x803ca0: 0x241500fe  addiu       $s5, $zero, 0xFE
    ctx->pc = 0x803ca0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x803ca4: 0x26540008  addiu       $s4, $s2, 0x8
    ctx->pc = 0x803ca4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x803ca8: 0x2161818  mult        $v1, $s0, $s6
    ctx->pc = 0x803ca8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x803cac: 0x0  nop
    ctx->pc = 0x803cacu;
    // NOP
label_803cb0:
    // 0x803cb0: 0x2432821  addu        $a1, $s2, $v1
    ctx->pc = 0x803cb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x803cb4: 0x90a2000d  lbu         $v0, 0xD($a1)
    ctx->pc = 0x803cb4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 13)));
    // 0x803cb8: 0x1055001c  beq         $v0, $s5, . + 4 + (0x1C << 2)
    ctx->pc = 0x803CB8u;
    {
        const bool branch_taken_0x803cb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 21));
        ctx->pc = 0x803CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803CB8u;
        // 0x803cbc: 0x2832021  addu        $a0, $s4, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x803cb8) {
            ctx->pc = 0x803D2Cu;
            goto label_803d2c;
        }
    }
    ctx->pc = 0x803CC0u;
    // 0x803cc0: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x803cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x803cc4: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x803cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x803cc8: 0x2442004c  addiu       $v0, $v0, 0x4C
    ctx->pc = 0x803cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 76));
    // 0x803ccc: 0x8c640020  lw          $a0, 0x20($v1)
    ctx->pc = 0x803cccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x803cd0: 0x624821  addu        $t1, $v1, $v0
    ctx->pc = 0x803cd0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x803cd4: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x803cd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x803cd8: 0x932018  mult        $a0, $a0, $s3
    ctx->pc = 0x803cd8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x803cdc: 0x8d280000  lw          $t0, 0x0($t1)
    ctx->pc = 0x803cdcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x803ce0: 0x2d020002  sltiu       $v0, $t0, 0x2
    ctx->pc = 0x803ce0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x803ce4: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x803CE4u;
    {
        const bool branch_taken_0x803ce4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x803CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803CE4u;
        // 0x803ce8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x803ce4) {
            ctx->pc = 0x803D10u;
            goto label_803d10;
        }
    }
    ctx->pc = 0x803CECu;
    // 0x803cec: 0x39080002  xori        $t0, $t0, 0x2
    ctx->pc = 0x803cecu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) ^ (uint64_t)(uint16_t)2);
    // 0x803cf0: 0x103880  sll         $a3, $s0, 2
    ctx->pc = 0x803cf0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x803cf4: 0x8d26000c  lw          $a2, 0xC($t1)
    ctx->pc = 0x803cf4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
    // 0x803cf8: 0x2273821  addu        $a3, $s1, $a3
    ctx->pc = 0x803cf8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 7)));
    // 0x803cfc: 0x8d250004  lw          $a1, 0x4($t1)
    ctx->pc = 0x803cfcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x803d00: 0xc200c73  jal         func_8031CC
    ctx->pc = 0x803D00u;
    SET_GPR_U32(ctx, 31, 0x803D08u);
    ctx->pc = 0x803D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x803D00u;
    // 0x803d04: 0x2d080001  sltiu       $t0, $t0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 8, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x8031CCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8031CCu, 0x803D00u, 0x803D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x803D08u;
label_803d08:
    // 0x803d08: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x803D08u;
    {
        const bool branch_taken_0x803d08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x803D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803D08u;
        // 0x803d0c: 0x26030001  addiu       $v1, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x803d08) {
            ctx->pc = 0x803D3Cu;
            goto label_803d3c;
        }
    }
    ctx->pc = 0x803D10u;
label_803d10:
    // 0x803d10: 0x8d220004  lw          $v0, 0x4($t1)
    ctx->pc = 0x803d10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x803d14: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x803d14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x803d18: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x803d18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x803d1c: 0x210c2  srl         $v0, $v0, 3
    ctx->pc = 0x803d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
    // 0x803d20: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x803d20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x803d24: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x803D24u;
    {
        const bool branch_taken_0x803d24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x803D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803D24u;
        // 0x803d28: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x803d24) {
            ctx->pc = 0x803D38u;
            goto label_803d38;
        }
    }
    ctx->pc = 0x803D2Cu;
label_803d2c:
    // 0x803d2c: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x803d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x803d30: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x803d30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x803d34: 0xac530000  sw          $s3, 0x0($v0)
    ctx->pc = 0x803d34u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 19));
label_803d38:
    // 0x803d38: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x803d38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_803d3c:
    // 0x803d3c: 0x92420005  lbu         $v0, 0x5($s2)
    ctx->pc = 0x803d3cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5)));
    // 0x803d40: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x803d40u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x803d44: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x803d44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x803d48: 0x1440ffd9  bnez        $v0, . + 4 + (-0x27 << 2)
    ctx->pc = 0x803D48u;
    {
        const bool branch_taken_0x803d48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x803D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803D48u;
        // 0x803d4c: 0x2161818  mult        $v1, $s0, $s6 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x803d48) {
            ctx->pc = 0x803CB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_803cb0;
        }
    }
    ctx->pc = 0x803D50u;
label_803d50:
    // 0x803d50: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x803d50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x803d54: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x803d54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x803d58: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x803d58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x803d5c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x803d5cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x803d60: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x803d60u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x803d64: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x803d64u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x803d68: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x803d68u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x803d6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x803d6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x803d70: 0x3e00008  jr          $ra
    ctx->pc = 0x803D70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x803D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803D70u;
        // 0x803d74: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x803D70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x803D78u;
}
