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

// Function: FUN_002c9bf8
// Address: 0x2c9bf8 - 0x2c9e00
void FUN_002c9bf8_0x2c9bf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c9bf8_0x2c9bf8");
#endif

    switch (ctx->pc) {
        case 0x2c9c60u: goto label_2c9c60;
        case 0x2c9ce4u: goto label_2c9ce4;
        default: break;
    }

    ctx->pc = 0x2c9bf8u;

    // 0x2c9bf8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2c9bf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2c9bfc: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x2c9bfcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9c00: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2c9c00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x2c9c04: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2c9c04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2c9c08: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x2c9c08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x2c9c0c: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x2c9c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x2c9c10: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2c9c10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x2c9c14: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2c9c14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9c18: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2c9c18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2c9c1c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x2c9c1cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9c20: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x2c9c20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x2c9c24: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2c9c24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9c28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c9c28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c9c2c: 0x3c070017  lui         $a3, 0x17
    ctx->pc = 0x2c9c2cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)23 << 16));
    // 0x2c9c30: 0x9044437e  lbu         $a0, 0x437E($v0)
    ctx->pc = 0x2c9c30u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 17278)));
    // 0x2c9c34: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
    ctx->pc = 0x2C9C34u;
    {
        const bool branch_taken_0x2c9c34 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C9C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9C34u;
        // 0x2c9c38: 0x8ca50000  lw          $a1, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9c34) {
            ctx->pc = 0x2C9C88u;
            goto label_2c9c88;
        }
    }
    ctx->pc = 0x2C9C3Cu;
    // 0x2c9c3c: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x2c9c3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x2c9c40: 0x119080  sll         $s2, $s1, 2
    ctx->pc = 0x2c9c40u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x2c9c44: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x2c9c44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x2c9c48: 0x8c431754  lw          $v1, 0x1754($v0)
    ctx->pc = 0x2c9c48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5972)));
    // 0x2c9c4c: 0x1065000b  beq         $v1, $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x2C9C4Cu;
    {
        const bool branch_taken_0x2c9c4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x2C9C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9C4Cu;
        // 0x2c9c50: 0x2e340017  sltiu       $s4, $s1, 0x17 (Delay Slot)
        SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)23) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9c4c) {
            ctx->pc = 0x2C9C7Cu;
            goto label_2c9c7c;
        }
    }
    ctx->pc = 0x2C9C54u;
    // 0x2c9c54: 0x34029754  ori         $v0, $zero, 0x9754
    ctx->pc = 0x2c9c54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)38740);
    // 0x2c9c58: 0x1021821  addu        $v1, $t0, $v0
    ctx->pc = 0x2c9c58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x2c9c5c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2c9c5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_2c9c60:
    // 0x2c9c60: 0xc4102b  sltu        $v0, $a2, $a0
    ctx->pc = 0x2c9c60u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x2c9c64: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2C9C64u;
    {
        const bool branch_taken_0x2c9c64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C9C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9C64u;
        // 0x2c9c68: 0x24630190  addiu       $v1, $v1, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 400));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9c64) {
            ctx->pc = 0x2C9C88u;
            goto label_2c9c88;
        }
    }
    ctx->pc = 0x2C9C6Cu;
    // 0x2c9c6c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2c9c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2c9c70: 0x0  nop
    ctx->pc = 0x2c9c70u;
    // NOP
    // 0x2c9c74: 0x5445fffa  bnel        $v0, $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2C9C74u;
    {
        const bool branch_taken_0x2c9c74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x2c9c74) {
            ctx->pc = 0x2C9C78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C9C74u;
            // 0x2c9c78: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C9C60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2c9c60;
        }
    }
    ctx->pc = 0x2C9C7Cu;
label_2c9c7c:
    // 0x2c9c7c: 0xc4102b  sltu        $v0, $a2, $a0
    ctx->pc = 0x2c9c7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x2c9c80: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2C9C80u;
    {
        const bool branch_taken_0x2c9c80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C9C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9C80u;
        // 0x2c9c84: 0x24030190  addiu       $v1, $zero, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 400));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9c80) {
            ctx->pc = 0x2C9CC4u;
            goto label_2c9cc4;
        }
    }
    ctx->pc = 0x2C9C88u;
