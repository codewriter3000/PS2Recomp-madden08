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

// Function: FUN_00192598
// Address: 0x192598 - 0x1925c0
void FUN_00192598_0x192598(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00192598_0x192598");
#endif

    switch (ctx->pc) {
        case 0x1925a8u: goto label_1925a8;
        default: break;
    }

    ctx->pc = 0x192598u;

    // 0x192598: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x192598u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19259c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19259cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1925a0: 0xc064930  jal         func_1924C0
    ctx->pc = 0x1925A0u;
    SET_GPR_U32(ctx, 31, 0x1925A8u);
    ctx->pc = 0x1924C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1924C0u, 0x1925A0u, 0x1925A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1925A8u;
label_1925a8:
    // 0x1925a8: 0x8f83d6d0  lw          $v1, -0x2930($gp)
    ctx->pc = 0x1925a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956752)));
    // 0x1925ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1925acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1925b0: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x1925b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x1925b4: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x1925b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x1925b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1925B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1925BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1925B8u;
        // 0x1925bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1925B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1925C0u;
}
