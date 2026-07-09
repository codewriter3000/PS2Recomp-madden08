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

// Function: FUN_007f6cf8
// Address: 0x7f6cf8 - 0x7f6d20
void FUN_007f6cf8_0x7f6cf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f6cf8_0x7f6cf8");
#endif

    switch (ctx->pc) {
        case 0x7f6d0cu: goto label_7f6d0c;
        default: break;
    }

    ctx->pc = 0x7f6cf8u;

    // 0x7f6cf8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7f6cf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7f6cfc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7f6cfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7f6d00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f6d00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f6d04: 0xc1fd4e6  jal         func_7F5398
    ctx->pc = 0x7F6D04u;
    SET_GPR_U32(ctx, 31, 0x7F6D0Cu);
    ctx->pc = 0x7F6D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F6D04u;
    // 0x7f6d08: 0x30b000ff  andi        $s0, $a1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5398u, 0x7F6D04u, 0x7F6D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F6D0Cu;
label_7f6d0c:
    // 0x7f6d0c: 0xa050001c  sb          $s0, 0x1C($v0)
    ctx->pc = 0x7f6d0cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 28), (uint8_t)GPR_U32(ctx, 16));
    // 0x7f6d10: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7f6d10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f6d14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f6d14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f6d18: 0x3e00008  jr          $ra
    ctx->pc = 0x7F6D18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F6D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F6D18u;
        // 0x7f6d1c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F6D18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F6D20u;
}
