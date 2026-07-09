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

// Function: sub_00745A60
// Address: 0x745a60 - 0x745aa0
void sub_00745A60_0x745a60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00745A60_0x745a60");
#endif

    switch (ctx->pc) {
        case 0x745a90u: goto label_745a90;
        default: break;
    }

    ctx->pc = 0x745a60u;

    // 0x745a60: 0x38a20001  xori        $v0, $a1, 0x1
    ctx->pc = 0x745a60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)1);
    // 0x745a64: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x745a64u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x745a68: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x745a68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x745a6c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x745a6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x745a70: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x745a70u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x745a74: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x745a74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x745a78: 0x3c056368  lui         $a1, 0x6368
    ctx->pc = 0x745a78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25448 << 16));
    // 0x745a7c: 0xac620e6c  sw          $v0, 0xE6C($v1)
    ctx->pc = 0x745a7cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 3692), GPR_U32(ctx, 2));
    // 0x745a80: 0x34a5616c  ori         $a1, $a1, 0x616C
    ctx->pc = 0x745a80u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)24940);
    // 0x745a84: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x745a84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x745a88: 0xc1d096c  jal         func_7425B0
    ctx->pc = 0x745A88u;
    SET_GPR_U32(ctx, 31, 0x745A90u);
    ctx->pc = 0x745A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x745A88u;
    // 0x745a8c: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7425B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7425B0u, 0x745A88u, 0x745A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x745A90u;
label_745a90:
    // 0x745a90: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x745a90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x745a94: 0x3e00008  jr          $ra
    ctx->pc = 0x745A94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x745A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745A94u;
        // 0x745a98: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x745A94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x745A9Cu;
    // 0x745a9c: 0x0  nop
    ctx->pc = 0x745a9cu;
    // NOP
}
