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

// Function: sub_0040F0E0
// Address: 0x40f0e0 - 0x40f128
void sub_0040F0E0_0x40f0e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0040F0E0_0x40f0e0");
#endif

    switch (ctx->pc) {
        case 0x40f0f0u: goto label_40f0f0;
        case 0x40f0f8u: goto label_40f0f8;
        default: break;
    }

    ctx->pc = 0x40f0e0u;

    // 0x40f0e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x40f0e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x40f0e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x40f0e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x40f0e8: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x40F0E8u;
    SET_GPR_U32(ctx, 31, 0x40F0F0u);
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x40F0E8u, 0x40F0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40F0F0u;
label_40f0f0:
    // 0x40f0f0: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x40F0F0u;
    SET_GPR_U32(ctx, 31, 0x40F0F8u);
    ctx->pc = 0x40F0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40F0F0u;
    // 0x40f0f4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x40F0F0u, 0x40F0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40F0F8u;
label_40f0f8:
    // 0x40f0f8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x40f0f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x40f0fc: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x40F0FCu;
    {
        const bool branch_taken_0x40f0fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x40F100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40F0FCu;
        // 0x40f100: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40f0fc) {
            ctx->pc = 0x40F10Cu;
            goto label_40f10c;
        }
    }
    ctx->pc = 0x40F104u;
    // 0x40f104: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x40F104u;
    {
        const bool branch_taken_0x40f104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40F108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40F104u;
        // 0x40f108: 0x8c430020  lw          $v1, 0x20($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40f104) {
            ctx->pc = 0x40F110u;
            goto label_40f110;
        }
    }
    ctx->pc = 0x40F10Cu;
label_40f10c:
    // 0x40f10c: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x40f10cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_40f110:
    // 0x40f110: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x40f110u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x40f114: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x40f114u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40f118: 0xaf8308f4  sw          $v1, 0x8F4($gp)
    ctx->pc = 0x40f118u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 2292), GPR_U32(ctx, 3));
    // 0x40f11c: 0x3e00008  jr          $ra
    ctx->pc = 0x40F11Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40F120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40F11Cu;
        // 0x40f120: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40F11Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40F124u;
    // 0x40f124: 0x0  nop
    ctx->pc = 0x40f124u;
    // NOP
}
