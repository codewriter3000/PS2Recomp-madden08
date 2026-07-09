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

// Function: sub_007C7310
// Address: 0x7c7310 - 0x7c7340
void sub_007C7310_0x7c7310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C7310_0x7c7310");
#endif

    switch (ctx->pc) {
        case 0x7c7330u: goto label_7c7330;
        default: break;
    }

    ctx->pc = 0x7c7310u;

    // 0x7c7310: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x7c7310u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c7314: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7c7314u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7c7318: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x7c7318u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c731c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x7c731cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c7320: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c7320u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c7324: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x7c7324u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c7328: 0xc1f1c08  jal         func_7C7020
    ctx->pc = 0x7C7328u;
    SET_GPR_U32(ctx, 31, 0x7C7330u);
    ctx->pc = 0x7C732Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C7328u;
    // 0x7c732c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7020u, 0x7C7328u, 0x7C7330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C7330u;
label_7c7330:
    // 0x7c7330: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c7330u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c7334: 0x3e00008  jr          $ra
    ctx->pc = 0x7C7334u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C7338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7334u;
        // 0x7c7338: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C7334u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C733Cu;
    // 0x7c733c: 0x0  nop
    ctx->pc = 0x7c733cu;
    // NOP
}
