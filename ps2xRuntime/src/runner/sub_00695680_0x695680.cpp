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

// Function: sub_00695680
// Address: 0x695680 - 0x6956c8
void sub_00695680_0x695680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00695680_0x695680");
#endif

    ctx->pc = 0x695680u;

    // 0x695680: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x695680u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x695684: 0x24423120  addiu       $v0, $v0, 0x3120
    ctx->pc = 0x695684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12576));
    // 0x695688: 0xa0400721  sb          $zero, 0x721($v0)
    ctx->pc = 0x695688u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x933841u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x933841u, _value); } while (0);
    // 0x69568c: 0xa0400004  sb          $zero, 0x4($v0)
    ctx->pc = 0x69568cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x933124u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x933124u, _value); } while (0);
    // 0x695690: 0xa0400005  sb          $zero, 0x5($v0)
    ctx->pc = 0x695690u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x933125u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x933125u, _value); } while (0);
    // 0x695694: 0xa0400716  sb          $zero, 0x716($v0)
    ctx->pc = 0x695694u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x933836u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x933836u, _value); } while (0);
    // 0x695698: 0xa0400717  sb          $zero, 0x717($v0)
    ctx->pc = 0x695698u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x933837u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x933837u, _value); } while (0);
    // 0x69569c: 0xa0400718  sb          $zero, 0x718($v0)
    ctx->pc = 0x69569cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x933838u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x933838u, _value); } while (0);
    // 0x6956a0: 0xa0400719  sb          $zero, 0x719($v0)
    ctx->pc = 0x6956a0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x933839u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x933839u, _value); } while (0);
    // 0x6956a4: 0xa040071a  sb          $zero, 0x71A($v0)
    ctx->pc = 0x6956a4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x93383Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x93383Au, _value); } while (0);
    // 0x6956a8: 0xa040071b  sb          $zero, 0x71B($v0)
    ctx->pc = 0x6956a8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x93383Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x93383Bu, _value); } while (0);
    // 0x6956ac: 0xa040071c  sb          $zero, 0x71C($v0)
    ctx->pc = 0x6956acu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x93383Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x93383Cu, _value); } while (0);
    // 0x6956b0: 0xa040071d  sb          $zero, 0x71D($v0)
    ctx->pc = 0x6956b0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x93383Du, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x93383Du, _value); } while (0);
    // 0x6956b4: 0xa040071e  sb          $zero, 0x71E($v0)
    ctx->pc = 0x6956b4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x93383Eu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x93383Eu, _value); } while (0);
    // 0x6956b8: 0xa040071f  sb          $zero, 0x71F($v0)
    ctx->pc = 0x6956b8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x93383Fu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x93383Fu, _value); } while (0);
    // 0x6956bc: 0x3e00008  jr          $ra
    ctx->pc = 0x6956BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6956C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6956BCu;
        // 0x6956c0: 0xa0400720  sb          $zero, 0x720($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 1824), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6956BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6956C4u;
    // 0x6956c4: 0x0  nop
    ctx->pc = 0x6956c4u;
    // NOP
}
