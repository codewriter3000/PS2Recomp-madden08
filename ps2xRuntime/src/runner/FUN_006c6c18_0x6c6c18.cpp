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

// Function: FUN_006c6c18
// Address: 0x6c6c18 - 0x6c6ef0
void FUN_006c6c18_0x6c6c18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c6c18_0x6c6c18");
#endif

    switch (ctx->pc) {
        case 0x6c6c40u: goto label_6c6c40;
        case 0x6c6c48u: goto label_6c6c48;
        case 0x6c6d20u: goto label_6c6d20;
        case 0x6c6d28u: goto label_6c6d28;
        case 0x6c6d30u: goto label_6c6d30;
        case 0x6c6d38u: goto label_6c6d38;
        case 0x6c6d40u: goto label_6c6d40;
        case 0x6c6d58u: goto label_6c6d58;
        case 0x6c6d80u: goto label_6c6d80;
        case 0x6c6d9cu: goto label_6c6d9c;
        case 0x6c6db4u: goto label_6c6db4;
        case 0x6c6dd4u: goto label_6c6dd4;
        case 0x6c6dfcu: goto label_6c6dfc;
        case 0x6c6e10u: goto label_6c6e10;
        case 0x6c6e28u: goto label_6c6e28;
        case 0x6c6e3cu: goto label_6c6e3c;
        case 0x6c6e70u: goto label_6c6e70;
        case 0x6c6ea0u: goto label_6c6ea0;
        case 0x6c6ec0u: goto label_6c6ec0;
        default: break;
    }

    ctx->pc = 0x6c6c18u;

    // 0x6c6c18: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6c6c18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6c6c1c: 0x2402003f  addiu       $v0, $zero, 0x3F
    ctx->pc = 0x6c6c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x6c6c20: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6c6c20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6c6c24: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6c6c24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6c6c28: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x6c6c28u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c6c2c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6c6c2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6c6c30: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6c6c30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6c6c34: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x6c6c34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x6c6c38: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6C6C38u;
    SET_GPR_U32(ctx, 31, 0x6C6C40u);
    ctx->pc = 0x6C6C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C6C38u;
    // 0x6c6c3c: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6C6C38u, 0x6C6C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C6C40u;
label_6c6c40:
    // 0x6c6c40: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x6C6C40u;
    SET_GPR_U32(ctx, 31, 0x6C6C48u);
    ctx->pc = 0x6C6C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C6C40u;
    // 0x6c6c44: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x6C6C40u, 0x6C6C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C6C48u;
