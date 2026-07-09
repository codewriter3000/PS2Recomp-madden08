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

// Function: FUN_005e0868
// Address: 0x5e0868 - 0x5e08c8
void FUN_005e0868_0x5e0868(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005e0868_0x5e0868");
#endif

    switch (ctx->pc) {
        case 0x5e0894u: goto label_5e0894;
        default: break;
    }

    ctx->pc = 0x5e0868u;

    // 0x5e0868: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5e0868u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5e086c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5e086cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5e0870: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x5e0870u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x5e0874: 0xffa40000  sd          $a0, 0x0($sp)
    ctx->pc = 0x5e0874u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 4));
    // 0x5e0878: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x5e0878u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5e087c: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x5e087cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5e0880: 0xb3a20027  sdl         $v0, 0x27($sp)
    ctx->pc = 0x5e0880u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5e0884: 0xb7a20020  sdr         $v0, 0x20($sp)
    ctx->pc = 0x5e0884u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5e0888: 0xdfa40020  ld          $a0, 0x20($sp)
    ctx->pc = 0x5e0888u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5e088c: 0xc177f96  jal         func_5DFE58
    ctx->pc = 0x5E088Cu;
    SET_GPR_U32(ctx, 31, 0x5E0894u);
    ctx->pc = 0x5E0890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E088Cu;
    // 0x5e0890: 0x8f909a24  lw          $s0, -0x65DC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941220)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DFE58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DFE58u, 0x5E088Cu, 0x5E0894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E0894u;
label_5e0894:
    // 0x5e0894: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5e0894u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5e0898: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x5e0898u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5e089c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5e089cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5e08a0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5e08a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5e08a4: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x5e08a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x5e08a8: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x5e08a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x5e08ac: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x5e08acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5e08b0: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x5e08b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5e08b4: 0xb2020023  sdl         $v0, 0x23($s0)
    ctx->pc = 0x5e08b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 35); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5e08b8: 0xb602001c  sdr         $v0, 0x1C($s0)
    ctx->pc = 0x5e08b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 28); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5e08bc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5e08bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5e08c0: 0x3e00008  jr          $ra
    ctx->pc = 0x5E08C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E08C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E08C0u;
        // 0x5e08c4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E08C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E08C8u;
}
