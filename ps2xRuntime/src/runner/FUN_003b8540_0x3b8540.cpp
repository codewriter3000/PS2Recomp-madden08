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

// Function: FUN_003b8540
// Address: 0x3b8540 - 0x3b856c
void FUN_003b8540_0x3b8540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b8540_0x3b8540");
#endif

    switch (ctx->pc) {
        case 0x3b8558u: goto label_3b8558;
        case 0x3b8560u: goto label_3b8560;
        default: break;
    }

    ctx->pc = 0x3b8540u;

    // 0x3b8540: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b8540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b8544: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b8544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b8548: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3B8548u;
    {
        const bool branch_taken_0x3b8548 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B854Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8548u;
        // 0x3b854c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8548) {
            ctx->pc = 0x3B8558u;
            goto label_3b8558;
        }
    }
    ctx->pc = 0x3B8550u;
    // 0x3b8550: 0xc0ee0e2  jal         func_3B8388
    ctx->pc = 0x3B8550u;
    SET_GPR_U32(ctx, 31, 0x3B8558u);
    ctx->pc = 0x3B8554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8550u;
    // 0x3b8554: 0x8f8447b8  lw          $a0, 0x47B8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18360)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B8388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B8388u, 0x3B8550u, 0x3B8558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8558u;
label_3b8558:
    // 0x3b8558: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B8558u;
    SET_GPR_U32(ctx, 31, 0x3B8560u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B8558u, 0x3B8560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8560u;
label_3b8560:
    // 0x3b8560: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b8560u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b8564: 0x3e00008  jr          $ra
    ctx->pc = 0x3B8564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B8568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8564u;
        // 0x3b8568: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B8564u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B856Cu;
}
