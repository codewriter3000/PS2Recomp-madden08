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

// Function: sub_006A0080
// Address: 0x6a0080 - 0x6a00b0
void sub_006A0080_0x6a0080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A0080_0x6a0080");
#endif

    switch (ctx->pc) {
        case 0x6a0090u: goto label_6a0090;
        default: break;
    }

    ctx->pc = 0x6a0080u;

    // 0x6a0080: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6a0080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6a0084: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a0084u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a0088: 0xc1f8016  jal         func_7E0058
    ctx->pc = 0x6A0088u;
    SET_GPR_U32(ctx, 31, 0x6A0090u);
    ctx->pc = 0x7E0058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0058u, 0x6A0088u, 0x6A0090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0090u;
label_6a0090:
    // 0x6a0090: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x6a0090u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x6a0094: 0x8c63296c  lw          $v1, 0x296C($v1)
    ctx->pc = 0x6a0094u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x91296Cu));
    // 0x6a0098: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a0098u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a009c: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x6a009cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x6a00a0: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x6a00a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x6a00a4: 0x3e00008  jr          $ra
    ctx->pc = 0x6A00A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A00A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A00A4u;
        // 0x6a00a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A00A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A00ACu;
    // 0x6a00ac: 0x0  nop
    ctx->pc = 0x6a00acu;
    // NOP
}
