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

// Function: sub_007A24A0
// Address: 0x7a24a0 - 0x7a24d0
void sub_007A24A0_0x7a24a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A24A0_0x7a24a0");
#endif

    ctx->pc = 0x7a24a0u;

    // 0x7a24a0: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x7a24a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x7a24a4: 0x24620a90  addiu       $v0, $v1, 0xA90
    ctx->pc = 0x7a24a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 2704));
    // 0x7a24a8: 0xac600a90  sw          $zero, 0xA90($v1)
    ctx->pc = 0x7a24a8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x950A90u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x950A90u, _value); } while (0);
    // 0x7a24ac: 0xac400010  sw          $zero, 0x10($v0)
    ctx->pc = 0x7a24acu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x950AA0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x950AA0u, _value); } while (0);
    // 0x7a24b0: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x7a24b0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x950A94u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x950A94u, _value); } while (0);
    // 0x7a24b4: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x7a24b4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x950A98u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x950A98u, _value); } while (0);
    // 0x7a24b8: 0x3e00008  jr          $ra
    ctx->pc = 0x7A24B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A24BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A24B8u;
        // 0x7a24bc: 0xac40000c  sw          $zero, 0xC($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A24B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A24C0u;
    // 0x7a24c0: 0x0  nop
    ctx->pc = 0x7a24c0u;
    // NOP
    // 0x7a24c4: 0x0  nop
    ctx->pc = 0x7a24c4u;
    // NOP
    // 0x7a24c8: 0x0  nop
    ctx->pc = 0x7a24c8u;
    // NOP
    // 0x7a24cc: 0x0  nop
    ctx->pc = 0x7a24ccu;
    // NOP
}
