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

// Function: sub_007BC3A0
// Address: 0x7bc3a0 - 0x7bc3c8
void sub_007BC3A0_0x7bc3a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007BC3A0_0x7bc3a0");
#endif

    switch (ctx->pc) {
        case 0x7bc3b4u: goto label_7bc3b4;
        default: break;
    }

    ctx->pc = 0x7bc3a0u;

    // 0x7bc3a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7bc3a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7bc3a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7bc3a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7bc3a8: 0xac85000c  sw          $a1, 0xC($a0)
    ctx->pc = 0x7bc3a8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 5));
    // 0x7bc3ac: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7BC3ACu;
    SET_GPR_U32(ctx, 31, 0x7BC3B4u);
    ctx->pc = 0x7BC3B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BC3ACu;
    // 0x7bc3b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7BC3ACu, 0x7BC3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BC3B4u;
label_7bc3b4:
    // 0x7bc3b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7bc3b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7bc3b8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7bc3b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bc3bc: 0x3e00008  jr          $ra
    ctx->pc = 0x7BC3BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BC3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC3BCu;
        // 0x7bc3c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BC3BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BC3C4u;
    // 0x7bc3c4: 0x0  nop
    ctx->pc = 0x7bc3c4u;
    // NOP
}
