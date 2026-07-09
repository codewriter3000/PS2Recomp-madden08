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

// Function: sub_0054D0F8
// Address: 0x54d0f8 - 0x54d138
void sub_0054D0F8_0x54d0f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0054D0F8_0x54d0f8");
#endif

    ctx->pc = 0x54d0f8u;

    // 0x54d0f8: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x54d0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x54d0fc: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x54d0fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x54d100: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x54d100u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x54d104: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x54d104u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x54d108: 0x851021  addu        $v0, $a0, $a1
    ctx->pc = 0x54d108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x54d10c: 0xac430a98  sw          $v1, 0xA98($v0)
    ctx->pc = 0x54d10cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 2712), GPR_U32(ctx, 3));
    // 0x54d110: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x54d110u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x54d114: 0x24a40aa8  addiu       $a0, $a1, 0xAA8
    ctx->pc = 0x54d114u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 2728));
    // 0x54d118: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x54d118u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x54d11c: 0xe4a00aa8  swc1        $f0, 0xAA8($a1)
    ctx->pc = 0x54d11cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 2728), bits); }
    // 0x54d120: 0xc4c10004  lwc1        $f1, 0x4($a2)
    ctx->pc = 0x54d120u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x54d124: 0xe4810004  swc1        $f1, 0x4($a0)
    ctx->pc = 0x54d124u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x54d128: 0xc4c00008  lwc1        $f0, 0x8($a2)
    ctx->pc = 0x54d128u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x54d12c: 0x3e00008  jr          $ra
    ctx->pc = 0x54D12Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54D130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54D12Cu;
        // 0x54d130: 0xe4800008  swc1        $f0, 0x8($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54D12Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54D134u;
    // 0x54d134: 0x0  nop
    ctx->pc = 0x54d134u;
    // NOP
}
