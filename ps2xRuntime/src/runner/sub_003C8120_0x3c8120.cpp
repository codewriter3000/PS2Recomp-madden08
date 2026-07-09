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

// Function: sub_003C8120
// Address: 0x3c8120 - 0x3c8140
void sub_003C8120_0x3c8120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003C8120_0x3c8120");
#endif

    switch (ctx->pc) {
        case 0x3c8130u: goto label_3c8130;
        default: break;
    }

    ctx->pc = 0x3c8120u;

    // 0x3c8120: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c8120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3c8124: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c8124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c8128: 0xc0f32ac  jal         func_3CCAB0
    ctx->pc = 0x3C8128u;
    SET_GPR_U32(ctx, 31, 0x3C8130u);
    ctx->pc = 0x3C812Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C8128u;
    // 0x3c812c: 0x8c840044  lw          $a0, 0x44($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CCAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CCAB0u, 0x3C8128u, 0x3C8130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C8130u;
label_3c8130:
    // 0x3c8130: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c8130u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c8134: 0x3e00008  jr          $ra
    ctx->pc = 0x3C8134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C8138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8134u;
        // 0x3c8138: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C8134u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C813Cu;
    // 0x3c813c: 0x0  nop
    ctx->pc = 0x3c813cu;
    // NOP
}
