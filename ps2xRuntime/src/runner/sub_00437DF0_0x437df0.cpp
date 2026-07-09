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

// Function: sub_00437DF0
// Address: 0x437df0 - 0x437e38
void sub_00437DF0_0x437df0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00437DF0_0x437df0");
#endif

    ctx->pc = 0x437df0u;

    // 0x437df0: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x437df0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x437df4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x437df4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x437df8: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x437df8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x437dfc: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x437dfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x437e00: 0x24429fa0  addiu       $v0, $v0, -0x6060
    ctx->pc = 0x437e00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942624));
    // 0x437e04: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x437e04u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x437e08: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x437e08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x437e0c: 0x433821  addu        $a3, $v0, $v1
    ctx->pc = 0x437e0cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x437e10: 0xe4e00008  swc1        $f0, 0x8($a3)
    ctx->pc = 0x437e10u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 8), bits); }
    // 0x437e14: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x437e14u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x437e18: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x437e18u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x437e1c: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x437e1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x437e20: 0xe500000c  swc1        $f0, 0xC($t0)
    ctx->pc = 0x437e20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 12), bits); }
    // 0x437e24: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x437e24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x437e28: 0xe4410010  swc1        $f1, 0x10($v0)
    ctx->pc = 0x437e28u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 16), bits); }
    // 0x437e2c: 0x3e00008  jr          $ra
    ctx->pc = 0x437E2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x437E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437E2Cu;
        // 0x437e30: 0xac860014  sw          $a2, 0x14($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x437E2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x437E34u;
    // 0x437e34: 0x0  nop
    ctx->pc = 0x437e34u;
    // NOP
}
