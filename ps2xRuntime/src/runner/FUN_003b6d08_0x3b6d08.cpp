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

// Function: FUN_003b6d08
// Address: 0x3b6d08 - 0x3b6e08
void FUN_003b6d08_0x3b6d08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b6d08_0x3b6d08");
#endif

    switch (ctx->pc) {
        case 0x3b6d2cu: goto label_3b6d2c;
        case 0x3b6d3cu: goto label_3b6d3c;
        case 0x3b6d4cu: goto label_3b6d4c;
        case 0x3b6d5cu: goto label_3b6d5c;
        case 0x3b6d6cu: goto label_3b6d6c;
        case 0x3b6d7cu: goto label_3b6d7c;
        case 0x3b6d8cu: goto label_3b6d8c;
        case 0x3b6d9cu: goto label_3b6d9c;
        case 0x3b6dacu: goto label_3b6dac;
        case 0x3b6dbcu: goto label_3b6dbc;
        case 0x3b6dccu: goto label_3b6dcc;
        case 0x3b6ddcu: goto label_3b6ddc;
        case 0x3b6decu: goto label_3b6dec;
        default: break;
    }

    ctx->pc = 0x3b6d08u;

    // 0x3b6d08: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3b6d08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3b6d0c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3b6d0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3b6d10: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3b6d10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b6d14: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3b6d14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3b6d18: 0x8f85455c  lw          $a1, 0x455C($gp)
    ctx->pc = 0x3b6d18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17756)));
    // 0x3b6d1c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3b6d1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b6d20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b6d20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b6d24: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x3B6D24u;
    SET_GPR_U32(ctx, 31, 0x3B6D2Cu);
    ctx->pc = 0x3B6D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B6D24u;
    // 0x3b6d28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3B6D24u, 0x3B6D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B6D2Cu;
label_3b6d2c:
    // 0x3b6d2c: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x3B6D2Cu;
    {
        const bool branch_taken_0x3b6d2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B6D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6D2Cu;
        // 0x3b6d30: 0x8f854580  lw          $a1, 0x4580($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17792)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b6d2c) {
            ctx->pc = 0x3B6DF0u;
            goto label_3b6df0;
        }
    }
    ctx->pc = 0x3B6D34u;
    // 0x3b6d34: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x3B6D34u;
    SET_GPR_U32(ctx, 31, 0x3B6D3Cu);
    ctx->pc = 0x3B6D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B6D34u;
    // 0x3b6d38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3B6D34u, 0x3B6D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B6D3Cu;
label_3b6d3c:
    // 0x3b6d3c: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x3B6D3Cu;
    {
        const bool branch_taken_0x3b6d3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B6D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6D3Cu;
        // 0x3b6d40: 0x8f854564  lw          $a1, 0x4564($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17764)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b6d3c) {
            ctx->pc = 0x3B6DF0u;
            goto label_3b6df0;
        }
    }
    ctx->pc = 0x3B6D44u;
    // 0x3b6d44: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x3B6D44u;
    SET_GPR_U32(ctx, 31, 0x3B6D4Cu);
    ctx->pc = 0x3B6D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B6D44u;
    // 0x3b6d48: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3B6D44u, 0x3B6D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B6D4Cu;
label_3b6d4c:
    // 0x3b6d4c: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x3B6D4Cu;
    {
        const bool branch_taken_0x3b6d4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B6D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6D4Cu;
        // 0x3b6d50: 0x8f854574  lw          $a1, 0x4574($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17780)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b6d4c) {
            ctx->pc = 0x3B6DF0u;
            goto label_3b6df0;
        }
    }
    ctx->pc = 0x3B6D54u;
    // 0x3b6d54: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x3B6D54u;
    SET_GPR_U32(ctx, 31, 0x3B6D5Cu);
    ctx->pc = 0x3B6D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B6D54u;
    // 0x3b6d58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3B6D54u, 0x3B6D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B6D5Cu;
label_3b6d5c:
    // 0x3b6d5c: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x3B6D5Cu;
    {
        const bool branch_taken_0x3b6d5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B6D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6D5Cu;
        // 0x3b6d60: 0x8f854568  lw          $a1, 0x4568($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17768)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b6d5c) {
            ctx->pc = 0x3B6DF0u;
            goto label_3b6df0;
        }
    }
    ctx->pc = 0x3B6D64u;
    // 0x3b6d64: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x3B6D64u;
    SET_GPR_U32(ctx, 31, 0x3B6D6Cu);
    ctx->pc = 0x3B6D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B6D64u;
    // 0x3b6d68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3B6D64u, 0x3B6D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B6D6Cu;
label_3b6d6c:
    // 0x3b6d6c: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x3B6D6Cu;
    {
        const bool branch_taken_0x3b6d6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B6D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6D6Cu;
        // 0x3b6d70: 0x8f854570  lw          $a1, 0x4570($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17776)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b6d6c) {
            ctx->pc = 0x3B6DF0u;
            goto label_3b6df0;
        }
    }
    ctx->pc = 0x3B6D74u;
    // 0x3b6d74: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x3B6D74u;
    SET_GPR_U32(ctx, 31, 0x3B6D7Cu);
    ctx->pc = 0x3B6D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B6D74u;
    // 0x3b6d78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3B6D74u, 0x3B6D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B6D7Cu;
