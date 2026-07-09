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

// Function: sub_007C1340
// Address: 0x7c1340 - 0x7c1370
void sub_007C1340_0x7c1340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C1340_0x7c1340");
#endif

    switch (ctx->pc) {
        case 0x7c135cu: goto label_7c135c;
        default: break;
    }

    ctx->pc = 0x7c1340u;

    // 0x7c1340: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x7c1340u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c1344: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7c1344u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7c1348: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x7c1348u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c134c: 0x8f841c40  lw          $a0, 0x1C40($gp)
    ctx->pc = 0x7c134cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7232)));
    // 0x7c1350: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c1350u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c1354: 0xc1f0478  jal         func_7C11E0
    ctx->pc = 0x7C1354u;
    SET_GPR_U32(ctx, 31, 0x7C135Cu);
    ctx->pc = 0x7C1358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C1354u;
    // 0x7c1358: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C11E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C11E0u, 0x7C1354u, 0x7C135Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C135Cu;
label_7c135c:
    // 0x7c135c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c135cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c1360: 0xaf821c40  sw          $v0, 0x1C40($gp)
    ctx->pc = 0x7c1360u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7232), GPR_U32(ctx, 2));
    // 0x7c1364: 0x3e00008  jr          $ra
    ctx->pc = 0x7C1364u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C1368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C1364u;
        // 0x7c1368: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C1364u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C136Cu;
    // 0x7c136c: 0x0  nop
    ctx->pc = 0x7c136cu;
    // NOP
}
