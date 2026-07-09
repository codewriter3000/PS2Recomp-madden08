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

// Function: FUN_005789a8
// Address: 0x5789a8 - 0x5789d0
void FUN_005789a8_0x5789a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005789a8_0x5789a8");
#endif

    switch (ctx->pc) {
        case 0x5789b8u: goto label_5789b8;
        default: break;
    }

    ctx->pc = 0x5789a8u;

    // 0x5789a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5789a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5789ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5789acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5789b0: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x5789B0u;
    SET_GPR_U32(ctx, 31, 0x5789B8u);
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x5789B0u, 0x5789B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5789B8u;
label_5789b8:
    // 0x5789b8: 0x8c430048  lw          $v1, 0x48($v0)
    ctx->pc = 0x5789b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x5789bc: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x5789bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x5789c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5789c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5789c4: 0x3100b  movn        $v0, $zero, $v1
    ctx->pc = 0x5789c4u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x5789c8: 0x3e00008  jr          $ra
    ctx->pc = 0x5789C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5789CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5789C8u;
        // 0x5789cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5789C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5789D0u;
}
