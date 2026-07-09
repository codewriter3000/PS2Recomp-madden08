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

// Function: FUN_004c0d08
// Address: 0x4c0d08 - 0x4c0d3c
void FUN_004c0d08_0x4c0d08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004c0d08_0x4c0d08");
#endif

    switch (ctx->pc) {
        case 0x4c0d20u: goto label_4c0d20;
        default: break;
    }

    ctx->pc = 0x4c0d08u;

    // 0x4c0d08: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4c0d08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4c0d0c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4c0d0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c0d10: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4c0d10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4c0d14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4c0d14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4c0d18: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x4C0D18u;
    SET_GPR_U32(ctx, 31, 0x4C0D20u);
    ctx->pc = 0x4C0D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C0D18u;
    // 0x4c0d1c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x4C0D18u, 0x4C0D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C0D20u;
label_4c0d20:
    // 0x4c0d20: 0x8e03031c  lw          $v1, 0x31C($s0)
    ctx->pc = 0x4c0d20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4c0d24: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4c0d24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c0d28: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4c0d28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4c0d2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4c0d2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4c0d30: 0xa0600004  sb          $zero, 0x4($v1)
    ctx->pc = 0x4c0d30u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x4c0d34: 0x3e00008  jr          $ra
    ctx->pc = 0x4C0D34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C0D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0D34u;
        // 0x4c0d38: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C0D34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C0D3Cu;
}
