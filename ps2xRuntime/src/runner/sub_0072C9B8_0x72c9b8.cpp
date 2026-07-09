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

// Function: sub_0072C9B8
// Address: 0x72c9b8 - 0x72c9f0
void sub_0072C9B8_0x72c9b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0072C9B8_0x72c9b8");
#endif

    switch (ctx->pc) {
        case 0x72c9d4u: goto label_72c9d4;
        default: break;
    }

    ctx->pc = 0x72c9b8u;

    // 0x72c9b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x72c9b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x72c9bc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x72c9bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72c9c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x72c9c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x72c9c4: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x72C9C4u;
    {
        const bool branch_taken_0x72c9c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x72C9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C9C4u;
        // 0x72c9c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c9c4) {
            ctx->pc = 0x72C9E0u;
            goto label_72c9e0;
        }
    }
    ctx->pc = 0x72C9CCu;
    // 0x72c9cc: 0xc152554  jal         func_549550
    ctx->pc = 0x72C9CCu;
    SET_GPR_U32(ctx, 31, 0x72C9D4u);
    ctx->pc = 0x549550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x549550u, 0x72C9CCu, 0x72C9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72C9D4u;
label_72c9d4:
    // 0x72c9d4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x72c9d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x72c9d8: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x72c9d8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x72c9dc: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x72c9dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_72c9e0:
    // 0x72c9e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x72c9e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x72c9e4: 0x3e00008  jr          $ra
    ctx->pc = 0x72C9E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72C9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C9E4u;
        // 0x72c9e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72C9E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72C9ECu;
    // 0x72c9ec: 0x0  nop
    ctx->pc = 0x72c9ecu;
    // NOP
}
