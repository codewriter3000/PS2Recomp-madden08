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

// Function: sub_001BB670
// Address: 0x1bb670 - 0x1bb6a0
void sub_001BB670_0x1bb670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BB670_0x1bb670");
#endif

    switch (ctx->pc) {
        case 0x1bb690u: goto label_1bb690;
        default: break;
    }

    ctx->pc = 0x1bb670u;

    // 0x1bb670: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x1bb670u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb674: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1bb674u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1bb678: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x1bb678u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb67c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1bb67cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1bb680: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1bb680u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1bb684: 0x24a5ee20  addiu       $a1, $a1, -0x11E0
    ctx->pc = 0x1bb684u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962720));
    // 0x1bb688: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BB688u;
    SET_GPR_U32(ctx, 31, 0x1BB690u);
    ctx->pc = 0x1BB68Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB688u;
    // 0x1bb68c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BB688u, 0x1BB690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB690u;
label_1bb690:
    // 0x1bb690: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1bb690u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bb694: 0x3e00008  jr          $ra
    ctx->pc = 0x1BB694u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BB698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB694u;
        // 0x1bb698: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BB694u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BB69Cu;
    // 0x1bb69c: 0x0  nop
    ctx->pc = 0x1bb69cu;
    // NOP
}
