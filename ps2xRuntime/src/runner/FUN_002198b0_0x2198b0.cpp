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

// Function: FUN_002198b0
// Address: 0x2198b0 - 0x2198e8
void FUN_002198b0_0x2198b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002198b0_0x2198b0");
#endif

    switch (ctx->pc) {
        case 0x2198dcu: goto label_2198dc;
        default: break;
    }

    ctx->pc = 0x2198b0u;

    // 0x2198b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2198b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2198b4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x2198b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2198b8: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2198B8u;
    {
        const bool branch_taken_0x2198b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2198BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2198B8u;
        // 0x2198bc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2198b8) {
            ctx->pc = 0x2198DCu;
            goto label_2198dc;
        }
    }
    ctx->pc = 0x2198C0u;
    // 0x2198c0: 0x3c045453  lui         $a0, 0x5453
    ctx->pc = 0x2198c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21587 << 16));
    // 0x2198c4: 0x3c054c42  lui         $a1, 0x4C42
    ctx->pc = 0x2198c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19522 << 16));
    // 0x2198c8: 0x3c06534c  lui         $a2, 0x534C
    ctx->pc = 0x2198c8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21324 << 16));
    // 0x2198cc: 0x34844f52  ori         $a0, $a0, 0x4F52
    ctx->pc = 0x2198ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20306);
    // 0x2198d0: 0x34a54154  ori         $a1, $a1, 0x4154
    ctx->pc = 0x2198d0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16724);
    // 0x2198d4: 0xc19ba84  jal         func_66EA10
    ctx->pc = 0x2198D4u;
    SET_GPR_U32(ctx, 31, 0x2198DCu);
    ctx->pc = 0x2198D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2198D4u;
    // 0x2198d8: 0x34c64654  ori         $a2, $a2, 0x4654 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18004);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EA10u, 0x2198D4u, 0x2198DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2198DCu;
label_2198dc:
    // 0x2198dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2198dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2198e0: 0x3e00008  jr          $ra
    ctx->pc = 0x2198E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2198E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2198E0u;
        // 0x2198e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2198E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2198E8u;
}
