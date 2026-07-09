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

// Function: sub_00416FA0
// Address: 0x416fa0 - 0x416fc8
void sub_00416FA0_0x416fa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00416FA0_0x416fa0");
#endif

    ctx->pc = 0x416fa0u;

    // 0x416fa0: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x416fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x416fa4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x416fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x416fa8: 0x24427ca0  addiu       $v0, $v0, 0x7CA0
    ctx->pc = 0x416fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31904));
    // 0x416fac: 0xe44f0070  swc1        $f15, 0x70($v0)
    ctx->pc = 0x416facu;
    { float f = ctx->f[15]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x887D10u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x887D10u, _value); } while (0); }
    // 0x416fb0: 0xa043008a  sb          $v1, 0x8A($v0)
    ctx->pc = 0x416fb0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x887D2Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x887D2Au, _value); } while (0);
    // 0x416fb4: 0xe44c0064  swc1        $f12, 0x64($v0)
    ctx->pc = 0x416fb4u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x887D04u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x887D04u, _value); } while (0); }
    // 0x416fb8: 0xe44d0068  swc1        $f13, 0x68($v0)
    ctx->pc = 0x416fb8u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x887D08u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x887D08u, _value); } while (0); }
    // 0x416fbc: 0x3e00008  jr          $ra
    ctx->pc = 0x416FBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x416FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x416FBCu;
        // 0x416fc0: 0xe44e006c  swc1        $f14, 0x6C($v0) (Delay Slot)
        { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 108), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x416FBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x416FC4u;
    // 0x416fc4: 0x0  nop
    ctx->pc = 0x416fc4u;
    // NOP
}
