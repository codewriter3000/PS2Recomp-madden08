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

// Function: sub_006972C0
// Address: 0x6972c0 - 0x6972f8
void sub_006972C0_0x6972c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006972C0_0x6972c0");
#endif

    ctx->pc = 0x6972c0u;

    // 0x6972c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6972c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6972c4: 0xaf80b180  sw          $zero, -0x4E80($gp)
    ctx->pc = 0x6972c4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294947200), GPR_U32(ctx, 0));
    // 0x6972c8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6972c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6972cc: 0xa0228911  sb          $v0, -0x76EF($at)
    ctx->pc = 0x6972ccu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x908911u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x908911u, _value); } while (0);
    // 0x6972d0: 0xaf80b184  sw          $zero, -0x4E7C($gp)
    ctx->pc = 0x6972d0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294947204), GPR_U32(ctx, 0));
    // 0x6972d4: 0xaf80b188  sw          $zero, -0x4E78($gp)
    ctx->pc = 0x6972d4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294947208), GPR_U32(ctx, 0));
    // 0x6972d8: 0xaf80b18c  sw          $zero, -0x4E74($gp)
    ctx->pc = 0x6972d8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294947212), GPR_U32(ctx, 0));
    // 0x6972dc: 0xa382b1a0  sb          $v0, -0x4E60($gp)
    ctx->pc = 0x6972dcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294947232), (uint8_t)GPR_U32(ctx, 2));
    // 0x6972e0: 0xa380b1a8  sb          $zero, -0x4E58($gp)
    ctx->pc = 0x6972e0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294947240), (uint8_t)GPR_U32(ctx, 0));
    // 0x6972e4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6972e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6972e8: 0xa0208919  sb          $zero, -0x76E7($at)
    ctx->pc = 0x6972e8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x908919u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x908919u, _value); } while (0);
    // 0x6972ec: 0x3e00008  jr          $ra
    ctx->pc = 0x6972ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6972ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6972F4u;
    // 0x6972f4: 0x0  nop
    ctx->pc = 0x6972f4u;
    // NOP
}
