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

// Function: FUN_006c97b0
// Address: 0x6c97b0 - 0x6c97e0
void FUN_006c97b0_0x6c97b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c97b0_0x6c97b0");
#endif

    switch (ctx->pc) {
        case 0x6c97d0u: goto label_6c97d0;
        default: break;
    }

    ctx->pc = 0x6c97b0u;

    // 0x6c97b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6c97b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6c97b4: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x6c97b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c97b8: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c97b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c97bc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6c97bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6c97c0: 0x24a57838  addiu       $a1, $a1, 0x7838
    ctx->pc = 0x6c97c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30776));
    // 0x6c97c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6c97c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c97c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6C97C8u;
    SET_GPR_U32(ctx, 31, 0x6C97D0u);
    ctx->pc = 0x6C97CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C97C8u;
    // 0x6c97cc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6C97C8u, 0x6C97D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C97D0u;
label_6c97d0:
    // 0x6c97d0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6c97d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c97d4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6c97d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c97d8: 0x3e00008  jr          $ra
    ctx->pc = 0x6C97D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C97DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C97D8u;
        // 0x6c97dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C97D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C97E0u;
}
