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

// Function: FUN_003b8570
// Address: 0x3b8570 - 0x3b859c
void FUN_003b8570_0x3b8570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b8570_0x3b8570");
#endif

    switch (ctx->pc) {
        case 0x3b8588u: goto label_3b8588;
        case 0x3b8590u: goto label_3b8590;
        default: break;
    }

    ctx->pc = 0x3b8570u;

    // 0x3b8570: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b8570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b8574: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b8574u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b8578: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3B8578u;
    {
        const bool branch_taken_0x3b8578 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B857Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8578u;
        // 0x3b857c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8578) {
            ctx->pc = 0x3B8588u;
            goto label_3b8588;
        }
    }
    ctx->pc = 0x3B8580u;
    // 0x3b8580: 0xc0ee0fc  jal         func_3B83F0
    ctx->pc = 0x3B8580u;
    SET_GPR_U32(ctx, 31, 0x3B8588u);
    ctx->pc = 0x3B8584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8580u;
    // 0x3b8584: 0x8f8447b8  lw          $a0, 0x47B8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18360)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B83F0u, 0x3B8580u, 0x3B8588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8588u;
label_3b8588:
    // 0x3b8588: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B8588u;
    SET_GPR_U32(ctx, 31, 0x3B8590u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B8588u, 0x3B8590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8590u;
label_3b8590:
    // 0x3b8590: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b8590u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b8594: 0x3e00008  jr          $ra
    ctx->pc = 0x3B8594u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B8598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8594u;
        // 0x3b8598: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B8594u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B859Cu;
}
