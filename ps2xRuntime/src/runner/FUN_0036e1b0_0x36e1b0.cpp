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

// Function: FUN_0036e1b0
// Address: 0x36e1b0 - 0x36e220
void FUN_0036e1b0_0x36e1b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036e1b0_0x36e1b0");
#endif

    switch (ctx->pc) {
        case 0x36e1d8u: goto label_36e1d8;
        case 0x36e1f0u: goto label_36e1f0;
        default: break;
    }

    ctx->pc = 0x36e1b0u;

    // 0x36e1b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x36e1b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x36e1b4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x36e1b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x36e1b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x36e1b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x36e1bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36e1bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36e1c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36e1c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x36e1c4: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x36e1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x36e1c8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x36E1C8u;
    {
        const bool branch_taken_0x36e1c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x36E1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E1C8u;
        // 0x36e1cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36e1c8) {
            ctx->pc = 0x36E20Cu;
            goto label_36e20c;
        }
    }
    ctx->pc = 0x36E1D0u;
    // 0x36e1d0: 0x8e110028  lw          $s1, 0x28($s0)
    ctx->pc = 0x36e1d0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x36e1d4: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x36e1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_36e1d8:
    // 0x36e1d8: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x36E1D8u;
    {
        const bool branch_taken_0x36e1d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x36E1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E1D8u;
        // 0x36e1dc: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36e1d8) {
            ctx->pc = 0x36E1E4u;
            goto label_36e1e4;
        }
    }
    ctx->pc = 0x36E1E0u;
    // 0x36e1e0: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x36e1e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_36e1e4:
    // 0x36e1e4: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x36e1e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    // 0x36e1e8: 0xc0db646  jal         func_36D918
    ctx->pc = 0x36E1E8u;
    SET_GPR_U32(ctx, 31, 0x36E1F0u);
    ctx->pc = 0x36E1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36E1E8u;
    // 0x36e1ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36D918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36D918u, 0x36E1E8u, 0x36E1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36E1F0u;
label_36e1f0:
    // 0x36e1f0: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x36e1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x36e1f4: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x36E1F4u;
    {
        const bool branch_taken_0x36e1f4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x36E1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E1F4u;
        // 0x36e1f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36e1f4) {
            ctx->pc = 0x36E20Cu;
            goto label_36e20c;
        }
    }
    ctx->pc = 0x36E1FCu;
    // 0x36e1fc: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x36e1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x36e200: 0x5040fff5  beql        $v0, $zero, . + 4 + (-0xB << 2)
    ctx->pc = 0x36E200u;
    {
        const bool branch_taken_0x36e200 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x36e200) {
            ctx->pc = 0x36E204u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36E200u;
            // 0x36e204: 0x8e020028  lw          $v0, 0x28($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36E1D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_36e1d8;
        }
    }
    ctx->pc = 0x36E208u;
    // 0x36e208: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x36e208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_36e20c:
    // 0x36e20c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x36e20cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x36e210: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x36e210u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x36e214: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36e214u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x36e218: 0x3e00008  jr          $ra
    ctx->pc = 0x36E218u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36E21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E218u;
        // 0x36e21c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36E218u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36E220u;
}
