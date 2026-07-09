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

// Function: sub_001E9C88
// Address: 0x1e9c88 - 0x1e9da0
void sub_001E9C88_0x1e9c88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E9C88_0x1e9c88");
#endif

    switch (ctx->pc) {
        case 0x1e9cd0u: goto label_1e9cd0;
        case 0x1e9d00u: goto label_1e9d00;
        case 0x1e9d18u: goto label_1e9d18;
        case 0x1e9d58u: goto label_1e9d58;
        default: break;
    }

    ctx->pc = 0x1e9c88u;

    // 0x1e9c88: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1e9c88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1e9c8c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x1e9c8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x1e9c90: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1e9c90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1e9c94: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1e9c94u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9c98: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x1e9c98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x1e9c9c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1e9c9cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9ca0: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x1e9ca0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9ca4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e9ca4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e9ca8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x1e9ca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x1e9cac: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1e9cacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9cb0: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x1e9cb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x1e9cb4: 0x24a5c970  addiu       $a1, $a1, -0x3690
    ctx->pc = 0x1e9cb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953328));
    // 0x1e9cb8: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x1e9cb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x1e9cbc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e9cbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9cc0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e9cc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1e9cc4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1e9cc4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9cc8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E9CC8u;
    SET_GPR_U32(ctx, 31, 0x1E9CD0u);
    ctx->pc = 0x1E9CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9CC8u;
    // 0x1e9ccc: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E9CC8u, 0x1E9CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9CD0u;
label_1e9cd0:
    // 0x1e9cd0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1e9cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e9cd4: 0x28630015  slti        $v1, $v1, 0x15
    ctx->pc = 0x1e9cd4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x1e9cd8: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E9CD8u;
    {
        const bool branch_taken_0x1e9cd8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E9CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9CD8u;
        // 0x1e9cdc: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9cd8) {
            ctx->pc = 0x1E9CE8u;
            goto label_1e9ce8;
        }
    }
    ctx->pc = 0x1E9CE0u;
    // 0x1e9ce0: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x1e9ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1e9ce4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1e9ce4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_1e9ce8:
    // 0x1e9ce8: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x1e9ce8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e9cec: 0x5000017  bltz        $t0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1E9CECu;
    {
        const bool branch_taken_0x1e9cec = (GPR_S32(ctx, 8) < 0);
        ctx->pc = 0x1E9CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9CECu;
        // 0x1e9cf0: 0x232102b  sltu        $v0, $s1, $s2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9cec) {
            ctx->pc = 0x1E9D4Cu;
            goto label_1e9d4c;
        }
    }
    ctx->pc = 0x1E9CF4u;
    // 0x1e9cf4: 0x1240001f  beqz        $s2, . + 4 + (0x1F << 2)
    ctx->pc = 0x1E9CF4u;
    {
        const bool branch_taken_0x1e9cf4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E9CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9CF4u;
        // 0x1e9cf8: 0x3c150013  lui         $s5, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9cf4) {
            ctx->pc = 0x1E9D74u;
            goto label_1e9d74;
        }
    }
    ctx->pc = 0x1E9CFCu;
    // 0x1e9cfc: 0x118080  sll         $s0, $s1, 2
    ctx->pc = 0x1e9cfcu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_1e9d00:
    // 0x1e9d00: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e9d00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9d04: 0x2708021  addu        $s0, $s3, $s0
    ctx->pc = 0x1e9d04u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x1e9d08: 0x26a5c998  addiu       $a1, $s5, -0x3668
    ctx->pc = 0x1e9d08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294953368));
    // 0x1e9d0c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1e9d0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9d10: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E9D10u;
    SET_GPR_U32(ctx, 31, 0x1E9D18u);
    ctx->pc = 0x1E9D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9D10u;
    // 0x1e9d14: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E9D10u, 0x1E9D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9D18u;
label_1e9d18:
    // 0x1e9d18: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1e9d18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e9d1c: 0x26250001  addiu       $a1, $s1, 0x1
    ctx->pc = 0x1e9d1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1e9d20: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1e9d20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1e9d24: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1e9d24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9d28: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1e9d28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1e9d2c: 0xa4880b  movn        $s1, $a1, $a0
    ctx->pc = 0x1e9d2cu;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 5));
    // 0x1e9d30: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x1e9d30u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9d34: 0x5000004  bltz        $t0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E9D34u;
    {
        const bool branch_taken_0x1e9d34 = (GPR_S32(ctx, 8) < 0);
        ctx->pc = 0x1E9D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9D34u;
        // 0x1e9d38: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9d34) {
            ctx->pc = 0x1E9D48u;
            goto label_1e9d48;
        }
    }
    ctx->pc = 0x1E9D3Cu;
    // 0x1e9d3c: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x1e9d3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x1e9d40: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x1E9D40u;
    {
        const bool branch_taken_0x1e9d40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E9D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9D40u;
        // 0x1e9d44: 0x118080  sll         $s0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9d40) {
            ctx->pc = 0x1E9D00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1e9d00;
        }
    }
    ctx->pc = 0x1E9D48u;
label_1e9d48:
    // 0x1e9d48: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x1e9d48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_1e9d4c:
    // 0x1e9d4c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E9D4Cu;
    {
        const bool branch_taken_0x1e9d4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E9D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9D4Cu;
        // 0x1e9d50: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9d4c) {
            ctx->pc = 0x1E9D74u;
            goto label_1e9d74;
        }
    }
    ctx->pc = 0x1E9D54u;
    // 0x1e9d54: 0x532021  addu        $a0, $v0, $s3
    ctx->pc = 0x1e9d54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
label_1e9d58:
    // 0x1e9d58: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x1e9d58u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x1e9d5c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1e9d5cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1e9d60: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x1e9d60u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x1e9d64: 0x0  nop
    ctx->pc = 0x1e9d64u;
    // NOP
    // 0x1e9d68: 0x0  nop
    ctx->pc = 0x1e9d68u;
    // NOP
    // 0x1e9d6c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1E9D6Cu;
    {
        const bool branch_taken_0x1e9d6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E9D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9D6Cu;
        // 0x1e9d70: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9d6c) {
            ctx->pc = 0x1E9D58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1e9d58;
        }
    }
    ctx->pc = 0x1E9D74u;
label_1e9d74:
    // 0x1e9d74: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x1e9d74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1e9d78: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x1e9d78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9d7c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x1e9d7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e9d80: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x1e9d80u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e9d84: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1e9d84u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e9d88: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x1e9d88u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e9d8c: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x1e9d8cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e9d90: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1e9d90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e9d94: 0x3e00008  jr          $ra
    ctx->pc = 0x1E9D94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E9D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9D94u;
        // 0x1e9d98: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E9D94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E9D9Cu;
    // 0x1e9d9c: 0x0  nop
    ctx->pc = 0x1e9d9cu;
    // NOP
}
