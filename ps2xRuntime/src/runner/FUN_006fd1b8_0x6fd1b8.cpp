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

// Function: FUN_006fd1b8
// Address: 0x6fd1b8 - 0x6fd1f0
void FUN_006fd1b8_0x6fd1b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fd1b8_0x6fd1b8");
#endif

    switch (ctx->pc) {
        case 0x6fd1c8u: goto label_6fd1c8;
        case 0x6fd1d0u: goto label_6fd1d0;
        default: break;
    }

    ctx->pc = 0x6fd1b8u;

    // 0x6fd1b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6fd1b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6fd1bc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6fd1bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6fd1c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fd1c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fd1c4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6fd1c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6fd1c8:
    // 0x6fd1c8: 0xc1bf47c  jal         func_6FD1F0
    ctx->pc = 0x6FD1C8u;
    SET_GPR_U32(ctx, 31, 0x6FD1D0u);
    ctx->pc = 0x6FD1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FD1C8u;
    // 0x6fd1cc: 0x320400ff  andi        $a0, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6FD1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FD1F0u, 0x6FD1C8u, 0x6FD1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FD1D0u;
label_6fd1d0:
    // 0x6fd1d0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x6fd1d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x6fd1d4: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x6fd1d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x6fd1d8: 0x0  nop
    ctx->pc = 0x6fd1d8u;
    // NOP
    // 0x6fd1dc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6FD1DCu;
    {
        const bool branch_taken_0x6fd1dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FD1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FD1DCu;
        // 0x6fd1e0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fd1dc) {
            ctx->pc = 0x6FD1C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6fd1c8;
        }
    }
    ctx->pc = 0x6FD1E4u;
    // 0x6fd1e4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6fd1e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6fd1e8: 0x3e00008  jr          $ra
    ctx->pc = 0x6FD1E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FD1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FD1E8u;
        // 0x6fd1ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FD1E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FD1F0u;
}
