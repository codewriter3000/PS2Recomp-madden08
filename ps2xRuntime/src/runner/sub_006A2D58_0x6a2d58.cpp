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

// Function: sub_006A2D58
// Address: 0x6a2d58 - 0x6a2e18
void sub_006A2D58_0x6a2d58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A2D58_0x6a2d58");
#endif

    switch (ctx->pc) {
        case 0x6a2d70u: goto label_6a2d70;
        case 0x6a2d9cu: goto label_6a2d9c;
        case 0x6a2dc0u: goto label_6a2dc0;
        case 0x6a2dd4u: goto label_6a2dd4;
        case 0x6a2decu: goto label_6a2dec;
        default: break;
    }

    ctx->pc = 0x6a2d58u;

    // 0x6a2d58: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6a2d58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6a2d5c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6a2d5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6a2d60: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6a2d60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6a2d64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a2d64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a2d68: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6A2D68u;
    SET_GPR_U32(ctx, 31, 0x6A2D70u);
    ctx->pc = 0x6A2D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A2D68u;
    // 0x6a2d6c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6A2D68u, 0x6A2D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2D70u;
label_6a2d70:
    // 0x6a2d70: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6a2d70u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a2d74: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x6a2d74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x6a2d78: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6A2D78u;
    {
        const bool branch_taken_0x6a2d78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A2D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2D78u;
        // 0x6a2d7c: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a2d78) {
            ctx->pc = 0x6A2D88u;
            goto label_6a2d88;
        }
    }
    ctx->pc = 0x6A2D80u;
    // 0x6a2d80: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x6A2D80u;
    {
        const bool branch_taken_0x6a2d80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x6a2d80) {
            ctx->pc = 0x6A2D8Cu;
            goto label_6a2d8c;
        }
    }
    ctx->pc = 0x6A2D88u;
label_6a2d88:
    // 0x6a2d88: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x6a2d88u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6a2d8c:
    // 0x6a2d8c: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6A2D8Cu;
    {
        const bool branch_taken_0x6a2d8c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A2D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2D8Cu;
        // 0x6a2d90: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a2d8c) {
            ctx->pc = 0x6A2DA4u;
            goto label_6a2da4;
        }
    }
    ctx->pc = 0x6A2D94u;
    // 0x6a2d94: 0xc1a8e32  jal         func_6A38C8
    ctx->pc = 0x6A2D94u;
    SET_GPR_U32(ctx, 31, 0x6A2D9Cu);
    ctx->pc = 0x6A38C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A38C8u, 0x6A2D94u, 0x6A2D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2D9Cu;
label_6a2d9c:
    // 0x6a2d9c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6A2D9Cu;
    {
        const bool branch_taken_0x6a2d9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A2DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2D9Cu;
        // 0x6a2da0: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a2d9c) {
            ctx->pc = 0x6A2DACu;
            goto label_6a2dac;
        }
    }
    ctx->pc = 0x6A2DA4u;
label_6a2da4:
    // 0x6a2da4: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x6a2da4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6a2da8: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x6a2da8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_6a2dac:
    // 0x6a2dac: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6A2DACu;
    {
        const bool branch_taken_0x6a2dac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A2DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2DACu;
        // 0x6a2db0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a2dac) {
            ctx->pc = 0x6A2DC8u;
            goto label_6a2dc8;
        }
    }
    ctx->pc = 0x6A2DB4u;
    // 0x6a2db4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a2db4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a2db8: 0xc1c2e28  jal         func_70B8A0
    ctx->pc = 0x6A2DB8u;
    SET_GPR_U32(ctx, 31, 0x6A2DC0u);
    ctx->pc = 0x6A2DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A2DB8u;
    // 0x6a2dbc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70B8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70B8A0u, 0x6A2DB8u, 0x6A2DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2DC0u;
label_6a2dc0:
    // 0x6a2dc0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x6A2DC0u;
    {
        const bool branch_taken_0x6a2dc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6a2dc0) {
            ctx->pc = 0x6A2DCCu;
            goto label_6a2dcc;
        }
    }
    ctx->pc = 0x6A2DC8u;
label_6a2dc8:
    // 0x6a2dc8: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x6a2dc8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6a2dcc:
    // 0x6a2dcc: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6A2DCCu;
    SET_GPR_U32(ctx, 31, 0x6A2DD4u);
    ctx->pc = 0x6A2DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A2DCCu;
    // 0x6a2dd0: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6A2DCCu, 0x6A2DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2DD4u;
label_6a2dd4:
    // 0x6a2dd4: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6A2DD4u;
    {
        const bool branch_taken_0x6a2dd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A2DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2DD4u;
        // 0x6a2dd8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a2dd4) {
            ctx->pc = 0x6A2E00u;
            goto label_6a2e00;
        }
    }
    ctx->pc = 0x6A2DDCu;
    // 0x6a2ddc: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6A2DDCu;
    {
        const bool branch_taken_0x6a2ddc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A2DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2DDCu;
        // 0x6a2de0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a2ddc) {
            ctx->pc = 0x6A2DF4u;
            goto label_6a2df4;
        }
    }
    ctx->pc = 0x6A2DE4u;
    // 0x6a2de4: 0xc194906  jal         func_652418
    ctx->pc = 0x6A2DE4u;
    SET_GPR_U32(ctx, 31, 0x6A2DECu);
    ctx->pc = 0x652418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652418u, 0x6A2DE4u, 0x6A2DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2DECu;
label_6a2dec:
    // 0x6a2dec: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6A2DECu;
    {
        const bool branch_taken_0x6a2dec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A2DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2DECu;
        // 0x6a2df0: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a2dec) {
            ctx->pc = 0x6A2DFCu;
            goto label_6a2dfc;
        }
    }
    ctx->pc = 0x6A2DF4u;
label_6a2df4:
    // 0x6a2df4: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x6a2df4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6a2df8: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x6a2df8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_6a2dfc:
    // 0x6a2dfc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6a2dfcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6a2e00:
    // 0x6a2e00: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6a2e00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a2e04: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6a2e04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6a2e08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a2e08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a2e0c: 0x3e00008  jr          $ra
    ctx->pc = 0x6A2E0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A2E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2E0Cu;
        // 0x6a2e10: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A2E0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A2E14u;
    // 0x6a2e14: 0x0  nop
    ctx->pc = 0x6a2e14u;
    // NOP
}
