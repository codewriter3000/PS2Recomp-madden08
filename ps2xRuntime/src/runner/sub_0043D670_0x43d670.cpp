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

// Function: sub_0043D670
// Address: 0x43d670 - 0x43d698
void sub_0043D670_0x43d670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043D670_0x43d670");
#endif

    switch (ctx->pc) {
        case 0x43d688u: goto label_43d688;
        default: break;
    }

    ctx->pc = 0x43d670u;

    // 0x43d670: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x43d670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x43d674: 0x8f820d94  lw          $v0, 0xD94($gp)
    ctx->pc = 0x43d674u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43d678: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x43d678u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x43d67c: 0xac440010  sw          $a0, 0x10($v0)
    ctx->pc = 0x43d67cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 4));
    // 0x43d680: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x43D680u;
    SET_GPR_U32(ctx, 31, 0x43D688u);
    ctx->pc = 0x43D684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43D680u;
    // 0x43d684: 0x244401cc  addiu       $a0, $v0, 0x1CC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 460));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x43D680u, 0x43D688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43D688u;
label_43d688:
    // 0x43d688: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43d688u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43d68c: 0x3e00008  jr          $ra
    ctx->pc = 0x43D68Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43D690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43D68Cu;
        // 0x43d690: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43D68Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43D694u;
    // 0x43d694: 0x0  nop
    ctx->pc = 0x43d694u;
    // NOP
}
