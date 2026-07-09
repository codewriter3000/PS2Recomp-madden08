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

// Function: sub_0046F160
// Address: 0x46f160 - 0x46f1b8
void sub_0046F160_0x46f160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0046F160_0x46f160");
#endif

    ctx->pc = 0x46f160u;

    // 0x46f160: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x46f160u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x46f164: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x46f164u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x46f168: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x46f168u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x46f16c: 0x14e50009  bne         $a3, $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x46F16Cu;
    {
        const bool branch_taken_0x46f16c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 5));
        ctx->pc = 0x46F170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46F16Cu;
        // 0x46f170: 0x21880  sll         $v1, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46f16c) {
            ctx->pc = 0x46F194u;
            goto label_46f194;
        }
    }
    ctx->pc = 0x46F174u;
    // 0x46f174: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x46f174u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x46f178: 0x24830004  addiu       $v1, $a0, 0x4
    ctx->pc = 0x46f178u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x46f17c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x46f17cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x46f180: 0xc52004  sllv        $a0, $a1, $a2
    ctx->pc = 0x46f180u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 6) & 0x1F));
    // 0x46f184: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x46f184u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x46f188: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x46f188u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x46f18c: 0x3e00008  jr          $ra
    ctx->pc = 0x46F18Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46F190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46F18Cu;
        // 0x46f190: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46F18Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46F194u;
label_46f194:
    // 0x46f194: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x46f194u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x46f198: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x46f198u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x46f19c: 0xc51004  sllv        $v0, $a1, $a2
    ctx->pc = 0x46f19cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 6) & 0x1F));
    // 0x46f1a0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x46f1a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x46f1a4: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x46f1a4u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
    // 0x46f1a8: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x46f1a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x46f1ac: 0x3e00008  jr          $ra
    ctx->pc = 0x46F1ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46F1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46F1ACu;
        // 0x46f1b0: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46F1ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46F1B4u;
    // 0x46f1b4: 0x0  nop
    ctx->pc = 0x46f1b4u;
    // NOP
}
