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

// Function: sub_003F64B8
// Address: 0x3f64b8 - 0x3f64d8
void sub_003F64B8_0x3f64b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F64B8_0x3f64b8");
#endif

    ctx->pc = 0x3f64b8u;

    // 0x3f64b8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x3f64b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3f64bc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3F64BCu;
    {
        const bool branch_taken_0x3f64bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F64C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F64BCu;
        // 0x3f64c0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f64bc) {
            ctx->pc = 0x3F64CCu;
            goto label_3f64cc;
        }
    }
    ctx->pc = 0x3F64C4u;
    // 0x3f64c4: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x3f64c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x3f64c8: 0x2c430001  sltiu       $v1, $v0, 0x1
    ctx->pc = 0x3f64c8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_3f64cc:
    // 0x3f64cc: 0x3e00008  jr          $ra
    ctx->pc = 0x3F64CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F64D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F64CCu;
        // 0x3f64d0: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F64CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F64D4u;
    // 0x3f64d4: 0x0  nop
    ctx->pc = 0x3f64d4u;
    // NOP
}
