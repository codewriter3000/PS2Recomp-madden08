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

// Function: sub_003F6A80
// Address: 0x3f6a80 - 0x3f6ab0
void sub_003F6A80_0x3f6a80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F6A80_0x3f6a80");
#endif

    switch (ctx->pc) {
        case 0x3f6a94u: goto label_3f6a94;
        case 0x3f6a9cu: goto label_3f6a9c;
        default: break;
    }

    ctx->pc = 0x3f6a80u;

    // 0x3f6a80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3f6a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3f6a84: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3f6a84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3f6a88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f6a88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3f6a8c: 0xc0fdd78  jal         func_3F75E0
    ctx->pc = 0x3F6A8Cu;
    SET_GPR_U32(ctx, 31, 0x3F6A94u);
    ctx->pc = 0x3F6A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F6A8Cu;
    // 0x3f6a90: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F75E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F75E0u, 0x3F6A8Cu, 0x3F6A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F6A94u;
label_3f6a94:
    // 0x3f6a94: 0xc0f7c84  jal         func_3DF210
    ctx->pc = 0x3F6A94u;
    SET_GPR_U32(ctx, 31, 0x3F6A9Cu);
    ctx->pc = 0x3F6A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F6A94u;
    // 0x3f6a98: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DF210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DF210u, 0x3F6A94u, 0x3F6A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F6A9Cu;
label_3f6a9c:
    // 0x3f6a9c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3f6a9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3f6aa0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f6aa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f6aa4: 0x3e00008  jr          $ra
    ctx->pc = 0x3F6AA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F6AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F6AA4u;
        // 0x3f6aa8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F6AA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F6AACu;
    // 0x3f6aac: 0x0  nop
    ctx->pc = 0x3f6aacu;
    // NOP
}