label_6c6c48:
    // 0x6c6c48: 0x14400067  bnez        $v0, . + 4 + (0x67 << 2)
    ctx->pc = 0x6C6C48u;
    {
        const bool branch_taken_0x6c6c48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6C6C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6C48u;
        // 0x6c6c4c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6c48) {
            ctx->pc = 0x6C6DE8u;
            goto label_6c6de8;
        }
    }
    ctx->pc = 0x6C6C50u;
    // 0x6c6c50: 0x12000022  beqz        $s0, . + 4 + (0x22 << 2)
    ctx->pc = 0x6C6C50u;
    {
        const bool branch_taken_0x6c6c50 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C6C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6C50u;
        // 0x6c6c54: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6c50) {
            ctx->pc = 0x6C6CDCu;
            goto label_6c6cdc;
        }
    }
    ctx->pc = 0x6C6C58u;
    // 0x6c6c58: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x6c6c58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6c6c5c: 0x1202001f  beq         $s0, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x6C6C5Cu;
    {
        const bool branch_taken_0x6c6c5c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C6C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6C5Cu;
        // 0x6c6c60: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6c5c) {
            ctx->pc = 0x6C6CDCu;
            goto label_6c6cdc;
        }
    }
    ctx->pc = 0x6C6C64u;
    // 0x6c6c64: 0x1202001d  beq         $s0, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x6C6C64u;
    {
        const bool branch_taken_0x6c6c64 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C6C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6C64u;
        // 0x6c6c68: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6c64) {
            ctx->pc = 0x6C6CDCu;
            goto label_6c6cdc;
        }
    }
    ctx->pc = 0x6C6C6Cu;
    // 0x6c6c6c: 0x1202001b  beq         $s0, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x6C6C6Cu;
    {
        const bool branch_taken_0x6c6c6c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C6C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6C6Cu;
        // 0x6c6c70: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6c6c) {
            ctx->pc = 0x6C6CDCu;
            goto label_6c6cdc;
        }
    }
    ctx->pc = 0x6C6C74u;
    // 0x6c6c74: 0x12020019  beq         $s0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x6C6C74u;
    {
        const bool branch_taken_0x6c6c74 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C6C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6C74u;
        // 0x6c6c78: 0x24030009  addiu       $v1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6c74) {
            ctx->pc = 0x6C6CDCu;
            goto label_6c6cdc;
        }
    }
    ctx->pc = 0x6C6C7Cu;
    // 0x6c6c7c: 0x12030017  beq         $s0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x6C6C7Cu;
    {
        const bool branch_taken_0x6c6c7c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x6C6C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6C7Cu;
        // 0x6c6c80: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6c7c) {
            ctx->pc = 0x6C6CDCu;
            goto label_6c6cdc;
        }
    }
    ctx->pc = 0x6C6C84u;
    // 0x6c6c84: 0x12020015  beq         $s0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x6C6C84u;
    {
        const bool branch_taken_0x6c6c84 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C6C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6C84u;
        // 0x6c6c88: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6c84) {
            ctx->pc = 0x6C6CDCu;
            goto label_6c6cdc;
        }
    }
    ctx->pc = 0x6C6C8Cu;
    // 0x6c6c8c: 0x52020014  beql        $s0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x6C6C8Cu;
    {
        const bool branch_taken_0x6c6c8c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x6c6c8c) {
            ctx->pc = 0x6C6C90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6C6C8Cu;
            // 0x6c6c90: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6C6CE0u;
            goto label_6c6ce0;
        }
    }
    ctx->pc = 0x6C6C94u;
    // 0x6c6c94: 0x12030011  beq         $s0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x6C6C94u;
    {
        const bool branch_taken_0x6c6c94 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x6C6C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6C94u;
        // 0x6c6c98: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6c94) {
            ctx->pc = 0x6C6CDCu;
            goto label_6c6cdc;
        }
    }
    ctx->pc = 0x6C6C9Cu;
    // 0x6c6c9c: 0x1202000f  beq         $s0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x6C6C9Cu;
    {
        const bool branch_taken_0x6c6c9c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C6CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6C9Cu;
        // 0x6c6ca0: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6c9c) {
            ctx->pc = 0x6C6CDCu;
            goto label_6c6cdc;
        }
    }
    ctx->pc = 0x6C6CA4u;
    // 0x6c6ca4: 0x1202000d  beq         $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6C6CA4u;
    {
        const bool branch_taken_0x6c6ca4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C6CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6CA4u;
        // 0x6c6ca8: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6ca4) {
            ctx->pc = 0x6C6CDCu;
            goto label_6c6cdc;
        }
    }
    ctx->pc = 0x6C6CACu;
    // 0x6c6cac: 0x1202000b  beq         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6C6CACu;
    {
        const bool branch_taken_0x6c6cac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C6CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6CACu;
        // 0x6c6cb0: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6cac) {
            ctx->pc = 0x6C6CDCu;
            goto label_6c6cdc;
        }
    }
    ctx->pc = 0x6C6CB4u;
    // 0x6c6cb4: 0x12020009  beq         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6C6CB4u;
    {
        const bool branch_taken_0x6c6cb4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C6CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6CB4u;
        // 0x6c6cb8: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6cb4) {
            ctx->pc = 0x6C6CDCu;
            goto label_6c6cdc;
        }
    }
    ctx->pc = 0x6C6CBCu;
    // 0x6c6cbc: 0x12020007  beq         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6C6CBCu;
    {
        const bool branch_taken_0x6c6cbc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C6CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6CBCu;
        // 0x6c6cc0: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6cbc) {
            ctx->pc = 0x6C6CDCu;
            goto label_6c6cdc;
        }
    }
    ctx->pc = 0x6C6CC4u;
    // 0x6c6cc4: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6C6CC4u;
    {
        const bool branch_taken_0x6c6cc4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C6CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6CC4u;
        // 0x6c6cc8: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6cc4) {
            ctx->pc = 0x6C6CDCu;
            goto label_6c6cdc;
        }
    }
    ctx->pc = 0x6C6CCCu;
    // 0x6c6ccc: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6C6CCCu;
    {
        const bool branch_taken_0x6c6ccc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C6CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6CCCu;
        // 0x6c6cd0: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6ccc) {
            ctx->pc = 0x6C6CDCu;
            goto label_6c6cdc;
        }
    }
    ctx->pc = 0x6C6CD4u;
    // 0x6c6cd4: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6C6CD4u;
    {
        const bool branch_taken_0x6c6cd4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6C6CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6CD4u;
        // 0x6c6cd8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6cd4) {
            ctx->pc = 0x6C6CE4u;
            goto label_6c6ce4;
        }
    }
    ctx->pc = 0x6C6CDCu;
