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

// Function: FUN_005392a8
// Address: 0x5392a8 - 0x5392f8
void FUN_005392a8_0x5392a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005392a8_0x5392a8");
#endif

    switch (ctx->pc) {
        case 0x5392d8u: goto label_5392d8;
        default: break;
    }

    ctx->pc = 0x5392a8u;

    // 0x5392a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5392a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5392ac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5392acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5392b0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5392b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5392b4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x5392b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5392b8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5392b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5392bc: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x5392bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5392c0: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x5392c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5392c4: 0x3c050054  lui         $a1, 0x54
    ctx->pc = 0x5392c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)84 << 16));
    // 0x5392c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5392c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5392cc: 0x24a58b88  addiu       $a1, $a1, -0x7478
    ctx->pc = 0x5392ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937480));
    // 0x5392d0: 0xc14e3fe  jal         func_538FF8
    ctx->pc = 0x5392D0u;
    SET_GPR_U32(ctx, 31, 0x5392D8u);
    ctx->pc = 0x5392D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5392D0u;
    // 0x5392d4: 0x120402d  daddu       $t0, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538FF8u, 0x5392D0u, 0x5392D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5392D8u;
label_5392d8:
    // 0x5392d8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5392d8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5392dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5392dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5392e0: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x5392e0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
    // 0x5392e4: 0xac710004  sw          $s1, 0x4($v1)
    ctx->pc = 0x5392e4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 17));
    // 0x5392e8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5392e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5392ec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5392ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5392f0: 0x3e00008  jr          $ra
    ctx->pc = 0x5392F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5392F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5392F0u;
        // 0x5392f4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5392F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5392F8u;
}
