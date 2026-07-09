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

// Function: FUN_003a2918
// Address: 0x3a2918 - 0x3a2954
void FUN_003a2918_0x3a2918(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a2918_0x3a2918");
#endif

    switch (ctx->pc) {
        case 0x3a2938u: goto label_3a2938;
        case 0x3a2948u: goto label_3a2948;
        default: break;
    }

    ctx->pc = 0x3a2918u;

    // 0x3a2918: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a2918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a291c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a291cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a2920: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3A2920u;
    {
        const bool branch_taken_0x3a2920 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A2924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2920u;
        // 0x3a2924: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a2920) {
            ctx->pc = 0x3A2940u;
            goto label_3a2940;
        }
    }
    ctx->pc = 0x3A2928u;
    // 0x3a2928: 0x8f823f90  lw          $v0, 0x3F90($gp)
    ctx->pc = 0x3a2928u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16272)));
    // 0x3a292c: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x3a292cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x3a2930: 0xc0ea894  jal         func_3AA250
    ctx->pc = 0x3A2930u;
    SET_GPR_U32(ctx, 31, 0x3A2938u);
    ctx->pc = 0x3A2934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2930u;
    // 0x3a2934: 0x2484032c  addiu       $a0, $a0, 0x32C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 812));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AA250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AA250u, 0x3A2930u, 0x3A2938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2938u;
label_3a2938:
    // 0x3a2938: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3A2938u;
    {
        const bool branch_taken_0x3a2938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A293Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2938u;
        // 0x3a293c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a2938) {
            ctx->pc = 0x3A294Cu;
            goto label_3a294c;
        }
    }
    ctx->pc = 0x3A2940u;
label_3a2940:
    // 0x3a2940: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A2940u;
    SET_GPR_U32(ctx, 31, 0x3A2948u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A2940u, 0x3A2948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2948u;
label_3a2948:
    // 0x3a2948: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a2948u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a294c:
    // 0x3a294c: 0x3e00008  jr          $ra
    ctx->pc = 0x3A294Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A2950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A294Cu;
        // 0x3a2950: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A294Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A2954u;
}
