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

// Function: sub_0029C6B0
// Address: 0x29c6b0 - 0x29c6e8
void sub_0029C6B0_0x29c6b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0029C6B0_0x29c6b0");
#endif

    ctx->pc = 0x29c6b0u;

    // 0x29c6b0: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x29c6b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x29c6b4: 0x246327d8  addiu       $v1, $v1, 0x27D8
    ctx->pc = 0x29c6b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10200));
    // 0x29c6b8: 0x8c620080  lw          $v0, 0x80($v1)
    ctx->pc = 0x29c6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x942858u));
    // 0x29c6bc: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x29C6BCu;
    {
        const bool branch_taken_0x29c6bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x29c6bc) {
            ctx->pc = 0x29C6C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29C6BCu;
            // 0x29c6c0: 0xac640084  sw          $a0, 0x84($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 132), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29C6C4u;
            goto label_29c6c4;
        }
    }
    ctx->pc = 0x29C6C4u;
label_29c6c4:
    // 0x29c6c4: 0x3e00008  jr          $ra
    ctx->pc = 0x29C6C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29C6C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29C6CCu;
    // 0x29c6cc: 0x0  nop
    ctx->pc = 0x29c6ccu;
    // NOP
    // 0x29c6d0: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x29c6d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x29c6d4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x29c6d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29c6d8: 0x246327d8  addiu       $v1, $v1, 0x27D8
    ctx->pc = 0x29c6d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10200));
    // 0x29c6dc: 0xac65008c  sw          $a1, 0x8C($v1)
    ctx->pc = 0x29c6dcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x942864u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x942864u, _value); } while (0);
    // 0x29c6e0: 0x3e00008  jr          $ra
    ctx->pc = 0x29C6E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29C6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C6E0u;
        // 0x29c6e4: 0xac640088  sw          $a0, 0x88($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 136), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29C6E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29C6E8u;
}
