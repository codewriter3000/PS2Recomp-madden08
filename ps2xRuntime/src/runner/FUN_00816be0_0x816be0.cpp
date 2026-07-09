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

// Function: FUN_00816be0
// Address: 0x816be0 - 0x816c08
void FUN_00816be0_0x816be0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00816be0_0x816be0");
#endif

    switch (ctx->pc) {
        case 0x816bfcu: goto label_816bfc;
        default: break;
    }

    ctx->pc = 0x816be0u;

    // 0x816be0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x816be0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x816be4: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x816be4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x816be8: 0xe0482d  daddu       $t1, $a3, $zero
    ctx->pc = 0x816be8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x816bec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x816becu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x816bf0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x816bf0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x816bf4: 0xc205b02  jal         func_816C08
    ctx->pc = 0x816BF4u;
    SET_GPR_U32(ctx, 31, 0x816BFCu);
    ctx->pc = 0x816BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x816BF4u;
    // 0x816bf8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x816C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x816C08u, 0x816BF4u, 0x816BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x816BFCu;
label_816bfc:
    // 0x816bfc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x816bfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x816c00: 0x3e00008  jr          $ra
    ctx->pc = 0x816C00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x816C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x816C00u;
        // 0x816c04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x816C00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x816C08u;
}
