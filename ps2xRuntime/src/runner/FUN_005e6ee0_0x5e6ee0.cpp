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

// Function: FUN_005e6ee0
// Address: 0x5e6ee0 - 0x5e6f08
void FUN_005e6ee0_0x5e6ee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005e6ee0_0x5e6ee0");
#endif

    switch (ctx->pc) {
        case 0x5e6efcu: goto label_5e6efc;
        default: break;
    }

    ctx->pc = 0x5e6ee0u;

    // 0x5e6ee0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5e6ee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5e6ee4: 0x8f849a38  lw          $a0, -0x65C8($gp)
    ctx->pc = 0x5e6ee4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941240)));
    // 0x5e6ee8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5e6ee8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5e6eec: 0x24050021  addiu       $a1, $zero, 0x21
    ctx->pc = 0x5e6eecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x5e6ef0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5e6ef0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e6ef4: 0xc1f35b4  jal         func_7CD6D0
    ctx->pc = 0x5E6EF4u;
    SET_GPR_U32(ctx, 31, 0x5E6EFCu);
    ctx->pc = 0x5E6EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6EF4u;
    // 0x5e6ef8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD6D0u, 0x5E6EF4u, 0x5E6EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6EFCu;
label_5e6efc:
    // 0x5e6efc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e6efcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e6f00: 0x3e00008  jr          $ra
    ctx->pc = 0x5E6F00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E6F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6F00u;
        // 0x5e6f04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E6F00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E6F08u;
}
