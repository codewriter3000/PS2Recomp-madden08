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

// Function: FUN_0074cc78
// Address: 0x74cc78 - 0x74cca0
void FUN_0074cc78_0x74cc78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0074cc78_0x74cc78");
#endif

    switch (ctx->pc) {
        case 0x74cc94u: goto label_74cc94;
        default: break;
    }

    ctx->pc = 0x74cc78u;

    // 0x74cc78: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x74cc78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x74cc7c: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x74cc7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74cc80: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x74cc80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x74cc84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x74cc84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x74cc88: 0x24a5a638  addiu       $a1, $a1, -0x59C8
    ctx->pc = 0x74cc88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944312));
    // 0x74cc8c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x74CC8Cu;
    SET_GPR_U32(ctx, 31, 0x74CC94u);
    ctx->pc = 0x74CC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74CC8Cu;
    // 0x74cc90: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x74CC8Cu, 0x74CC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74CC94u;
label_74cc94:
    // 0x74cc94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x74cc94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x74cc98: 0x3e00008  jr          $ra
    ctx->pc = 0x74CC98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74CC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74CC98u;
        // 0x74cc9c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74CC98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74CCA0u;
}
