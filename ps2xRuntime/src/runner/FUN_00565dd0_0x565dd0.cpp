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

// Function: FUN_00565dd0
// Address: 0x565dd0 - 0x565e18
void FUN_00565dd0_0x565dd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00565dd0_0x565dd0");
#endif

    switch (ctx->pc) {
        case 0x565df8u: goto label_565df8;
        case 0x565e08u: goto label_565e08;
        default: break;
    }

    ctx->pc = 0x565dd0u;

    // 0x565dd0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x565dd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x565dd4: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x565dd4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x565dd8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x565dd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x565ddc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x565ddcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x565de0: 0x14a00009  bnez        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x565DE0u;
    {
        const bool branch_taken_0x565de0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x565DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565DE0u;
        // 0x565de4: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x565de0) {
            ctx->pc = 0x565E08u;
            goto label_565e08;
        }
    }
    ctx->pc = 0x565DE8u;
    // 0x565de8: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x565de8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x565dec: 0xad020000  sw          $v0, 0x0($t0)
    ctx->pc = 0x565decu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 2));
    // 0x565df0: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x565DF0u;
    SET_GPR_U32(ctx, 31, 0x565DF8u);
    ctx->pc = 0x565DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565DF0u;
    // 0x565df4: 0x8f849178  lw          $a0, -0x6E88($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939000)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x565DF0u, 0x565DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565DF8u;
label_565df8:
    // 0x565df8: 0x8f859178  lw          $a1, -0x6E88($gp)
    ctx->pc = 0x565df8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939000)));
    // 0x565dfc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x565dfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x565e00: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x565E00u;
    SET_GPR_U32(ctx, 31, 0x565E08u);
    ctx->pc = 0x565E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565E00u;
    // 0x565e04: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x565E00u, 0x565E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565E08u;
label_565e08:
    // 0x565e08: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x565e08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x565e0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x565e0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x565e10: 0x3e00008  jr          $ra
    ctx->pc = 0x565E10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x565E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565E10u;
        // 0x565e14: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x565E10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x565E18u;
}
