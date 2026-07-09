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

// Function: sub_00820928
// Address: 0x820928 - 0x820950
void sub_00820928_0x820928(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00820928_0x820928");
#endif

    ctx->pc = 0x820928u;

    // 0x820928: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x820928u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x82092c: 0x24435900  addiu       $v1, $v0, 0x5900
    ctx->pc = 0x82092cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 22784));
    // 0x820930: 0xac445900  sw          $a0, 0x5900($v0)
    ctx->pc = 0x820930u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x965900u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x965900u, _value); } while (0);
    // 0x820934: 0x24640010  addiu       $a0, $v1, 0x10
    ctx->pc = 0x820934u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x820938: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x820938u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82093c: 0xac640008  sw          $a0, 0x8($v1)
    ctx->pc = 0x82093cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x965908u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x965908u, _value); } while (0);
    // 0x820940: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x820940u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x965904u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x965904u, _value); } while (0);
    // 0x820944: 0x3e00008  jr          $ra
    ctx->pc = 0x820944u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x820948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x820944u;
        // 0x820948: 0xac64000c  sw          $a0, 0xC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x820944u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82094Cu;
    // 0x82094c: 0x0  nop
    ctx->pc = 0x82094cu;
    // NOP
}
