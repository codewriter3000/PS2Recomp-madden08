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

// Function: sub_00664450
// Address: 0x664450 - 0x664470
void sub_00664450_0x664450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00664450_0x664450");
#endif

    ctx->pc = 0x664450u;

    // 0x664450: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x664450u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x664454: 0x24422d88  addiu       $v0, $v0, 0x2D88
    ctx->pc = 0x664454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11656));
    // 0x664458: 0xac46000c  sw          $a2, 0xC($v0)
    ctx->pc = 0x664458u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x932D94u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932D94u, _value); } while (0);
    // 0x66445c: 0xac440004  sw          $a0, 0x4($v0)
    ctx->pc = 0x66445cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x932D8Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932D8Cu, _value); } while (0);
    // 0x664460: 0x3e00008  jr          $ra
    ctx->pc = 0x664460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x664464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664460u;
        // 0x664464: 0xac450008  sw          $a1, 0x8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x664460u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x664468u;
    // 0x664468: 0xac440010  sw          $a0, 0x10($v0)
    ctx->pc = 0x664468u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 4));
    // 0x66446c: 0x0  nop
    ctx->pc = 0x66446cu;
    // NOP
}
