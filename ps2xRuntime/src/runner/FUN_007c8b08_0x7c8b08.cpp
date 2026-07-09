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

// Function: FUN_007c8b08
// Address: 0x7c8b08 - 0x7c8b28
void FUN_007c8b08_0x7c8b08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c8b08_0x7c8b08");
#endif

    ctx->pc = 0x7c8b08u;

    // 0x7c8b08: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7c8b08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7c8b0c: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x7c8b0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x7c8b10: 0x24438718  addiu       $v1, $v0, -0x78E8
    ctx->pc = 0x7c8b10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936344));
    // 0x7c8b14: 0xac448718  sw          $a0, -0x78E8($v0)
    ctx->pc = 0x7c8b14u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x958718u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x958718u, _value); } while (0);
    // 0x7c8b18: 0xac650008  sw          $a1, 0x8($v1)
    ctx->pc = 0x7c8b18u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x958720u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x958720u, _value); } while (0);
    // 0x7c8b1c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7c8b1cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c8b20: 0x3e00008  jr          $ra
    ctx->pc = 0x7C8B20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C8B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8B20u;
        // 0x7c8b24: 0xac60000c  sw          $zero, 0xC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C8B20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C8B28u;
}
