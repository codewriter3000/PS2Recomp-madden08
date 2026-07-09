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

// Function: FUN_004538a8
// Address: 0x4538a8 - 0x4538d0
void FUN_004538a8_0x4538a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004538a8_0x4538a8");
#endif

    switch (ctx->pc) {
        case 0x4538c4u: goto label_4538c4;
        default: break;
    }

    ctx->pc = 0x4538a8u;

    // 0x4538a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4538a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4538ac: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x4538acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x4538b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4538b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4538b4: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x4538b4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4538b8: 0x24422008  addiu       $v0, $v0, 0x2008
    ctx->pc = 0x4538b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8200));
    // 0x4538bc: 0xc0d89ec  jal         func_3627B0
    ctx->pc = 0x4538BCu;
    SET_GPR_U32(ctx, 31, 0x4538C4u);
    ctx->pc = 0x4538C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4538BCu;
    // 0x4538c0: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3627B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3627B0u, 0x4538BCu, 0x4538C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4538C4u;
label_4538c4:
    // 0x4538c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4538c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4538c8: 0x3e00008  jr          $ra
    ctx->pc = 0x4538C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4538CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4538C8u;
        // 0x4538cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4538C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4538D0u;
}
