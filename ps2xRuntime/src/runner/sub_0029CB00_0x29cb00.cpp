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

// Function: sub_0029CB00
// Address: 0x29cb00 - 0x29cb30
void sub_0029CB00_0x29cb00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0029CB00_0x29cb00");
#endif

    switch (ctx->pc) {
        case 0x29cb10u: goto label_29cb10;
        case 0x29cb18u: goto label_29cb18;
        default: break;
    }

    ctx->pc = 0x29cb00u;

    // 0x29cb00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x29cb00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x29cb04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x29cb04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x29cb08: 0xc0981be  jal         func_2606F8
    ctx->pc = 0x29CB08u;
    SET_GPR_U32(ctx, 31, 0x29CB10u);
    ctx->pc = 0x29CB0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29CB08u;
    // 0x29cb0c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2606F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2606F8u, 0x29CB08u, 0x29CB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29CB10u;
label_29cb10:
    // 0x29cb10: 0xc0a726c  jal         func_29C9B0
    ctx->pc = 0x29CB10u;
    SET_GPR_U32(ctx, 31, 0x29CB18u);
    ctx->pc = 0x29C9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29C9B0u, 0x29CB10u, 0x29CB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29CB18u;
label_29cb18:
    // 0x29cb18: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x29cb18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29cb1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x29cb1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x29cb20: 0xa382fd50  sb          $v0, -0x2B0($gp)
    ctx->pc = 0x29cb20u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294966608), (uint8_t)GPR_U32(ctx, 2));
    // 0x29cb24: 0x3e00008  jr          $ra
    ctx->pc = 0x29CB24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29CB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CB24u;
        // 0x29cb28: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29CB24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29CB2Cu;
    // 0x29cb2c: 0x0  nop
    ctx->pc = 0x29cb2cu;
    // NOP
}
