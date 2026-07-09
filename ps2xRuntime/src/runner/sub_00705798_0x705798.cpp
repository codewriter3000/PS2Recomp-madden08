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

// Function: sub_00705798
// Address: 0x705798 - 0x7057c8
void sub_00705798_0x705798(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00705798_0x705798");
#endif

    switch (ctx->pc) {
        case 0x7057b0u: goto label_7057b0;
        default: break;
    }

    ctx->pc = 0x705798u;

    // 0x705798: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x705798u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x70579c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x70579cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x7057a0: 0x8c842b20  lw          $a0, 0x2B20($a0)
    ctx->pc = 0x7057a0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912B20u));
    // 0x7057a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7057a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7057a8: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7057A8u;
    SET_GPR_U32(ctx, 31, 0x7057B0u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7057A8u, 0x7057B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7057B0u;
label_7057b0:
    // 0x7057b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7057b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7057b4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x7057b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x7057b8: 0xac202b20  sw          $zero, 0x2B20($at)
    ctx->pc = 0x7057b8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912B20u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912B20u, _value); } while (0);
    // 0x7057bc: 0x3e00008  jr          $ra
    ctx->pc = 0x7057BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7057C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7057BCu;
        // 0x7057c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7057BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7057C4u;
    // 0x7057c4: 0x0  nop
    ctx->pc = 0x7057c4u;
    // NOP
}
