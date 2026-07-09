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

// Function: FUN_002b3aa8
// Address: 0x2b3aa8 - 0x2b3ad8
void FUN_002b3aa8_0x2b3aa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b3aa8_0x2b3aa8");
#endif

    switch (ctx->pc) {
        case 0x2b3ab8u: goto label_2b3ab8;
        case 0x2b3ac4u: goto label_2b3ac4;
        case 0x2b3accu: goto label_2b3acc;
        default: break;
    }

    ctx->pc = 0x2b3aa8u;

    // 0x2b3aa8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2b3aa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2b3aac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b3aacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b3ab0: 0xc0ac9d4  jal         func_2B2750
    ctx->pc = 0x2B3AB0u;
    SET_GPR_U32(ctx, 31, 0x2B3AB8u);
    ctx->pc = 0x2B2750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B2750u, 0x2B3AB0u, 0x2B3AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3AB8u;
label_2b3ab8:
    // 0x2b3ab8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b3ab8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3abc: 0xc0aca08  jal         func_2B2820
    ctx->pc = 0x2B3ABCu;
    SET_GPR_U32(ctx, 31, 0x2B3AC4u);
    ctx->pc = 0x2B3AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3ABCu;
    // 0x2b3ac0: 0xaf800268  sw          $zero, 0x268($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 616), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B2820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B2820u, 0x2B3ABCu, 0x2B3AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3AC4u;
label_2b3ac4:
    // 0x2b3ac4: 0xc0acf50  jal         func_2B3D40
    ctx->pc = 0x2B3AC4u;
    SET_GPR_U32(ctx, 31, 0x2B3ACCu);
    ctx->pc = 0x2B3AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3AC4u;
    // 0x2b3ac8: 0xaf820264  sw          $v0, 0x264($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 612), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B3D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B3D40u, 0x2B3AC4u, 0x2B3ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3ACCu;
label_2b3acc:
    // 0x2b3acc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b3accu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b3ad0: 0x3e00008  jr          $ra
    ctx->pc = 0x2B3AD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B3AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3AD0u;
        // 0x2b3ad4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B3AD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B3AD8u;
}
