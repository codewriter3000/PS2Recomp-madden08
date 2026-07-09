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

// Function: FUN_003b90d8
// Address: 0x3b90d8 - 0x3b910c
void FUN_003b90d8_0x3b90d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b90d8_0x3b90d8");
#endif

    switch (ctx->pc) {
        case 0x3b90f0u: goto label_3b90f0;
        case 0x3b9100u: goto label_3b9100;
        default: break;
    }

    ctx->pc = 0x3b90d8u;

    // 0x3b90d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b90d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b90dc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b90dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b90e0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3B90E0u;
    {
        const bool branch_taken_0x3b90e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B90E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B90E0u;
        // 0x3b90e4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b90e0) {
            ctx->pc = 0x3B90F8u;
            goto label_3b90f8;
        }
    }
    ctx->pc = 0x3B90E8u;
    // 0x3b90e8: 0xc0e9506  jal         func_3A5418
    ctx->pc = 0x3B90E8u;
    SET_GPR_U32(ctx, 31, 0x3B90F0u);
    ctx->pc = 0x3B90ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B90E8u;
    // 0x3b90ec: 0x8f845c30  lw          $a0, 0x5C30($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23600)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3B90E8u, 0x3B90F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B90F0u;
label_3b90f0:
    // 0x3b90f0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B90F0u;
    {
        const bool branch_taken_0x3b90f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B90F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B90F0u;
        // 0x3b90f4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b90f0) {
            ctx->pc = 0x3B9104u;
            goto label_3b9104;
        }
    }
    ctx->pc = 0x3B90F8u;
label_3b90f8:
    // 0x3b90f8: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B90F8u;
    SET_GPR_U32(ctx, 31, 0x3B9100u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B90F8u, 0x3B9100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9100u;
label_3b9100:
    // 0x3b9100: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b9100u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b9104:
    // 0x3b9104: 0x3e00008  jr          $ra
    ctx->pc = 0x3B9104u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B9108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9104u;
        // 0x3b9108: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B9104u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B910Cu;
}
