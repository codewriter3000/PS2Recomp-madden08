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

// Function: sub_00191A60
// Address: 0x191a60 - 0x191aa0
void sub_00191A60_0x191a60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00191A60_0x191a60");
#endif

    switch (ctx->pc) {
        case 0x191a78u: goto label_191a78;
        case 0x191a90u: goto label_191a90;
        default: break;
    }

    ctx->pc = 0x191a60u;

    // 0x191a60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x191a60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x191a64: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x191a64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x191a68: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x191a68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191a6c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x191a6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x191a70: 0xc0643e8  jal         func_190FA0
    ctx->pc = 0x191A70u;
    SET_GPR_U32(ctx, 31, 0x191A78u);
    ctx->pc = 0x191A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191A70u;
    // 0x191a74: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190FA0u, 0x191A70u, 0x191A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191A78u;
label_191a78:
    // 0x191a78: 0x8f84d6c8  lw          $a0, -0x2938($gp)
    ctx->pc = 0x191a78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956744)));
    // 0x191a7c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x191a7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x191a80: 0x24a54ef8  addiu       $a1, $a1, 0x4EF8
    ctx->pc = 0x191a80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20216));
    // 0x191a84: 0x24060101  addiu       $a2, $zero, 0x101
    ctx->pc = 0x191a84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 257));
    // 0x191a88: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x191A88u;
    SET_GPR_U32(ctx, 31, 0x191A90u);
    ctx->pc = 0x191A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191A88u;
    // 0x191a8c: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x191A88u, 0x191A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191A90u;
label_191a90:
    // 0x191a90: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x191a90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x191a94: 0x3e00008  jr          $ra
    ctx->pc = 0x191A94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x191A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191A94u;
        // 0x191a98: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191A94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x191A9Cu;
    // 0x191a9c: 0x0  nop
    ctx->pc = 0x191a9cu;
    // NOP
}
