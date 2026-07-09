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

// Function: FUN_0035d8a8
// Address: 0x35d8a8 - 0x35d8d8
void FUN_0035d8a8_0x35d8a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0035d8a8_0x35d8a8");
#endif

    switch (ctx->pc) {
        case 0x35d8c4u: goto label_35d8c4;
        default: break;
    }

    ctx->pc = 0x35d8a8u;

    // 0x35d8a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x35d8a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x35d8ac: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x35d8acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x35d8b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35d8b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x35d8b4: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x35d8b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x35d8b8: 0x8c650030  lw          $a1, 0x30($v1)
    ctx->pc = 0x35d8b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x35d8bc: 0xc0fa49a  jal         func_3E9268
    ctx->pc = 0x35D8BCu;
    SET_GPR_U32(ctx, 31, 0x35D8C4u);
    ctx->pc = 0x35D8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35D8BCu;
    // 0x35d8c0: 0x8ca400ac  lw          $a0, 0xAC($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 172)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9268u, 0x35D8BCu, 0x35D8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35D8C4u;
label_35d8c4:
    // 0x35d8c4: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x35d8c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x35d8c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35d8c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x35d8cc: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x35d8ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x35d8d0: 0x3e00008  jr          $ra
    ctx->pc = 0x35D8D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35D8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D8D0u;
        // 0x35d8d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35D8D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35D8D8u;
}
