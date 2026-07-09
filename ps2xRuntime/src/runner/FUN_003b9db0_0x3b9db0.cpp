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

// Function: FUN_003b9db0
// Address: 0x3b9db0 - 0x3b9dfc
void FUN_003b9db0_0x3b9db0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b9db0_0x3b9db0");
#endif

    switch (ctx->pc) {
        case 0x3b9dc8u: goto label_3b9dc8;
        case 0x3b9dd8u: goto label_3b9dd8;
        case 0x3b9de0u: goto label_3b9de0;
        case 0x3b9df0u: goto label_3b9df0;
        default: break;
    }

    ctx->pc = 0x3b9db0u;

    // 0x3b9db0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b9db0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b9db4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b9db4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b9db8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3B9DB8u;
    {
        const bool branch_taken_0x3b9db8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B9DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9DB8u;
        // 0x3b9dbc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b9db8) {
            ctx->pc = 0x3B9DE8u;
            goto label_3b9de8;
        }
    }
    ctx->pc = 0x3B9DC0u;
    // 0x3b9dc0: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3B9DC0u;
    SET_GPR_U32(ctx, 31, 0x3B9DC8u);
    ctx->pc = 0x3B9DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9DC0u;
    // 0x3b9dc4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B9DC0u, 0x3B9DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9DC8u;
label_3b9dc8:
    // 0x3b9dc8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3b9dc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b9dcc: 0x8f824878  lw          $v0, 0x4878($gp)
    ctx->pc = 0x3b9dccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18552)));
    // 0x3b9dd0: 0xc0ef08c  jal         func_3BC230
    ctx->pc = 0x3B9DD0u;
    SET_GPR_U32(ctx, 31, 0x3B9DD8u);
    ctx->pc = 0x3B9DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9DD0u;
    // 0x3b9dd4: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BC230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BC230u, 0x3B9DD0u, 0x3B9DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9DD8u;
label_3b9dd8:
    // 0x3b9dd8: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3B9DD8u;
    SET_GPR_U32(ctx, 31, 0x3B9DE0u);
    ctx->pc = 0x3B9DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9DD8u;
    // 0x3b9ddc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3B9DD8u, 0x3B9DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9DE0u;
label_3b9de0:
    // 0x3b9de0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B9DE0u;
    {
        const bool branch_taken_0x3b9de0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B9DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9DE0u;
        // 0x3b9de4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b9de0) {
            ctx->pc = 0x3B9DF4u;
            goto label_3b9df4;
        }
    }
    ctx->pc = 0x3B9DE8u;
label_3b9de8:
    // 0x3b9de8: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B9DE8u;
    SET_GPR_U32(ctx, 31, 0x3B9DF0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B9DE8u, 0x3B9DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9DF0u;
label_3b9df0:
    // 0x3b9df0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b9df0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b9df4:
    // 0x3b9df4: 0x3e00008  jr          $ra
    ctx->pc = 0x3B9DF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B9DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9DF4u;
        // 0x3b9df8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B9DF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B9DFCu;
}
