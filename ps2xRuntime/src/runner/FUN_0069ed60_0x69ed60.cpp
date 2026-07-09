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

// Function: FUN_0069ed60
// Address: 0x69ed60 - 0x69eda0
void FUN_0069ed60_0x69ed60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0069ed60_0x69ed60");
#endif

    switch (ctx->pc) {
        case 0x69ed80u: goto label_69ed80;
        default: break;
    }

    ctx->pc = 0x69ed60u;

    // 0x69ed60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x69ed60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x69ed64: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x69ed64u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x69ed68: 0x24842964  addiu       $a0, $a0, 0x2964
    ctx->pc = 0x69ed68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10596));
    // 0x69ed6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x69ed6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x69ed70: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x69ed70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x69ed74: 0x24a52968  addiu       $a1, $a1, 0x2968
    ctx->pc = 0x69ed74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10600));
    // 0x69ed78: 0xc1f21f0  jal         func_7C87C0
    ctx->pc = 0x69ED78u;
    SET_GPR_U32(ctx, 31, 0x69ED80u);
    ctx->pc = 0x7C87C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C87C0u, 0x69ED78u, 0x69ED80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69ED80u;
label_69ed80:
    // 0x69ed80: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x69ed80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x69ed84: 0x8c422968  lw          $v0, 0x2968($v0)
    ctx->pc = 0x69ed84u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912968u));
    // 0x69ed88: 0x8f83b324  lw          $v1, -0x4CDC($gp)
    ctx->pc = 0x69ed88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947620)));
    // 0x69ed8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69ed8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69ed90: 0x621007  srav        $v0, $v0, $v1
    ctx->pc = 0x69ed90u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 3) & 0x1F));
    // 0x69ed94: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x69ed94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x69ed98: 0x3e00008  jr          $ra
    ctx->pc = 0x69ED98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69ED9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69ED98u;
        // 0x69ed9c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69ED98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69EDA0u;
}
