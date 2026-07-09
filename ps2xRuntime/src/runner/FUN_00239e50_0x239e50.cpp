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

// Function: FUN_00239e50
// Address: 0x239e50 - 0x239e88
void FUN_00239e50_0x239e50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00239e50_0x239e50");
#endif

    switch (ctx->pc) {
        case 0x239e6cu: goto label_239e6c;
        case 0x239e7cu: goto label_239e7c;
        default: break;
    }

    ctx->pc = 0x239e50u;

    // 0x239e50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x239e50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x239e54: 0x3c044144  lui         $a0, 0x4144
    ctx->pc = 0x239e54u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16708 << 16));
    // 0x239e58: 0x3c056363  lui         $a1, 0x6363
    ctx->pc = 0x239e58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25443 << 16));
    // 0x239e5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x239e5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x239e60: 0x34844f47  ori         $a0, $a0, 0x4F47
    ctx->pc = 0x239e60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20295);
    // 0x239e64: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x239E64u;
    SET_GPR_U32(ctx, 31, 0x239E6Cu);
    ctx->pc = 0x239E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239E64u;
    // 0x239e68: 0x34a54354  ori         $a1, $a1, 0x4354 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17236);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x239E64u, 0x239E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239E6Cu;
label_239e6c:
    // 0x239e6c: 0x3c044144  lui         $a0, 0x4144
    ctx->pc = 0x239e6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16708 << 16));
    // 0x239e70: 0x8f85de30  lw          $a1, -0x21D0($gp)
    ctx->pc = 0x239e70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958640)));
    // 0x239e74: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x239E74u;
    SET_GPR_U32(ctx, 31, 0x239E7Cu);
    ctx->pc = 0x239E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239E74u;
    // 0x239e78: 0x34844f47  ori         $a0, $a0, 0x4F47 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20295);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x239E74u, 0x239E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239E7Cu;
label_239e7c:
    // 0x239e7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x239e7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x239e80: 0x3e00008  jr          $ra
    ctx->pc = 0x239E80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x239E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239E80u;
        // 0x239e84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239E80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x239E88u;
}
