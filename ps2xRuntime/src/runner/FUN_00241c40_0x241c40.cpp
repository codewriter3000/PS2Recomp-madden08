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

// Function: FUN_00241c40
// Address: 0x241c40 - 0x241c70
void FUN_00241c40_0x241c40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00241c40_0x241c40");
#endif

    switch (ctx->pc) {
        case 0x241c58u: goto label_241c58;
        default: break;
    }

    ctx->pc = 0x241c40u;

    // 0x241c40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x241c40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x241c44: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x241C44u;
    {
        const bool branch_taken_0x241c44 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x241C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241C44u;
        // 0x241c48: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241c44) {
            ctx->pc = 0x241C60u;
            goto label_241c60;
        }
    }
    ctx->pc = 0x241C4Cu;
    // 0x241c4c: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x241c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x241c50: 0xc194700  jal         func_651C00
    ctx->pc = 0x241C50u;
    SET_GPR_U32(ctx, 31, 0x241C58u);
    ctx->pc = 0x241C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241C50u;
    // 0x241c54: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x241C50u, 0x241C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241C58u;
label_241c58:
    // 0x241c58: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x241C58u;
    {
        const bool branch_taken_0x241c58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x241C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241C58u;
        // 0x241c5c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241c58) {
            ctx->pc = 0x241C68u;
            goto label_241c68;
        }
    }
    ctx->pc = 0x241C60u;
label_241c60:
    // 0x241c60: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x241c60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x241c64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x241c64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_241c68:
    // 0x241c68: 0x3e00008  jr          $ra
    ctx->pc = 0x241C68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x241C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241C68u;
        // 0x241c6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241C68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x241C70u;
}
