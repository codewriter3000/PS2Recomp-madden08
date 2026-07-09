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

// Function: FUN_007c4548
// Address: 0x7c4548 - 0x7c4598
void FUN_007c4548_0x7c4548(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c4548_0x7c4548");
#endif

    ctx->pc = 0x7c4548u;

    // 0x7c4548: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x7c4548u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7c454c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7c454cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7c4550: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x7c4550u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7c4554: 0xe4800038  swc1        $f0, 0x38($a0)
    ctx->pc = 0x7c4554u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 56), bits); }
    // 0x7c4558: 0xe481003c  swc1        $f1, 0x3C($a0)
    ctx->pc = 0x7c4558u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 60), bits); }
    // 0x7c455c: 0xe4810000  swc1        $f1, 0x0($a0)
    ctx->pc = 0x7c455cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x7c4560: 0xe4800004  swc1        $f0, 0x4($a0)
    ctx->pc = 0x7c4560u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x7c4564: 0xe4800008  swc1        $f0, 0x8($a0)
    ctx->pc = 0x7c4564u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x7c4568: 0xe480000c  swc1        $f0, 0xC($a0)
    ctx->pc = 0x7c4568u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
    // 0x7c456c: 0xe4800010  swc1        $f0, 0x10($a0)
    ctx->pc = 0x7c456cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 16), bits); }
    // 0x7c4570: 0xe4810014  swc1        $f1, 0x14($a0)
    ctx->pc = 0x7c4570u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 20), bits); }
    // 0x7c4574: 0xe4800018  swc1        $f0, 0x18($a0)
    ctx->pc = 0x7c4574u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 24), bits); }
    // 0x7c4578: 0xe480001c  swc1        $f0, 0x1C($a0)
    ctx->pc = 0x7c4578u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 28), bits); }
    // 0x7c457c: 0xe4800020  swc1        $f0, 0x20($a0)
    ctx->pc = 0x7c457cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 32), bits); }
    // 0x7c4580: 0xe4800024  swc1        $f0, 0x24($a0)
    ctx->pc = 0x7c4580u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 36), bits); }
    // 0x7c4584: 0xe4810028  swc1        $f1, 0x28($a0)
    ctx->pc = 0x7c4584u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 40), bits); }
    // 0x7c4588: 0xe480002c  swc1        $f0, 0x2C($a0)
    ctx->pc = 0x7c4588u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 44), bits); }
    // 0x7c458c: 0xe4800030  swc1        $f0, 0x30($a0)
    ctx->pc = 0x7c458cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 48), bits); }
    // 0x7c4590: 0x3e00008  jr          $ra
    ctx->pc = 0x7C4590u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C4594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C4590u;
        // 0x7c4594: 0xe4800034  swc1        $f0, 0x34($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 52), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C4590u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C4598u;
}
