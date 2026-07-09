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

// Function: FUN_005d6d20
// Address: 0x5d6d20 - 0x5d6e48
void FUN_005d6d20_0x5d6d20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005d6d20_0x5d6d20");
#endif

    switch (ctx->pc) {
        case 0x5d6d38u: goto label_5d6d38;
        case 0x5d6d48u: goto label_5d6d48;
        case 0x5d6d58u: goto label_5d6d58;
        case 0x5d6d68u: goto label_5d6d68;
        case 0x5d6d7cu: goto label_5d6d7c;
        case 0x5d6da4u: goto label_5d6da4;
        case 0x5d6db8u: goto label_5d6db8;
        case 0x5d6dc4u: goto label_5d6dc4;
        case 0x5d6decu: goto label_5d6dec;
        case 0x5d6df4u: goto label_5d6df4;
        case 0x5d6e04u: goto label_5d6e04;
        case 0x5d6e14u: goto label_5d6e14;
        case 0x5d6e24u: goto label_5d6e24;
        case 0x5d6e34u: goto label_5d6e34;
        default: break;
    }

    ctx->pc = 0x5d6d20u;

    // 0x5d6d20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5d6d20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5d6d24: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5d6d24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5d6d28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5d6d28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5d6d2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5d6d2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5d6d30: 0xc175792  jal         func_5D5E48
    ctx->pc = 0x5D6D30u;
    SET_GPR_U32(ctx, 31, 0x5D6D38u);
    ctx->pc = 0x5D6D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D6D30u;
    // 0x5d6d34: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5E48u, 0x5D6D30u, 0x5D6D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6D38u;
label_5d6d38:
    // 0x5d6d38: 0x1440002c  bnez        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x5D6D38u;
    {
        const bool branch_taken_0x5d6d38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5d6d38) {
            ctx->pc = 0x5D6DECu;
            goto label_5d6dec;
        }
    }
    ctx->pc = 0x5D6D40u;
    // 0x5d6d40: 0xc175b06  jal         func_5D6C18
    ctx->pc = 0x5D6D40u;
    SET_GPR_U32(ctx, 31, 0x5D6D48u);
    ctx->pc = 0x5D6D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D6D40u;
    // 0x5d6d44: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D6C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6C18u, 0x5D6D40u, 0x5D6D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6D48u;
label_5d6d48:
    // 0x5d6d48: 0x14400028  bnez        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x5D6D48u;
    {
        const bool branch_taken_0x5d6d48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D6D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6D48u;
        // 0x5d6d4c: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d6d48) {
            ctx->pc = 0x5D6DECu;
            goto label_5d6dec;
        }
    }
    ctx->pc = 0x5D6D50u;
    // 0x5d6d50: 0xc175b06  jal         func_5D6C18
    ctx->pc = 0x5D6D50u;
    SET_GPR_U32(ctx, 31, 0x5D6D58u);
    ctx->pc = 0x5D6D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D6D50u;
    // 0x5d6d54: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D6C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6C18u, 0x5D6D50u, 0x5D6D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6D58u;
label_5d6d58:
    // 0x5d6d58: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x5D6D58u;
    {
        const bool branch_taken_0x5d6d58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d6d58) {
            ctx->pc = 0x5D6DECu;
            goto label_5d6dec;
        }
    }
    ctx->pc = 0x5D6D60u;
    // 0x5d6d60: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x5D6D60u;
    SET_GPR_U32(ctx, 31, 0x5D6D68u);
    ctx->pc = 0x5D6D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D6D60u;
    // 0x5d6d64: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x5D6D60u, 0x5D6D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6D68u;
label_5d6d68:
    // 0x5d6d68: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5d6d68u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d6d6c: 0x54710005  bnel        $v1, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5D6D6Cu;
    {
        const bool branch_taken_0x5d6d6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        if (branch_taken_0x5d6d6c) {
            ctx->pc = 0x5D6D70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D6D6Cu;
            // 0x5d6d70: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D6D84u;
            goto label_5d6d84;
        }
    }
    ctx->pc = 0x5D6D74u;
    // 0x5d6d74: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x5D6D74u;
    SET_GPR_U32(ctx, 31, 0x5D6D7Cu);
    ctx->pc = 0x5D6D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D6D74u;
    // 0x5d6d78: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x5D6D74u, 0x5D6D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6D7Cu;
