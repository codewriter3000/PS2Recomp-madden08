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

// Function: FUN_002354f8
// Address: 0x2354f8 - 0x235540
void FUN_002354f8_0x2354f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002354f8_0x2354f8");
#endif

    switch (ctx->pc) {
        case 0x235534u: goto label_235534;
        default: break;
    }

    ctx->pc = 0x2354f8u;

    // 0x2354f8: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x2354f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2354fc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2354fcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x235500: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x235500u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x235504: 0x8f8add30  lw          $t2, -0x22D0($gp)
    ctx->pc = 0x235504u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958384)));
    // 0x235508: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x235508u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23550c: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x23550cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235510: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x235510u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235514: 0xe0182d  daddu       $v1, $a3, $zero
    ctx->pc = 0x235514u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235518: 0x100482d  daddu       $t1, $t0, $zero
    ctx->pc = 0x235518u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23551c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x23551cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235520: 0x8a2021  addu        $a0, $a0, $t2
    ctx->pc = 0x235520u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 10)));
    // 0x235524: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x235524u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235528: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x235528u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x23552c: 0xc11c0d4  jal         func_470350
    ctx->pc = 0x23552Cu;
    SET_GPR_U32(ctx, 31, 0x235534u);
    ctx->pc = 0x235530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23552Cu;
    // 0x235530: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470350u, 0x23552Cu, 0x235534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235534u;
label_235534:
    // 0x235534: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x235534u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x235538: 0x3e00008  jr          $ra
    ctx->pc = 0x235538u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23553Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235538u;
        // 0x23553c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x235538u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x235540u;
}
