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

// Function: FUN_00287db8
// Address: 0x287db8 - 0x287e20
void FUN_00287db8_0x287db8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00287db8_0x287db8");
#endif

    switch (ctx->pc) {
        case 0x287e0cu: goto label_287e0c;
        default: break;
    }

    ctx->pc = 0x287db8u;

    // 0x287db8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x287db8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x287dbc: 0x8f82f788  lw          $v0, -0x878($gp)
    ctx->pc = 0x287dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965128)));
    // 0x287dc0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x287dc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x287dc4: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x287dc4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x287dc8: 0x14820007  bne         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x287DC8u;
    {
        const bool branch_taken_0x287dc8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x287DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287DC8u;
        // 0x287dcc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287dc8) {
            ctx->pc = 0x287DE8u;
            goto label_287de8;
        }
    }
    ctx->pc = 0x287DD0u;
    // 0x287dd0: 0x8f82f78c  lw          $v0, -0x874($gp)
    ctx->pc = 0x287dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965132)));
    // 0x287dd4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x287dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x287dd8: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x287DD8u;
    {
        const bool branch_taken_0x287dd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x287DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287DD8u;
        // 0x287ddc: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287dd8) {
            ctx->pc = 0x287DF0u;
            goto label_287df0;
        }
    }
    ctx->pc = 0x287DE0u;
    // 0x287de0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x287DE0u;
    {
        const bool branch_taken_0x287de0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x287DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287DE0u;
        // 0x287de4: 0xaf83f78c  sw          $v1, -0x874($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294965132), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287de0) {
            ctx->pc = 0x287E04u;
            goto label_287e04;
        }
    }
    ctx->pc = 0x287DE8u;
label_287de8:
    // 0x287de8: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x287DE8u;
    {
        const bool branch_taken_0x287de8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x287DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287DE8u;
        // 0x287dec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287de8) {
            ctx->pc = 0x287DFCu;
            goto label_287dfc;
        }
    }
    ctx->pc = 0x287DF0u;
label_287df0:
    // 0x287df0: 0xaf80f78c  sw          $zero, -0x874($gp)
    ctx->pc = 0x287df0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965132), GPR_U32(ctx, 0));
    // 0x287df4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x287DF4u;
    {
        const bool branch_taken_0x287df4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x287DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287DF4u;
        // 0x287df8: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287df4) {
            ctx->pc = 0x287E04u;
            goto label_287e04;
        }
    }
    ctx->pc = 0x287DFCu;
label_287dfc:
    // 0x287dfc: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x287dfcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x287e00: 0xaf82f78c  sw          $v0, -0x874($gp)
    ctx->pc = 0x287e00u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965132), GPR_U32(ctx, 2));
label_287e04:
    // 0x287e04: 0xc0a2106  jal         func_288418
    ctx->pc = 0x287E04u;
    SET_GPR_U32(ctx, 31, 0x287E0Cu);
    ctx->pc = 0x287E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x287E04u;
    // 0x287e08: 0xaf84f788  sw          $a0, -0x878($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965128), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x288418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x288418u, 0x287E04u, 0x287E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x287E0Cu;
label_287e0c:
    // 0x287e0c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x287e0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x287e10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x287e10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x287e14: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x287e14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x287e18: 0x3e00008  jr          $ra
    ctx->pc = 0x287E18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x287E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287E18u;
        // 0x287e1c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x287E18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x287E20u;
}
