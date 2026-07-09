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

// Function: sub_007E8328
// Address: 0x7e8328 - 0x7e8348
void sub_007E8328_0x7e8328(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E8328_0x7e8328");
#endif

    ctx->pc = 0x7e8328u;

    // 0x7e8328: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x7e8328u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
    // 0x7e832c: 0x2462b088  addiu       $v0, $v1, -0x4F78
    ctx->pc = 0x7e832cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946952));
    // 0x7e8330: 0xe46cb088  swc1        $f12, -0x4F78($v1)
    ctx->pc = 0x7e8330u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x95B088u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x95B088u, _value); } while (0); }
    // 0x7e8334: 0xe44e0008  swc1        $f14, 0x8($v0)
    ctx->pc = 0x7e8334u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x95B090u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x95B090u, _value); } while (0); }
    // 0x7e8338: 0xe44f000c  swc1        $f15, 0xC($v0)
    ctx->pc = 0x7e8338u;
    { float f = ctx->f[15]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x95B094u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x95B094u, _value); } while (0); }
    // 0x7e833c: 0x3e00008  jr          $ra
    ctx->pc = 0x7E833Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E8340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E833Cu;
        // 0x7e8340: 0xe44d0004  swc1        $f13, 0x4($v0) (Delay Slot)
        { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E833Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E8344u;
    // 0x7e8344: 0x0  nop
    ctx->pc = 0x7e8344u;
    // NOP
}
