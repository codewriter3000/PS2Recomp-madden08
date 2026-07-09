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

// Function: sub_003E9E58
// Address: 0x3e9e58 - 0x3e9e90
void sub_003E9E58_0x3e9e58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E9E58_0x3e9e58");
#endif

    switch (ctx->pc) {
        case 0x3e9e70u: goto label_3e9e70;
        case 0x3e9e78u: goto label_3e9e78;
        default: break;
    }

    ctx->pc = 0x3e9e58u;

    // 0x3e9e58: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3e9e58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3e9e5c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3e9e5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9e60: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3e9e60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3e9e64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3e9e64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3e9e68: 0xc0fa768  jal         func_3E9DA0
    ctx->pc = 0x3E9E68u;
    SET_GPR_U32(ctx, 31, 0x3E9E70u);
    ctx->pc = 0x3E9E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E9E68u;
    // 0x3e9e6c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9DA0u, 0x3E9E68u, 0x3E9E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E9E70u;
label_3e9e70:
    // 0x3e9e70: 0xc0f9adc  jal         func_3E6B70
    ctx->pc = 0x3E9E70u;
    SET_GPR_U32(ctx, 31, 0x3E9E78u);
    ctx->pc = 0x3E9E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E9E70u;
    // 0x3e9e74: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6B70u, 0x3E9E70u, 0x3E9E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E9E78u;
label_3e9e78:
    // 0x3e9e78: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x3e9e78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x3e9e7c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3e9e7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3e9e80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e9e80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3e9e84: 0x3e00008  jr          $ra
    ctx->pc = 0x3E9E84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E9E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E9E84u;
        // 0x3e9e88: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E9E84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E9E8Cu;
    // 0x3e9e8c: 0x0  nop
    ctx->pc = 0x3e9e8cu;
    // NOP
}
