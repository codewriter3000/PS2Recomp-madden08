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

// Function: FUN_002d8650
// Address: 0x2d8650 - 0x2d8670
void FUN_002d8650_0x2d8650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002d8650_0x2d8650");
#endif

    switch (ctx->pc) {
        case 0x2d8664u: goto label_2d8664;
        default: break;
    }

    ctx->pc = 0x2d8650u;

    // 0x2d8650: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2d8650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2d8654: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2d8654u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d8658: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2d8658u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2d865c: 0xc0b616c  jal         func_2D85B0
    ctx->pc = 0x2D865Cu;
    SET_GPR_U32(ctx, 31, 0x2D8664u);
    ctx->pc = 0x2D8660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D865Cu;
    // 0x2d8660: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D85B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D85B0u, 0x2D865Cu, 0x2D8664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D8664u;
label_2d8664:
    // 0x2d8664: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d8664u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d8668: 0x3e00008  jr          $ra
    ctx->pc = 0x2D8668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D866Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8668u;
        // 0x2d866c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D8668u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D8670u;
}
