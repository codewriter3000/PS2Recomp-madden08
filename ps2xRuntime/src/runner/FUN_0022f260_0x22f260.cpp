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

// Function: FUN_0022f260
// Address: 0x22f260 - 0x22f2b0
void FUN_0022f260_0x22f260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0022f260_0x22f260");
#endif

    switch (ctx->pc) {
        case 0x22f27cu: goto label_22f27c;
        case 0x22f284u: goto label_22f284;
        case 0x22f29cu: goto label_22f29c;
        case 0x22f2a4u: goto label_22f2a4;
        default: break;
    }

    ctx->pc = 0x22f260u;

    // 0x22f260: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x22f260u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x22f264: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x22f264u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x22f268: 0x8c434788  lw          $v1, 0x4788($v0)
    ctx->pc = 0x22f268u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x884788u));
    // 0x22f26c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22F26Cu;
    {
        const bool branch_taken_0x22f26c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F26Cu;
        // 0x22f270: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f26c) {
            ctx->pc = 0x22F27Cu;
            goto label_22f27c;
        }
    }
    ctx->pc = 0x22F274u;
    // 0x22f274: 0xc08bc80  jal         func_22F200
    ctx->pc = 0x22F274u;
    SET_GPR_U32(ctx, 31, 0x22F27Cu);
    ctx->pc = 0x22F200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22F200u, 0x22F274u, 0x22F27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F27Cu;
label_22f27c:
    // 0x22f27c: 0xc08bc1a  jal         func_22F068
    ctx->pc = 0x22F27Cu;
    SET_GPR_U32(ctx, 31, 0x22F284u);
    ctx->pc = 0x22F068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22F068u, 0x22F27Cu, 0x22F284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F284u;
label_22f284:
    // 0x22f284: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x22f284u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x22f288: 0x8c434798  lw          $v1, 0x4798($v0)
    ctx->pc = 0x22f288u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x884798u));
    // 0x22f28c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22F28Cu;
    {
        const bool branch_taken_0x22f28c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f28c) {
            ctx->pc = 0x22F29Cu;
            goto label_22f29c;
        }
    }
    ctx->pc = 0x22F294u;
    // 0x22f294: 0xc08b85c  jal         func_22E170
    ctx->pc = 0x22F294u;
    SET_GPR_U32(ctx, 31, 0x22F29Cu);
    ctx->pc = 0x22E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E170u, 0x22F294u, 0x22F29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F29Cu;
label_22f29c:
    // 0x22f29c: 0xc08b846  jal         func_22E118
    ctx->pc = 0x22F29Cu;
    SET_GPR_U32(ctx, 31, 0x22F2A4u);
    ctx->pc = 0x22E118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E118u, 0x22F29Cu, 0x22F2A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F2A4u;
label_22f2a4:
    // 0x22f2a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22f2a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22f2a8: 0x3e00008  jr          $ra
    ctx->pc = 0x22F2A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22F2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F2A8u;
        // 0x22f2ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22F2A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22F2B0u;
}
