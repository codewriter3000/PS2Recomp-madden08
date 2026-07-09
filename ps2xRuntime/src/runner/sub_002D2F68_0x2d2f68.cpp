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

// Function: sub_002D2F68
// Address: 0x2d2f68 - 0x2d2fa0
void sub_002D2F68_0x2d2f68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D2F68_0x2d2f68");
#endif

    switch (ctx->pc) {
        case 0x2d2f80u: goto label_2d2f80;
        case 0x2d2f88u: goto label_2d2f88;
        default: break;
    }

    ctx->pc = 0x2d2f68u;

    // 0x2d2f68: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2d2f68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2d2f6c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2d2f6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2d2f70: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x2d2f70u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2d2f74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2d2f74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2d2f78: 0xc1f47b8  jal         func_7D1EE0
    ctx->pc = 0x2D2F78u;
    SET_GPR_U32(ctx, 31, 0x2D2F80u);
    ctx->pc = 0x2D2F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2F78u;
    // 0x2d2f7c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D1EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1EE0u, 0x2D2F78u, 0x2D2F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2F80u;
label_2d2f80:
    // 0x2d2f80: 0xc1f47dc  jal         func_7D1F70
    ctx->pc = 0x2D2F80u;
    SET_GPR_U32(ctx, 31, 0x2D2F88u);
    ctx->pc = 0x2D2F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2F80u;
    // 0x2d2f84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D1F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1F70u, 0x2D2F80u, 0x2D2F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2F88u;
label_2d2f88:
    // 0x2d2f88: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2d2f88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d2f8c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2d2f8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2d2f90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d2f90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d2f94: 0x3e00008  jr          $ra
    ctx->pc = 0x2D2F94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D2F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2F94u;
        // 0x2d2f98: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D2F94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D2F9Cu;
    // 0x2d2f9c: 0x0  nop
    ctx->pc = 0x2d2f9cu;
    // NOP
}
