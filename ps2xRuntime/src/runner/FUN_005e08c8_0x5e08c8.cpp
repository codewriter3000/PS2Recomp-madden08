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

// Function: FUN_005e08c8
// Address: 0x5e08c8 - 0x5e0928
void FUN_005e08c8_0x5e08c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005e08c8_0x5e08c8");
#endif

    switch (ctx->pc) {
        case 0x5e08f4u: goto label_5e08f4;
        default: break;
    }

    ctx->pc = 0x5e08c8u;

    // 0x5e08c8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5e08c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5e08cc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5e08ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5e08d0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x5e08d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x5e08d4: 0xffa40000  sd          $a0, 0x0($sp)
    ctx->pc = 0x5e08d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 4));
    // 0x5e08d8: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x5e08d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5e08dc: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x5e08dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5e08e0: 0xb3a20027  sdl         $v0, 0x27($sp)
    ctx->pc = 0x5e08e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5e08e4: 0xb7a20020  sdr         $v0, 0x20($sp)
    ctx->pc = 0x5e08e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5e08e8: 0xdfa40020  ld          $a0, 0x20($sp)
    ctx->pc = 0x5e08e8u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5e08ec: 0xc177f96  jal         func_5DFE58
    ctx->pc = 0x5E08ECu;
    SET_GPR_U32(ctx, 31, 0x5E08F4u);
    ctx->pc = 0x5E08F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E08ECu;
    // 0x5e08f0: 0x8f909a24  lw          $s0, -0x65DC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941220)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DFE58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DFE58u, 0x5E08ECu, 0x5E08F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E08F4u;
label_5e08f4:
    // 0x5e08f4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5e08f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5e08f8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x5e08f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5e08fc: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5e08fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5e0900: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5e0900u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5e0904: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x5e0904u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x5e0908: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x5e0908u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x5e090c: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x5e090cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5e0910: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x5e0910u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5e0914: 0xb202002b  sdl         $v0, 0x2B($s0)
    ctx->pc = 0x5e0914u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 43); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5e0918: 0xb6020024  sdr         $v0, 0x24($s0)
    ctx->pc = 0x5e0918u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 36); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5e091c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5e091cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5e0920: 0x3e00008  jr          $ra
    ctx->pc = 0x5E0920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E0924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E0920u;
        // 0x5e0924: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E0920u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E0928u;
}
