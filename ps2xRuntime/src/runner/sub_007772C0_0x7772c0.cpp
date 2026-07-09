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

// Function: sub_007772C0
// Address: 0x7772c0 - 0x7772f0
void sub_007772C0_0x7772c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007772C0_0x7772c0");
#endif

    switch (ctx->pc) {
        case 0x7772e0u: goto label_7772e0;
        default: break;
    }

    ctx->pc = 0x7772c0u;

    // 0x7772c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7772c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7772c4: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x7772c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x7772c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7772c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7772cc: 0x2442c490  addiu       $v0, $v0, -0x3B70
    ctx->pc = 0x7772ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952080));
    // 0x7772d0: 0xac450004  sw          $a1, 0x4($v0)
    ctx->pc = 0x7772d0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x87C494u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x87C494u, _value); } while (0);
    // 0x7772d4: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x7772d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7772d8: 0xc204db2  jal         func_8136C8
    ctx->pc = 0x7772D8u;
    SET_GPR_U32(ctx, 31, 0x7772E0u);
    ctx->pc = 0x7772DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7772D8u;
    // 0x7772dc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8136C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8136C8u, 0x7772D8u, 0x7772E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7772E0u;
label_7772e0:
    // 0x7772e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7772e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7772e4: 0x3e00008  jr          $ra
    ctx->pc = 0x7772E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7772E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7772E4u;
        // 0x7772e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7772E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7772ECu;
    // 0x7772ec: 0x0  nop
    ctx->pc = 0x7772ecu;
    // NOP
}
