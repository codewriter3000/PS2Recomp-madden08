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

// Function: FUN_0027a720
// Address: 0x27a720 - 0x27a750
void FUN_0027a720_0x27a720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0027a720_0x27a720");
#endif

    switch (ctx->pc) {
        case 0x27a738u: goto label_27a738;
        case 0x27a744u: goto label_27a744;
        default: break;
    }

    ctx->pc = 0x27a720u;

    // 0x27a720: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x27a720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x27a724: 0x8f82f164  lw          $v0, -0xE9C($gp)
    ctx->pc = 0x27a724u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963556)));
    // 0x27a728: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x27A728u;
    {
        const bool branch_taken_0x27a728 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27A72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A728u;
        // 0x27a72c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a728) {
            ctx->pc = 0x27A738u;
            goto label_27a738;
        }
    }
    ctx->pc = 0x27A730u;
    // 0x27a730: 0xc09e992  jal         func_27A648
    ctx->pc = 0x27A730u;
    SET_GPR_U32(ctx, 31, 0x27A738u);
    ctx->pc = 0x27A648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27A648u, 0x27A730u, 0x27A738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27A738u;
label_27a738:
    // 0x27a738: 0x8f84f154  lw          $a0, -0xEAC($gp)
    ctx->pc = 0x27a738u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963540)));
    // 0x27a73c: 0xc09e858  jal         func_27A160
    ctx->pc = 0x27A73Cu;
    SET_GPR_U32(ctx, 31, 0x27A744u);
    ctx->pc = 0x27A740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27A73Cu;
    // 0x27a740: 0x8f85f158  lw          $a1, -0xEA8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963544)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27A160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27A160u, 0x27A73Cu, 0x27A744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27A744u;
label_27a744:
    // 0x27a744: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x27a744u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27a748: 0x3e00008  jr          $ra
    ctx->pc = 0x27A748u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27A74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A748u;
        // 0x27a74c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27A748u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27A750u;
}
