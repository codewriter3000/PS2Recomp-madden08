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

// Function: FUN_007bc980
// Address: 0x7bc980 - 0x7bc9d8
void FUN_007bc980_0x7bc980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007bc980_0x7bc980");
#endif

    ctx->pc = 0x7bc980u;

    // 0x7bc980: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7bc980u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7bc984: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7bc984u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7bc988: 0x3c040095  lui         $a0, 0x95
    ctx->pc = 0x7bc988u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)149 << 16));
    // 0x7bc98c: 0x248379a0  addiu       $v1, $a0, 0x79A0
    ctx->pc = 0x7bc98cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 31136));
    // 0x7bc990: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x7bc990u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x7bc994: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x7bc994u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x7bc998: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x7bc998u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x7bc99c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x7bc99cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7bc9a0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7bc9a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bc9a4: 0xe460002c  swc1        $f0, 0x2C($v1)
    ctx->pc = 0x7bc9a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9579CCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9579CCu, _value); } while (0); }
    // 0x7bc9a8: 0xac8079a0  sw          $zero, 0x79A0($a0)
    ctx->pc = 0x7bc9a8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9579A0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9579A0u, _value); } while (0);
    // 0x7bc9ac: 0xe4610020  swc1        $f1, 0x20($v1)
    ctx->pc = 0x7bc9acu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9579C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9579C0u, _value); } while (0); }
    // 0x7bc9b0: 0xe4620028  swc1        $f2, 0x28($v1)
    ctx->pc = 0x7bc9b0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9579C8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9579C8u, _value); } while (0); }
    // 0x7bc9b4: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x7bc9b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9579A4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9579A4u, _value); } while (0); }
    // 0x7bc9b8: 0xe4600008  swc1        $f0, 0x8($v1)
    ctx->pc = 0x7bc9b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9579A8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9579A8u, _value); } while (0); }
    // 0x7bc9bc: 0xe460000c  swc1        $f0, 0xC($v1)
    ctx->pc = 0x7bc9bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9579ACu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9579ACu, _value); } while (0); }
    // 0x7bc9c0: 0xe4600010  swc1        $f0, 0x10($v1)
    ctx->pc = 0x7bc9c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9579B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9579B0u, _value); } while (0); }
    // 0x7bc9c4: 0xac600014  sw          $zero, 0x14($v1)
    ctx->pc = 0x7bc9c4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9579B4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9579B4u, _value); } while (0);
    // 0x7bc9c8: 0xac600018  sw          $zero, 0x18($v1)
    ctx->pc = 0x7bc9c8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9579B8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9579B8u, _value); } while (0);
    // 0x7bc9cc: 0xac60001c  sw          $zero, 0x1C($v1)
    ctx->pc = 0x7bc9ccu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9579BCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9579BCu, _value); } while (0);
    // 0x7bc9d0: 0x3e00008  jr          $ra
    ctx->pc = 0x7BC9D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BC9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC9D0u;
        // 0x7bc9d4: 0xe4620024  swc1        $f2, 0x24($v1) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 36), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BC9D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BC9D8u;
}
