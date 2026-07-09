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

// Function: FUN_001e7be8
// Address: 0x1e7be8 - 0x1e7dd0
void FUN_001e7be8_0x1e7be8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001e7be8_0x1e7be8");
#endif

    switch (ctx->pc) {
        case 0x1e7c3cu: goto label_1e7c3c;
        case 0x1e7c90u: goto label_1e7c90;
        case 0x1e7cbcu: goto label_1e7cbc;
        case 0x1e7d0cu: goto label_1e7d0c;
        case 0x1e7d5cu: goto label_1e7d5c;
        case 0x1e7d9cu: goto label_1e7d9c;
        default: break;
    }

    ctx->pc = 0x1e7be8u;

    // 0x1e7be8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1e7be8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1e7bec: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x1e7becu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1e7bf0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x1e7bf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x1e7bf4: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x1e7bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x1e7bf8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x1e7bf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x1e7bfc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1e7bfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7c00: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1e7c00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7c04: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1e7c04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1e7c08: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1e7c08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1e7c0c: 0x24a5d1d8  addiu       $a1, $a1, -0x2E28
    ctx->pc = 0x1e7c0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955480));
    // 0x1e7c10: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1e7c10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1e7c14: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e7c14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7c18: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1e7c18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1e7c1c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1e7c1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7c20: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x1e7c20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x1e7c24: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1e7c24u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7c28: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x1e7c28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x1e7c2c: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1e7c2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1e7c30: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x1e7c30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x1e7c34: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E7C34u;
    SET_GPR_U32(ctx, 31, 0x1E7C3Cu);
    ctx->pc = 0x1E7C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7C34u;
    // 0x1e7c38: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E7C34u, 0x1E7C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7C3Cu;
label_1e7c3c:
    // 0x1e7c3c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e7c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e7c40: 0x1203002b  beq         $s0, $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x1E7C40u;
    {
        const bool branch_taken_0x1e7c40 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x1E7C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7C40u;
        // 0x1e7c44: 0x2a020002  slti        $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7c40) {
            ctx->pc = 0x1E7CF0u;
            goto label_1e7cf0;
        }
    }
    ctx->pc = 0x1E7C48u;
    // 0x1e7c48: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E7C48u;
    {
        const bool branch_taken_0x1e7c48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7C48u;
        // 0x1e7c4c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7c48) {
            ctx->pc = 0x1E7C60u;
            goto label_1e7c60;
        }
    }
    ctx->pc = 0x1E7C50u;
    // 0x1e7c50: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E7C50u;
    {
        const bool branch_taken_0x1e7c50 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7C50u;
        // 0x1e7c54: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7c50) {
            ctx->pc = 0x1E7C78u;
            goto label_1e7c78;
        }
    }
    ctx->pc = 0x1E7C58u;
    // 0x1e7c58: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x1E7C58u;
    {
        const bool branch_taken_0x1e7c58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7C58u;
        // 0x1e7c5c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7c58) {
            ctx->pc = 0x1E7DB4u;
            goto label_1e7db4;
        }
    }
    ctx->pc = 0x1E7C60u;
label_1e7c60:
    // 0x1e7c60: 0x12020035  beq         $s0, $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x1E7C60u;
    {
        const bool branch_taken_0x1e7c60 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E7C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7C60u;
        // 0x1e7c64: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7c60) {
            ctx->pc = 0x1E7D38u;
            goto label_1e7d38;
        }
    }
    ctx->pc = 0x1E7C68u;
    // 0x1e7c68: 0x12020043  beq         $s0, $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x1E7C68u;
    {
        const bool branch_taken_0x1e7c68 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E7C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7C68u;
        // 0x1e7c6c: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7c68) {
            ctx->pc = 0x1E7D78u;
            goto label_1e7d78;
        }
    }
    ctx->pc = 0x1E7C70u;
    // 0x1e7c70: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x1E7C70u;
    {
        const bool branch_taken_0x1e7c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7C70u;
        // 0x1e7c74: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7c70) {
            ctx->pc = 0x1E7DB4u;
            goto label_1e7db4;
        }
    }
    ctx->pc = 0x1E7C78u;
label_1e7c78:
    // 0x1e7c78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e7c78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7c7c: 0x24a5bb68  addiu       $a1, $a1, -0x4498
    ctx->pc = 0x1e7c7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949736));
    // 0x1e7c80: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x1e7c80u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x1e7c84: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1e7c84u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7c88: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E7C88u;
    SET_GPR_U32(ctx, 31, 0x1E7C90u);
    ctx->pc = 0x1E7C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7C88u;
    // 0x1e7c8c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E7C88u, 0x1E7C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7C90u;
