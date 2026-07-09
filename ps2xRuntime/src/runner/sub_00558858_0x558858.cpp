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

// Function: sub_00558858
// Address: 0x558858 - 0x558890
void sub_00558858_0x558858(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00558858_0x558858");
#endif

    ctx->pc = 0x558858u;

    // 0x558858: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x558858u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x55885c: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x55885Cu;
    {
        const bool branch_taken_0x55885c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x558860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55885Cu;
        // 0x558860: 0x3c030092  lui         $v1, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55885c) {
            ctx->pc = 0x558878u;
            goto label_558878;
        }
    }
    ctx->pc = 0x558864u;
    // 0x558864: 0x2463c678  addiu       $v1, $v1, -0x3988
    ctx->pc = 0x558864u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952568));
    // 0x558868: 0x9062075e  lbu         $v0, 0x75E($v1)
    ctx->pc = 0x558868u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1886)));
    // 0x55886c: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x55886cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x558870: 0x3e00008  jr          $ra
    ctx->pc = 0x558870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x558874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x558870u;
        // 0x558874: 0xa062075e  sb          $v0, 0x75E($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 1886), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x558870u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x558878u;
label_558878:
    // 0x558878: 0x2463c678  addiu       $v1, $v1, -0x3988
    ctx->pc = 0x558878u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952568));
    // 0x55887c: 0x9062075e  lbu         $v0, 0x75E($v1)
    ctx->pc = 0x55887cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1886)));
    // 0x558880: 0x304200fe  andi        $v0, $v0, 0xFE
    ctx->pc = 0x558880u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)254);
    // 0x558884: 0x3e00008  jr          $ra
    ctx->pc = 0x558884u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x558888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x558884u;
        // 0x558888: 0xa062075e  sb          $v0, 0x75E($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 1886), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x558884u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55888Cu;
    // 0x55888c: 0x0  nop
    ctx->pc = 0x55888cu;
    // NOP
}
