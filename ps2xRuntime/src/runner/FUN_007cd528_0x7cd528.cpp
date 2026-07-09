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

// Function: FUN_007cd528
// Address: 0x7cd528 - 0x7cd548
void FUN_007cd528_0x7cd528(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007cd528_0x7cd528");
#endif

    switch (ctx->pc) {
        case 0x7cd53cu: goto label_7cd53c;
        default: break;
    }

    ctx->pc = 0x7cd528u;

    // 0x7cd528: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7cd528u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7cd52c: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x7cd52cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cd530: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7cd530u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7cd534: 0xc1f3404  jal         func_7CD010
    ctx->pc = 0x7CD534u;
    SET_GPR_U32(ctx, 31, 0x7CD53Cu);
    ctx->pc = 0x7CD538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CD534u;
    // 0x7cd538: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD010u, 0x7CD534u, 0x7CD53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CD53Cu;
label_7cd53c:
    // 0x7cd53c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7cd53cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7cd540: 0x3e00008  jr          $ra
    ctx->pc = 0x7CD540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CD544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CD540u;
        // 0x7cd544: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CD540u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CD548u;
}