label_5d6d7c:
    // 0x5d6d7c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x5D6D7Cu;
    {
        const bool branch_taken_0x5d6d7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D6D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6D7Cu;
        // 0x5d6d80: 0x2c420078  sltiu       $v0, $v0, 0x78 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)120) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d6d7c) {
            ctx->pc = 0x5D6DA8u;
            goto label_5d6da8;
        }
    }
    ctx->pc = 0x5D6D84u;
label_5d6d84:
    // 0x5d6d84: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5D6D84u;
    {
        const bool branch_taken_0x5d6d84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D6D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6D84u;
        // 0x5d6d88: 0x28620006  slti        $v0, $v1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d6d84) {
            ctx->pc = 0x5D6DBCu;
            goto label_5d6dbc;
        }
    }
    ctx->pc = 0x5D6D8Cu;
    // 0x5d6d8c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5D6D8Cu;
    {
        const bool branch_taken_0x5d6d8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D6D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6D8Cu;
        // 0x5d6d90: 0x28620004  slti        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d6d8c) {
            ctx->pc = 0x5D6DBCu;
            goto label_5d6dbc;
        }
    }
    ctx->pc = 0x5D6D94u;
    // 0x5d6d94: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5D6D94u;
    {
        const bool branch_taken_0x5d6d94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5d6d94) {
            ctx->pc = 0x5D6DBCu;
            goto label_5d6dbc;
        }
    }
    ctx->pc = 0x5D6D9Cu;
    // 0x5d6d9c: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x5D6D9Cu;
    SET_GPR_U32(ctx, 31, 0x5D6DA4u);
    ctx->pc = 0x5D6DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D6D9Cu;
    // 0x5d6da0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x5D6D9Cu, 0x5D6DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6DA4u;
label_5d6da4:
    // 0x5d6da4: 0x2c42012c  sltiu       $v0, $v0, 0x12C
    ctx->pc = 0x5d6da4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)300) ? 1 : 0);
label_5d6da8:
    // 0x5d6da8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5D6DA8u;
    {
        const bool branch_taken_0x5d6da8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d6da8) {
            ctx->pc = 0x5D6DBCu;
            goto label_5d6dbc;
        }
    }
    ctx->pc = 0x5D6DB0u;
    // 0x5d6db0: 0xc175b06  jal         func_5D6C18
    ctx->pc = 0x5D6DB0u;
    SET_GPR_U32(ctx, 31, 0x5D6DB8u);
    ctx->pc = 0x5D6DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D6DB0u;
    // 0x5d6db4: 0x24040100  addiu       $a0, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D6C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6C18u, 0x5D6DB0u, 0x5D6DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6DB8u;
label_5d6db8:
    // 0x5d6db8: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x5d6db8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_5d6dbc:
    // 0x5d6dbc: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5D6DBCu;
    SET_GPR_U32(ctx, 31, 0x5D6DC4u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5D6DBCu, 0x5D6DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6DC4u;
label_5d6dc4:
    // 0x5d6dc4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5d6dc4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d6dc8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5D6DC8u;
    {
        const bool branch_taken_0x5d6dc8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D6DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6DC8u;
        // 0x5d6dcc: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d6dc8) {
            ctx->pc = 0x5D6DD8u;
            goto label_5d6dd8;
        }
    }
    ctx->pc = 0x5D6DD0u;
    // 0x5d6dd0: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5D6DD0u;
    {
        const bool branch_taken_0x5d6dd0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5d6dd0) {
            ctx->pc = 0x5D6DDCu;
            goto label_5d6ddc;
        }
    }
    ctx->pc = 0x5D6DD8u;
