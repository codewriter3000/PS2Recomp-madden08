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

// Function: sub_001B7BB0
// Address: 0x1b7bb0 - 0x1b7d40
void sub_001B7BB0_0x1b7bb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B7BB0_0x1b7bb0");
#endif

    switch (ctx->pc) {
        case 0x1b7c24u: goto label_1b7c24;
        case 0x1b7c50u: goto label_1b7c50;
        case 0x1b7c60u: goto label_1b7c60;
        case 0x1b7cf4u: goto label_1b7cf4;
        case 0x1b7d0cu: goto label_1b7d0c;
        default: break;
    }

    ctx->pc = 0x1b7bb0u;

    // 0x1b7bb0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1b7bb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1b7bb4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1b7bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1b7bb8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1b7bb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1b7bbc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1b7bbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1b7bc0: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x1b7bc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x1b7bc4: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1b7bc4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7bc8: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x1b7bc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x1b7bcc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1b7bccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7bd0: 0x30d3ffff  andi        $s3, $a2, 0xFFFF
    ctx->pc = 0x1b7bd0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x1b7bd4: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1b7bd4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1b7bd8: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x1b7bd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x1b7bdc: 0x24a5dd00  addiu       $a1, $a1, -0x2300
    ctx->pc = 0x1b7bdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958336));
    // 0x1b7be0: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x1b7be0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x1b7be4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b7be4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7be8: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x1b7be8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x1b7bec: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1b7becu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7bf0: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x1b7bf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x1b7bf4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1b7bf4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7bf8: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x1b7bf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x1b7bfc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1b7bfcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7c00: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1b7c00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1b7c04: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1b7c04u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7c08: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1b7c08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1b7c0c: 0x240a03e0  addiu       $t2, $zero, 0x3E0
    ctx->pc = 0x1b7c0cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    // 0x1b7c10: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1b7c10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1b7c14: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1b7c14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7c18: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1b7c18u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1b7c1c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B7C1Cu;
    SET_GPR_U32(ctx, 31, 0x1B7C24u);
    ctx->pc = 0x1B7C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7C1Cu;
    // 0x1b7c20: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B7C1Cu, 0x1B7C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7C24u;
label_1b7c24:
    // 0x1b7c24: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b7c24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7c28: 0x16000021  bnez        $s0, . + 4 + (0x21 << 2)
    ctx->pc = 0x1B7C28u;
    {
        const bool branch_taken_0x1b7c28 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B7C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7C28u;
        // 0x1b7c2c: 0x213102b  sltu        $v0, $s0, $s3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7c28) {
            ctx->pc = 0x1B7CB0u;
            goto label_1b7cb0;
        }
    }
    ctx->pc = 0x1B7C30u;
    // 0x1b7c30: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1B7C30u;
    {
        const bool branch_taken_0x1b7c30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7C30u;
        // 0x1b7c34: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7c30) {
            ctx->pc = 0x1B7CB0u;
            goto label_1b7cb0;
        }
    }
    ctx->pc = 0x1B7C38u;
    // 0x1b7c38: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x1b7c38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x1b7c3c: 0x242a018  mult        $s4, $s2, $v0
    ctx->pc = 0x1b7c3cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 20, (int32_t)result); }
    // 0x1b7c40: 0x2477f068  addiu       $s7, $v1, -0xF98
    ctx->pc = 0x1b7c40u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963304));
    // 0x1b7c44: 0x3c160011  lui         $s6, 0x11
    ctx->pc = 0x1b7c44u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)17 << 16));
    // 0x1b7c48: 0x2e520002  sltiu       $s2, $s2, 0x2
    ctx->pc = 0x1b7c48u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1b7c4c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b7c4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b7c50:
    // 0x1b7c50: 0x26c57330  addiu       $a1, $s6, 0x7330
    ctx->pc = 0x1b7c50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 29488));
    // 0x1b7c54: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1b7c54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7c58: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B7C58u;
    SET_GPR_U32(ctx, 31, 0x1B7C60u);
    ctx->pc = 0x1B7C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7C58u;
    // 0x1b7c5c: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B7C58u, 0x1B7C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7C60u;
label_1b7c60:
    // 0x1b7c60: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b7c60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7c64: 0x16000012  bnez        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1B7C64u;
    {
        const bool branch_taken_0x1b7c64 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B7C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7C64u;
        // 0x1b7c68: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7c64) {
            ctx->pc = 0x1B7CB0u;
            goto label_1b7cb0;
        }
    }
    ctx->pc = 0x1B7C6Cu;
    // 0x1b7c6c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x1b7c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b7c70: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x1b7c70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x1b7c74: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B7C74u;
    {
        const bool branch_taken_0x1b7c74 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7C74u;
        // 0x1b7c78: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7c74) {
            ctx->pc = 0x1B7C98u;
            goto label_1b7c98;
        }
    }
    ctx->pc = 0x1B7C7Cu;
    // 0x1b7c7c: 0x2e220006  sltiu       $v0, $s1, 0x6
    ctx->pc = 0x1b7c7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x1b7c80: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B7C80u;
    {
        const bool branch_taken_0x1b7c80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7C80u;
        // 0x1b7c84: 0x111040  sll         $v0, $s1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7c80) {
            ctx->pc = 0x1B7C98u;
            goto label_1b7c98;
        }
    }
    ctx->pc = 0x1B7C88u;
    // 0x1b7c88: 0x97a30010  lhu         $v1, 0x10($sp)
    ctx->pc = 0x1b7c88u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b7c8c: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x1b7c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x1b7c90: 0x571021  addu        $v0, $v0, $s7
    ctx->pc = 0x1b7c90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x1b7c94: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1b7c94u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
