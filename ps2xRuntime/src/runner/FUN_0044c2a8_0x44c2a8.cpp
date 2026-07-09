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

// Function: FUN_0044c2a8
// Address: 0x44c2a8 - 0x44c2e0
void FUN_0044c2a8_0x44c2a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0044c2a8_0x44c2a8");
#endif

    switch (ctx->pc) {
        case 0x44c2c4u: goto label_44c2c4;
        default: break;
    }

    ctx->pc = 0x44c2a8u;

    // 0x44c2a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x44c2a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x44c2ac: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x44c2acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x44c2b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x44c2b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x44c2b4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x44c2b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44c2b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44c2b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x44c2bc: 0xc19be62  jal         func_66F988
    ctx->pc = 0x44C2BCu;
    SET_GPR_U32(ctx, 31, 0x44C2C4u);
    ctx->pc = 0x44C2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44C2BCu;
    // 0x44c2c0: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F988u, 0x44C2BCu, 0x44C2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44C2C4u;
label_44c2c4:
    // 0x44c2c4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x44c2c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x44c2c8: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x44c2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x44c2cc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x44c2ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x44c2d0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x44c2d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x44c2d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44c2d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x44c2d8: 0x3e00008  jr          $ra
    ctx->pc = 0x44C2D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44C2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C2D8u;
        // 0x44c2dc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44C2D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44C2E0u;
}
