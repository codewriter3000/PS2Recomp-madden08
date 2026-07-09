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

// Function: sub_001EB788
// Address: 0x1eb788 - 0x1eb7d0
void sub_001EB788_0x1eb788(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EB788_0x1eb788");
#endif

    switch (ctx->pc) {
        case 0x1eb7c0u: goto label_1eb7c0;
        default: break;
    }

    ctx->pc = 0x1eb788u;

    // 0x1eb788: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1eb788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1eb78c: 0xa0582d  daddu       $t3, $a1, $zero
    ctx->pc = 0x1eb78cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb790: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x1eb790u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    // 0x1eb794: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1eb794u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1eb798: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x1eb798u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x1eb79c: 0x24a5d720  addiu       $a1, $a1, -0x28E0
    ctx->pc = 0x1eb79cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956832));
    // 0x1eb7a0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1eb7a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1eb7a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1eb7a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb7a8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1eb7a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb7ac: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1eb7acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb7b0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1eb7b0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb7b4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1eb7b4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb7b8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EB7B8u;
    SET_GPR_U32(ctx, 31, 0x1EB7C0u);
    ctx->pc = 0x1EB7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB7B8u;
    // 0x1eb7bc: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EB7B8u, 0x1EB7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB7C0u;
label_1eb7c0:
    // 0x1eb7c0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1eb7c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1eb7c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1EB7C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EB7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB7C4u;
        // 0x1eb7c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EB7C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EB7CCu;
    // 0x1eb7cc: 0x0  nop
    ctx->pc = 0x1eb7ccu;
    // NOP
}