label_1b7c98:
    // 0x1b7c98: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x1b7c98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1b7c9c: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B7C9Cu;
    {
        const bool branch_taken_0x1b7c9c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B7CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7C9Cu;
        // 0x1b7ca0: 0x3051ffff  andi        $s1, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7c9c) {
            ctx->pc = 0x1B7CB0u;
            goto label_1b7cb0;
        }
    }
    ctx->pc = 0x1B7CA4u;
    // 0x1b7ca4: 0x233102b  sltu        $v0, $s1, $s3
    ctx->pc = 0x1b7ca4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x1b7ca8: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x1B7CA8u;
    {
        const bool branch_taken_0x1b7ca8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B7CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7CA8u;
        // 0x1b7cac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7ca8) {
            ctx->pc = 0x1B7C50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b7c50;
        }
    }
    ctx->pc = 0x1B7CB0u;
label_1b7cb0:
    // 0x1b7cb0: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B7CB0u;
    {
        const bool branch_taken_0x1b7cb0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7CB0u;
        // 0x1b7cb4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7cb0) {
            ctx->pc = 0x1B7CD4u;
            goto label_1b7cd4;
        }
    }
    ctx->pc = 0x1B7CB8u;
    // 0x1b7cb8: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1b7cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1b7cbc: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B7CBCu;
    {
        const bool branch_taken_0x1b7cbc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B7CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7CBCu;
        // 0x1b7cc0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7cbc) {
            ctx->pc = 0x1B7CD4u;
            goto label_1b7cd4;
        }
    }
    ctx->pc = 0x1B7CC4u;
    // 0x1b7cc4: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B7CC4u;
    {
        const bool branch_taken_0x1b7cc4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B7CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7CC4u;
        // 0x1b7cc8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7cc4) {
            ctx->pc = 0x1B7CD4u;
            goto label_1b7cd4;
        }
    }
    ctx->pc = 0x1B7CCCu;
    // 0x1b7ccc: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B7CCCu;
    {
        const bool branch_taken_0x1b7ccc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B7CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7CCCu;
        // 0x1b7cd0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7ccc) {
            ctx->pc = 0x1B7CDCu;
            goto label_1b7cdc;
        }
    }
    ctx->pc = 0x1B7CD4u;
label_1b7cd4:
    // 0x1b7cd4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b7cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b7cd8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b7cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b7cdc:
    // 0x1b7cdc: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B7CDCu;
    {
        const bool branch_taken_0x1b7cdc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B7CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7CDCu;
        // 0x1b7ce0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7cdc) {
            ctx->pc = 0x1B7CFCu;
            goto label_1b7cfc;
        }
    }
    ctx->pc = 0x1B7CE4u;
    // 0x1b7ce4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B7CE4u;
    {
        const bool branch_taken_0x1b7ce4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7CE4u;
        // 0x1b7ce8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7ce4) {
            ctx->pc = 0x1B7D0Cu;
            goto label_1b7d0c;
        }
    }
    ctx->pc = 0x1B7CECu;
    // 0x1b7cec: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1B7CECu;
    SET_GPR_U32(ctx, 31, 0x1B7CF4u);
    ctx->pc = 0x1B7CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7CECu;
    // 0x1b7cf0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1B7CECu, 0x1B7CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7CF4u;
label_1b7cf4:
    // 0x1b7cf4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1B7CF4u;
    {
        const bool branch_taken_0x1b7cf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7CF4u;
        // 0x1b7cf8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7cf4) {
            ctx->pc = 0x1B7D0Cu;
            goto label_1b7d0c;
        }
    }
    ctx->pc = 0x1B7CFCu;
label_1b7cfc:
    // 0x1b7cfc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B7CFCu;
    {
        const bool branch_taken_0x1b7cfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7CFCu;
        // 0x1b7d00: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7cfc) {
            ctx->pc = 0x1B7D10u;
            goto label_1b7d10;
        }
    }
    ctx->pc = 0x1B7D04u;
    // 0x1b7d04: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1B7D04u;
    SET_GPR_U32(ctx, 31, 0x1B7D0Cu);
    ctx->pc = 0x1B7D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7D04u;
    // 0x1b7d08: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1B7D04u, 0x1B7D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7D0Cu;
label_1b7d0c:
    // 0x1b7d0c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1b7d0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b7d10:
    // 0x1b7d10: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x1b7d10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1b7d14: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x1b7d14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1b7d18: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x1b7d18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1b7d1c: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x1b7d1cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1b7d20: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x1b7d20u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1b7d24: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1b7d24u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b7d28: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x1b7d28u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b7d2c: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x1b7d2cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b7d30: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1b7d30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b7d34: 0x3e00008  jr          $ra
    ctx->pc = 0x1B7D34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B7D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7D34u;
        // 0x1b7d38: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B7D34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B7D3Cu;
    // 0x1b7d3c: 0x0  nop
    ctx->pc = 0x1b7d3cu;
    // NOP
}
