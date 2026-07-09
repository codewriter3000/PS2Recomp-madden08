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

// Function: sub_007D1E10
// Address: 0x7d1e10 - 0x7d1e60
void sub_007D1E10_0x7d1e10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D1E10_0x7d1e10");
#endif

    switch (ctx->pc) {
        case 0x7d1e28u: goto label_7d1e28;
        case 0x7d1e30u: goto label_7d1e30;
        default: break;
    }

    ctx->pc = 0x7d1e10u;

    // 0x7d1e10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7d1e10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7d1e14: 0x8f82597c  lw          $v0, 0x597C($gp)
    ctx->pc = 0x7d1e14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22908)));
    // 0x7d1e18: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7d1e18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7d1e1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7d1e1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7d1e20: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7D1E20u;
    {
        const bool branch_taken_0x7d1e20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D1E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1E20u;
        // 0x7d1e24: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d1e20) {
            ctx->pc = 0x7D1E48u;
            goto label_7d1e48;
        }
    }
    ctx->pc = 0x7D1E28u;
label_7d1e28:
    // 0x7d1e28: 0xc1f4754  jal         func_7D1D50
    ctx->pc = 0x7D1E28u;
    SET_GPR_U32(ctx, 31, 0x7D1E30u);
    ctx->pc = 0x7D1E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D1E28u;
    // 0x7d1e2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D1D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1D50u, 0x7D1E28u, 0x7D1E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D1E30u;
label_7d1e30:
    // 0x7d1e30: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x7d1e30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x7d1e34: 0x8f82597c  lw          $v0, 0x597C($gp)
    ctx->pc = 0x7d1e34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22908)));
    // 0x7d1e38: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x7d1e38u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x7d1e3c: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x7d1e3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7d1e40: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x7D1E40u;
    {
        const bool branch_taken_0x7d1e40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d1e40) {
            ctx->pc = 0x7D1E28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d1e28;
        }
    }
    ctx->pc = 0x7D1E48u;
label_7d1e48:
    // 0x7d1e48: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7d1e48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7d1e4c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7d1e4cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d1e50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7d1e50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d1e54: 0x3e00008  jr          $ra
    ctx->pc = 0x7D1E54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D1E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1E54u;
        // 0x7d1e58: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D1E54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D1E5Cu;
    // 0x7d1e5c: 0x0  nop
    ctx->pc = 0x7d1e5cu;
    // NOP
}
