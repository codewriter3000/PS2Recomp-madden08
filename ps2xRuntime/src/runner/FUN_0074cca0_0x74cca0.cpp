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

// Function: FUN_0074cca0
// Address: 0x74cca0 - 0x74ccc8
void FUN_0074cca0_0x74cca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0074cca0_0x74cca0");
#endif

    switch (ctx->pc) {
        case 0x74ccbcu: goto label_74ccbc;
        default: break;
    }

    ctx->pc = 0x74cca0u;

    // 0x74cca0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x74cca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x74cca4: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x74cca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74cca8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x74cca8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x74ccac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x74ccacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x74ccb0: 0x24a5a638  addiu       $a1, $a1, -0x59C8
    ctx->pc = 0x74ccb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944312));
    // 0x74ccb4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x74CCB4u;
    SET_GPR_U32(ctx, 31, 0x74CCBCu);
    ctx->pc = 0x74CCB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74CCB4u;
    // 0x74ccb8: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x74CCB4u, 0x74CCBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74CCBCu;
label_74ccbc:
    // 0x74ccbc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x74ccbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x74ccc0: 0x3e00008  jr          $ra
    ctx->pc = 0x74CCC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74CCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74CCC0u;
        // 0x74ccc4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74CCC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74CCC8u;
}