label_6c6cdc:
    // 0x6c6cdc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6c6cdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6c6ce0:
    // 0x6c6ce0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6c6ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6c6ce4:
    // 0x6c6ce4: 0x1482002b  bne         $a0, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x6C6CE4u;
    {
        const bool branch_taken_0x6c6ce4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x6C6CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6CE4u;
        // 0x6c6ce8: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6ce4) {
            ctx->pc = 0x6C6D94u;
            goto label_6c6d94;
        }
    }
    ctx->pc = 0x6C6CECu;
    // 0x6c6cec: 0x16020020  bne         $s0, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x6C6CECu;
    {
        const bool branch_taken_0x6c6cec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6C6CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6CECu;
        // 0x6c6cf0: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6cec) {
            ctx->pc = 0x6C6D70u;
            goto label_6c6d70;
        }
    }
    ctx->pc = 0x6C6CF4u;
    // 0x6c6cf4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6c6cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6c6cf8: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x6c6cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x6c6cfc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6C6CFCu;
    {
        const bool branch_taken_0x6c6cfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C6D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6CFCu;
        // 0x6c6d00: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6cfc) {
            ctx->pc = 0x6C6D10u;
            goto label_6c6d10;
        }
    }
    ctx->pc = 0x6C6D04u;
    // 0x6c6d04: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x6c6d04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x6c6d08: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x6c6d08u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c6d0c: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x6c6d0cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_6c6d10:
    // 0x6c6d10: 0x10600017  beqz        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x6C6D10u;
    {
        const bool branch_taken_0x6c6d10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C6D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6D10u;
        // 0x6c6d14: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6d10) {
            ctx->pc = 0x6C6D70u;
            goto label_6c6d70;
        }
    }
    ctx->pc = 0x6C6D18u;
    // 0x6c6d18: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x6C6D18u;
    SET_GPR_U32(ctx, 31, 0x6C6D20u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x6C6D18u, 0x6C6D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C6D20u;
label_6c6d20:
    // 0x6c6d20: 0xc12688e  jal         func_49A238
    ctx->pc = 0x6C6D20u;
    SET_GPR_U32(ctx, 31, 0x6C6D28u);
    ctx->pc = 0x6C6D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C6D20u;
    // 0x6c6d24: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A238u, 0x6C6D20u, 0x6C6D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C6D28u;
label_6c6d28:
    // 0x6c6d28: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x6C6D28u;
    SET_GPR_U32(ctx, 31, 0x6C6D30u);
    ctx->pc = 0x6C6D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C6D28u;
    // 0x6c6d2c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x6C6D28u, 0x6C6D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C6D30u;
label_6c6d30:
    // 0x6c6d30: 0xc12688e  jal         func_49A238
    ctx->pc = 0x6C6D30u;
    SET_GPR_U32(ctx, 31, 0x6C6D38u);
    ctx->pc = 0x6C6D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C6D30u;
    // 0x6c6d34: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A238u, 0x6C6D30u, 0x6C6D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C6D38u;
label_6c6d38:
    // 0x6c6d38: 0xc1d1cea  jal         func_7473A8
    ctx->pc = 0x6C6D38u;
    SET_GPR_U32(ctx, 31, 0x6C6D40u);
    ctx->pc = 0x6C6D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C6D38u;
    // 0x6c6d3c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7473A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7473A8u, 0x6C6D38u, 0x6C6D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C6D40u;
label_6c6d40:
    // 0x6c6d40: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6C6D40u;
    {
        const bool branch_taken_0x6c6d40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6c6d40) {
            ctx->pc = 0x6C6D50u;
            goto label_6c6d50;
        }
    }
    ctx->pc = 0x6C6D48u;
    // 0x6c6d48: 0x12120061  beq         $s0, $s2, . + 4 + (0x61 << 2)
    ctx->pc = 0x6C6D48u;
    {
        const bool branch_taken_0x6c6d48 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 18));
        ctx->pc = 0x6C6D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6D48u;
        // 0x6c6d4c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6d48) {
            ctx->pc = 0x6C6ED0u;
            goto label_6c6ed0;
        }
    }
    ctx->pc = 0x6C6D50u;
