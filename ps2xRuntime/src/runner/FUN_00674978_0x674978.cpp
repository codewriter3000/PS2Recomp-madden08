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

// Function: FUN_00674978
// Address: 0x674978 - 0x6749a4
void FUN_00674978_0x674978(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00674978_0x674978");
#endif

    switch (ctx->pc) {
        case 0x674988u: goto label_674988;
        case 0x674998u: goto label_674998;
        default: break;
    }

    ctx->pc = 0x674978u;

    // 0x674978: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x674978u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x67497c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x67497cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x674980: 0xc19d246  jal         func_674918
    ctx->pc = 0x674980u;
    SET_GPR_U32(ctx, 31, 0x674988u);
    ctx->pc = 0x674918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x674918u, 0x674980u, 0x674988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674988u;
label_674988:
    // 0x674988: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x674988u;
    {
        const bool branch_taken_0x674988 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67498Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674988u;
        // 0x67498c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x674988) {
            ctx->pc = 0x67499Cu;
            goto label_67499c;
        }
    }
    ctx->pc = 0x674990u;
    // 0x674990: 0xc19d29e  jal         func_674A78
    ctx->pc = 0x674990u;
    SET_GPR_U32(ctx, 31, 0x674998u);
    ctx->pc = 0x674A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x674A78u, 0x674990u, 0x674998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674998u;
label_674998:
    // 0x674998: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x674998u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_67499c:
    // 0x67499c: 0x3e00008  jr          $ra
    ctx->pc = 0x67499Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6749A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67499Cu;
        // 0x6749a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67499Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6749A4u;
}
