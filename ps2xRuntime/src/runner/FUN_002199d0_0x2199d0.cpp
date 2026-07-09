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

// Function: FUN_002199d0
// Address: 0x2199d0 - 0x2199f0
void FUN_002199d0_0x2199d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002199d0_0x2199d0");
#endif

    switch (ctx->pc) {
        case 0x2199e4u: goto label_2199e4;
        default: break;
    }

    ctx->pc = 0x2199d0u;

    // 0x2199d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2199d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2199d4: 0x3c045453  lui         $a0, 0x5453
    ctx->pc = 0x2199d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21587 << 16));
    // 0x2199d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2199d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2199dc: 0xc1fe214  jal         func_7F8850
    ctx->pc = 0x2199DCu;
    SET_GPR_U32(ctx, 31, 0x2199E4u);
    ctx->pc = 0x2199E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2199DCu;
    // 0x2199e0: 0x34844f52  ori         $a0, $a0, 0x4F52 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20306);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8850u, 0x2199DCu, 0x2199E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2199E4u;
label_2199e4:
    // 0x2199e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2199e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2199e8: 0x3e00008  jr          $ra
    ctx->pc = 0x2199E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2199ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2199E8u;
        // 0x2199ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2199E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2199F0u;
}