label_6c6d50:
    // 0x6c6d50: 0xc1d1cea  jal         func_7473A8
    ctx->pc = 0x6C6D50u;
    SET_GPR_U32(ctx, 31, 0x6C6D58u);
    ctx->pc = 0x7473A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7473A8u, 0x6C6D50u, 0x6C6D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C6D58u;
label_6c6d58:
    // 0x6c6d58: 0x5440005e  bnel        $v0, $zero, . + 4 + (0x5E << 2)
    ctx->pc = 0x6C6D58u;
    {
        const bool branch_taken_0x6c6d58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6c6d58) {
            ctx->pc = 0x6C6D5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6C6D58u;
            // 0x6c6d5c: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6C6ED4u;
            goto label_6c6ed4;
        }
    }
    ctx->pc = 0x6C6D60u;
    // 0x6c6d60: 0x5632005c  bnel        $s1, $s2, . + 4 + (0x5C << 2)
    ctx->pc = 0x6C6D60u;
    {
        const bool branch_taken_0x6c6d60 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 18));
        if (branch_taken_0x6c6d60) {
            ctx->pc = 0x6C6D64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6C6D60u;
            // 0x6c6d64: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6C6ED4u;
            goto label_6c6ed4;
        }
    }
    ctx->pc = 0x6C6D68u;
    // 0x6c6d68: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x6C6D68u;
    {
        const bool branch_taken_0x6c6d68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C6D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6D68u;
        // 0x6c6d6c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6d68) {
            ctx->pc = 0x6C6ED0u;
            goto label_6c6ed0;
        }
    }
    ctx->pc = 0x6C6D70u;
label_6c6d70:
    // 0x6c6d70: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6C6D70u;
    {
        const bool branch_taken_0x6c6d70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C6D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6D70u;
        // 0x6c6d74: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6d70) {
            ctx->pc = 0x6C6D88u;
            goto label_6c6d88;
        }
    }
    ctx->pc = 0x6C6D78u;
    // 0x6c6d78: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x6C6D78u;
    SET_GPR_U32(ctx, 31, 0x6C6D80u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x6C6D78u, 0x6C6D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C6D80u;
label_6c6d80:
    // 0x6c6d80: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6C6D80u;
    {
        const bool branch_taken_0x6c6d80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C6D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6D80u;
        // 0x6c6d84: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6d80) {
            ctx->pc = 0x6C6D8Cu;
            goto label_6c6d8c;
        }
    }
    ctx->pc = 0x6C6D88u;
