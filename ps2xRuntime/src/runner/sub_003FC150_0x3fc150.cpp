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

// Function: sub_003FC150
// Address: 0x3fc150 - 0x3fc1f0
void sub_003FC150_0x3fc150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003FC150_0x3fc150");
#endif

    ctx->pc = 0x3fc150u;

    // 0x3fc150: 0x3c026672  lui         $v0, 0x6672
    ctx->pc = 0x3fc150u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26226 << 16));
    // 0x3fc154: 0x34426f6d  ori         $v0, $v0, 0x6F6D
    ctx->pc = 0x3fc154u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28525);
    // 0x3fc158: 0x14a20004  bne         $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3FC158u;
    {
        const bool branch_taken_0x3fc158 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3FC15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FC158u;
        // 0x3fc15c: 0x3c026761  lui         $v0, 0x6761 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26465 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fc158) {
            ctx->pc = 0x3FC16Cu;
            goto label_3fc16c;
        }
    }
    ctx->pc = 0x3FC160u;
    // 0x3fc160: 0x8c83002c  lw          $v1, 0x2C($a0)
    ctx->pc = 0x3fc160u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x3fc164: 0x3e00008  jr          $ra
    ctx->pc = 0x3FC164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FC168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FC164u;
        // 0x3fc168: 0x8c620030  lw          $v0, 0x30($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FC164u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FC16Cu;
label_3fc16c:
    // 0x3fc16c: 0x3442696e  ori         $v0, $v0, 0x696E
    ctx->pc = 0x3fc16cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26990);
    // 0x3fc170: 0x14a20004  bne         $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3FC170u;
    {
        const bool branch_taken_0x3fc170 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3FC174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FC170u;
        // 0x3fc174: 0x3c02706c  lui         $v0, 0x706C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28780 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fc170) {
            ctx->pc = 0x3FC184u;
            goto label_3fc184;
        }
    }
    ctx->pc = 0x3FC178u;
    // 0x3fc178: 0x8c83002c  lw          $v1, 0x2C($a0)
    ctx->pc = 0x3fc178u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x3fc17c: 0x3e00008  jr          $ra
    ctx->pc = 0x3FC17Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FC180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FC17Cu;
        // 0x3fc180: 0x8c620020  lw          $v0, 0x20($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FC17Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FC184u;
label_3fc184:
    // 0x3fc184: 0x34426179  ori         $v0, $v0, 0x6179
    ctx->pc = 0x3fc184u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24953);
    // 0x3fc188: 0x14a20004  bne         $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3FC188u;
    {
        const bool branch_taken_0x3fc188 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3FC18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FC188u;
        // 0x3fc18c: 0x3c026d69  lui         $v0, 0x6D69 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28009 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fc188) {
            ctx->pc = 0x3FC19Cu;
            goto label_3fc19c;
        }
    }
    ctx->pc = 0x3FC190u;
    // 0x3fc190: 0x8c83002c  lw          $v1, 0x2C($a0)
    ctx->pc = 0x3fc190u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x3fc194: 0x3e00008  jr          $ra
    ctx->pc = 0x3FC194u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FC198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FC194u;
        // 0x3fc198: 0x8c620024  lw          $v0, 0x24($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FC194u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FC19Cu;
label_3fc19c:
    // 0x3fc19c: 0x34426372  ori         $v0, $v0, 0x6372
    ctx->pc = 0x3fc19cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25458);
    // 0x3fc1a0: 0x14a20004  bne         $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3FC1A0u;
    {
        const bool branch_taken_0x3fc1a0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3FC1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FC1A0u;
        // 0x3fc1a4: 0x3c02736f  lui         $v0, 0x736F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29551 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fc1a0) {
            ctx->pc = 0x3FC1B4u;
            goto label_3fc1b4;
        }
    }
    ctx->pc = 0x3FC1A8u;
    // 0x3fc1a8: 0x8c83002c  lw          $v1, 0x2C($a0)
    ctx->pc = 0x3fc1a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x3fc1ac: 0x3e00008  jr          $ra
    ctx->pc = 0x3FC1ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FC1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FC1ACu;
        // 0x3fc1b0: 0x8c620028  lw          $v0, 0x28($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FC1ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FC1B4u;
label_3fc1b4:
    // 0x3fc1b4: 0x3442636b  ori         $v0, $v0, 0x636B
    ctx->pc = 0x3fc1b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25451);
    // 0x3fc1b8: 0x14a20004  bne         $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3FC1B8u;
    {
        const bool branch_taken_0x3fc1b8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3FC1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FC1B8u;
        // 0x3fc1bc: 0x3c027370  lui         $v0, 0x7370 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29552 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fc1b8) {
            ctx->pc = 0x3FC1CCu;
            goto label_3fc1cc;
        }
    }
    ctx->pc = 0x3FC1C0u;
    // 0x3fc1c0: 0x8c83002c  lw          $v1, 0x2C($a0)
    ctx->pc = 0x3fc1c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x3fc1c4: 0x3e00008  jr          $ra
    ctx->pc = 0x3FC1C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FC1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FC1C4u;
        // 0x3fc1c8: 0x8c620034  lw          $v0, 0x34($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FC1C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FC1CCu;
label_3fc1cc:
    // 0x3fc1cc: 0x34426b72  ori         $v0, $v0, 0x6B72
    ctx->pc = 0x3fc1ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27506);
    // 0x3fc1d0: 0x50a20004  beql        $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3FC1D0u;
    {
        const bool branch_taken_0x3fc1d0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x3fc1d0) {
            ctx->pc = 0x3FC1D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FC1D0u;
            // 0x3fc1d4: 0x8c83002c  lw          $v1, 0x2C($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FC1E4u;
            goto label_3fc1e4;
        }
    }
    ctx->pc = 0x3FC1D8u;
    // 0x3fc1d8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x3fc1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x3fc1dc: 0x3e00008  jr          $ra
    ctx->pc = 0x3FC1DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FC1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FC1DCu;
        // 0x3fc1e0: 0x3442ffff  ori         $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FC1DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FC1E4u;
label_3fc1e4:
    // 0x3fc1e4: 0x3e00008  jr          $ra
    ctx->pc = 0x3FC1E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FC1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FC1E4u;
        // 0x3fc1e8: 0x8c62002c  lw          $v0, 0x2C($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FC1E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FC1ECu;
    // 0x3fc1ec: 0x0  nop
    ctx->pc = 0x3fc1ecu;
    // NOP
}