label_2c9c88:
    // 0x2c9c88: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x2c9c88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x2c9c8c: 0x24020190  addiu       $v0, $zero, 0x190
    ctx->pc = 0x2c9c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 400));
    // 0x2c9c90: 0x1042021  addu        $a0, $t0, $a0
    ctx->pc = 0x2c9c90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x2c9c94: 0x34039754  ori         $v1, $zero, 0x9754
    ctx->pc = 0x2c9c94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)38740);
    // 0x2c9c98: 0x9086437e  lbu         $a2, 0x437E($a0)
    ctx->pc = 0x2c9c98u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 17278)));
    // 0x2c9c9c: 0x1031821  addu        $v1, $t0, $v1
    ctx->pc = 0x2c9c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x2c9ca0: 0x119080  sll         $s2, $s1, 2
    ctx->pc = 0x2c9ca0u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x2c9ca4: 0x2e340017  sltiu       $s4, $s1, 0x17
    ctx->pc = 0x2c9ca4u;
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)23) ? 1 : 0);
    // 0x2c9ca8: 0xc21018  mult        $v0, $a2, $v0
    ctx->pc = 0x2c9ca8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2c9cac: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2c9cacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2c9cb0: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x2c9cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x2c9cb4: 0x9082437e  lbu         $v0, 0x437E($a0)
    ctx->pc = 0x2c9cb4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 17278)));
    // 0x2c9cb8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2c9cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2c9cbc: 0xa082437e  sb          $v0, 0x437E($a0)
    ctx->pc = 0x2c9cbcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 17278), (uint8_t)GPR_U32(ctx, 2));
    // 0x2c9cc0: 0x24030190  addiu       $v1, $zero, 0x190
    ctx->pc = 0x2c9cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 400));
label_2c9cc4:
    // 0x2c9cc4: 0x24e26e00  addiu       $v0, $a3, 0x6E00
    ctx->pc = 0x2c9cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 28160));
    // 0x2c9cc8: 0xc31818  mult        $v1, $a2, $v1
    ctx->pc = 0x2c9cc8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2c9ccc: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x2c9cccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x2c9cd0: 0x34059754  ori         $a1, $zero, 0x9754
    ctx->pc = 0x2c9cd0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)38740);
    // 0x2c9cd4: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x2c9cd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2c9cd8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2c9cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2c9cdc: 0xc18ff3a  jal         func_63FCE8
    ctx->pc = 0x2C9CDCu;
    SET_GPR_U32(ctx, 31, 0x2C9CE4u);
    ctx->pc = 0x2C9CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9CDCu;
    // 0x2c9ce0: 0x1038021  addu        $s0, $t0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63FCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63FCE8u, 0x2C9CDCu, 0x2C9CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9CE4u;
label_2c9ce4:
    // 0x2c9ce4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2c9ce4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9ce8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2c9ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c9cec: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2C9CECu;
    {
        const bool branch_taken_0x2c9cec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2C9CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9CECu;
        // 0x2c9cf0: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9cec) {
            ctx->pc = 0x2C9D30u;
            goto label_2c9d30;
        }
    }
    ctx->pc = 0x2C9CF4u;
    // 0x2c9cf4: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2C9CF4u;
    {
        const bool branch_taken_0x2c9cf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c9cf4) {
            ctx->pc = 0x2C9CF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C9CF4u;
            // 0x2c9cf8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C9D0Cu;
            goto label_2c9d0c;
        }
    }
    ctx->pc = 0x2C9CFCu;
    // 0x2c9cfc: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2C9CFCu;
    {
        const bool branch_taken_0x2c9cfc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C9D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9CFCu;
        // 0x2c9d00: 0x26030004  addiu       $v1, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9cfc) {
            ctx->pc = 0x2C9D1Cu;
            goto label_2c9d1c;
        }
    }
    ctx->pc = 0x2C9D04u;
    // 0x2c9d04: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2C9D04u;
    {
        const bool branch_taken_0x2c9d04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c9d04) {
            ctx->pc = 0x2C9D50u;
            goto label_2c9d50;
        }
    }
    ctx->pc = 0x2C9D0Cu;
