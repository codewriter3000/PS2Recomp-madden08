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

// Function: FUN_004367a0
// Address: 0x4367a0 - 0x4367d8
void FUN_004367a0_0x4367a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004367a0_0x4367a0");
#endif

    ctx->pc = 0x4367a0u;

    // 0x4367a0: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x4367a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x4367a4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x4367a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x4367a8: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x4367a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x4367ac: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x4367acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4367b0: 0x24428a98  addiu       $v0, $v0, -0x7568
    ctx->pc = 0x4367b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937240));
    // 0x4367b4: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x4367b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x4367b8: 0xe4600028  swc1        $f0, 0x28($v1)
    ctx->pc = 0x4367b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 40), bits); }
    // 0x4367bc: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x4367bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4367c0: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x4367c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4367c4: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x4367c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4367c8: 0xe4c0002c  swc1        $f0, 0x2C($a2)
    ctx->pc = 0x4367c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 44), bits); }
    // 0x4367cc: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x4367ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4367d0: 0x3e00008  jr          $ra
    ctx->pc = 0x4367D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4367D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4367D0u;
        // 0x4367d4: 0xe4410030  swc1        $f1, 0x30($v0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 48), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4367D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4367D8u;
}
