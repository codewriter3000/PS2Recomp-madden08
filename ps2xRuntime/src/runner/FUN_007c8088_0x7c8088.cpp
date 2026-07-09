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

// Function: FUN_007c8088
// Address: 0x7c8088 - 0x7c80b0
void FUN_007c8088_0x7c8088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c8088_0x7c8088");
#endif

    switch (ctx->pc) {
        case 0x7c80a4u: goto label_7c80a4;
        default: break;
    }

    ctx->pc = 0x7c8088u;

    // 0x7c8088: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x7c8088u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c808c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7c808cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7c8090: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x7c8090u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c8094: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c8094u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c8098: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7c8098u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c809c: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7C809Cu;
    SET_GPR_U32(ctx, 31, 0x7C80A4u);
    ctx->pc = 0x7C80A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C809Cu;
    // 0x7c80a0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7C809Cu, 0x7C80A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C80A4u;
label_7c80a4:
    // 0x7c80a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c80a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c80a8: 0x3e00008  jr          $ra
    ctx->pc = 0x7C80A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C80ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C80A8u;
        // 0x7c80ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C80A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C80B0u;
}
