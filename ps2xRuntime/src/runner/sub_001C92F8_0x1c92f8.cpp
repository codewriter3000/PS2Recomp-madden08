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

// Function: sub_001C92F8
// Address: 0x1c92f8 - 0x1c9328
void sub_001C92F8_0x1c92f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C92F8_0x1c92f8");
#endif

    switch (ctx->pc) {
        case 0x1c9318u: goto label_1c9318;
        default: break;
    }

    ctx->pc = 0x1c92f8u;

    // 0x1c92f8: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x1c92f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c92fc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1c92fcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1c9300: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x1c9300u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9304: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c9304u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c9308: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1c9308u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1c930c: 0x24a533b8  addiu       $a1, $a1, 0x33B8
    ctx->pc = 0x1c930cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13240));
    // 0x1c9310: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C9310u;
    SET_GPR_U32(ctx, 31, 0x1C9318u);
    ctx->pc = 0x1C9314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9310u;
    // 0x1c9314: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C9310u, 0x1C9318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9318u;
label_1c9318:
    // 0x1c9318: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1c9318u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c931c: 0x3e00008  jr          $ra
    ctx->pc = 0x1C931Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C9320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C931Cu;
        // 0x1c9320: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C931Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C9324u;
    // 0x1c9324: 0x0  nop
    ctx->pc = 0x1c9324u;
    // NOP
}
