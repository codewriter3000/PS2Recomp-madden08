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

// Function: FUN_007981f0
// Address: 0x7981f0 - 0x798210
void FUN_007981f0_0x7981f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007981f0_0x7981f0");
#endif

    ctx->pc = 0x7981f0u;

    // 0x7981f0: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7981f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7981f4: 0x3c03007a  lui         $v1, 0x7A
    ctx->pc = 0x7981f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)122 << 16));
    // 0x7981f8: 0x24420850  addiu       $v0, $v0, 0x850
    ctx->pc = 0x7981f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2128));
    // 0x7981fc: 0x2463d4a8  addiu       $v1, $v1, -0x2B58
    ctx->pc = 0x7981fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956200));
    // 0x798200: 0x24040400  addiu       $a0, $zero, 0x400
    ctx->pc = 0x798200u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x798204: 0xac4301e8  sw          $v1, 0x1E8($v0)
    ctx->pc = 0x798204u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x950A38u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x950A38u, _value); } while (0);
    // 0x798208: 0x3e00008  jr          $ra
    ctx->pc = 0x798208u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79820Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798208u;
        // 0x79820c: 0xa444000c  sh          $a0, 0xC($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 12), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x798208u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x798210u;
}
