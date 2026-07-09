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

// Function: sub_00558B90
// Address: 0x558b90 - 0x558bb8
void sub_00558B90_0x558b90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00558B90_0x558b90");
#endif

    ctx->pc = 0x558b90u;

    // 0x558b90: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x558b90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x558b94: 0x2442c678  addiu       $v0, $v0, -0x3988
    ctx->pc = 0x558b94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952568));
    // 0x558b98: 0xac40072c  sw          $zero, 0x72C($v0)
    ctx->pc = 0x558b98u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x91CDA4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91CDA4u, _value); } while (0);
    // 0x558b9c: 0xa0400764  sb          $zero, 0x764($v0)
    ctx->pc = 0x558b9cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x91CDDCu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x91CDDCu, _value); } while (0);
    // 0x558ba0: 0xa0400766  sb          $zero, 0x766($v0)
    ctx->pc = 0x558ba0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x91CDDEu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x91CDDEu, _value); } while (0);
    // 0x558ba4: 0xa0400767  sb          $zero, 0x767($v0)
    ctx->pc = 0x558ba4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x91CDDFu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x91CDDFu, _value); } while (0);
    // 0x558ba8: 0xa040075a  sb          $zero, 0x75A($v0)
    ctx->pc = 0x558ba8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x91CDD2u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x91CDD2u, _value); } while (0);
    // 0x558bac: 0x3e00008  jr          $ra
    ctx->pc = 0x558BACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x558BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x558BACu;
        // 0x558bb0: 0xa0400769  sb          $zero, 0x769($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 1897), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x558BACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x558BB4u;
    // 0x558bb4: 0x0  nop
    ctx->pc = 0x558bb4u;
    // NOP
}
