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

// Function: sub_006E6A50
// Address: 0x6e6a50 - 0x6e6a80
void sub_006E6A50_0x6e6a50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E6A50_0x6e6a50");
#endif

    switch (ctx->pc) {
        case 0x6e6a70u: goto label_6e6a70;
        default: break;
    }

    ctx->pc = 0x6e6a50u;

    // 0x6e6a50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6e6a50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6e6a54: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x6e6a54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e6a58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6e6a58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6e6a5c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6e6a5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e6a60: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x6e6a60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x6e6a64: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x6e6a64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6e6a68: 0xc1fb7e2  jal         func_7EDF88
    ctx->pc = 0x6E6A68u;
    SET_GPR_U32(ctx, 31, 0x6E6A70u);
    ctx->pc = 0x6E6A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E6A68u;
    // 0x6e6a6c: 0x24080003  addiu       $t0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EDF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EDF88u, 0x6E6A68u, 0x6E6A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E6A70u;
label_6e6a70:
    // 0x6e6a70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e6a70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e6a74: 0x3e00008  jr          $ra
    ctx->pc = 0x6E6A74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E6A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E6A74u;
        // 0x6e6a78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E6A74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E6A7Cu;
    // 0x6e6a7c: 0x0  nop
    ctx->pc = 0x6e6a7cu;
    // NOP
}
