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

// Function: sub_007E1DD0
// Address: 0x7e1dd0 - 0x7e1e30
void sub_007E1DD0_0x7e1dd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E1DD0_0x7e1dd0");
#endif

    switch (ctx->pc) {
        case 0x7e1df4u: goto label_7e1df4;
        case 0x7e1e0cu: goto label_7e1e0c;
        default: break;
    }

    ctx->pc = 0x7e1dd0u;

    // 0x7e1dd0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7e1dd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7e1dd4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7e1dd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7e1dd8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7e1dd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7e1ddc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7e1ddcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e1de0: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x7e1de0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x7e1de4: 0x50a00005  beql        $a1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7E1DE4u;
    {
        const bool branch_taken_0x7e1de4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e1de4) {
            ctx->pc = 0x7E1DE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E1DE4u;
            // 0x7e1de8: 0x8e050014  lw          $a1, 0x14($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E1DFCu;
            goto label_7e1dfc;
        }
    }
    ctx->pc = 0x7E1DECu;
    // 0x7e1dec: 0xc1f8a38  jal         func_7E28E0
    ctx->pc = 0x7E1DECu;
    SET_GPR_U32(ctx, 31, 0x7E1DF4u);
    ctx->pc = 0x7E1DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E1DECu;
    // 0x7e1df0: 0x8f841f2c  lw          $a0, 0x1F2C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7980)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E28E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E28E0u, 0x7E1DECu, 0x7E1DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E1DF4u;
label_7e1df4:
    // 0x7e1df4: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x7e1df4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x7e1df8: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x7e1df8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_7e1dfc:
    // 0x7e1dfc: 0x50a00005  beql        $a1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7E1DFCu;
    {
        const bool branch_taken_0x7e1dfc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e1dfc) {
            ctx->pc = 0x7E1E00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E1DFCu;
            // 0x7e1e00: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E1E14u;
            goto label_7e1e14;
        }
    }
    ctx->pc = 0x7E1E04u;
    // 0x7e1e04: 0xc1f8a38  jal         func_7E28E0
    ctx->pc = 0x7E1E04u;
    SET_GPR_U32(ctx, 31, 0x7E1E0Cu);
    ctx->pc = 0x7E1E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E1E04u;
    // 0x7e1e08: 0x8f841f2c  lw          $a0, 0x1F2C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7980)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E28E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E28E0u, 0x7E1E04u, 0x7E1E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E1E0Cu;
label_7e1e0c:
    // 0x7e1e0c: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x7e1e0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x7e1e10: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7e1e10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7e1e14:
    // 0x7e1e14: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7e1e14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e1e18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7e1e18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7e1e1c: 0x3e00008  jr          $ra
    ctx->pc = 0x7E1E1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E1E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1E1Cu;
        // 0x7e1e20: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E1E1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E1E24u;
    // 0x7e1e24: 0x0  nop
    ctx->pc = 0x7e1e24u;
    // NOP
    // 0x7e1e28: 0x27bd0080  addiu       $sp, $sp, 0x80
    ctx->pc = 0x7e1e28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x7e1e2c: 0x0  nop
    ctx->pc = 0x7e1e2cu;
    // NOP
}
