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

// Function: sub_00417DD8
// Address: 0x417dd8 - 0x417e00
void sub_00417DD8_0x417dd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00417DD8_0x417dd8");
#endif

    switch (ctx->pc) {
        case 0x417df0u: goto label_417df0;
        default: break;
    }

    ctx->pc = 0x417dd8u;

    // 0x417dd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x417dd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x417ddc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x417ddcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x417de0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x417de0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x417de4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x417de4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x417de8: 0xc105f72  jal         func_417DC8
    ctx->pc = 0x417DE8u;
    SET_GPR_U32(ctx, 31, 0x417DF0u);
    ctx->pc = 0x417DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417DE8u;
    // 0x417dec: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417DC8u, 0x417DE8u, 0x417DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417DF0u;
label_417df0:
    // 0x417df0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x417df0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x417df4: 0x3e00008  jr          $ra
    ctx->pc = 0x417DF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x417DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x417DF4u;
        // 0x417df8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x417DF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x417DFCu;
    // 0x417dfc: 0x0  nop
    ctx->pc = 0x417dfcu;
    // NOP
}
