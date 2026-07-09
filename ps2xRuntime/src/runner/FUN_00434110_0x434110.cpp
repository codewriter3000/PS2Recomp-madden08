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

// Function: FUN_00434110
// Address: 0x434110 - 0x43413c
void FUN_00434110_0x434110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00434110_0x434110");
#endif

    switch (ctx->pc) {
        case 0x434120u: goto label_434120;
        case 0x434128u: goto label_434128;
        case 0x434130u: goto label_434130;
        default: break;
    }

    ctx->pc = 0x434110u;

    // 0x434110: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x434110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x434114: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x434114u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x434118: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x434118u;
    SET_GPR_U32(ctx, 31, 0x434120u);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x434118u, 0x434120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434120u;
label_434120:
    // 0x434120: 0xc10f630  jal         func_43D8C0
    ctx->pc = 0x434120u;
    SET_GPR_U32(ctx, 31, 0x434128u);
    ctx->pc = 0x434124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x434120u;
    // 0x434124: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D8C0u, 0x434120u, 0x434128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434128u;
label_434128:
    // 0x434128: 0xc10f678  jal         func_43D9E0
    ctx->pc = 0x434128u;
    SET_GPR_U32(ctx, 31, 0x434130u);
    ctx->pc = 0x43412Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x434128u;
    // 0x43412c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D9E0u, 0x434128u, 0x434130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434130u;
label_434130:
    // 0x434130: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x434130u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x434134: 0x3e00008  jr          $ra
    ctx->pc = 0x434134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x434138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x434134u;
        // 0x434138: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x434134u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43413Cu;
}
