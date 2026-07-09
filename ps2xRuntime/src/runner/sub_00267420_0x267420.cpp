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

// Function: sub_00267420
// Address: 0x267420 - 0x267440
void sub_00267420_0x267420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00267420_0x267420");
#endif

    switch (ctx->pc) {
        case 0x267430u: goto label_267430;
        default: break;
    }

    ctx->pc = 0x267420u;

    // 0x267420: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x267420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x267424: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x267424u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x267428: 0xc0996b6  jal         func_265AD8
    ctx->pc = 0x267428u;
    SET_GPR_U32(ctx, 31, 0x267430u);
    ctx->pc = 0x265AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265AD8u, 0x267428u, 0x267430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267430u;
label_267430:
    // 0x267430: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x267430u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x267434: 0x3e00008  jr          $ra
    ctx->pc = 0x267434u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x267438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267434u;
        // 0x267438: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x267434u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26743Cu;
    // 0x26743c: 0x0  nop
    ctx->pc = 0x26743cu;
    // NOP
}
