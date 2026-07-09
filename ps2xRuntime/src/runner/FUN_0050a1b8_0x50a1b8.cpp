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

// Function: FUN_0050a1b8
// Address: 0x50a1b8 - 0x50a1f8
void FUN_0050a1b8_0x50a1b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0050a1b8_0x50a1b8");
#endif

    ctx->pc = 0x50a1b8u;

    // 0x50a1b8: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x50a1b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50a1bc: 0x3c05ffc0  lui         $a1, 0xFFC0
    ctx->pc = 0x50a1bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65472 << 16));
    // 0x50a1c0: 0x8cc201d0  lw          $v0, 0x1D0($a2)
    ctx->pc = 0x50a1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 464)));
    // 0x50a1c4: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x50a1c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x50a1c8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x50a1c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x50a1cc: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x50a1ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x50a1d0: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x50a1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x50a1d4: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x50a1d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x50a1d8: 0x82202a  slt         $a0, $a0, $v0
    ctx->pc = 0x50a1d8u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x50a1dc: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x50A1DCu;
    {
        const bool branch_taken_0x50a1dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x50A1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50A1DCu;
        // 0x50a1e0: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50a1dc) {
            ctx->pc = 0x50A1F0u;
            goto label_50a1f0;
        }
    }
    ctx->pc = 0x50A1E4u;
    // 0x50a1e4: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x50a1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x50a1e8: 0x3e00008  jr          $ra
    ctx->pc = 0x50A1E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x50A1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50A1E8u;
        // 0x50a1ec: 0xa0c20215  sb          $v0, 0x215($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 533), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x50A1E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x50A1F0u;
label_50a1f0:
    // 0x50a1f0: 0x3e00008  jr          $ra
    ctx->pc = 0x50A1F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x50A1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50A1F0u;
        // 0x50a1f4: 0xa0c20215  sb          $v0, 0x215($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 533), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x50A1F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x50A1F8u;
}
