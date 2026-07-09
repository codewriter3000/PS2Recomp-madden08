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

// Function: FUN_007c8ad8
// Address: 0x7c8ad8 - 0x7c8af8
void FUN_007c8ad8_0x7c8ad8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c8ad8_0x7c8ad8");
#endif

    ctx->pc = 0x7c8ad8u;

    // 0x7c8ad8: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7c8ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7c8adc: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x7c8adcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x7c8ae0: 0x24438718  addiu       $v1, $v0, -0x78E8
    ctx->pc = 0x7c8ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936344));
    // 0x7c8ae4: 0xac448718  sw          $a0, -0x78E8($v0)
    ctx->pc = 0x7c8ae4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x958718u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x958718u, _value); } while (0);
    // 0x7c8ae8: 0xac650008  sw          $a1, 0x8($v1)
    ctx->pc = 0x7c8ae8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x958720u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x958720u, _value); } while (0);
    // 0x7c8aec: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7c8aecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c8af0: 0x3e00008  jr          $ra
    ctx->pc = 0x7C8AF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C8AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8AF0u;
        // 0x7c8af4: 0xac60000c  sw          $zero, 0xC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C8AF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C8AF8u;
}
