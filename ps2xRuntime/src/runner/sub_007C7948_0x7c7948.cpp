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

// Function: sub_007C7948
// Address: 0x7c7948 - 0x7c7980
void sub_007C7948_0x7c7948(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C7948_0x7c7948");
#endif

    switch (ctx->pc) {
        case 0x7c7970u: goto label_7c7970;
        default: break;
    }

    ctx->pc = 0x7c7948u;

    // 0x7c7948: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x7c7948u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c794c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7c794cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7c7950: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x7c7950u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c7954: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x7c7954u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c7958: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x7c7958u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c795c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c795cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c7960: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x7c7960u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c7964: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x7c7964u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c7968: 0xc1f1d9a  jal         func_7C7668
    ctx->pc = 0x7C7968u;
    SET_GPR_U32(ctx, 31, 0x7C7970u);
    ctx->pc = 0x7C796Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C7968u;
    // 0x7c796c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7668u, 0x7C7968u, 0x7C7970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C7970u;
label_7c7970:
    // 0x7c7970: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c7970u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c7974: 0x3e00008  jr          $ra
    ctx->pc = 0x7C7974u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C7978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7974u;
        // 0x7c7978: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C7974u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C797Cu;
    // 0x7c797c: 0x0  nop
    ctx->pc = 0x7c797cu;
    // NOP
}
