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

// Function: FUN_007c02b8
// Address: 0x7c02b8 - 0x7c02f0
void FUN_007c02b8_0x7c02b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c02b8_0x7c02b8");
#endif

    switch (ctx->pc) {
        case 0x7c02e0u: goto label_7c02e0;
        default: break;
    }

    ctx->pc = 0x7c02b8u;

    // 0x7c02b8: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x7c02b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x7c02bc: 0x3c050095  lui         $a1, 0x95
    ctx->pc = 0x7c02bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)149 << 16));
    // 0x7c02c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7c02c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7c02c4: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x7c02c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x7c02c8: 0x24a57df0  addiu       $a1, $a1, 0x7DF0
    ctx->pc = 0x7c02c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32240));
    // 0x7c02cc: 0x8f841c40  lw          $a0, 0x1C40($gp)
    ctx->pc = 0x7c02ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7232)));
    // 0x7c02d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c02d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c02d4: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x7c02d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x7c02d8: 0xc1f046e  jal         func_7C11B8
    ctx->pc = 0x7C02D8u;
    SET_GPR_U32(ctx, 31, 0x7C02E0u);
    ctx->pc = 0x7C02DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C02D8u;
    // 0x7c02dc: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C11B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C11B8u, 0x7C02D8u, 0x7C02E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C02E0u;
label_7c02e0:
    // 0x7c02e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c02e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c02e4: 0xaf821c40  sw          $v0, 0x1C40($gp)
    ctx->pc = 0x7c02e4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7232), GPR_U32(ctx, 2));
    // 0x7c02e8: 0x3e00008  jr          $ra
    ctx->pc = 0x7C02E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C02ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C02E8u;
        // 0x7c02ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C02E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C02F0u;
}
