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

// Function: FUN_005b66f0
// Address: 0x5b66f0 - 0x5b6720
void FUN_005b66f0_0x5b66f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b66f0_0x5b66f0");
#endif

    switch (ctx->pc) {
        case 0x5b6700u: goto label_5b6700;
        case 0x5b6708u: goto label_5b6708;
        default: break;
    }

    ctx->pc = 0x5b66f0u;

    // 0x5b66f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5b66f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5b66f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b66f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5b66f8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5B66F8u;
    SET_GPR_U32(ctx, 31, 0x5B6700u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5B66F8u, 0x5B6700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B6700u;
label_5b6700:
    // 0x5b6700: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x5B6700u;
    SET_GPR_U32(ctx, 31, 0x5B6708u);
    ctx->pc = 0x5B6704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B6700u;
    // 0x5b6704: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x5B6700u, 0x5B6708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B6708u;
label_5b6708:
    // 0x5b6708: 0x8c4201e0  lw          $v0, 0x1E0($v0)
    ctx->pc = 0x5b6708u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 480)));
    // 0x5b670c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b670cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b6710: 0x38420013  xori        $v0, $v0, 0x13
    ctx->pc = 0x5b6710u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)19);
    // 0x5b6714: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x5b6714u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x5b6718: 0x3e00008  jr          $ra
    ctx->pc = 0x5B6718u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B671Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6718u;
        // 0x5b671c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B6718u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B6720u;
}
