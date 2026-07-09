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

// Function: FUN_007f4a60
// Address: 0x7f4a60 - 0x7f4a90
void FUN_007f4a60_0x7f4a60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f4a60_0x7f4a60");
#endif

    switch (ctx->pc) {
        case 0x7f4a78u: goto label_7f4a78;
        case 0x7f4a80u: goto label_7f4a80;
        default: break;
    }

    ctx->pc = 0x7f4a60u;

    // 0x7f4a60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7f4a60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7f4a64: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7f4a64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7f4a68: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7f4a68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f4a6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f4a6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f4a70: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x7F4A70u;
    SET_GPR_U32(ctx, 31, 0x7F4A78u);
    ctx->pc = 0x7F4A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F4A70u;
    // 0x7f4a74: 0x93845a34  lbu         $a0, 0x5A34($gp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 23092)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x7F4A70u, 0x7F4A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F4A78u;
label_7f4a78:
    // 0x7f4a78: 0xc1f12c0  jal         func_7C4B00
    ctx->pc = 0x7F4A78u;
    SET_GPR_U32(ctx, 31, 0x7F4A80u);
    ctx->pc = 0x7F4A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F4A78u;
    // 0x7f4a7c: 0x26040050  addiu       $a0, $s0, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4B00u, 0x7F4A78u, 0x7F4A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F4A80u;
label_7f4a80:
    // 0x7f4a80: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7f4a80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f4a84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f4a84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f4a88: 0x3e00008  jr          $ra
    ctx->pc = 0x7F4A88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F4A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F4A88u;
        // 0x7f4a8c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F4A88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F4A90u;
}
