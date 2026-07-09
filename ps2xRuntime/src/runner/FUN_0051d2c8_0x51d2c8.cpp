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

// Function: FUN_0051d2c8
// Address: 0x51d2c8 - 0x51d2f8
void FUN_0051d2c8_0x51d2c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0051d2c8_0x51d2c8");
#endif

    switch (ctx->pc) {
        case 0x51d2dcu: goto label_51d2dc;
        case 0x51d2e8u: goto label_51d2e8;
        default: break;
    }

    ctx->pc = 0x51d2c8u;

    // 0x51d2c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x51d2c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x51d2cc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x51d2ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x51d2d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x51d2d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x51d2d4: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x51D2D4u;
    SET_GPR_U32(ctx, 31, 0x51D2DCu);
    ctx->pc = 0x51D2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51D2D4u;
    // 0x51d2d8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x51D2D4u, 0x51D2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51D2DCu;
label_51d2dc:
    // 0x51d2dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x51d2dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51d2e0: 0xc14df54  jal         func_537D50
    ctx->pc = 0x51D2E0u;
    SET_GPR_U32(ctx, 31, 0x51D2E8u);
    ctx->pc = 0x51D2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51D2E0u;
    // 0x51d2e4: 0x244500cc  addiu       $a1, $v0, 0xCC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 204));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x51D2E0u, 0x51D2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51D2E8u;
label_51d2e8:
    // 0x51d2e8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x51d2e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51d2ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x51d2ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x51d2f0: 0x3e00008  jr          $ra
    ctx->pc = 0x51D2F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51D2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51D2F0u;
        // 0x51d2f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51D2F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51D2F8u;
}
