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

// Function: FUN_007be0c0
// Address: 0x7be0c0 - 0x7be108
void FUN_007be0c0_0x7be0c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007be0c0_0x7be0c0");
#endif

    switch (ctx->pc) {
        case 0x7be0f0u: goto label_7be0f0;
        default: break;
    }

    ctx->pc = 0x7be0c0u;

    // 0x7be0c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7be0c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7be0c4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7be0c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7be0c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7be0c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7be0cc: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x7be0ccu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x7be0d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7be0d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7be0d4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7be0d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7be0d8: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x7be0d8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x7be0dc: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x7be0dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x7be0e0: 0x50900005  beql        $a0, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7BE0E0u;
    {
        const bool branch_taken_0x7be0e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 16));
        if (branch_taken_0x7be0e0) {
            ctx->pc = 0x7BE0E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7BE0E0u;
            // 0x7be0e4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7BE0F8u;
            goto label_7be0f8;
        }
    }
    ctx->pc = 0x7BE0E8u;
    // 0x7be0e8: 0xc1fd5da  jal         func_7F5768
    ctx->pc = 0x7BE0E8u;
    SET_GPR_U32(ctx, 31, 0x7BE0F0u);
    ctx->pc = 0x7F5768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5768u, 0x7BE0E8u, 0x7BE0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BE0F0u;
label_7be0f0:
    // 0x7be0f0: 0xae300018  sw          $s0, 0x18($s1)
    ctx->pc = 0x7be0f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 16));
    // 0x7be0f4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7be0f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7be0f8:
    // 0x7be0f8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7be0f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7be0fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7be0fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7be100: 0x3e00008  jr          $ra
    ctx->pc = 0x7BE100u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BE104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE100u;
        // 0x7be104: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BE100u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BE108u;
}
