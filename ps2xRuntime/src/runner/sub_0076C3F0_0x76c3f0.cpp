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

// Function: sub_0076C3F0
// Address: 0x76c3f0 - 0x76c440
void sub_0076C3F0_0x76c3f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0076C3F0_0x76c3f0");
#endif

    switch (ctx->pc) {
        case 0x76c410u: goto label_76c410;
        case 0x76c41cu: goto label_76c41c;
        case 0x76c428u: goto label_76c428;
        default: break;
    }

    ctx->pc = 0x76c3f0u;

    // 0x76c3f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x76c3f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x76c3f4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x76c3f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x76c3f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x76c3f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x76c3fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x76c3fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c400: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x76c400u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c404: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x76c404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x76c408: 0xc2053f8  jal         func_814FE0
    ctx->pc = 0x76C408u;
    SET_GPR_U32(ctx, 31, 0x76C410u);
    ctx->pc = 0x76C40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76C408u;
    // 0x76c40c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814FE0u, 0x76C408u, 0x76C410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76C410u;
label_76c410:
    // 0x76c410: 0x26250bd4  addiu       $a1, $s1, 0xBD4
    ctx->pc = 0x76c410u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 3028));
    // 0x76c414: 0xc205686  jal         func_815A18
    ctx->pc = 0x76C414u;
    SET_GPR_U32(ctx, 31, 0x76C41Cu);
    ctx->pc = 0x76C418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76C414u;
    // 0x76c418: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815A18u, 0x76C414u, 0x76C41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76C41Cu;
label_76c41c:
    // 0x76c41c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x76c41cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c420: 0xc2057ba  jal         func_815EE8
    ctx->pc = 0x76C420u;
    SET_GPR_U32(ctx, 31, 0x76C428u);
    ctx->pc = 0x76C424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76C420u;
    // 0x76c424: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815EE8u, 0x76C420u, 0x76C428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76C428u;
label_76c428:
    // 0x76c428: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x76c428u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x76c42c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x76c42cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x76c430: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x76c430u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x76c434: 0x3e00008  jr          $ra
    ctx->pc = 0x76C434u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76C438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76C434u;
        // 0x76c438: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76C434u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76C43Cu;
    // 0x76c43c: 0x0  nop
    ctx->pc = 0x76c43cu;
    // NOP
}
