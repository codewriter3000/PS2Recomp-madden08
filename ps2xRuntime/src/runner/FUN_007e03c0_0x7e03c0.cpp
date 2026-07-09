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

// Function: FUN_007e03c0
// Address: 0x7e03c0 - 0x7e03f4
void FUN_007e03c0_0x7e03c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007e03c0_0x7e03c0");
#endif

    switch (ctx->pc) {
        case 0x7e03d0u: goto label_7e03d0;
        case 0x7e03e8u: goto label_7e03e8;
        default: break;
    }

    ctx->pc = 0x7e03c0u;

    // 0x7e03c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7e03c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7e03c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7e03c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7e03c8: 0xc207db0  jal         func_81F6C0
    ctx->pc = 0x7E03C8u;
    SET_GPR_U32(ctx, 31, 0x7E03D0u);
    ctx->pc = 0x81F6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F6C0u, 0x7E03C8u, 0x7E03D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E03D0u;
label_7e03d0:
    // 0x7e03d0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7e03d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7e03d4: 0x93821ef0  lbu         $v0, 0x1EF0($gp)
    ctx->pc = 0x7e03d4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7920)));
    // 0x7e03d8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7E03D8u;
    {
        const bool branch_taken_0x7e03d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E03DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E03D8u;
        // 0x7e03dc: 0xa3831ef1  sb          $v1, 0x1EF1($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 7921), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e03d8) {
            ctx->pc = 0x7E03E8u;
            goto label_7e03e8;
        }
    }
    ctx->pc = 0x7E03E0u;
    // 0x7e03e0: 0xc1f84b0  jal         func_7E12C0
    ctx->pc = 0x7E03E0u;
    SET_GPR_U32(ctx, 31, 0x7E03E8u);
    ctx->pc = 0x7E12C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E12C0u, 0x7E03E0u, 0x7E03E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E03E8u;
label_7e03e8:
    // 0x7e03e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7e03e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7e03ec: 0x3e00008  jr          $ra
    ctx->pc = 0x7E03ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E03F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E03ECu;
        // 0x7e03f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E03ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E03F4u;
}
