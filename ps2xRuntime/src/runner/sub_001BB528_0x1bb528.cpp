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

// Function: sub_001BB528
// Address: 0x1bb528 - 0x1bb550
void sub_001BB528_0x1bb528(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BB528_0x1bb528");
#endif

    switch (ctx->pc) {
        case 0x1bb540u: goto label_1bb540;
        default: break;
    }

    ctx->pc = 0x1bb528u;

    // 0x1bb528: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1bb528u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1bb52c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1bb52cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1bb530: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1bb530u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1bb534: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bb534u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb538: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BB538u;
    SET_GPR_U32(ctx, 31, 0x1BB540u);
    ctx->pc = 0x1BB53Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB538u;
    // 0x1bb53c: 0x24a5ed50  addiu       $a1, $a1, -0x12B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BB538u, 0x1BB540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB540u;
label_1bb540:
    // 0x1bb540: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1bb540u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bb544: 0x3e00008  jr          $ra
    ctx->pc = 0x1BB544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BB548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB544u;
        // 0x1bb548: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BB544u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BB54Cu;
    // 0x1bb54c: 0x0  nop
    ctx->pc = 0x1bb54cu;
    // NOP
}
