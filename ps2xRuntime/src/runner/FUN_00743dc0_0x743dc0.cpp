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

// Function: FUN_00743dc0
// Address: 0x743dc0 - 0x743e10
void FUN_00743dc0_0x743dc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00743dc0_0x743dc0");
#endif

    switch (ctx->pc) {
        case 0x743df4u: goto label_743df4;
        case 0x743e04u: goto label_743e04;
        default: break;
    }

    ctx->pc = 0x743dc0u;

    // 0x743dc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x743dc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x743dc4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x743dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x743dc8: 0x10820008  beq         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x743DC8u;
    {
        const bool branch_taken_0x743dc8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x743DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743DC8u;
        // 0x743dcc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x743dc8) {
            ctx->pc = 0x743DECu;
            goto label_743dec;
        }
    }
    ctx->pc = 0x743DD0u;
    // 0x743dd0: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x743dd0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x743dd4: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x743DD4u;
    {
        const bool branch_taken_0x743dd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x743DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743DD4u;
        // 0x743dd8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x743dd4) {
            ctx->pc = 0x743E08u;
            goto label_743e08;
        }
    }
    ctx->pc = 0x743DDCu;
    // 0x743ddc: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x743DDCu;
    {
        const bool branch_taken_0x743ddc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x743ddc) {
            ctx->pc = 0x743DFCu;
            goto label_743dfc;
        }
    }
    ctx->pc = 0x743DE4u;
    // 0x743de4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x743DE4u;
    {
        const bool branch_taken_0x743de4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x743de4) {
            ctx->pc = 0x743E08u;
            goto label_743e08;
        }
    }
    ctx->pc = 0x743DECu;
label_743dec:
    // 0x743dec: 0xc1d0f84  jal         func_743E10
    ctx->pc = 0x743DECu;
    SET_GPR_U32(ctx, 31, 0x743DF4u);
    ctx->pc = 0x743DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x743DECu;
    // 0x743df0: 0x8f84cd88  lw          $a0, -0x3278($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954376)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x743E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x743E10u, 0x743DECu, 0x743DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x743DF4u;
label_743df4:
    // 0x743df4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x743DF4u;
    {
        const bool branch_taken_0x743df4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x743DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743DF4u;
        // 0x743df8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x743df4) {
            ctx->pc = 0x743E08u;
            goto label_743e08;
        }
    }
    ctx->pc = 0x743DFCu;
label_743dfc:
    // 0x743dfc: 0xc1d0faa  jal         func_743EA8
    ctx->pc = 0x743DFCu;
    SET_GPR_U32(ctx, 31, 0x743E04u);
    ctx->pc = 0x743E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x743DFCu;
    // 0x743e00: 0x8f84cd88  lw          $a0, -0x3278($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954376)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x743EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x743EA8u, 0x743DFCu, 0x743E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x743E04u;
label_743e04:
    // 0x743e04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x743e04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_743e08:
    // 0x743e08: 0x3e00008  jr          $ra
    ctx->pc = 0x743E08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x743E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743E08u;
        // 0x743e0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x743E08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x743E10u;
}
