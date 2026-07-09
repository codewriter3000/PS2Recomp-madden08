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

// Function: sub_0045C410
// Address: 0x45c410 - 0x45c450
void sub_0045C410_0x45c410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0045C410_0x45c410");
#endif

    switch (ctx->pc) {
        case 0x45c430u: goto label_45c430;
        default: break;
    }

    ctx->pc = 0x45c410u;

    // 0x45c410: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x45c410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x45c414: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x45c414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x45c418: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x45c418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x45c41c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x45c41cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45c420: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x45c420u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45c424: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45c424u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x45c428: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x45C428u;
    SET_GPR_U32(ctx, 31, 0x45C430u);
    ctx->pc = 0x45C42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45C428u;
    // 0x45c42c: 0x2606ffff  addiu       $a2, $s0, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x45C428u, 0x45C430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45C430u;
label_45c430:
    // 0x45c430: 0x2118021  addu        $s0, $s0, $s1
    ctx->pc = 0x45c430u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x45c434: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45c434u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x45c438: 0xa200ffff  sb          $zero, -0x1($s0)
    ctx->pc = 0x45c438u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4294967295), (uint8_t)GPR_U32(ctx, 0));
    // 0x45c43c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x45c43cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x45c440: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x45c440u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x45c444: 0x3e00008  jr          $ra
    ctx->pc = 0x45C444u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45C448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C444u;
        // 0x45c448: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45C444u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45C44Cu;
    // 0x45c44c: 0x0  nop
    ctx->pc = 0x45c44cu;
    // NOP
}
