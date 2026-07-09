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

// Function: sub_00558BB8
// Address: 0x558bb8 - 0x558bf8
void sub_00558BB8_0x558bb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00558BB8_0x558bb8");
#endif

    ctx->pc = 0x558bb8u;

    // 0x558bb8: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x558bb8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x558bbc: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x558BBCu;
    {
        const bool branch_taken_0x558bbc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x558BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x558BBCu;
        // 0x558bc0: 0x3c020092  lui         $v0, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x558bbc) {
            ctx->pc = 0x558BDCu;
            goto label_558bdc;
        }
    }
    ctx->pc = 0x558BC4u;
    // 0x558bc4: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x558bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
    // 0x558bc8: 0x2463c678  addiu       $v1, $v1, -0x3988
    ctx->pc = 0x558bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952568));
    // 0x558bcc: 0x8c62072c  lw          $v0, 0x72C($v1)
    ctx->pc = 0x558bccu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x91CDA4u));
    // 0x558bd0: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x558bd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x558bd4: 0x3e00008  jr          $ra
    ctx->pc = 0x558BD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x558BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x558BD4u;
        // 0x558bd8: 0xac62072c  sw          $v0, 0x72C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 1836), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x558BD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x558BDCu;
label_558bdc:
    // 0x558bdc: 0x42027  nor         $a0, $zero, $a0
    ctx->pc = 0x558bdcu;
    SET_GPR_U64(ctx, 4, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 4)));
    // 0x558be0: 0x2442c678  addiu       $v0, $v0, -0x3988
    ctx->pc = 0x558be0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952568));
    // 0x558be4: 0x8c43072c  lw          $v1, 0x72C($v0)
    ctx->pc = 0x558be4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1836)));
    // 0x558be8: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x558be8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x558bec: 0x3e00008  jr          $ra
    ctx->pc = 0x558BECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x558BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x558BECu;
        // 0x558bf0: 0xac43072c  sw          $v1, 0x72C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 1836), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x558BECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x558BF4u;
    // 0x558bf4: 0x0  nop
    ctx->pc = 0x558bf4u;
    // NOP
}
