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

// Function: FUN_006877b0
// Address: 0x6877b0 - 0x6877f8
void FUN_006877b0_0x6877b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006877b0_0x6877b0");
#endif

    ctx->pc = 0x6877b0u;

    // 0x6877b0: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x6877b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x6877b4: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x6877b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x6877b8: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x6877B8u;
    {
        const bool branch_taken_0x6877b8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x6877BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6877B8u;
        // 0x6877bc: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6877b8) {
            ctx->pc = 0x6877DCu;
            goto label_6877dc;
        }
    }
    ctx->pc = 0x6877C0u;
    // 0x6877c0: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x6877c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x6877c4: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6877c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6877c8: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x6877c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6877cc: 0x2442b4d0  addiu       $v0, $v0, -0x4B30
    ctx->pc = 0x6877ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948048));
    // 0x6877d0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6877d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6877d4: 0x3e00008  jr          $ra
    ctx->pc = 0x6877D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6877D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6877D4u;
        // 0x6877d8: 0x8c42001c  lw          $v0, 0x1C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6877D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6877DCu;
label_6877dc:
    // 0x6877dc: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x6877dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x6877e0: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6877e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6877e4: 0xc31818  mult        $v1, $a2, $v1
    ctx->pc = 0x6877e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6877e8: 0x2442b4d0  addiu       $v0, $v0, -0x4B30
    ctx->pc = 0x6877e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948048));
    // 0x6877ec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6877ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6877f0: 0x3e00008  jr          $ra
    ctx->pc = 0x6877F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6877F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6877F0u;
        // 0x6877f4: 0x8c420020  lw          $v0, 0x20($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6877F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6877F8u;
}