label_6c6d88:
    // 0x6c6d88: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x6c6d88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_6c6d8c:
    // 0x6c6d8c: 0x14400050  bnez        $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x6C6D8Cu;
    {
        const bool branch_taken_0x6c6d8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6C6D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6D8Cu;
        // 0x6c6d90: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6d8c) {
            ctx->pc = 0x6C6ED0u;
            goto label_6c6ed0;
        }
    }
    ctx->pc = 0x6C6D94u;
label_6c6d94:
    // 0x6c6d94: 0xc1ba420  jal         func_6E9080
    ctx->pc = 0x6C6D94u;
    SET_GPR_U32(ctx, 31, 0x6C6D9Cu);
    ctx->pc = 0x6E9080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9080u, 0x6C6D94u, 0x6C6D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C6D9Cu;
label_6c6d9c:
    // 0x6c6d9c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c6d9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c6da0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x6c6da0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c6da4: 0x24a568e0  addiu       $a1, $a1, 0x68E0
    ctx->pc = 0x6c6da4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26848));
    // 0x6c6da8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6c6da8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c6dac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6C6DACu;
    SET_GPR_U32(ctx, 31, 0x6C6DB4u);
    ctx->pc = 0x6C6DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C6DACu;
    // 0x6c6db0: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6C6DACu, 0x6C6DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C6DB4u;
label_6c6db4:
    // 0x6c6db4: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x6c6db4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x6c6db8: 0x10430046  beq         $v0, $v1, . + 4 + (0x46 << 2)
    ctx->pc = 0x6C6DB8u;
    {
        const bool branch_taken_0x6c6db8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6C6DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6DB8u;
        // 0x6c6dbc: 0x8fa70004  lw          $a3, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6db8) {
            ctx->pc = 0x6C6ED4u;
            goto label_6c6ed4;
        }
    }
    ctx->pc = 0x6C6DC0u;
    // 0x6c6dc0: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c6dc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c6dc4: 0x24a56918  addiu       $a1, $a1, 0x6918
    ctx->pc = 0x6c6dc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26904));
    // 0x6c6dc8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6c6dc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c6dcc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6C6DCCu;
    SET_GPR_U32(ctx, 31, 0x6C6DD4u);
    ctx->pc = 0x6C6DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C6DCCu;
    // 0x6c6dd0: 0x37a60008  ori         $a2, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6C6DCCu, 0x6C6DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C6DD4u;
label_6c6dd4:
    // 0x6c6dd4: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x6c6dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x6c6dd8: 0x721826  xor         $v1, $v1, $s2
    ctx->pc = 0x6c6dd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 18));
    // 0x6c6ddc: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x6c6ddcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x6c6de0: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x6C6DE0u;
    {
        const bool branch_taken_0x6c6de0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C6DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6DE0u;
        // 0x6c6de4: 0xa3a30000  sb          $v1, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6de0) {
            ctx->pc = 0x6C6ED4u;
            goto label_6c6ed4;
        }
    }
    ctx->pc = 0x6C6DE8u;
label_6c6de8:
    // 0x6c6de8: 0x16020025  bne         $s0, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x6C6DE8u;
    {
        const bool branch_taken_0x6c6de8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6C6DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6DE8u;
        // 0x6c6dec: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6de8) {
            ctx->pc = 0x6C6E80u;
            goto label_6c6e80;
        }
    }
    ctx->pc = 0x6C6DF0u;
    // 0x6c6df0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6c6df0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c6df4: 0xc18f438  jal         func_63D0E0
    ctx->pc = 0x6C6DF4u;
    SET_GPR_U32(ctx, 31, 0x6C6DFCu);
    ctx->pc = 0x6C6DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C6DF4u;
    // 0x6c6df8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D0E0u, 0x6C6DF4u, 0x6C6DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C6DFCu;
