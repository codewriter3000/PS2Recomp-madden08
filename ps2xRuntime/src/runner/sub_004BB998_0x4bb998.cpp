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

// Function: sub_004BB998
// Address: 0x4bb998 - 0x4bb9c8
void sub_004BB998_0x4bb998(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004BB998_0x4bb998");
#endif

    switch (ctx->pc) {
        case 0x4bb9b0u: goto label_4bb9b0;
        default: break;
    }

    ctx->pc = 0x4bb998u;

    // 0x4bb998: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4bb998u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4bb99c: 0x27858c00  addiu       $a1, $gp, -0x7400
    ctx->pc = 0x4bb99cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937600));
    // 0x4bb9a0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4bb9a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4bb9a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4bb9a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4bb9a8: 0xc12e09a  jal         func_4B8268
    ctx->pc = 0x4BB9A8u;
    SET_GPR_U32(ctx, 31, 0x4BB9B0u);
    ctx->pc = 0x4BB9ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BB9A8u;
    // 0x4bb9ac: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8268u, 0x4BB9A8u, 0x4BB9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BB9B0u;
label_4bb9b0:
    // 0x4bb9b0: 0xaf908bf8  sw          $s0, -0x7408($gp)
    ctx->pc = 0x4bb9b0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937592), GPR_U32(ctx, 16));
    // 0x4bb9b4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4bb9b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4bb9b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4bb9b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4bb9bc: 0x3e00008  jr          $ra
    ctx->pc = 0x4BB9BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BB9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB9BCu;
        // 0x4bb9c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BB9BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BB9C4u;
    // 0x4bb9c4: 0x0  nop
    ctx->pc = 0x4bb9c4u;
    // NOP
}