label_1e7c90:
    // 0x1e7c90: 0x14400049  bnez        $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x1E7C90u;
    {
        const bool branch_taken_0x1e7c90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E7C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7C90u;
        // 0x1e7c94: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7c90) {
            ctx->pc = 0x1E7DB8u;
            goto label_1e7db8;
        }
    }
    ctx->pc = 0x1E7C98u;
    // 0x1e7c98: 0x8fa90000  lw          $t1, 0x0($sp)
    ctx->pc = 0x1e7c98u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e7c9c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e7c9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e7ca0: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x1e7ca0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1e7ca4: 0x24a5bbb0  addiu       $a1, $a1, -0x4450
    ctx->pc = 0x1e7ca4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949808));
    // 0x1e7ca8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e7ca8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7cac: 0x2529ffff  addiu       $t1, $t1, -0x1
    ctx->pc = 0x1e7cacu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
    // 0x1e7cb0: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x1e7cb0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x1e7cb4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E7CB4u;
    SET_GPR_U32(ctx, 31, 0x1E7CBCu);
    ctx->pc = 0x1E7CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7CB4u;
    // 0x1e7cb8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E7CB4u, 0x1E7CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7CBCu;
label_1e7cbc:
    // 0x1e7cbc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E7CBCu;
    {
        const bool branch_taken_0x1e7cbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7CBCu;
        // 0x1e7cc0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7cbc) {
            ctx->pc = 0x1E7CCCu;
            goto label_1e7ccc;
        }
    }
    ctx->pc = 0x1E7CC4u;
    // 0x1e7cc4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e7cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e7cc8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1e7cc8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e7ccc:
    // 0x1e7ccc: 0x1440003a  bnez        $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x1E7CCCu;
    {
        const bool branch_taken_0x1e7ccc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E7CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7CCCu;
        // 0x1e7cd0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7ccc) {
            ctx->pc = 0x1E7DB8u;
            goto label_1e7db8;
        }
    }
    ctx->pc = 0x1E7CD4u;
    // 0x1e7cd4: 0x10600037  beqz        $v1, . + 4 + (0x37 << 2)
    ctx->pc = 0x1E7CD4u;
    {
        const bool branch_taken_0x1e7cd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7CD4u;
        // 0x1e7cd8: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7cd4) {
            ctx->pc = 0x1E7DB4u;
            goto label_1e7db4;
        }
    }
    ctx->pc = 0x1E7CDCu;
    // 0x1e7cdc: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x1e7cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1e7ce0: 0x24420128  addiu       $v0, $v0, 0x128
    ctx->pc = 0x1e7ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 296));
    // 0x1e7ce4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1e7ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1e7ce8: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x1E7CE8u;
    {
        const bool branch_taken_0x1e7ce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7CE8u;
        // 0x1e7cec: 0x8c720000  lw          $s2, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7ce8) {
            ctx->pc = 0x1E7DB4u;
            goto label_1e7db4;
        }
    }
    ctx->pc = 0x1E7CF0u;
label_1e7cf0:
    // 0x1e7cf0: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e7cf0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e7cf4: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x1e7cf4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7cf8: 0x24a5bc08  addiu       $a1, $a1, -0x43F8
    ctx->pc = 0x1e7cf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949896));
    // 0x1e7cfc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e7cfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7d00: 0x37a6000c  ori         $a2, $sp, 0xC
    ctx->pc = 0x1e7d00u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x1e7d04: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E7D04u;
    SET_GPR_U32(ctx, 31, 0x1E7D0Cu);
    ctx->pc = 0x1E7D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7D04u;
    // 0x1e7d08: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E7D04u, 0x1E7D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7D0Cu;
label_1e7d0c:
    // 0x1e7d0c: 0x1440002a  bnez        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x1E7D0Cu;
    {
        const bool branch_taken_0x1e7d0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E7D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7D0Cu;
        // 0x1e7d10: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7d0c) {
            ctx->pc = 0x1E7DB8u;
            goto label_1e7db8;
        }
    }
    ctx->pc = 0x1E7D14u;
    // 0x1e7d14: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x1e7d14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1e7d18: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1e7d18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1e7d1c: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E7D1Cu;
    {
        const bool branch_taken_0x1e7d1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1E7D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7D1Cu;
        // 0x1e7d20: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7d1c) {
            ctx->pc = 0x1E7D2Cu;
            goto label_1e7d2c;
        }
    }
    ctx->pc = 0x1E7D24u;
    // 0x1e7d24: 0x14430024  bne         $v0, $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x1E7D24u;
    {
        const bool branch_taken_0x1e7d24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1E7D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7D24u;
        // 0x1e7d28: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7d24) {
            ctx->pc = 0x1E7DB8u;
            goto label_1e7db8;
        }
    }
    ctx->pc = 0x1E7D2Cu;
