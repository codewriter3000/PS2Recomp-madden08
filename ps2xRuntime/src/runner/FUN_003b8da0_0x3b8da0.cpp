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

// Function: FUN_003b8da0
// Address: 0x3b8da0 - 0x3b8dec
void FUN_003b8da0_0x3b8da0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b8da0_0x3b8da0");
#endif

    switch (ctx->pc) {
        case 0x3b8db8u: goto label_3b8db8;
        case 0x3b8dc8u: goto label_3b8dc8;
        case 0x3b8dd0u: goto label_3b8dd0;
        case 0x3b8de0u: goto label_3b8de0;
        default: break;
    }

    ctx->pc = 0x3b8da0u;

    // 0x3b8da0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b8da0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b8da4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b8da4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b8da8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3B8DA8u;
    {
        const bool branch_taken_0x3b8da8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8DA8u;
        // 0x3b8dac: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8da8) {
            ctx->pc = 0x3B8DD8u;
            goto label_3b8dd8;
        }
    }
    ctx->pc = 0x3B8DB0u;
    // 0x3b8db0: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3B8DB0u;
    SET_GPR_U32(ctx, 31, 0x3B8DB8u);
    ctx->pc = 0x3B8DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8DB0u;
    // 0x3b8db4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B8DB0u, 0x3B8DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8DB8u;
label_3b8db8:
    // 0x3b8db8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3b8db8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b8dbc: 0x8f824800  lw          $v0, 0x4800($gp)
    ctx->pc = 0x3b8dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18432)));
    // 0x3b8dc0: 0xc0eeb58  jal         func_3BAD60
    ctx->pc = 0x3B8DC0u;
    SET_GPR_U32(ctx, 31, 0x3B8DC8u);
    ctx->pc = 0x3B8DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8DC0u;
    // 0x3b8dc4: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BAD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BAD60u, 0x3B8DC0u, 0x3B8DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8DC8u;
label_3b8dc8:
    // 0x3b8dc8: 0xc0e9516  jal         func_3A5458
    ctx->pc = 0x3B8DC8u;
    SET_GPR_U32(ctx, 31, 0x3B8DD0u);
    ctx->pc = 0x3B8DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8DC8u;
    // 0x3b8dcc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x3B8DC8u, 0x3B8DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8DD0u;
label_3b8dd0:
    // 0x3b8dd0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B8DD0u;
    {
        const bool branch_taken_0x3b8dd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8DD0u;
        // 0x3b8dd4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8dd0) {
            ctx->pc = 0x3B8DE4u;
            goto label_3b8de4;
        }
    }
    ctx->pc = 0x3B8DD8u;
label_3b8dd8:
    // 0x3b8dd8: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B8DD8u;
    SET_GPR_U32(ctx, 31, 0x3B8DE0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B8DD8u, 0x3B8DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8DE0u;
label_3b8de0:
    // 0x3b8de0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b8de0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b8de4:
    // 0x3b8de4: 0x3e00008  jr          $ra
    ctx->pc = 0x3B8DE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B8DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8DE4u;
        // 0x3b8de8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B8DE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B8DECu;
}
