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

// Function: FUN_001c3340
// Address: 0x1c3340 - 0x1c3370
void FUN_001c3340_0x1c3340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001c3340_0x1c3340");
#endif

    switch (ctx->pc) {
        case 0x1c3364u: goto label_1c3364;
        default: break;
    }

    ctx->pc = 0x1c3340u;

    // 0x1c3340: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1c3340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1c3344: 0x3c0607ff  lui         $a2, 0x7FF
    ctx->pc = 0x1c3344u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)2047 << 16));
    // 0x1c3348: 0x8f82d7a8  lw          $v0, -0x2858($gp)
    ctx->pc = 0x1c3348u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956968)));
    // 0x1c334c: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x1c334cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x1c3350: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C3350u;
    {
        const bool branch_taken_0x1c3350 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3350u;
        // 0x1c3354: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3350) {
            ctx->pc = 0x1C335Cu;
            goto label_1c335c;
        }
    }
    ctx->pc = 0x1C3358u;
    // 0x1c3358: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x1c3358u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1c335c:
    // 0x1c335c: 0xc18dc2c  jal         func_6370B0
    ctx->pc = 0x1C335Cu;
    SET_GPR_U32(ctx, 31, 0x1C3364u);
    ctx->pc = 0x1C3360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C335Cu;
    // 0x1c3360: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6370B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6370B0u, 0x1C335Cu, 0x1C3364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3364u;
label_1c3364:
    // 0x1c3364: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1c3364u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c3368: 0x3e00008  jr          $ra
    ctx->pc = 0x1C3368u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C336Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3368u;
        // 0x1c336c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C3368u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C3370u;
}