label_6c6dfc:
    // 0x6c6dfc: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c6dfcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c6e00: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6c6e00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c6e04: 0x24a56950  addiu       $a1, $a1, 0x6950
    ctx->pc = 0x6c6e04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26960));
    // 0x6c6e08: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6C6E08u;
    SET_GPR_U32(ctx, 31, 0x6C6E10u);
    ctx->pc = 0x6C6E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C6E08u;
    // 0x6c6e0c: 0x37a6000c  ori         $a2, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6C6E08u, 0x6C6E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C6E10u;
label_6c6e10:
    // 0x6c6e10: 0x93b10000  lbu         $s1, 0x0($sp)
    ctx->pc = 0x6c6e10u;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c6e14: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6c6e14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c6e18: 0x1622002f  bne         $s1, $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x6C6E18u;
    {
        const bool branch_taken_0x6c6e18 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x6C6E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6E18u;
        // 0x6c6e1c: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6e18) {
            ctx->pc = 0x6C6ED8u;
            goto label_6c6ed8;
        }
    }
    ctx->pc = 0x6C6E20u;
    // 0x6c6e20: 0xc1a0d4e  jal         func_683538
    ctx->pc = 0x6C6E20u;
    SET_GPR_U32(ctx, 31, 0x6C6E28u);
    ctx->pc = 0x6C6E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C6E20u;
    // 0x6c6e24: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683538u, 0x6C6E20u, 0x6C6E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C6E28u;
label_6c6e28:
    // 0x6c6e28: 0x2c42000d  sltiu       $v0, $v0, 0xD
    ctx->pc = 0x6c6e28u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x6c6e2c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6C6E2Cu;
    {
        const bool branch_taken_0x6c6e2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6c6e2c) {
            ctx->pc = 0x6C6E48u;
            goto label_6c6e48;
        }
    }
    ctx->pc = 0x6C6E34u;
    // 0x6c6e34: 0xc1a0d4e  jal         func_683538
    ctx->pc = 0x6C6E34u;
    SET_GPR_U32(ctx, 31, 0x6C6E3Cu);
    ctx->pc = 0x6C6E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C6E34u;
    // 0x6c6e38: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683538u, 0x6C6E34u, 0x6C6E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C6E3Cu;
label_6c6e3c:
    // 0x6c6e3c: 0x2403001a  addiu       $v1, $zero, 0x1A
    ctx->pc = 0x6c6e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x6c6e40: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x6c6e40u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6c6e44: 0x3800b  movn        $s0, $zero, $v1
    ctx->pc = 0x6c6e44u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_6c6e48:
    // 0x6c6e48: 0x16110023  bne         $s0, $s1, . + 4 + (0x23 << 2)
    ctx->pc = 0x6C6E48u;
    {
        const bool branch_taken_0x6c6e48 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        ctx->pc = 0x6C6E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6E48u;
        // 0x6c6e4c: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6e48) {
            ctx->pc = 0x6C6ED8u;
            goto label_6c6ed8;
        }
    }
    ctx->pc = 0x6C6E50u;
    // 0x6c6e50: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c6e50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c6e54: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x6c6e54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c6e58: 0x24a56978  addiu       $a1, $a1, 0x6978
    ctx->pc = 0x6c6e58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27000));
    // 0x6c6e5c: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x6c6e5cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x6c6e60: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6c6e60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c6e64: 0x37a60001  ori         $a2, $sp, 0x1
    ctx->pc = 0x6c6e64u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    // 0x6c6e68: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6C6E68u;
    SET_GPR_U32(ctx, 31, 0x6C6E70u);
    ctx->pc = 0x6C6E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C6E68u;
    // 0x6c6e6c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6C6E68u, 0x6C6E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C6E70u;
