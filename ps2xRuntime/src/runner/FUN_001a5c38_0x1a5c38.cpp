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

// Function: FUN_001a5c38
// Address: 0x1a5c38 - 0x1a5d58
void FUN_001a5c38_0x1a5c38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001a5c38_0x1a5c38");
#endif

    switch (ctx->pc) {
        case 0x1a5c5cu: goto label_1a5c5c;
        case 0x1a5c80u: goto label_1a5c80;
        case 0x1a5c9cu: goto label_1a5c9c;
        case 0x1a5cb8u: goto label_1a5cb8;
        case 0x1a5cd4u: goto label_1a5cd4;
        case 0x1a5cf0u: goto label_1a5cf0;
        case 0x1a5d0cu: goto label_1a5d0c;
        case 0x1a5d2cu: goto label_1a5d2c;
        case 0x1a5d40u: goto label_1a5d40;
        default: break;
    }

    ctx->pc = 0x1a5c38u;

    // 0x1a5c38: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1a5c38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1a5c3c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1a5c3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1a5c40: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1a5c40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1a5c44: 0x24a57168  addiu       $a1, $a1, 0x7168
    ctx->pc = 0x1a5c44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29032));
    // 0x1a5c48: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1a5c48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5c4c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a5c4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a5c50: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a5c50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5c54: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A5C54u;
    SET_GPR_U32(ctx, 31, 0x1A5C5Cu);
    ctx->pc = 0x1A5C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5C54u;
    // 0x1a5c58: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A5C54u, 0x1A5C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5C5Cu;
label_1a5c5c:
    // 0x1a5c5c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1a5c5cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5c60: 0x54600039  bnel        $v1, $zero, . + 4 + (0x39 << 2)
    ctx->pc = 0x1A5C60u;
    {
        const bool branch_taken_0x1a5c60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a5c60) {
            ctx->pc = 0x1A5C64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A5C60u;
            // 0x1a5c64: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A5D48u;
            goto label_1a5d48;
        }
    }
    ctx->pc = 0x1A5C68u;
    // 0x1a5c68: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1a5c68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a5c6c: 0x38820009  xori        $v0, $a0, 0x9
    ctx->pc = 0x1a5c6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)9);
    // 0x1a5c70: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A5C70u;
    {
        const bool branch_taken_0x1a5c70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A5C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5C70u;
        // 0x1a5c74: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5c70) {
            ctx->pc = 0x1A5C88u;
            goto label_1a5c88;
        }
    }
    ctx->pc = 0x1A5C78u;
    // 0x1a5c78: 0xc06edb2  jal         func_1BB6C8
    ctx->pc = 0x1A5C78u;
    SET_GPR_U32(ctx, 31, 0x1A5C80u);
    ctx->pc = 0x1A5C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5C78u;
    // 0x1a5c7c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB6C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB6C8u, 0x1A5C78u, 0x1A5C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5C80u;
label_1a5c80:
    // 0x1a5c80: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x1A5C80u;
    {
        const bool branch_taken_0x1a5c80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5C80u;
        // 0x1a5c84: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5c80) {
            ctx->pc = 0x1A5D10u;
            goto label_1a5d10;
        }
    }
    ctx->pc = 0x1A5C88u;
label_1a5c88:
    // 0x1a5c88: 0x2c820001  sltiu       $v0, $a0, 0x1
    ctx->pc = 0x1a5c88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x1a5c8c: 0x14450005  bne         $v0, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A5C8Cu;
    {
        const bool branch_taken_0x1a5c8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x1A5C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5C8Cu;
        // 0x1a5c90: 0x2482fffb  addiu       $v0, $a0, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5c8c) {
            ctx->pc = 0x1A5CA4u;
            goto label_1a5ca4;
        }
    }
    ctx->pc = 0x1A5C94u;
    // 0x1a5c94: 0xc06e3f6  jal         func_1B8FD8
    ctx->pc = 0x1A5C94u;
    SET_GPR_U32(ctx, 31, 0x1A5C9Cu);
    ctx->pc = 0x1A5C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5C94u;
    // 0x1a5c98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B8FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B8FD8u, 0x1A5C94u, 0x1A5C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5C9Cu;
label_1a5c9c:
    // 0x1a5c9c: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x1A5C9Cu;
    {
        const bool branch_taken_0x1a5c9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5C9Cu;
        // 0x1a5ca0: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5c9c) {
            ctx->pc = 0x1A5D10u;
            goto label_1a5d10;
        }
    }
    ctx->pc = 0x1A5CA4u;
label_1a5ca4:
    // 0x1a5ca4: 0x2c420004  sltiu       $v0, $v0, 0x4
    ctx->pc = 0x1a5ca4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x1a5ca8: 0x14450005  bne         $v0, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A5CA8u;
    {
        const bool branch_taken_0x1a5ca8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x1A5CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5CA8u;
        // 0x1a5cac: 0x2482ffff  addiu       $v0, $a0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5ca8) {
            ctx->pc = 0x1A5CC0u;
            goto label_1a5cc0;
        }
    }
    ctx->pc = 0x1A5CB0u;
    // 0x1a5cb0: 0xc06e688  jal         func_1B9A20
    ctx->pc = 0x1A5CB0u;
    SET_GPR_U32(ctx, 31, 0x1A5CB8u);
    ctx->pc = 0x1A5CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5CB0u;
    // 0x1a5cb4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9A20u, 0x1A5CB0u, 0x1A5CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5CB8u;
