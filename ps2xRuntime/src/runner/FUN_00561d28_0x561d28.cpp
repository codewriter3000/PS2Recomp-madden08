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

// Function: FUN_00561d28
// Address: 0x561d28 - 0x561de0
void FUN_00561d28_0x561d28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00561d28_0x561d28");
#endif

    switch (ctx->pc) {
        case 0x561d3cu: goto label_561d3c;
        case 0x561da4u: goto label_561da4;
        case 0x561db4u: goto label_561db4;
        default: break;
    }

    ctx->pc = 0x561d28u;

    // 0x561d28: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x561d28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x561d2c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x561d2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x561d30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x561d30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x561d34: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x561D34u;
    SET_GPR_U32(ctx, 31, 0x561D3Cu);
    ctx->pc = 0x561D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x561D34u;
    // 0x561d38: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x561D34u, 0x561D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561D3Cu;
label_561d3c:
    // 0x561d3c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x561d3cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x561d40: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x561d40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x561d44: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x561d44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x561d48: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x561D48u;
    {
        const bool branch_taken_0x561d48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x561D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561D48u;
        // 0x561d4c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x561d48) {
            ctx->pc = 0x561D7Cu;
            goto label_561d7c;
        }
    }
    ctx->pc = 0x561D50u;
    // 0x561d50: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x561d50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x561d54: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x561D54u;
    {
        const bool branch_taken_0x561d54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x561D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561D54u;
        // 0x561d58: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x561d54) {
            ctx->pc = 0x561D7Cu;
            goto label_561d7c;
        }
    }
    ctx->pc = 0x561D5Cu;
    // 0x561d5c: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x561D5Cu;
    {
        const bool branch_taken_0x561d5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x561D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561D5Cu;
        // 0x561d60: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x561d5c) {
            ctx->pc = 0x561D7Cu;
            goto label_561d7c;
        }
    }
    ctx->pc = 0x561D64u;
    // 0x561d64: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x561D64u;
    {
        const bool branch_taken_0x561d64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x561D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561D64u;
        // 0x561d68: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x561d64) {
            ctx->pc = 0x561D7Cu;
            goto label_561d7c;
        }
    }
    ctx->pc = 0x561D6Cu;
    // 0x561d6c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x561D6Cu;
    {
        const bool branch_taken_0x561d6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x561D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561D6Cu;
        // 0x561d70: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x561d6c) {
            ctx->pc = 0x561D7Cu;
            goto label_561d7c;
        }
    }
    ctx->pc = 0x561D74u;
    // 0x561d74: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x561D74u;
    {
        const bool branch_taken_0x561d74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x561D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561D74u;
        // 0x561d78: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x561d74) {
            ctx->pc = 0x561D84u;
            goto label_561d84;
        }
    }
    ctx->pc = 0x561D7Cu;
label_561d7c:
    // 0x561d7c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x561d7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x561d80: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x561d80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_561d84:
    // 0x561d84: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x561D84u;
    {
        const bool branch_taken_0x561d84 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x561D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561D84u;
        // 0x561d88: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x561d84) {
            ctx->pc = 0x561D9Cu;
            goto label_561d9c;
        }
    }
    ctx->pc = 0x561D8Cu;
    // 0x561d8c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x561D8Cu;
    {
        const bool branch_taken_0x561d8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x561D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561D8Cu;
        // 0x561d90: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x561d8c) {
            ctx->pc = 0x561D9Cu;
            goto label_561d9c;
        }
    }
    ctx->pc = 0x561D94u;
    // 0x561d94: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x561D94u;
    {
        const bool branch_taken_0x561d94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x561d94) {
            ctx->pc = 0x561DACu;
            goto label_561dac;
        }
    }
    ctx->pc = 0x561D9Cu;
label_561d9c:
    // 0x561d9c: 0xc194906  jal         func_652418
    ctx->pc = 0x561D9Cu;
    SET_GPR_U32(ctx, 31, 0x561DA4u);
    ctx->pc = 0x652418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652418u, 0x561D9Cu, 0x561DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561DA4u;
label_561da4:
    // 0x561da4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x561DA4u;
    {
        const bool branch_taken_0x561da4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x561da4) {
            ctx->pc = 0x561DBCu;
            goto label_561dbc;
        }
    }
    ctx->pc = 0x561DACu;
label_561dac:
    // 0x561dac: 0xc1a0d80  jal         func_683600
    ctx->pc = 0x561DACu;
    SET_GPR_U32(ctx, 31, 0x561DB4u);
    ctx->pc = 0x683600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683600u, 0x561DACu, 0x561DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561DB4u;
label_561db4:
    // 0x561db4: 0x3842007d  xori        $v0, $v0, 0x7D
    ctx->pc = 0x561db4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)125);
    // 0x561db8: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x561db8u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_561dbc:
    // 0x561dbc: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x561DBCu;
    {
        const bool branch_taken_0x561dbc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x561DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561DBCu;
        // 0x561dc0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x561dbc) {
            ctx->pc = 0x561DCCu;
            goto label_561dcc;
        }
    }
    ctx->pc = 0x561DC4u;
    // 0x561dc4: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x561dc4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x561dc8: 0xa0226280  sb          $v0, 0x6280($at)
    ctx->pc = 0x561dc8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x906280u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x906280u, _value); } while (0);
label_561dcc:
    // 0x561dcc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x561dccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x561dd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x561dd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x561dd4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x561dd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x561dd8: 0x3e00008  jr          $ra
    ctx->pc = 0x561DD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x561DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561DD8u;
        // 0x561ddc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x561DD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x561DE0u;
}
