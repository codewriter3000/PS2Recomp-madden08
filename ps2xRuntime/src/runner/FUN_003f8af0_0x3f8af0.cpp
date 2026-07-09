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

// Function: FUN_003f8af0
// Address: 0x3f8af0 - 0x3f8b10
void FUN_003f8af0_0x3f8af0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f8af0_0x3f8af0");
#endif

    switch (ctx->pc) {
        case 0x3f8b04u: goto label_3f8b04;
        default: break;
    }

    ctx->pc = 0x3f8af0u;

    // 0x3f8af0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3f8af0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3f8af4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3f8af4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f8af8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f8af8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3f8afc: 0xc0fd9fc  jal         func_3F67F0
    ctx->pc = 0x3F8AFCu;
    SET_GPR_U32(ctx, 31, 0x3F8B04u);
    ctx->pc = 0x3F8B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F8AFCu;
    // 0x3f8b00: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F67F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F67F0u, 0x3F8AFCu, 0x3F8B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F8B04u;
label_3f8b04:
    // 0x3f8b04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f8b04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f8b08: 0x3e00008  jr          $ra
    ctx->pc = 0x3F8B08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F8B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F8B08u;
        // 0x3f8b0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F8B08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F8B10u;
}
