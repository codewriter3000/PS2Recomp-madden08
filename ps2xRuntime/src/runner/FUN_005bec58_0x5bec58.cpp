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

// Function: FUN_005bec58
// Address: 0x5bec58 - 0x5bec7c
void FUN_005bec58_0x5bec58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005bec58_0x5bec58");
#endif

    switch (ctx->pc) {
        case 0x5bec68u: goto label_5bec68;
        default: break;
    }

    ctx->pc = 0x5bec58u;

    // 0x5bec58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5bec58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5bec5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5bec5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5bec60: 0xc16fb02  jal         func_5BEC08
    ctx->pc = 0x5BEC60u;
    SET_GPR_U32(ctx, 31, 0x5BEC68u);
    ctx->pc = 0x5BEC08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BEC08u, 0x5BEC60u, 0x5BEC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BEC68u;
label_5bec68:
    // 0x5bec68: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x5bec68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x5bec6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5bec6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5bec70: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x5bec70u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5bec74: 0x3e00008  jr          $ra
    ctx->pc = 0x5BEC74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5BEC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BEC74u;
        // 0x5bec78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BEC74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BEC7Cu;
}
