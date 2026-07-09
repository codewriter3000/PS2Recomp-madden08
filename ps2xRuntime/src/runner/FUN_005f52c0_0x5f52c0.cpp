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

// Function: FUN_005f52c0
// Address: 0x5f52c0 - 0x5f52f0
void FUN_005f52c0_0x5f52c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005f52c0_0x5f52c0");
#endif

    switch (ctx->pc) {
        case 0x5f52e4u: goto label_5f52e4;
        default: break;
    }

    ctx->pc = 0x5f52c0u;

    // 0x5f52c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5f52c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5f52c4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x5f52c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f52c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f52c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f52cc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x5f52ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f52d0: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x5f52d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x5f52d4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x5f52d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f52d8: 0x8c4700c0  lw          $a3, 0xC0($v0)
    ctx->pc = 0x5f52d8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 192)));
    // 0x5f52dc: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x5F52DCu;
    SET_GPR_U32(ctx, 31, 0x5F52E4u);
    ctx->pc = 0x5F52E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F52DCu;
    // 0x5f52e0: 0x24667298  addiu       $a2, $v1, 0x7298 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 29336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x5F52DCu, 0x5F52E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F52E4u;
label_5f52e4:
    // 0x5f52e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f52e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f52e8: 0x3e00008  jr          $ra
    ctx->pc = 0x5F52E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F52ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F52E8u;
        // 0x5f52ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F52E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F52F0u;
}