label_5d6dd8:
    // 0x5d6dd8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5d6dd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5d6ddc:
    // 0x5d6ddc: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5D6DDCu;
    {
        const bool branch_taken_0x5d6ddc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D6DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6DDCu;
        // 0x5d6de0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d6ddc) {
            ctx->pc = 0x5D6DECu;
            goto label_5d6dec;
        }
    }
    ctx->pc = 0x5D6DE4u;
    // 0x5d6de4: 0xc17573c  jal         func_5D5CF0
    ctx->pc = 0x5D6DE4u;
    SET_GPR_U32(ctx, 31, 0x5D6DECu);
    ctx->pc = 0x5D6DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D6DE4u;
    // 0x5d6de8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CF0u, 0x5D6DE4u, 0x5D6DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6DECu;
label_5d6dec:
    // 0x5d6dec: 0xc175792  jal         func_5D5E48
    ctx->pc = 0x5D6DECu;
    SET_GPR_U32(ctx, 31, 0x5D6DF4u);
    ctx->pc = 0x5D6DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D6DECu;
    // 0x5d6df0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5E48u, 0x5D6DECu, 0x5D6DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6DF4u;
label_5d6df4:
    // 0x5d6df4: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x5D6DF4u;
    {
        const bool branch_taken_0x5d6df4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D6DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6DF4u;
        // 0x5d6df8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d6df4) {
            ctx->pc = 0x5D6E38u;
            goto label_5d6e38;
        }
    }
    ctx->pc = 0x5D6DFCu;
    // 0x5d6dfc: 0xc156302  jal         func_558C08
    ctx->pc = 0x5D6DFCu;
    SET_GPR_U32(ctx, 31, 0x5D6E04u);
    ctx->pc = 0x558C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x558C08u, 0x5D6DFCu, 0x5D6E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6E04u;
label_5d6e04:
    // 0x5d6e04: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5D6E04u;
    {
        const bool branch_taken_0x5d6e04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D6E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6E04u;
        // 0x5d6e08: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d6e04) {
            ctx->pc = 0x5D6E38u;
            goto label_5d6e38;
        }
    }
    ctx->pc = 0x5D6E0Cu;
    // 0x5d6e0c: 0xc175b06  jal         func_5D6C18
    ctx->pc = 0x5D6E0Cu;
    SET_GPR_U32(ctx, 31, 0x5D6E14u);
    ctx->pc = 0x5D6E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D6E0Cu;
    // 0x5d6e10: 0x24040200  addiu       $a0, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D6C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6C18u, 0x5D6E0Cu, 0x5D6E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6E14u;
label_5d6e14:
    // 0x5d6e14: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5D6E14u;
    {
        const bool branch_taken_0x5d6e14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D6E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6E14u;
        // 0x5d6e18: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d6e14) {
            ctx->pc = 0x5D6E2Cu;
            goto label_5d6e2c;
        }
    }
    ctx->pc = 0x5D6E1Cu;
    // 0x5d6e1c: 0xc17573c  jal         func_5D5CF0
    ctx->pc = 0x5D6E1Cu;
    SET_GPR_U32(ctx, 31, 0x5D6E24u);
    ctx->pc = 0x5D6E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D6E1Cu;
    // 0x5d6e20: 0x2405003c  addiu       $a1, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CF0u, 0x5D6E1Cu, 0x5D6E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6E24u;
label_5d6e24:
    // 0x5d6e24: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5D6E24u;
    {
        const bool branch_taken_0x5d6e24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D6E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6E24u;
        // 0x5d6e28: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d6e24) {
            ctx->pc = 0x5D6E38u;
            goto label_5d6e38;
        }
    }
    ctx->pc = 0x5D6E2Cu;
label_5d6e2c:
    // 0x5d6e2c: 0xc17573c  jal         func_5D5CF0
    ctx->pc = 0x5D6E2Cu;
    SET_GPR_U32(ctx, 31, 0x5D6E34u);
    ctx->pc = 0x5D6E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D6E2Cu;
    // 0x5d6e30: 0x24050019  addiu       $a1, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CF0u, 0x5D6E2Cu, 0x5D6E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6E34u;
label_5d6e34:
    // 0x5d6e34: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5d6e34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5d6e38:
    // 0x5d6e38: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5d6e38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5d6e3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5d6e3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5d6e40: 0x3e00008  jr          $ra
    ctx->pc = 0x5D6E40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D6E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6E40u;
        // 0x5d6e44: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D6E40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D6E48u;
}
