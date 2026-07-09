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

// Function: sub_00266E58
// Address: 0x266e58 - 0x266e88
void sub_00266E58_0x266e58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00266E58_0x266e58");
#endif

    switch (ctx->pc) {
        case 0x266e74u: goto label_266e74;
        default: break;
    }

    ctx->pc = 0x266e58u;

    // 0x266e58: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x266e58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266e5c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x266e5cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x266e60: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x266e60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x266e64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x266e64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x266e68: 0x24a5c580  addiu       $a1, $a1, -0x3A80
    ctx->pc = 0x266e68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952320));
    // 0x266e6c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x266E6Cu;
    SET_GPR_U32(ctx, 31, 0x266E74u);
    ctx->pc = 0x266E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266E6Cu;
    // 0x266e70: 0x24060063  addiu       $a2, $zero, 0x63 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x266E6Cu, 0x266E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266E74u;
label_266e74:
    // 0x266e74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x266e74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x266e78: 0x24020063  addiu       $v0, $zero, 0x63
    ctx->pc = 0x266e78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x266e7c: 0x3e00008  jr          $ra
    ctx->pc = 0x266E7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x266E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266E7Cu;
        // 0x266e80: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266E7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x266E84u;
    // 0x266e84: 0x0  nop
    ctx->pc = 0x266e84u;
    // NOP
}
