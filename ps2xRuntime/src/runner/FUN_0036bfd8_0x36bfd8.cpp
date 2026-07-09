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

// Function: FUN_0036bfd8
// Address: 0x36bfd8 - 0x36c000
void FUN_0036bfd8_0x36bfd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036bfd8_0x36bfd8");
#endif

    switch (ctx->pc) {
        case 0x36bff0u: goto label_36bff0;
        default: break;
    }

    ctx->pc = 0x36bfd8u;

    // 0x36bfd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x36bfd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x36bfdc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x36bfdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36bfe0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36bfe0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x36bfe4: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x36bfe4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x36bfe8: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x36BFE8u;
    SET_GPR_U32(ctx, 31, 0x36BFF0u);
    ctx->pc = 0x36BFECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36BFE8u;
    // 0x36bfec: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x36BFE8u, 0x36BFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36BFF0u;
label_36bff0:
    // 0x36bff0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36bff0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x36bff4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x36bff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x36bff8: 0x3e00008  jr          $ra
    ctx->pc = 0x36BFF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36BFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BFF8u;
        // 0x36bffc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36BFF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36C000u;
}
