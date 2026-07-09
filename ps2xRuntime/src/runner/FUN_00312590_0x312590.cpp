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

// Function: FUN_00312590
// Address: 0x312590 - 0x3125e0
void FUN_00312590_0x312590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00312590_0x312590");
#endif

    ctx->pc = 0x312590u;

    // 0x312590: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x312590u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x312594: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x312594u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x312598: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x312598u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31259c: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x31259cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x3125a0: 0xe480002c  swc1        $f0, 0x2C($a0)
    ctx->pc = 0x3125a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 44), bits); }
    // 0x3125a4: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x3125a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x3125a8: 0xe4800004  swc1        $f0, 0x4($a0)
    ctx->pc = 0x3125a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x3125ac: 0xe4800008  swc1        $f0, 0x8($a0)
    ctx->pc = 0x3125acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x3125b0: 0xe480000c  swc1        $f0, 0xC($a0)
    ctx->pc = 0x3125b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
    // 0x3125b4: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x3125b4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
    // 0x3125b8: 0xac800018  sw          $zero, 0x18($a0)
    ctx->pc = 0x3125b8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 0));
    // 0x3125bc: 0xac80001c  sw          $zero, 0x1C($a0)
    ctx->pc = 0x3125bcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 0));
    // 0x3125c0: 0xe4800020  swc1        $f0, 0x20($a0)
    ctx->pc = 0x3125c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 32), bits); }
    // 0x3125c4: 0xac800024  sw          $zero, 0x24($a0)
    ctx->pc = 0x3125c4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 0));
    // 0x3125c8: 0xac800028  sw          $zero, 0x28($a0)
    ctx->pc = 0x3125c8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 0));
    // 0x3125cc: 0xac800030  sw          $zero, 0x30($a0)
    ctx->pc = 0x3125ccu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 0));
    // 0x3125d0: 0xac800034  sw          $zero, 0x34($a0)
    ctx->pc = 0x3125d0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 52), GPR_U32(ctx, 0));
    // 0x3125d4: 0xac8003b8  sw          $zero, 0x3B8($a0)
    ctx->pc = 0x3125d4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 952), GPR_U32(ctx, 0));
    // 0x3125d8: 0x3e00008  jr          $ra
    ctx->pc = 0x3125D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3125DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3125D8u;
        // 0x3125dc: 0xac8003bc  sw          $zero, 0x3BC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 956), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3125D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3125E0u;
}
