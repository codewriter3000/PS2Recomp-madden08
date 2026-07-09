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

// Function: FUN_007474d0
// Address: 0x7474d0 - 0x7474f8
void FUN_007474d0_0x7474d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007474d0_0x7474d0");
#endif

    switch (ctx->pc) {
        case 0x7474e4u: goto label_7474e4;
        default: break;
    }

    ctx->pc = 0x7474d0u;

    // 0x7474d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7474d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7474d4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7474d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7474d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7474d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7474dc: 0xc1d1d3e  jal         func_7474F8
    ctx->pc = 0x7474DCu;
    SET_GPR_U32(ctx, 31, 0x7474E4u);
    ctx->pc = 0x7474E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7474DCu;
    // 0x7474e0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7474F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7474F8u, 0x7474DCu, 0x7474E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7474E4u;
label_7474e4:
    // 0x7474e4: 0xae0002f4  sw          $zero, 0x2F4($s0)
    ctx->pc = 0x7474e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 756), GPR_U32(ctx, 0));
    // 0x7474e8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7474e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7474ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7474ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7474f0: 0x3e00008  jr          $ra
    ctx->pc = 0x7474F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7474F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7474F0u;
        // 0x7474f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7474F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7474F8u;
}
