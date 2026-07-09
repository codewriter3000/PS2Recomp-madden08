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

// Function: FUN_00731f20
// Address: 0x731f20 - 0x731f58
void FUN_00731f20_0x731f20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00731f20_0x731f20");
#endif

    switch (ctx->pc) {
        case 0x731f3cu: goto label_731f3c;
        case 0x731f4cu: goto label_731f4c;
        default: break;
    }

    ctx->pc = 0x731f20u;

    // 0x731f20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x731f20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x731f24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x731f24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x731f28: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x731f28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x731f2c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x731F2Cu;
    {
        const bool branch_taken_0x731f2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x731f2c) {
            ctx->pc = 0x731F44u;
            goto label_731f44;
        }
    }
    ctx->pc = 0x731F34u;
    // 0x731f34: 0xc1cc7f4  jal         func_731FD0
    ctx->pc = 0x731F34u;
    SET_GPR_U32(ctx, 31, 0x731F3Cu);
    ctx->pc = 0x731FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x731FD0u, 0x731F34u, 0x731F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x731F3Cu;
label_731f3c:
    // 0x731f3c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x731F3Cu;
    {
        const bool branch_taken_0x731f3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x731F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731F3Cu;
        // 0x731f40: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x731f3c) {
            ctx->pc = 0x731F50u;
            goto label_731f50;
        }
    }
    ctx->pc = 0x731F44u;
label_731f44:
    // 0x731f44: 0xc1cc7d6  jal         func_731F58
    ctx->pc = 0x731F44u;
    SET_GPR_U32(ctx, 31, 0x731F4Cu);
    ctx->pc = 0x731F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x731F58u, 0x731F44u, 0x731F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x731F4Cu;
label_731f4c:
    // 0x731f4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x731f4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_731f50:
    // 0x731f50: 0x3e00008  jr          $ra
    ctx->pc = 0x731F50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x731F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731F50u;
        // 0x731f54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x731F50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x731F58u;
}
