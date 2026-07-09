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

// Function: sub_007C48A0
// Address: 0x7c48a0 - 0x7c48f0
void sub_007C48A0_0x7c48a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C48A0_0x7c48a0");
#endif

    ctx->pc = 0x7c48a0u;

    // 0x7c48a0: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x7c48a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7c48a4: 0xe4810000  swc1        $f1, 0x0($a0)
    ctx->pc = 0x7c48a4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x7c48a8: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x7c48a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7c48ac: 0xe4800004  swc1        $f0, 0x4($a0)
    ctx->pc = 0x7c48acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x7c48b0: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x7c48b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7c48b4: 0xe4810008  swc1        $f1, 0x8($a0)
    ctx->pc = 0x7c48b4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x7c48b8: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x7c48b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7c48bc: 0xe4800010  swc1        $f0, 0x10($a0)
    ctx->pc = 0x7c48bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 16), bits); }
    // 0x7c48c0: 0xc4c10004  lwc1        $f1, 0x4($a2)
    ctx->pc = 0x7c48c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7c48c4: 0xe4810014  swc1        $f1, 0x14($a0)
    ctx->pc = 0x7c48c4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 20), bits); }
    // 0x7c48c8: 0xc4c00008  lwc1        $f0, 0x8($a2)
    ctx->pc = 0x7c48c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7c48cc: 0xe4800018  swc1        $f0, 0x18($a0)
    ctx->pc = 0x7c48ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 24), bits); }
    // 0x7c48d0: 0xc4e10000  lwc1        $f1, 0x0($a3)
    ctx->pc = 0x7c48d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7c48d4: 0xe4810020  swc1        $f1, 0x20($a0)
    ctx->pc = 0x7c48d4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 32), bits); }
    // 0x7c48d8: 0xc4e00004  lwc1        $f0, 0x4($a3)
    ctx->pc = 0x7c48d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7c48dc: 0xe4800024  swc1        $f0, 0x24($a0)
    ctx->pc = 0x7c48dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 36), bits); }
    // 0x7c48e0: 0xc4e10008  lwc1        $f1, 0x8($a3)
    ctx->pc = 0x7c48e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7c48e4: 0x3e00008  jr          $ra
    ctx->pc = 0x7C48E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C48E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C48E4u;
        // 0x7c48e8: 0xe4810028  swc1        $f1, 0x28($a0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 40), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C48E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C48ECu;
    // 0x7c48ec: 0x0  nop
    ctx->pc = 0x7c48ecu;
    // NOP
}
