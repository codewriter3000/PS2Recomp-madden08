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

// Function: FUN_003f64d8
// Address: 0x3f64d8 - 0x3f6500
void FUN_003f64d8_0x3f64d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f64d8_0x3f64d8");
#endif

    ctx->pc = 0x3f64d8u;

    // 0x3f64d8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x3f64d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3f64dc: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x3f64dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x3f64e0: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3F64E0u;
    {
        const bool branch_taken_0x3f64e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3F64E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F64E0u;
        // 0x3f64e4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f64e0) {
            ctx->pc = 0x3F64F8u;
            goto label_3f64f8;
        }
    }
    ctx->pc = 0x3F64E8u;
    // 0x3f64e8: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x3f64e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x3f64ec: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3f64ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x3f64f0: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x3f64f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x3f64f4: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3f64f4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_3f64f8:
    // 0x3f64f8: 0x3e00008  jr          $ra
    ctx->pc = 0x3F64F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F64FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F64F8u;
        // 0x3f64fc: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F64F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F6500u;
}