label_6c6e70:
    // 0x6c6e70: 0x93a30001  lbu         $v1, 0x1($sp)
    ctx->pc = 0x6c6e70u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x6c6e74: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x6c6e74u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x6c6e78: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x6C6E78u;
    {
        const bool branch_taken_0x6c6e78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C6E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6E78u;
        // 0x6c6e7c: 0xa3a30000  sb          $v1, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6e78) {
            ctx->pc = 0x6C6ED4u;
            goto label_6c6ed4;
        }
    }
    ctx->pc = 0x6C6E80u;
label_6c6e80:
    // 0x6c6e80: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6C6E80u;
    {
        const bool branch_taken_0x6c6e80 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6C6E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6E80u;
        // 0x6c6e84: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6e80) {
            ctx->pc = 0x6C6EA8u;
            goto label_6c6ea8;
        }
    }
    ctx->pc = 0x6C6E88u;
    // 0x6c6e88: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x6c6e88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6c6e8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6c6e8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c6e90: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x6c6e90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x6c6e94: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x6c6e94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6c6e98: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x6C6E98u;
    SET_GPR_U32(ctx, 31, 0x6C6EA0u);
    ctx->pc = 0x6C6E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C6E98u;
    // 0x6c6e9c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x6C6E98u, 0x6C6EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C6EA0u;
label_6c6ea0:
    // 0x6c6ea0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6C6EA0u;
    {
        const bool branch_taken_0x6c6ea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C6EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6EA0u;
        // 0x6c6ea4: 0x8fa30010  lw          $v1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6ea0) {
            ctx->pc = 0x6C6EC4u;
            goto label_6c6ec4;
        }
    }
    ctx->pc = 0x6C6EA8u;
label_6c6ea8:
    // 0x6c6ea8: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6C6EA8u;
    {
        const bool branch_taken_0x6c6ea8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6C6EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6EA8u;
        // 0x6c6eac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6ea8) {
            ctx->pc = 0x6C6ED0u;
            goto label_6c6ed0;
        }
    }
    ctx->pc = 0x6C6EB0u;
    // 0x6c6eb0: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x6c6eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6c6eb4: 0x27a40014  addiu       $a0, $sp, 0x14
    ctx->pc = 0x6c6eb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x6c6eb8: 0xc19df72  jal         func_677DC8
    ctx->pc = 0x6C6EB8u;
    SET_GPR_U32(ctx, 31, 0x6C6EC0u);
    ctx->pc = 0x6C6EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C6EB8u;
    // 0x6c6ebc: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677DC8u, 0x6C6EB8u, 0x6C6EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C6EC0u;
label_6c6ec0:
    // 0x6c6ec0: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x6c6ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_6c6ec4:
    // 0x6c6ec4: 0x14720004  bne         $v1, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x6C6EC4u;
    {
        const bool branch_taken_0x6c6ec4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        ctx->pc = 0x6C6EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6EC4u;
        // 0x6c6ec8: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6ec4) {
            ctx->pc = 0x6C6ED8u;
            goto label_6c6ed8;
        }
    }
    ctx->pc = 0x6C6ECCu;
    // 0x6c6ecc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6c6eccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6c6ed0:
    // 0x6c6ed0: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x6c6ed0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
label_6c6ed4:
    // 0x6c6ed4: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x6c6ed4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_6c6ed8:
    // 0x6c6ed8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6c6ed8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6c6edc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6c6edcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6c6ee0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6c6ee0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6c6ee4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6c6ee4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6c6ee8: 0x3e00008  jr          $ra
    ctx->pc = 0x6C6EE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C6EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6EE8u;
        // 0x6c6eec: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C6EE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C6EF0u;
}
