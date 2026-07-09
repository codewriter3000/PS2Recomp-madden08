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

// Function: FUN_005a5ed0
// Address: 0x5a5ed0 - 0x5a5f80
void FUN_005a5ed0_0x5a5ed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005a5ed0_0x5a5ed0");
#endif

    ctx->pc = 0x5a5ed0u;

    // 0x5a5ed0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x5a5ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5a5ed4: 0x24070014  addiu       $a3, $zero, 0x14
    ctx->pc = 0x5a5ed4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5a5ed8: 0xc48000f8  lwc1        $f0, 0xF8($a0)
    ctx->pc = 0x5a5ed8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5a5edc: 0x3c05f0ff  lui         $a1, 0xF0FF
    ctx->pc = 0x5a5edcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)61695 << 16));
    // 0x5a5ee0: 0x471818  mult        $v1, $v0, $a3
    ctx->pc = 0x5a5ee0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5a5ee4: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x5a5ee4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x5a5ee8: 0x460c0000  add.s       $f0, $f0, $f12
    ctx->pc = 0x5a5ee8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[12]);
    // 0x5a5eec: 0x3c060fff  lui         $a2, 0xFFF
    ctx->pc = 0x5a5eecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4095 << 16));
    // 0x5a5ef0: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x5a5ef0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x5a5ef4: 0xe48000f8  swc1        $f0, 0xF8($a0)
    ctx->pc = 0x5a5ef4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 248), bits); }
    // 0x5a5ef8: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x5a5ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5a5efc: 0xa0400014  sb          $zero, 0x14($v0)
    ctx->pc = 0x5a5efcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 20), (uint8_t)GPR_U32(ctx, 0));
    // 0x5a5f00: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x5a5f00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5a5f04: 0x671018  mult        $v0, $v1, $a3
    ctx->pc = 0x5a5f04u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5a5f08: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x5a5f08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5a5f0c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x5a5f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x5a5f10: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x5a5f10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x5a5f14: 0xac620014  sw          $v0, 0x14($v1)
    ctx->pc = 0x5a5f14u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
    // 0x5a5f18: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x5a5f18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5a5f1c: 0xa71018  mult        $v0, $a1, $a3
    ctx->pc = 0x5a5f1cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5a5f20: 0x442821  addu        $a1, $v0, $a0
    ctx->pc = 0x5a5f20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5a5f24: 0x8ca20014  lw          $v0, 0x14($a1)
    ctx->pc = 0x5a5f24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x5a5f28: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x5a5f28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x5a5f2c: 0xaca20014  sw          $v0, 0x14($a1)
    ctx->pc = 0x5a5f2cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 2));
    // 0x5a5f30: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x5a5f30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5a5f34: 0x90850000  lbu         $a1, 0x0($a0)
    ctx->pc = 0x5a5f34u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5a5f38: 0x671018  mult        $v0, $v1, $a3
    ctx->pc = 0x5a5f38u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5a5f3c: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x5a5f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5a5f40: 0xa0650016  sb          $a1, 0x16($v1)
    ctx->pc = 0x5a5f40u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 22), (uint8_t)GPR_U32(ctx, 5));
    // 0x5a5f44: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x5a5f44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5a5f48: 0x471818  mult        $v1, $v0, $a3
    ctx->pc = 0x5a5f48u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5a5f4c: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x5a5f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5a5f50: 0x688500fb  ldl         $a1, 0xFB($a0)
    ctx->pc = 0x5a5f50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 251); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x5a5f54: 0x6c8500f4  ldr         $a1, 0xF4($a0)
    ctx->pc = 0x5a5f54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 244); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x5a5f58: 0xb045000b  sdl         $a1, 0xB($v0)
    ctx->pc = 0x5a5f58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 11); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a5f5c: 0xb4450004  sdr         $a1, 0x4($v0)
    ctx->pc = 0x5a5f5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 4); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a5f60: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x5a5f60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5a5f64: 0x671018  mult        $v0, $v1, $a3
    ctx->pc = 0x5a5f64u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5a5f68: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x5a5f68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5a5f6c: 0xa0600015  sb          $zero, 0x15($v1)
    ctx->pc = 0x5a5f6cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 21), (uint8_t)GPR_U32(ctx, 0));
    // 0x5a5f70: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x5a5f70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5a5f74: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5a5f74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5a5f78: 0x3e00008  jr          $ra
    ctx->pc = 0x5A5F78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A5F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A5F78u;
        // 0x5a5f7c: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A5F78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A5F80u;
}
