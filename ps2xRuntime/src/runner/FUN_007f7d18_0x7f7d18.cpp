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

// Function: FUN_007f7d18
// Address: 0x7f7d18 - 0x7f7df8
void FUN_007f7d18_0x7f7d18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f7d18_0x7f7d18");
#endif

    switch (ctx->pc) {
        case 0x7f7d6cu: goto label_7f7d6c;
        case 0x7f7dc4u: goto label_7f7dc4;
        default: break;
    }

    ctx->pc = 0x7f7d18u;

    // 0x7f7d18: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7f7d18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7f7d1c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7f7d1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7f7d20: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7f7d20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7f7d24: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7f7d24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7d28: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7f7d28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7f7d2c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x7f7d2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7d30: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7f7d30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7f7d34: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x7f7d34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7d38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f7d38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f7d3c: 0x12200002  beqz        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x7F7D3Cu;
    {
        const bool branch_taken_0x7f7d3c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F7D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7D3Cu;
        // 0x7f7d40: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7d3c) {
            ctx->pc = 0x7F7D48u;
            goto label_7f7d48;
        }
    }
    ctx->pc = 0x7F7D44u;
    // 0x7f7d44: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x7f7d44u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
label_7f7d48:
    // 0x7f7d48: 0x12000024  beqz        $s0, . + 4 + (0x24 << 2)
    ctx->pc = 0x7F7D48u;
    {
        const bool branch_taken_0x7f7d48 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F7D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7D48u;
        // 0x7f7d4c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7d48) {
            ctx->pc = 0x7F7DDCu;
            goto label_7f7ddc;
        }
    }
    ctx->pc = 0x7F7D50u;
    // 0x7f7d50: 0x52600023  beql        $s3, $zero, . + 4 + (0x23 << 2)
    ctx->pc = 0x7F7D50u;
    {
        const bool branch_taken_0x7f7d50 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x7f7d50) {
            ctx->pc = 0x7F7D54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F7D50u;
            // 0x7f7d54: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F7DE0u;
            goto label_7f7de0;
        }
    }
    ctx->pc = 0x7F7D58u;
    // 0x7f7d58: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x7f7d58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x7f7d5c: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7F7D5Cu;
    {
        const bool branch_taken_0x7f7d5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F7D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7D5Cu;
        // 0x7f7d60: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7d5c) {
            ctx->pc = 0x7F7D74u;
            goto label_7f7d74;
        }
    }
    ctx->pc = 0x7F7D64u;
    // 0x7f7d64: 0xc1fdfe6  jal         func_7F7F98
    ctx->pc = 0x7F7D64u;
    SET_GPR_U32(ctx, 31, 0x7F7D6Cu);
    ctx->pc = 0x7F7D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F7D64u;
    // 0x7f7d68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F7F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F7F98u, 0x7F7D64u, 0x7F7D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F7D6Cu;
label_7f7d6c:
    // 0x7f7d6c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7F7D6Cu;
    {
        const bool branch_taken_0x7f7d6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F7D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7D6Cu;
        // 0x7f7d70: 0x8e030018  lw          $v1, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7d6c) {
            ctx->pc = 0x7F7D88u;
            goto label_7f7d88;
        }
    }
    ctx->pc = 0x7F7D74u;
label_7f7d74:
    // 0x7f7d74: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7F7D74u;
    {
        const bool branch_taken_0x7f7d74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7f7d74) {
            ctx->pc = 0x7F7D78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F7D74u;
            // 0x7f7d78: 0x8e030018  lw          $v1, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F7D88u;
            goto label_7f7d88;
        }
    }
    ctx->pc = 0x7F7D7Cu;
    // 0x7f7d7c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x7f7d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7f7d80: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x7f7d80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x7f7d84: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x7f7d84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_7f7d88:
    // 0x7f7d88: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x7f7d88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7f7d8c: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7F7D8Cu;
    {
        const bool branch_taken_0x7f7d8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7f7d8c) {
            ctx->pc = 0x7F7D90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F7D8Cu;
            // 0x7f7d90: 0x8e070014  lw          $a3, 0x14($s0) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F7D9Cu;
            goto label_7f7d9c;
        }
    }
    ctx->pc = 0x7F7D94u;
    // 0x7f7d94: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x7F7D94u;
    {
        const bool branch_taken_0x7f7d94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F7D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7D94u;
        // 0x7f7d98: 0x24020024  addiu       $v0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7d94) {
            ctx->pc = 0x7F7DDCu;
            goto label_7f7ddc;
        }
    }
    ctx->pc = 0x7F7D9Cu;
label_7f7d9c:
    // 0x7f7d9c: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x7f7d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7f7da0: 0xf21821  addu        $v1, $a3, $s2
    ctx->pc = 0x7f7da0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 18)));
    // 0x7f7da4: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x7f7da4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x7f7da8: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x7F7DA8u;
    {
        const bool branch_taken_0x7f7da8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F7DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7DA8u;
        // 0x7f7dac: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7da8) {
            ctx->pc = 0x7F7DDCu;
            goto label_7f7ddc;
        }
    }
    ctx->pc = 0x7F7DB0u;
    // 0x7f7db0: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x7f7db0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x7f7db4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7f7db4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7db8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x7f7db8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7dbc: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x7F7DBCu;
    SET_GPR_U32(ctx, 31, 0x7F7DC4u);
    ctx->pc = 0x7F7DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F7DBCu;
    // 0x7f7dc0: 0x872021  addu        $a0, $a0, $a3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x7F7DBCu, 0x7F7DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F7DC4u;
label_7f7dc4:
    // 0x7f7dc4: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x7f7dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x7f7dc8: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x7f7dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x7f7dcc: 0x12200002  beqz        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x7F7DCCu;
    {
        const bool branch_taken_0x7f7dcc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F7DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7DCCu;
        // 0x7f7dd0: 0xae030014  sw          $v1, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7dcc) {
            ctx->pc = 0x7F7DD8u;
            goto label_7f7dd8;
        }
    }
    ctx->pc = 0x7F7DD4u;
    // 0x7f7dd4: 0xae320000  sw          $s2, 0x0($s1)
    ctx->pc = 0x7f7dd4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 18));
label_7f7dd8:
    // 0x7f7dd8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7f7dd8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7f7ddc:
    // 0x7f7ddc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7f7ddcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7f7de0:
    // 0x7f7de0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7f7de0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7f7de4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7f7de4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f7de8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7f7de8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f7dec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f7decu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f7df0: 0x3e00008  jr          $ra
    ctx->pc = 0x7F7DF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F7DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7DF0u;
        // 0x7f7df4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F7DF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F7DF8u;
}
