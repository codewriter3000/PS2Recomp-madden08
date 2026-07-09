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

// Function: FUN_0058b2f0
// Address: 0x58b2f0 - 0x58b318
void FUN_0058b2f0_0x58b2f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0058b2f0_0x58b2f0");
#endif

    switch (ctx->pc) {
        case 0x58b308u: goto label_58b308;
        default: break;
    }

    ctx->pc = 0x58b2f0u;

    // 0x58b2f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x58b2f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x58b2f4: 0x938295f6  lbu         $v0, -0x6A0A($gp)
    ctx->pc = 0x58b2f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294940150)));
    // 0x58b2f8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x58B2F8u;
    {
        const bool branch_taken_0x58b2f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58B2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58B2F8u;
        // 0x58b2fc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58b2f8) {
            ctx->pc = 0x58B308u;
            goto label_58b308;
        }
    }
    ctx->pc = 0x58B300u;
    // 0x58b300: 0xc1d5fe0  jal         func_757F80
    ctx->pc = 0x58B300u;
    SET_GPR_U32(ctx, 31, 0x58B308u);
    ctx->pc = 0x757F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x757F80u, 0x58B300u, 0x58B308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58B308u;
label_58b308:
    // 0x58b308: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58b308u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58b30c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x58b30cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b310: 0x3e00008  jr          $ra
    ctx->pc = 0x58B310u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58B314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58B310u;
        // 0x58b314: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58B310u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58B318u;
}
