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

// Function: FUN_0039b340
// Address: 0x39b340 - 0x39b36c
void FUN_0039b340_0x39b340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039b340_0x39b340");
#endif

    switch (ctx->pc) {
        case 0x39b358u: goto label_39b358;
        case 0x39b360u: goto label_39b360;
        default: break;
    }

    ctx->pc = 0x39b340u;

    // 0x39b340: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39b340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39b344: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39b344u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39b348: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x39B348u;
    {
        const bool branch_taken_0x39b348 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B348u;
        // 0x39b34c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b348) {
            ctx->pc = 0x39B358u;
            goto label_39b358;
        }
    }
    ctx->pc = 0x39B350u;
    // 0x39b350: 0xc0e6be2  jal         func_39AF88
    ctx->pc = 0x39B350u;
    SET_GPR_U32(ctx, 31, 0x39B358u);
    ctx->pc = 0x39B354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B350u;
    // 0x39b354: 0x8f843888  lw          $a0, 0x3888($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14472)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39AF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39AF88u, 0x39B350u, 0x39B358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B358u;
label_39b358:
    // 0x39b358: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39B358u;
    SET_GPR_U32(ctx, 31, 0x39B360u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39B358u, 0x39B360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B360u;
label_39b360:
    // 0x39b360: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39b360u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39b364: 0x3e00008  jr          $ra
    ctx->pc = 0x39B364u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39B368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B364u;
        // 0x39b368: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39B364u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39B36Cu;
}
