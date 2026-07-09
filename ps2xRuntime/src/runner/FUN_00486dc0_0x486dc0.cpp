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

// Function: FUN_00486dc0
// Address: 0x486dc0 - 0x486e38
void FUN_00486dc0_0x486dc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00486dc0_0x486dc0");
#endif

    switch (ctx->pc) {
        case 0x486ddcu: goto label_486ddc;
        case 0x486decu: goto label_486dec;
        case 0x486e18u: goto label_486e18;
        case 0x486e20u: goto label_486e20;
        default: break;
    }

    ctx->pc = 0x486dc0u;

    // 0x486dc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x486dc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x486dc4: 0x93828740  lbu         $v0, -0x78C0($gp)
    ctx->pc = 0x486dc4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936384)));
    // 0x486dc8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x486dc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x486dcc: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x486DCCu;
    {
        const bool branch_taken_0x486dcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x486DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486DCCu;
        // 0x486dd0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x486dcc) {
            ctx->pc = 0x486E20u;
            goto label_486e20;
        }
    }
    ctx->pc = 0x486DD4u;
    // 0x486dd4: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x486DD4u;
    SET_GPR_U32(ctx, 31, 0x486DDCu);
    ctx->pc = 0x486DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x486DD4u;
    // 0x486dd8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x486DD4u, 0x486DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486DDCu;
label_486ddc:
    // 0x486ddc: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x486DDCu;
    {
        const bool branch_taken_0x486ddc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x486ddc) {
            ctx->pc = 0x486E08u;
            goto label_486e08;
        }
    }
    ctx->pc = 0x486DE4u;
    // 0x486de4: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x486DE4u;
    SET_GPR_U32(ctx, 31, 0x486DECu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x486DE4u, 0x486DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486DECu;
label_486dec:
    // 0x486dec: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x486decu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x486df0: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x486df0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x486df4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x486DF4u;
    {
        const bool branch_taken_0x486df4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x486DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486DF4u;
        // 0x486df8: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x486df4) {
            ctx->pc = 0x486E04u;
            goto label_486e04;
        }
    }
    ctx->pc = 0x486DFCu;
    // 0x486dfc: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x486DFCu;
    {
        const bool branch_taken_0x486dfc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x486dfc) {
            ctx->pc = 0x486E08u;
            goto label_486e08;
        }
    }
    ctx->pc = 0x486E04u;
label_486e04:
    // 0x486e04: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x486e04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_486e08:
    // 0x486e08: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x486E08u;
    {
        const bool branch_taken_0x486e08 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x486E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486E08u;
        // 0x486e0c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x486e08) {
            ctx->pc = 0x486E24u;
            goto label_486e24;
        }
    }
    ctx->pc = 0x486E10u;
    // 0x486e10: 0xc103f26  jal         func_40FC98
    ctx->pc = 0x486E10u;
    SET_GPR_U32(ctx, 31, 0x486E18u);
    ctx->pc = 0x40FC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40FC98u, 0x486E10u, 0x486E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486E18u;
label_486e18:
    // 0x486e18: 0xc10479a  jal         func_411E68
    ctx->pc = 0x486E18u;
    SET_GPR_U32(ctx, 31, 0x486E20u);
    ctx->pc = 0x411E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x411E68u, 0x486E18u, 0x486E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486E20u;
label_486e20:
    // 0x486e20: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x486e20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_486e24:
    // 0x486e24: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x486e24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x486e28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x486e28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x486e2c: 0xa3808740  sb          $zero, -0x78C0($gp)
    ctx->pc = 0x486e2cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936384), (uint8_t)GPR_U32(ctx, 0));
    // 0x486e30: 0x3e00008  jr          $ra
    ctx->pc = 0x486E30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486E30u;
        // 0x486e34: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486E30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486E38u;
}
