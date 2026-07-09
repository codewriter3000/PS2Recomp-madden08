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

// Function: FUN_002460d8
// Address: 0x2460d8 - 0x246108
void FUN_002460d8_0x2460d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002460d8_0x2460d8");
#endif

    switch (ctx->pc) {
        case 0x2460f4u: goto label_2460f4;
        default: break;
    }

    ctx->pc = 0x2460d8u;

    // 0x2460d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2460d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2460dc: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2460dcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2460e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2460e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2460e4: 0x14c20004  bne         $a2, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2460E4u;
    {
        const bool branch_taken_0x2460e4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x2460E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2460E4u;
        // 0x2460e8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2460e4) {
            ctx->pc = 0x2460F8u;
            goto label_2460f8;
        }
    }
    ctx->pc = 0x2460ECu;
    // 0x2460ec: 0xc0789c0  jal         func_1E2700
    ctx->pc = 0x2460ECu;
    SET_GPR_U32(ctx, 31, 0x2460F4u);
    ctx->pc = 0x1E2700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2700u, 0x2460ECu, 0x2460F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2460F4u;
label_2460f4:
    // 0x2460f4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2460f4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2460f8:
    // 0x2460f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2460f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2460fc: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x2460fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246100: 0x3e00008  jr          $ra
    ctx->pc = 0x246100u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x246104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246100u;
        // 0x246104: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246100u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x246108u;
}
