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

// Function: FUN_00440df0
// Address: 0x440df0 - 0x440e30
void FUN_00440df0_0x440df0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00440df0_0x440df0");
#endif

    switch (ctx->pc) {
        case 0x440e08u: goto label_440e08;
        case 0x440e18u: goto label_440e18;
        case 0x440e20u: goto label_440e20;
        default: break;
    }

    ctx->pc = 0x440df0u;

    // 0x440df0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x440df0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x440df4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x440df4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x440df8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x440df8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440dfc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x440dfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x440e00: 0xc1ba780  jal         func_6E9E00
    ctx->pc = 0x440E00u;
    SET_GPR_U32(ctx, 31, 0x440E08u);
    ctx->pc = 0x440E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x440E00u;
    // 0x440e04: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9E00u, 0x440E00u, 0x440E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440E08u;
label_440e08:
    // 0x440e08: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x440e08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x440e0c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x440e0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x440e10: 0xc103c8a  jal         func_40F228
    ctx->pc = 0x440E10u;
    SET_GPR_U32(ctx, 31, 0x440E18u);
    ctx->pc = 0x440E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x440E10u;
    // 0x440e14: 0x8e060004  lw          $a2, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40F228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40F228u, 0x440E10u, 0x440E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440E18u;
label_440e18:
    // 0x440e18: 0xc1101d6  jal         func_440758
    ctx->pc = 0x440E18u;
    SET_GPR_U32(ctx, 31, 0x440E20u);
    ctx->pc = 0x440E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x440E18u;
    // 0x440e1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x440758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x440758u, 0x440E18u, 0x440E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440E20u;
label_440e20:
    // 0x440e20: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x440e20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x440e24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x440e24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x440e28: 0x3e00008  jr          $ra
    ctx->pc = 0x440E28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x440E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x440E28u;
        // 0x440e2c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x440E28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x440E30u;
}
