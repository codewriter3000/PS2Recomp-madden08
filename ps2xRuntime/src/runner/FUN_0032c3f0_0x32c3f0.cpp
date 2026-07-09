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

// Function: FUN_0032c3f0
// Address: 0x32c3f0 - 0x32c464
void FUN_0032c3f0_0x32c3f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0032c3f0_0x32c3f0");
#endif

    switch (ctx->pc) {
        case 0x32c408u: goto label_32c408;
        case 0x32c414u: goto label_32c414;
        case 0x32c420u: goto label_32c420;
        case 0x32c42cu: goto label_32c42c;
        case 0x32c450u: goto label_32c450;
        default: break;
    }

    ctx->pc = 0x32c3f0u;

    // 0x32c3f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x32c3f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x32c3f4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x32c3f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x32c3f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x32c3f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x32c3fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32c3fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32c400: 0xc0ca8c4  jal         func_32A310
    ctx->pc = 0x32C400u;
    SET_GPR_U32(ctx, 31, 0x32C408u);
    ctx->pc = 0x32C404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C400u;
    // 0x32c404: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A310u, 0x32C400u, 0x32C408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C408u;
label_32c408:
    // 0x32c408: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x32c408u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c40c: 0xc0ca8c4  jal         func_32A310
    ctx->pc = 0x32C40Cu;
    SET_GPR_U32(ctx, 31, 0x32C414u);
    ctx->pc = 0x32C410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C40Cu;
    // 0x32c410: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A310u, 0x32C40Cu, 0x32C414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C414u;
label_32c414:
    // 0x32c414: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x32c414u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c418: 0xc0ca880  jal         func_32A200
    ctx->pc = 0x32C418u;
    SET_GPR_U32(ctx, 31, 0x32C420u);
    ctx->pc = 0x32C41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C418u;
    // 0x32c41c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A200u, 0x32C418u, 0x32C420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C420u;
label_32c420:
    // 0x32c420: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x32c420u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c424: 0xc0ca880  jal         func_32A200
    ctx->pc = 0x32C424u;
    SET_GPR_U32(ctx, 31, 0x32C42Cu);
    ctx->pc = 0x32C428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C424u;
    // 0x32c428: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A200u, 0x32C424u, 0x32C42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C42Cu;
label_32c42c:
    // 0x32c42c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x32c42cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x32c430: 0x108400  sll         $s0, $s0, 16
    ctx->pc = 0x32c430u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 16));
    // 0x32c434: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x32c434u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x32c438: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x32c438u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x32c43c: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x32c43cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
    // 0x32c440: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x32c440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32c444: 0xac703380  sw          $s0, 0x3380($v1)
    ctx->pc = 0x32c444u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x913380u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x913380u, _value); } while (0);
    // 0x32c448: 0xc0ca8d4  jal         func_32A350
    ctx->pc = 0x32C448u;
    SET_GPR_U32(ctx, 31, 0x32C450u);
    ctx->pc = 0x32C44Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C448u;
    // 0x32c44c: 0xac822f54  sw          $v0, 0x2F54($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 12116), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A350u, 0x32C448u, 0x32C450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C450u;
label_32c450:
    // 0x32c450: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x32c450u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x32c454: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x32c454u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32c458: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32c458u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32c45c: 0x3e00008  jr          $ra
    ctx->pc = 0x32C45Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32C460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C45Cu;
        // 0x32c460: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32C45Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32C464u;
}
