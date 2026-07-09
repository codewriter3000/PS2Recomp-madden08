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

// Function: FUN_0074f968
// Address: 0x74f968 - 0x74f998
void FUN_0074f968_0x74f968(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0074f968_0x74f968");
#endif

    ctx->pc = 0x74f968u;

    // 0x74f968: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x74f968u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x74f96c: 0x24a5fffc  addiu       $a1, $a1, -0x4
    ctx->pc = 0x74f96cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967292));
    // 0x74f970: 0x2443a120  addiu       $v1, $v0, -0x5EE0
    ctx->pc = 0x74f970u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943008));
    // 0x74f974: 0xac40a120  sw          $zero, -0x5EE0($v0)
    ctx->pc = 0x74f974u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x93A120u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x93A120u, _value); } while (0);
    // 0x74f978: 0xac640008  sw          $a0, 0x8($v1)
    ctx->pc = 0x74f978u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x93A128u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x93A128u, _value); } while (0);
    // 0x74f97c: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x74f97cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x74f980: 0xac650004  sw          $a1, 0x4($v1)
    ctx->pc = 0x74f980u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x93A124u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x93A124u, _value); } while (0);
    // 0x74f984: 0x48c20800  ctc2.ni     $v0, $vi1
    ctx->pc = 0x74f984u;
    ctx->vu0_mac_flags = GPR_U32(ctx, 2);
    // 0x74f988: 0x48c01000  ctc2.ni     $zero, $vi2
    ctx->pc = 0x74f988u;
    ctx->vu0_vpu_stat = GPR_U32(ctx, 0);
    // 0x74f98c: 0x48c01800  ctc2.ni     $zero, $vi3
    ctx->pc = 0x74f98cu;
    ctx->vu0_r = _mm_castsi128_ps(GPR_VEC(ctx, 0));
    // 0x74f990: 0x3e00008  jr          $ra
    ctx->pc = 0x74F990u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74F990u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74F998u;
}
