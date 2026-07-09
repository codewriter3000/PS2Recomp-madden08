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

// Function: FUN_00512c80
// Address: 0x512c80 - 0x512cbc
void FUN_00512c80_0x512c80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00512c80_0x512c80");
#endif

    switch (ctx->pc) {
        case 0x512c98u: goto label_512c98;
        case 0x512ca8u: goto label_512ca8;
        default: break;
    }

    ctx->pc = 0x512c80u;

    // 0x512c80: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x512c80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x512c84: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x512c84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x512c88: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x512c88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x512c8c: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x512c8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x512c90: 0xc1517c0  jal         func_545F00
    ctx->pc = 0x512C90u;
    SET_GPR_U32(ctx, 31, 0x512C98u);
    ctx->pc = 0x512C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x512C90u;
    // 0x512c94: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545F00u, 0x512C90u, 0x512C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x512C98u;
label_512c98:
    // 0x512c98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x512c98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x512c9c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x512c9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x512ca0: 0xc151888  jal         func_546220
    ctx->pc = 0x512CA0u;
    SET_GPR_U32(ctx, 31, 0x512CA8u);
    ctx->pc = 0x512CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x512CA0u;
    // 0x512ca4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x546220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x546220u, 0x512CA0u, 0x512CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x512CA8u;
label_512ca8:
    // 0x512ca8: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x512ca8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x512cac: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x512cacu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x512cb0: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x512cb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x512cb4: 0x3e00008  jr          $ra
    ctx->pc = 0x512CB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x512CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512CB4u;
        // 0x512cb8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x512CB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x512CBCu;
}
