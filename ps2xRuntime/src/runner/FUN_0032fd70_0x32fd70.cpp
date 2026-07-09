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

// Function: FUN_0032fd70
// Address: 0x32fd70 - 0x32fd98
void FUN_0032fd70_0x32fd70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0032fd70_0x32fd70");
#endif

    switch (ctx->pc) {
        case 0x32fd8cu: goto label_32fd8c;
        default: break;
    }

    ctx->pc = 0x32fd70u;

    // 0x32fd70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x32fd70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x32fd74: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x32fd74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32fd78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32fd78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32fd7c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x32fd7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32fd80: 0x8cc40008  lw          $a0, 0x8($a2)
    ctx->pc = 0x32fd80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x32fd84: 0xc1f704e  jal         func_7DC138
    ctx->pc = 0x32FD84u;
    SET_GPR_U32(ctx, 31, 0x32FD8Cu);
    ctx->pc = 0x32FD88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32FD84u;
    // 0x32fd88: 0x24c6000c  addiu       $a2, $a2, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DC138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DC138u, 0x32FD84u, 0x32FD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32FD8Cu;
label_32fd8c:
    // 0x32fd8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32fd8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32fd90: 0x3e00008  jr          $ra
    ctx->pc = 0x32FD90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32FD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32FD90u;
        // 0x32fd94: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32FD90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32FD98u;
}
