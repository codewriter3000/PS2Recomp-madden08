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

// Function: sub_005E06C0
// Address: 0x5e06c0 - 0x5e0710
void sub_005E06C0_0x5e06c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005E06C0_0x5e06c0");
#endif

    ctx->pc = 0x5e06c0u;

    // 0x5e06c0: 0x8f849a24  lw          $a0, -0x65DC($gp)
    ctx->pc = 0x5e06c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941220)));
    // 0x5e06c4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5e06c4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5e06c8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x5e06c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5e06cc: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x5e06ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x5e06d0: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x5e06d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5e06d4: 0x5283e  dsrl32      $a1, $a1, 0
    ctx->pc = 0x5e06d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 0));
    // 0x5e06d8: 0x68860023  ldl         $a2, 0x23($a0)
    ctx->pc = 0x5e06d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 35); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x5e06dc: 0x6c86001c  ldr         $a2, 0x1C($a0)
    ctx->pc = 0x5e06dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 28); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x5e06e0: 0xb3a60007  sdl         $a2, 0x7($sp)
    ctx->pc = 0x5e06e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5e06e4: 0xb7a60000  sdr         $a2, 0x0($sp)
    ctx->pc = 0x5e06e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5e06e8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x5e06e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x5e06ec: 0x9fa40000  lwu         $a0, 0x0($sp)
    ctx->pc = 0x5e06ecu;
    SET_GPR_U32(ctx, 4, READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e06f0: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x5e06f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x5e06f4: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x5e06f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x5e06f8: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x5e06f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x5e06fc: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x5e06fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x5e0700: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5e0700u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5e0704: 0x3e00008  jr          $ra
    ctx->pc = 0x5E0704u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E0708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E0704u;
        // 0x5e0708: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E0704u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E070Cu;
    // 0x5e070c: 0x0  nop
    ctx->pc = 0x5e070cu;
    // NOP
}