label_1e7d2c:
    // 0x1e7d2c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x1e7d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x1e7d30: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x1E7D30u;
    {
        const bool branch_taken_0x1e7d30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7D30u;
        // 0x1e7d34: 0x8c52012c  lw          $s2, 0x12C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 300)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7d30) {
            ctx->pc = 0x1E7DB4u;
            goto label_1e7db4;
        }
    }
    ctx->pc = 0x1E7D38u;
label_1e7d38:
    // 0x1e7d38: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e7d38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e7d3c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1e7d3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7d40: 0x24a5bc50  addiu       $a1, $a1, -0x43B0
    ctx->pc = 0x1e7d40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949968));
    // 0x1e7d44: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e7d44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7d48: 0x27a60014  addiu       $a2, $sp, 0x14
    ctx->pc = 0x1e7d48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x1e7d4c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1e7d4cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7d50: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x1e7d50u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e7d54: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E7D54u;
    SET_GPR_U32(ctx, 31, 0x1E7D5Cu);
    ctx->pc = 0x1E7D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7D54u;
    // 0x1e7d58: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E7D54u, 0x1E7D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7D5Cu;
label_1e7d5c:
    // 0x1e7d5c: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1E7D5Cu;
    {
        const bool branch_taken_0x1e7d5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E7D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7D5Cu;
        // 0x1e7d60: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7d5c) {
            ctx->pc = 0x1E7DB8u;
            goto label_1e7db8;
        }
    }
    ctx->pc = 0x1E7D64u;
    // 0x1e7d64: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x1e7d64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x1e7d68: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x1e7d68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1e7d6c: 0x8c620130  lw          $v0, 0x130($v1)
    ctx->pc = 0x1e7d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x940130u));
    // 0x1e7d70: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1E7D70u;
    {
        const bool branch_taken_0x1e7d70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7D70u;
        // 0x1e7d74: 0x449018  mult        $s2, $v0, $a0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 18, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7d70) {
            ctx->pc = 0x1E7DB4u;
            goto label_1e7db4;
        }
    }
    ctx->pc = 0x1E7D78u;
label_1e7d78:
    // 0x1e7d78: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1e7d78u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7d7c: 0x24a5bcb8  addiu       $a1, $a1, -0x4348
    ctx->pc = 0x1e7d7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950072));
    // 0x1e7d80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e7d80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7d84: 0x27a60014  addiu       $a2, $sp, 0x14
    ctx->pc = 0x1e7d84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x1e7d88: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1e7d88u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7d8c: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x1e7d8cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e7d90: 0x240a0005  addiu       $t2, $zero, 0x5
    ctx->pc = 0x1e7d90u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1e7d94: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E7D94u;
    SET_GPR_U32(ctx, 31, 0x1E7D9Cu);
    ctx->pc = 0x1E7D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7D94u;
    // 0x1e7d98: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E7D94u, 0x1E7D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7D9Cu;
label_1e7d9c:
    // 0x1e7d9c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E7D9Cu;
    {
        const bool branch_taken_0x1e7d9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E7DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7D9Cu;
        // 0x1e7da0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7d9c) {
            ctx->pc = 0x1E7DB8u;
            goto label_1e7db8;
        }
    }
    ctx->pc = 0x1E7DA4u;
    // 0x1e7da4: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x1e7da4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x1e7da8: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x1e7da8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1e7dac: 0x8c620134  lw          $v0, 0x134($v1)
    ctx->pc = 0x1e7dacu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x940134u));
    // 0x1e7db0: 0x449018  mult        $s2, $v0, $a0
    ctx->pc = 0x1e7db0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 18, (int32_t)result); }
label_1e7db4:
    // 0x1e7db4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x1e7db4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1e7db8:
    // 0x1e7db8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x1e7db8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e7dbc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x1e7dbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e7dc0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1e7dc0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e7dc4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1e7dc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e7dc8: 0x3e00008  jr          $ra
    ctx->pc = 0x1E7DC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E7DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7DC8u;
        // 0x1e7dcc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E7DC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E7DD0u;
}
