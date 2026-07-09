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

// Function: sub_005B6AC8
// Address: 0x5b6ac8 - 0x5b6af8
void sub_005B6AC8_0x5b6ac8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B6AC8_0x5b6ac8");
#endif

    switch (ctx->pc) {
        case 0x5b6ad8u: goto label_5b6ad8;
        case 0x5b6ae0u: goto label_5b6ae0;
        case 0x5b6ae8u: goto label_5b6ae8;
        default: break;
    }

    ctx->pc = 0x5b6ac8u;

    // 0x5b6ac8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5b6ac8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5b6acc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b6accu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5b6ad0: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x5B6AD0u;
    SET_GPR_U32(ctx, 31, 0x5B6AD8u);
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x5B6AD0u, 0x5B6AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B6AD8u;
label_5b6ad8:
    // 0x5b6ad8: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x5B6AD8u;
    SET_GPR_U32(ctx, 31, 0x5B6AE0u);
    ctx->pc = 0x5B6ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B6AD8u;
    // 0x5b6adc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x5B6AD8u, 0x5B6AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B6AE0u;
label_5b6ae0:
    // 0x5b6ae0: 0xc168888  jal         func_5A2220
    ctx->pc = 0x5B6AE0u;
    SET_GPR_U32(ctx, 31, 0x5B6AE8u);
    ctx->pc = 0x5B6AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B6AE0u;
    // 0x5b6ae4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2220u, 0x5B6AE0u, 0x5B6AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B6AE8u;
label_5b6ae8:
    // 0x5b6ae8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b6ae8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b6aec: 0x3e00008  jr          $ra
    ctx->pc = 0x5B6AECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B6AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6AECu;
        // 0x5b6af0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B6AECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B6AF4u;
    // 0x5b6af4: 0x0  nop
    ctx->pc = 0x5b6af4u;
    // NOP
}
