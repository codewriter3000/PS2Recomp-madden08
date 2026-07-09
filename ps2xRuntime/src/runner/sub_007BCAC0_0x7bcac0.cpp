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

// Function: sub_007BCAC0
// Address: 0x7bcac0 - 0x7bcae0
void sub_007BCAC0_0x7bcac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007BCAC0_0x7bcac0");
#endif

    ctx->pc = 0x7bcac0u;

    // 0x7bcac0: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x7bcac0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x7bcac4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7bcac4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bcac8: 0x246379a0  addiu       $v1, $v1, 0x79A0
    ctx->pc = 0x7bcac8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 31136));
    // 0x7bcacc: 0xe46e002c  swc1        $f14, 0x2C($v1)
    ctx->pc = 0x7bcaccu;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9579CCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9579CCu, _value); } while (0); }
    // 0x7bcad0: 0xe46c0024  swc1        $f12, 0x24($v1)
    ctx->pc = 0x7bcad0u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9579C4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9579C4u, _value); } while (0); }
    // 0x7bcad4: 0x3e00008  jr          $ra
    ctx->pc = 0x7BCAD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BCAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BCAD4u;
        // 0x7bcad8: 0xe46d0028  swc1        $f13, 0x28($v1) (Delay Slot)
        { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 40), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BCAD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BCADCu;
    // 0x7bcadc: 0x0  nop
    ctx->pc = 0x7bcadcu;
    // NOP
}
