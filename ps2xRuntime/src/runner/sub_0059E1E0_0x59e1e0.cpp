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

// Function: sub_0059E1E0
// Address: 0x59e1e0 - 0x59e210
void sub_0059E1E0_0x59e1e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0059E1E0_0x59e1e0");
#endif

    switch (ctx->pc) {
        case 0x59e1f8u: goto label_59e1f8;
        default: break;
    }

    ctx->pc = 0x59e1e0u;

    // 0x59e1e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x59e1e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x59e1e4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x59e1e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x59e1e8: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x59e1e8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x59e1ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59e1ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59e1f0: 0xc1672d4  jal         func_59CB50
    ctx->pc = 0x59E1F0u;
    SET_GPR_U32(ctx, 31, 0x59E1F8u);
    ctx->pc = 0x59E1F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59E1F0u;
    // 0x59e1f4: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CB50u, 0x59E1F0u, 0x59E1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E1F8u;
label_59e1f8:
    // 0x59e1f8: 0xa0500005  sb          $s0, 0x5($v0)
    ctx->pc = 0x59e1f8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5), (uint8_t)GPR_U32(ctx, 16));
    // 0x59e1fc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x59e1fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x59e200: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59e200u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59e204: 0x3e00008  jr          $ra
    ctx->pc = 0x59E204u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59E208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59E204u;
        // 0x59e208: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59E204u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59E20Cu;
    // 0x59e20c: 0x0  nop
    ctx->pc = 0x59e20cu;
    // NOP
}