label_2c9d0c:
    // 0x2c9d0c: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2C9D0Cu;
    {
        const bool branch_taken_0x2c9d0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2C9D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9D0Cu;
        // 0x2c9d10: 0x26030004  addiu       $v1, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9d0c) {
            ctx->pc = 0x2C9D3Cu;
            goto label_2c9d3c;
        }
    }
    ctx->pc = 0x2C9D14u;
    // 0x2c9d14: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2C9D14u;
    {
        const bool branch_taken_0x2c9d14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c9d14) {
            ctx->pc = 0x2C9D50u;
            goto label_2c9d50;
        }
    }
    ctx->pc = 0x2C9D1Cu;
label_2c9d1c:
    // 0x2c9d1c: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x2c9d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x2c9d20: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2c9d20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2c9d24: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x2c9d24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x2c9d28: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2C9D28u;
    {
        const bool branch_taken_0x2c9d28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C9D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9D28u;
        // 0x2c9d2c: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9d28) {
            ctx->pc = 0x2C9D50u;
            goto label_2c9d50;
        }
    }
    ctx->pc = 0x2C9D30u;
label_2c9d30:
    // 0x2c9d30: 0x2121021  addu        $v0, $s0, $s2
    ctx->pc = 0x2c9d30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x2c9d34: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2C9D34u;
    {
        const bool branch_taken_0x2c9d34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C9D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9D34u;
        // 0x2c9d38: 0xac530004  sw          $s3, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9d34) {
            ctx->pc = 0x2C9D50u;
            goto label_2c9d50;
        }
    }
    ctx->pc = 0x2C9D3Cu;
label_2c9d3c:
    // 0x2c9d3c: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x2c9d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x2c9d40: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2c9d40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2c9d44: 0x53102a  slt         $v0, $v0, $s3
    ctx->pc = 0x2c9d44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x2c9d48: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2C9D48u;
    {
        const bool branch_taken_0x2c9d48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c9d48) {
            ctx->pc = 0x2C9D4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C9D48u;
            // 0x2c9d4c: 0xac730000  sw          $s3, 0x0($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C9D50u;
            goto label_2c9d50;
        }
    }
    ctx->pc = 0x2C9D50u;
label_2c9d50:
    // 0x2c9d50: 0x12800003  beqz        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C9D50u;
    {
        const bool branch_taken_0x2c9d50 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C9D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9D50u;
        // 0x2c9d54: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9d50) {
            ctx->pc = 0x2C9D60u;
            goto label_2c9d60;
        }
    }
    ctx->pc = 0x2C9D58u;
    // 0x2c9d58: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x2C9D58u;
    {
        const bool branch_taken_0x2c9d58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C9D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9D58u;
        // 0x2c9d5c: 0xa202018a  sb          $v0, 0x18A($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 394), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9d58) {
            ctx->pc = 0x2C9DD4u;
            goto label_2c9dd4;
        }
    }
    ctx->pc = 0x2C9D60u;
label_2c9d60:
    // 0x2c9d60: 0x2622ffe9  addiu       $v0, $s1, -0x17
    ctx->pc = 0x2c9d60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967273));
    // 0x2c9d64: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x2c9d64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2c9d68: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C9D68u;
    {
        const bool branch_taken_0x2c9d68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C9D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9D68u;
        // 0x2c9d6c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9d68) {
            ctx->pc = 0x2C9D78u;
            goto label_2c9d78;
        }
    }
    ctx->pc = 0x2C9D70u;
    // 0x2c9d70: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x2C9D70u;
    {
        const bool branch_taken_0x2c9d70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C9D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9D70u;
        // 0x2c9d74: 0xa202018b  sb          $v0, 0x18B($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 395), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9d70) {
            ctx->pc = 0x2C9DD4u;
            goto label_2c9dd4;
        }
    }
    ctx->pc = 0x2C9D78u;
