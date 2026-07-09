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

// Function: FUN_001f8130
// Address: 0x1f8130 - 0x1f8168
void FUN_001f8130_0x1f8130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001f8130_0x1f8130");
#endif

    ctx->pc = 0x1f8130u;

    // 0x1f8130: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x1f8130u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x1f8134: 0xac202e40  sw          $zero, 0x2E40($at)
    ctx->pc = 0x1f8134u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912E40u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912E40u, _value); } while (0);
    // 0x1f8138: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x1f8138u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x1f813c: 0xac202e44  sw          $zero, 0x2E44($at)
    ctx->pc = 0x1f813cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912E44u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912E44u, _value); } while (0);
    // 0x1f8140: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x1f8140u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x1f8144: 0xac202e48  sw          $zero, 0x2E48($at)
    ctx->pc = 0x1f8144u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912E48u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912E48u, _value); } while (0);
    // 0x1f8148: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x1f8148u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x1f814c: 0xac202e4c  sw          $zero, 0x2E4C($at)
    ctx->pc = 0x1f814cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912E4Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912E4Cu, _value); } while (0);
    // 0x1f8150: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x1f8150u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x1f8154: 0xac202e34  sw          $zero, 0x2E34($at)
    ctx->pc = 0x1f8154u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912E34u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912E34u, _value); } while (0);
    // 0x1f8158: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x1f8158u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x1f815c: 0xac202e38  sw          $zero, 0x2E38($at)
    ctx->pc = 0x1f815cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912E38u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912E38u, _value); } while (0);
    // 0x1f8160: 0x3e00008  jr          $ra
    ctx->pc = 0x1F8160u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F8164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8160u;
        // 0x1f8164: 0xaf8056cc  sw          $zero, 0x56CC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 22220), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F8160u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F8168u;
}
