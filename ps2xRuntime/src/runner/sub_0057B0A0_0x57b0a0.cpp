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

// Function: sub_0057B0A0
// Address: 0x57b0a0 - 0x57b0f0
void sub_0057B0A0_0x57b0a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057B0A0_0x57b0a0");
#endif

    ctx->pc = 0x57b0a0u;

    // 0x57b0a0: 0x8c870000  lw          $a3, 0x0($a0)
    ctx->pc = 0x57b0a0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x57b0a4: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x57b0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x57b0a8: 0x8f869344  lw          $a2, -0x6CBC($gp)
    ctx->pc = 0x57b0a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939460)));
    // 0x57b0ac: 0xe23818  mult        $a3, $a3, $v0
    ctx->pc = 0x57b0acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x57b0b0: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x57b0b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x57b0b4: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x57b0b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x57b0b8: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x57b0b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x57b0bc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x57b0bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x57b0c0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x57b0c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x57b0c4: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x57b0c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x57b0c8: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x57b0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x57b0cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x57b0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x57b0d0: 0xe4410000  swc1        $f1, 0x0($v0)
    ctx->pc = 0x57b0d0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x57b0d4: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x57b0d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x57b0d8: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x57b0d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x57b0dc: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x57b0dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x57b0e0: 0xe442000c  swc1        $f2, 0xC($v0)
    ctx->pc = 0x57b0e0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    // 0x57b0e4: 0x3e00008  jr          $ra
    ctx->pc = 0x57B0E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57B0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57B0E4u;
        // 0x57b0e8: 0xe4410008  swc1        $f1, 0x8($v0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57B0E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57B0ECu;
    // 0x57b0ec: 0x0  nop
    ctx->pc = 0x57b0ecu;
    // NOP
}