label_1a5cb8:
    // 0x1a5cb8: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1A5CB8u;
    {
        const bool branch_taken_0x1a5cb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5CB8u;
        // 0x1a5cbc: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5cb8) {
            ctx->pc = 0x1A5D10u;
            goto label_1a5d10;
        }
    }
    ctx->pc = 0x1A5CC0u;
label_1a5cc0:
    // 0x1a5cc0: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x1a5cc0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1a5cc4: 0x14450005  bne         $v0, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A5CC4u;
    {
        const bool branch_taken_0x1a5cc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x1A5CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5CC4u;
        // 0x1a5cc8: 0x2482fffd  addiu       $v0, $a0, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5cc4) {
            ctx->pc = 0x1A5CDCu;
            goto label_1a5cdc;
        }
    }
    ctx->pc = 0x1A5CCCu;
    // 0x1a5ccc: 0xc06ef82  jal         func_1BBE08
    ctx->pc = 0x1A5CCCu;
    SET_GPR_U32(ctx, 31, 0x1A5CD4u);
    ctx->pc = 0x1A5CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5CCCu;
    // 0x1a5cd0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBE08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBE08u, 0x1A5CCCu, 0x1A5CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5CD4u;
label_1a5cd4:
    // 0x1a5cd4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1A5CD4u;
    {
        const bool branch_taken_0x1a5cd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5CD4u;
        // 0x1a5cd8: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5cd4) {
            ctx->pc = 0x1A5D10u;
            goto label_1a5d10;
        }
    }
    ctx->pc = 0x1A5CDCu;
label_1a5cdc:
    // 0x1a5cdc: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x1a5cdcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1a5ce0: 0x14450005  bne         $v0, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A5CE0u;
    {
        const bool branch_taken_0x1a5ce0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x1A5CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5CE0u;
        // 0x1a5ce4: 0x2482fff4  addiu       $v0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5ce0) {
            ctx->pc = 0x1A5CF8u;
            goto label_1a5cf8;
        }
    }
    ctx->pc = 0x1A5CE8u;
    // 0x1a5ce8: 0xc06f3ea  jal         func_1BCFA8
    ctx->pc = 0x1A5CE8u;
    SET_GPR_U32(ctx, 31, 0x1A5CF0u);
    ctx->pc = 0x1A5CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5CE8u;
    // 0x1a5cec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BCFA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BCFA8u, 0x1A5CE8u, 0x1A5CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5CF0u;
label_1a5cf0:
    // 0x1a5cf0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1A5CF0u;
    {
        const bool branch_taken_0x1a5cf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5CF0u;
        // 0x1a5cf4: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5cf0) {
            ctx->pc = 0x1A5D10u;
            goto label_1a5d10;
        }
    }
    ctx->pc = 0x1A5CF8u;
label_1a5cf8:
    // 0x1a5cf8: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x1a5cf8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1a5cfc: 0x14450004  bne         $v0, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A5CFCu;
    {
        const bool branch_taken_0x1a5cfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x1a5cfc) {
            ctx->pc = 0x1A5D10u;
            goto label_1a5d10;
        }
    }
    ctx->pc = 0x1A5D04u;
    // 0x1a5d04: 0xc087060  jal         func_21C180
    ctx->pc = 0x1A5D04u;
    SET_GPR_U32(ctx, 31, 0x1A5D0Cu);
    ctx->pc = 0x1A5D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5D04u;
    // 0x1a5d08: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21C180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21C180u, 0x1A5D04u, 0x1A5D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5D0Cu;
label_1a5d0c:
    // 0x1a5d0c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1a5d0cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a5d10:
    // 0x1a5d10: 0x1460000d  bnez        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1A5D10u;
    {
        const bool branch_taken_0x1a5d10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A5D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5D10u;
        // 0x1a5d14: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5d10) {
            ctx->pc = 0x1A5D48u;
            goto label_1a5d48;
        }
    }
    ctx->pc = 0x1A5D18u;
    // 0x1a5d18: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1a5d18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1a5d1c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a5d1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5d20: 0x24a5a9e0  addiu       $a1, $a1, -0x5620
    ctx->pc = 0x1a5d20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945248));
    // 0x1a5d24: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A5D24u;
    SET_GPR_U32(ctx, 31, 0x1A5D2Cu);
    ctx->pc = 0x1A5D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5D24u;
    // 0x1a5d28: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A5D24u, 0x1A5D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5D2Cu;
label_1a5d2c:
    // 0x1a5d2c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1a5d2cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5d30: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A5D30u;
    {
        const bool branch_taken_0x1a5d30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A5D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5D30u;
        // 0x1a5d34: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5d30) {
            ctx->pc = 0x1A5D48u;
            goto label_1a5d48;
        }
    }
    ctx->pc = 0x1A5D38u;
    // 0x1a5d38: 0xc068ad6  jal         func_1A2B58
    ctx->pc = 0x1A5D38u;
    SET_GPR_U32(ctx, 31, 0x1A5D40u);
    ctx->pc = 0x1A2B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A2B58u, 0x1A5D38u, 0x1A5D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5D40u;
label_1a5d40:
    // 0x1a5d40: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1a5d40u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5d44: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1a5d44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1a5d48:
    // 0x1a5d48: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1a5d48u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5d4c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a5d4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a5d50: 0x3e00008  jr          $ra
    ctx->pc = 0x1A5D50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A5D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5D50u;
        // 0x1a5d54: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A5D50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A5D58u;
}
