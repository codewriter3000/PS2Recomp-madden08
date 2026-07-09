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

// Function: FUN_004500a0
// Address: 0x4500a0 - 0x4500d8
void FUN_004500a0_0x4500a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004500a0_0x4500a0");
#endif

    switch (ctx->pc) {
        case 0x4500b4u: goto label_4500b4;
        default: break;
    }

    ctx->pc = 0x4500a0u;

    // 0x4500a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4500a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4500a4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4500a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4500a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4500a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4500ac: 0xc1d1d56  jal         func_747558
    ctx->pc = 0x4500ACu;
    SET_GPR_U32(ctx, 31, 0x4500B4u);
    ctx->pc = 0x4500B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4500ACu;
    // 0x4500b0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x747558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x747558u, 0x4500ACu, 0x4500B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4500B4u;
label_4500b4:
    // 0x4500b4: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x4500b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x4500b8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x4500b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4500bc: 0x24632190  addiu       $v1, $v1, 0x2190
    ctx->pc = 0x4500bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8592));
    // 0x4500c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4500c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4500c4: 0xae030020  sw          $v1, 0x20($s0)
    ctx->pc = 0x4500c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
    // 0x4500c8: 0xaf90145c  sw          $s0, 0x145C($gp)
    ctx->pc = 0x4500c8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 5212), GPR_U32(ctx, 16));
    // 0x4500cc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4500ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4500d0: 0x3e00008  jr          $ra
    ctx->pc = 0x4500D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4500D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4500D0u;
        // 0x4500d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4500D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4500D8u;
}