label_2c9d78:
    // 0x2c9d78: 0x2622ffe7  addiu       $v0, $s1, -0x19
    ctx->pc = 0x2c9d78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967271));
    // 0x2c9d7c: 0x2c420010  sltiu       $v0, $v0, 0x10
    ctx->pc = 0x2c9d7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x2c9d80: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C9D80u;
    {
        const bool branch_taken_0x2c9d80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C9D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9D80u;
        // 0x2c9d84: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9d80) {
            ctx->pc = 0x2C9D90u;
            goto label_2c9d90;
        }
    }
    ctx->pc = 0x2C9D88u;
    // 0x2c9d88: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2C9D88u;
    {
        const bool branch_taken_0x2c9d88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C9D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9D88u;
        // 0x2c9d8c: 0xa202018c  sb          $v0, 0x18C($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 396), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9d88) {
            ctx->pc = 0x2C9DD4u;
            goto label_2c9dd4;
        }
    }
    ctx->pc = 0x2C9D90u;
label_2c9d90:
    // 0x2c9d90: 0x2622ffd7  addiu       $v0, $s1, -0x29
    ctx->pc = 0x2c9d90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967255));
    // 0x2c9d94: 0x2c42001a  sltiu       $v0, $v0, 0x1A
    ctx->pc = 0x2c9d94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x2c9d98: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C9D98u;
    {
        const bool branch_taken_0x2c9d98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C9D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9D98u;
        // 0x2c9d9c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9d98) {
            ctx->pc = 0x2C9DA8u;
            goto label_2c9da8;
        }
    }
    ctx->pc = 0x2C9DA0u;
    // 0x2c9da0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2C9DA0u;
    {
        const bool branch_taken_0x2c9da0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C9DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9DA0u;
        // 0x2c9da4: 0xa202018d  sb          $v0, 0x18D($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 397), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9da0) {
            ctx->pc = 0x2C9DD4u;
            goto label_2c9dd4;
        }
    }
    ctx->pc = 0x2C9DA8u;
label_2c9da8:
    // 0x2c9da8: 0x2622ffbd  addiu       $v0, $s1, -0x43
    ctx->pc = 0x2c9da8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967229));
    // 0x2c9dac: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x2c9dacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x2c9db0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C9DB0u;
    {
        const bool branch_taken_0x2c9db0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C9DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9DB0u;
        // 0x2c9db4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9db0) {
            ctx->pc = 0x2C9DC0u;
            goto label_2c9dc0;
        }
    }
    ctx->pc = 0x2C9DB8u;
    // 0x2c9db8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2C9DB8u;
    {
        const bool branch_taken_0x2c9db8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C9DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9DB8u;
        // 0x2c9dbc: 0xa202018e  sb          $v0, 0x18E($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 398), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9db8) {
            ctx->pc = 0x2C9DD4u;
            goto label_2c9dd4;
        }
    }
    ctx->pc = 0x2C9DC0u;
label_2c9dc0:
    // 0x2c9dc0: 0x2622ffb5  addiu       $v0, $s1, -0x4B
    ctx->pc = 0x2c9dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967221));
    // 0x2c9dc4: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x2c9dc4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x2c9dc8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2C9DC8u;
    {
        const bool branch_taken_0x2c9dc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C9DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9DC8u;
        // 0x2c9dcc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9dc8) {
            ctx->pc = 0x2C9DD4u;
            goto label_2c9dd4;
        }
    }
    ctx->pc = 0x2C9DD0u;
    // 0x2c9dd0: 0xa202018f  sb          $v0, 0x18F($s0)
    ctx->pc = 0x2c9dd0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 399), (uint8_t)GPR_U32(ctx, 2));
label_2c9dd4:
    // 0x2c9dd4: 0x2111821  addu        $v1, $s0, $s1
    ctx->pc = 0x2c9dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x2c9dd8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2c9dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c9ddc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2c9ddcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2c9de0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2c9de0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2c9de4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2c9de4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c9de8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x2c9de8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c9dec: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x2c9decu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c9df0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c9df0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c9df4: 0xa062013c  sb          $v0, 0x13C($v1)
    ctx->pc = 0x2c9df4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 316), (uint8_t)GPR_U32(ctx, 2));
    // 0x2c9df8: 0x3e00008  jr          $ra
    ctx->pc = 0x2C9DF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C9DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9DF8u;
        // 0x2c9dfc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C9DF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C9E00u;
}
