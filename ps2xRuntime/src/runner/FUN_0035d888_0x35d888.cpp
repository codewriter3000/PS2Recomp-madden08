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

// Function: FUN_0035d888
// Address: 0x35d888 - 0x35d8a8
void FUN_0035d888_0x35d888(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0035d888_0x35d888");
#endif

    switch (ctx->pc) {
        case 0x35d89cu: goto label_35d89c;
        default: break;
    }

    ctx->pc = 0x35d888u;

    // 0x35d888: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x35d888u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x35d88c: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x35d88cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35d890: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35d890u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x35d894: 0xc0d7606  jal         func_35D818
    ctx->pc = 0x35D894u;
    SET_GPR_U32(ctx, 31, 0x35D89Cu);
    ctx->pc = 0x35D898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35D894u;
    // 0x35d898: 0xace000b4  sw          $zero, 0xB4($a3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 7), 180), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35D818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35D818u, 0x35D894u, 0x35D89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35D89Cu;
label_35d89c:
    // 0x35d89c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35d89cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x35d8a0: 0x3e00008  jr          $ra
    ctx->pc = 0x35D8A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35D8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D8A0u;
        // 0x35d8a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35D8A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35D8A8u;
}