label_3b6d7c:
    // 0x3b6d7c: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x3B6D7Cu;
    {
        const bool branch_taken_0x3b6d7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B6D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6D7Cu;
        // 0x3b6d80: 0x8f85456c  lw          $a1, 0x456C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17772)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b6d7c) {
            ctx->pc = 0x3B6DF0u;
            goto label_3b6df0;
        }
    }
    ctx->pc = 0x3B6D84u;
    // 0x3b6d84: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x3B6D84u;
    SET_GPR_U32(ctx, 31, 0x3B6D8Cu);
    ctx->pc = 0x3B6D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B6D84u;
    // 0x3b6d88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3B6D84u, 0x3B6D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B6D8Cu;
label_3b6d8c:
    // 0x3b6d8c: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x3B6D8Cu;
    {
        const bool branch_taken_0x3b6d8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B6D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6D8Cu;
        // 0x3b6d90: 0x8f854578  lw          $a1, 0x4578($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17784)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b6d8c) {
            ctx->pc = 0x3B6DF0u;
            goto label_3b6df0;
        }
    }
    ctx->pc = 0x3B6D94u;
    // 0x3b6d94: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x3B6D94u;
    SET_GPR_U32(ctx, 31, 0x3B6D9Cu);
    ctx->pc = 0x3B6D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B6D94u;
    // 0x3b6d98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3B6D94u, 0x3B6D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B6D9Cu;
label_3b6d9c:
    // 0x3b6d9c: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x3B6D9Cu;
    {
        const bool branch_taken_0x3b6d9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B6DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6D9Cu;
        // 0x3b6da0: 0x8f854560  lw          $a1, 0x4560($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17760)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b6d9c) {
            ctx->pc = 0x3B6DF0u;
            goto label_3b6df0;
        }
    }
    ctx->pc = 0x3B6DA4u;
    // 0x3b6da4: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x3B6DA4u;
    SET_GPR_U32(ctx, 31, 0x3B6DACu);
    ctx->pc = 0x3B6DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B6DA4u;
    // 0x3b6da8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3B6DA4u, 0x3B6DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B6DACu;
label_3b6dac:
    // 0x3b6dac: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x3B6DACu;
    {
        const bool branch_taken_0x3b6dac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B6DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6DACu;
        // 0x3b6db0: 0x8f85457c  lw          $a1, 0x457C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17788)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b6dac) {
            ctx->pc = 0x3B6DF0u;
            goto label_3b6df0;
        }
    }
    ctx->pc = 0x3B6DB4u;
    // 0x3b6db4: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x3B6DB4u;
    SET_GPR_U32(ctx, 31, 0x3B6DBCu);
    ctx->pc = 0x3B6DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B6DB4u;
    // 0x3b6db8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3B6DB4u, 0x3B6DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B6DBCu;
label_3b6dbc:
    // 0x3b6dbc: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x3B6DBCu;
    {
        const bool branch_taken_0x3b6dbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B6DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6DBCu;
        // 0x3b6dc0: 0x8f854590  lw          $a1, 0x4590($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17808)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b6dbc) {
            ctx->pc = 0x3B6DF0u;
            goto label_3b6df0;
        }
    }
    ctx->pc = 0x3B6DC4u;
    // 0x3b6dc4: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x3B6DC4u;
    SET_GPR_U32(ctx, 31, 0x3B6DCCu);
    ctx->pc = 0x3B6DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B6DC4u;
    // 0x3b6dc8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3B6DC4u, 0x3B6DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B6DCCu;
label_3b6dcc:
    // 0x3b6dcc: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3B6DCCu;
    {
        const bool branch_taken_0x3b6dcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B6DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6DCCu;
        // 0x3b6dd0: 0x8f854594  lw          $a1, 0x4594($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17812)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b6dcc) {
            ctx->pc = 0x3B6DF0u;
            goto label_3b6df0;
        }
    }
    ctx->pc = 0x3B6DD4u;
    // 0x3b6dd4: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x3B6DD4u;
    SET_GPR_U32(ctx, 31, 0x3B6DDCu);
    ctx->pc = 0x3B6DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B6DD4u;
    // 0x3b6dd8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3B6DD4u, 0x3B6DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B6DDCu;
label_3b6ddc:
    // 0x3b6ddc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3B6DDCu;
    {
        const bool branch_taken_0x3b6ddc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B6DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6DDCu;
        // 0x3b6de0: 0x8f8545b8  lw          $a1, 0x45B8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17848)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b6ddc) {
            ctx->pc = 0x3B6DF0u;
            goto label_3b6df0;
        }
    }
    ctx->pc = 0x3B6DE4u;
    // 0x3b6de4: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x3B6DE4u;
    SET_GPR_U32(ctx, 31, 0x3B6DECu);
    ctx->pc = 0x3B6DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B6DE4u;
    // 0x3b6de8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3B6DE4u, 0x3B6DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B6DECu;
label_3b6dec:
    // 0x3b6dec: 0x2882b  sltu        $s1, $zero, $v0
    ctx->pc = 0x3b6decu;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_3b6df0:
    // 0x3b6df0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3b6df0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b6df4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3b6df4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3b6df8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3b6df8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3b6dfc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b6dfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b6e00: 0x3e00008  jr          $ra
    ctx->pc = 0x3B6E00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B6E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6E00u;
        // 0x3b6e04: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B6E00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B6E08u;
}
