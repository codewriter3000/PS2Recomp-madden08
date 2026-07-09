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

// Function: FUN_006f84f8
// Address: 0x6f84f8 - 0x6f8534
void FUN_006f84f8_0x6f84f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f84f8_0x6f84f8");
#endif

    switch (ctx->pc) {
        case 0x6f8524u: goto label_6f8524;
        default: break;
    }

    ctx->pc = 0x6f84f8u;

    // 0x6f84f8: 0x8f83c7c0  lw          $v1, -0x3840($gp)
    ctx->pc = 0x6f84f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952896)));
    // 0x6f84fc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6f84fcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6f8500: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6f8500u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6f8504: 0x8c429f34  lw          $v0, -0x60CC($v0)
    ctx->pc = 0x6f8504u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x909F34u));
    // 0x6f8508: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x6f8508u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x6f850c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f850cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f8510: 0xaf83c7c8  sw          $v1, -0x3838($gp)
    ctx->pc = 0x6f8510u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952904), GPR_U32(ctx, 3));
    // 0x6f8514: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6f8514u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6f8518: 0xac229f3c  sw          $v0, -0x60C4($at)
    ctx->pc = 0x6f8518u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x909F3Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x909F3Cu, _value); } while (0);
    // 0x6f851c: 0xc1bd942  jal         func_6F6508
    ctx->pc = 0x6F851Cu;
    SET_GPR_U32(ctx, 31, 0x6F8524u);
    ctx->pc = 0x6F8520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F851Cu;
    // 0x6f8520: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6508u, 0x6F851Cu, 0x6F8524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F8524u;
label_6f8524:
    // 0x6f8524: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f8524u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f8528: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6f8528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f852c: 0x3e00008  jr          $ra
    ctx->pc = 0x6F852Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F8530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F852Cu;
        // 0x6f8530: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F852Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F8534u;
}
