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

// Function: sub_00580B60
// Address: 0x580b60 - 0x580b90
void sub_00580B60_0x580b60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00580B60_0x580b60");
#endif

    switch (ctx->pc) {
        case 0x580b80u: goto label_580b80;
        default: break;
    }

    ctx->pc = 0x580b60u;

    // 0x580b60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x580b60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x580b64: 0x24a70010  addiu       $a3, $a1, 0x10
    ctx->pc = 0x580b64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x580b68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x580b68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x580b6c: 0x248401d0  addiu       $a0, $a0, 0x1D0
    ctx->pc = 0x580b6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 464));
    // 0x580b70: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x580b70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580b74: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x580b74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580b78: 0xc204d4e  jal         func_813538
    ctx->pc = 0x580B78u;
    SET_GPR_U32(ctx, 31, 0x580B80u);
    ctx->pc = 0x580B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x580B78u;
    // 0x580b7c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x813538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x813538u, 0x580B78u, 0x580B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x580B80u;
label_580b80:
    // 0x580b80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x580b80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x580b84: 0x3e00008  jr          $ra
    ctx->pc = 0x580B84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x580B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x580B84u;
        // 0x580b88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x580B84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x580B8Cu;
    // 0x580b8c: 0x0  nop
    ctx->pc = 0x580b8cu;
    // NOP
}
