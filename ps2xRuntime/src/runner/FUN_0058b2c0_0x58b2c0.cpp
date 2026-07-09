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

// Function: FUN_0058b2c0
// Address: 0x58b2c0 - 0x58b2ec
void FUN_0058b2c0_0x58b2c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0058b2c0_0x58b2c0");
#endif

    switch (ctx->pc) {
        case 0x58b2d4u: goto label_58b2d4;
        case 0x58b2dcu: goto label_58b2dc;
        default: break;
    }

    ctx->pc = 0x58b2c0u;

    // 0x58b2c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x58b2c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x58b2c4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x58b2c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x58b2c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58b2c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58b2cc: 0xc1d5f52  jal         func_757D48
    ctx->pc = 0x58B2CCu;
    SET_GPR_U32(ctx, 31, 0x58B2D4u);
    ctx->pc = 0x58B2D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58B2CCu;
    // 0x58b2d0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x757D48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x757D48u, 0x58B2CCu, 0x58B2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58B2D4u;
label_58b2d4:
    // 0x58b2d4: 0xc1607de  jal         func_581F78
    ctx->pc = 0x58B2D4u;
    SET_GPR_U32(ctx, 31, 0x58B2DCu);
    ctx->pc = 0x58B2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58B2D4u;
    // 0x58b2d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581F78u, 0x58B2D4u, 0x58B2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58B2DCu;
label_58b2dc:
    // 0x58b2dc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x58b2dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x58b2e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58b2e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58b2e4: 0x3e00008  jr          $ra
    ctx->pc = 0x58B2E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58B2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58B2E4u;
        // 0x58b2e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58B2E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58B2ECu;
}
