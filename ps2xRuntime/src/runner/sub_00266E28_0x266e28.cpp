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

// Function: sub_00266E28
// Address: 0x266e28 - 0x266e58
void sub_00266E28_0x266e28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00266E28_0x266e28");
#endif

    switch (ctx->pc) {
        case 0x266e44u: goto label_266e44;
        default: break;
    }

    ctx->pc = 0x266e28u;

    // 0x266e28: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x266e28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266e2c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x266e2cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x266e30: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x266e30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x266e34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x266e34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x266e38: 0x24a5c580  addiu       $a1, $a1, -0x3A80
    ctx->pc = 0x266e38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952320));
    // 0x266e3c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x266E3Cu;
    SET_GPR_U32(ctx, 31, 0x266E44u);
    ctx->pc = 0x266E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266E3Cu;
    // 0x266e40: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x266E3Cu, 0x266E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266E44u;
label_266e44:
    // 0x266e44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x266e44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x266e48: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x266e48u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266e4c: 0x3e00008  jr          $ra
    ctx->pc = 0x266E4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x266E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266E4Cu;
        // 0x266e50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266E4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x266E54u;
    // 0x266e54: 0x0  nop
    ctx->pc = 0x266e54u;
    // NOP
}
