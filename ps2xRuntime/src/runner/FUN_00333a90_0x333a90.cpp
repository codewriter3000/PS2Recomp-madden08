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

// Function: FUN_00333a90
// Address: 0x333a90 - 0x333ab8
void FUN_00333a90_0x333a90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00333a90_0x333a90");
#endif

    switch (ctx->pc) {
        case 0x333aa4u: goto label_333aa4;
        default: break;
    }

    ctx->pc = 0x333a90u;

    // 0x333a90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x333a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x333a94: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x333a94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x333a98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x333a98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x333a9c: 0xc0cceae  jal         func_333AB8
    ctx->pc = 0x333A9Cu;
    SET_GPR_U32(ctx, 31, 0x333AA4u);
    ctx->pc = 0x333AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333A9Cu;
    // 0x333aa0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x333AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333AB8u, 0x333A9Cu, 0x333AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333AA4u;
label_333aa4:
    // 0x333aa4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x333aa4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333aa8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x333aa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x333aac: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x333aacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x333ab0: 0x3e00008  jr          $ra
    ctx->pc = 0x333AB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x333AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333AB0u;
        // 0x333ab4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x333AB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x333AB8u;
}
