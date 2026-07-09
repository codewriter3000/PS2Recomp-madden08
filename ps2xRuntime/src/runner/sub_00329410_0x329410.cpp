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

// Function: sub_00329410
// Address: 0x329410 - 0x329450
void sub_00329410_0x329410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00329410_0x329410");
#endif

    switch (ctx->pc) {
        case 0x329424u: goto label_329424;
        default: break;
    }

    ctx->pc = 0x329410u;

    // 0x329410: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x329410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x329414: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x329414u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x329418: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x329418u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x32941c: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x32941Cu;
    SET_GPR_U32(ctx, 31, 0x329424u);
    ctx->pc = 0x329420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32941Cu;
    // 0x329420: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x32941Cu, 0x329424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329424u;
label_329424:
    // 0x329424: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x329424u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x329428: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x329428u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32942c: 0x3e00008  jr          $ra
    ctx->pc = 0x32942Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x329430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32942Cu;
        // 0x329430: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32942Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x329434u;
    // 0x329434: 0x0  nop
    ctx->pc = 0x329434u;
    // NOP
    // 0x329438: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x329438u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x32943c: 0x0  nop
    ctx->pc = 0x32943cu;
    // NOP
    // 0x329440: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x329440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x329444: 0x0  nop
    ctx->pc = 0x329444u;
    // NOP
    // 0x329448: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x329448u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x32944c: 0x0  nop
    ctx->pc = 0x32944cu;
    // NOP
}
