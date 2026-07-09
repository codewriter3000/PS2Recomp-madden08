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

// Function: sub_00343DA0
// Address: 0x343da0 - 0x344010
void sub_00343DA0_0x343da0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00343DA0_0x343da0");
#endif

    switch (ctx->pc) {
        case 0x343fd8u: goto label_343fd8;
        default: break;
    }

    ctx->pc = 0x343da0u;

    // 0x343da0: 0xac800044  sw          $zero, 0x44($a0)
    ctx->pc = 0x343da0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 68), GPR_U32(ctx, 0));
    // 0x343da4: 0xac80003c  sw          $zero, 0x3C($a0)
    ctx->pc = 0x343da4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 60), GPR_U32(ctx, 0));
    // 0x343da8: 0x3e00008  jr          $ra
    ctx->pc = 0x343DA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x343DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343DA8u;
        // 0x343dac: 0xac800040  sw          $zero, 0x40($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 64), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x343DA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x343DB0u;
    // 0x343db0: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x343db0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x343db4: 0x88a20003  lwl         $v0, 0x3($a1)
    ctx->pc = 0x343db4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x343db8: 0x98a20000  lwr         $v0, 0x0($a1)
    ctx->pc = 0x343db8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x343dbc: 0xa8e20007  swl         $v0, 0x7($a3)
    ctx->pc = 0x343dbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x343dc0: 0xb8e20004  swr         $v0, 0x4($a3)
    ctx->pc = 0x343dc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 4); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x343dc4: 0x68c20007  ldl         $v0, 0x7($a2)
    ctx->pc = 0x343dc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x343dc8: 0x6cc20000  ldr         $v0, 0x0($a2)
    ctx->pc = 0x343dc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x343dcc: 0x68c3000f  ldl         $v1, 0xF($a2)
    ctx->pc = 0x343dccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x343dd0: 0x6cc30008  ldr         $v1, 0x8($a2)
    ctx->pc = 0x343dd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x343dd4: 0x68c40017  ldl         $a0, 0x17($a2)
    ctx->pc = 0x343dd4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x343dd8: 0x6cc40010  ldr         $a0, 0x10($a2)
    ctx->pc = 0x343dd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x343ddc: 0x68c5001f  ldl         $a1, 0x1F($a2)
    ctx->pc = 0x343ddcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x343de0: 0x6cc50018  ldr         $a1, 0x18($a2)
    ctx->pc = 0x343de0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x343de4: 0xb0e2000f  sdl         $v0, 0xF($a3)
    ctx->pc = 0x343de4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x343de8: 0xb4e20008  sdr         $v0, 0x8($a3)
    ctx->pc = 0x343de8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x343dec: 0xb0e30017  sdl         $v1, 0x17($a3)
    ctx->pc = 0x343decu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x343df0: 0xb4e30010  sdr         $v1, 0x10($a3)
    ctx->pc = 0x343df0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x343df4: 0xb0e4001f  sdl         $a0, 0x1F($a3)
    ctx->pc = 0x343df4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x343df8: 0xb4e40018  sdr         $a0, 0x18($a3)
    ctx->pc = 0x343df8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x343dfc: 0xb0e50027  sdl         $a1, 0x27($a3)
    ctx->pc = 0x343dfcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x343e00: 0xb4e50020  sdr         $a1, 0x20($a3)
    ctx->pc = 0x343e00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x343e04: 0x68c20027  ldl         $v0, 0x27($a2)
    ctx->pc = 0x343e04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x343e08: 0x6cc20020  ldr         $v0, 0x20($a2)
    ctx->pc = 0x343e08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x343e0c: 0x68c3002f  ldl         $v1, 0x2F($a2)
    ctx->pc = 0x343e0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x343e10: 0x6cc30028  ldr         $v1, 0x28($a2)
    ctx->pc = 0x343e10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x343e14: 0xb0e2002f  sdl         $v0, 0x2F($a3)
    ctx->pc = 0x343e14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x343e18: 0xb4e20028  sdr         $v0, 0x28($a3)
    ctx->pc = 0x343e18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x343e1c: 0xb0e30037  sdl         $v1, 0x37($a3)
    ctx->pc = 0x343e1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x343e20: 0xb4e30030  sdr         $v1, 0x30($a3)
    ctx->pc = 0x343e20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x343e24: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x343e24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
    // 0x343e28: 0x8ce4003c  lw          $a0, 0x3C($a3)
    ctx->pc = 0x343e28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 60)));
    // 0x343e2c: 0x8c62d74c  lw          $v0, -0x28B4($v1)
    ctx->pc = 0x343e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x17D74Cu));
    // 0x343e30: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x343e30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x343e34: 0xace4003c  sw          $a0, 0x3C($a3)
    ctx->pc = 0x343e34u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 60), GPR_U32(ctx, 4));
    // 0x343e38: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x343e38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x343e3c: 0x5840000f  blezl       $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x343E3Cu;
    {
        const bool branch_taken_0x343e3c = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x343e3c) {
            ctx->pc = 0x343E40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x343E3Cu;
            // 0x343e40: 0x8cc20010  lw          $v0, 0x10($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x343E7Cu;
            goto label_343e7c;
        }
    }
    ctx->pc = 0x343E44u;
    // 0x343e44: 0x8ce20040  lw          $v0, 0x40($a3)
    ctx->pc = 0x343e44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 64)));
    // 0x343e48: 0x8ce30038  lw          $v1, 0x38($a3)
    ctx->pc = 0x343e48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 56)));
    // 0x343e4c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x343e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x343e50: 0xace20040  sw          $v0, 0x40($a3)
    ctx->pc = 0x343e50u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 64), GPR_U32(ctx, 2));
    // 0x343e54: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x343E54u;
    {
        const bool branch_taken_0x343e54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x343e54) {
            ctx->pc = 0x343E58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x343E54u;
            // 0x343e58: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x343E5Cu;
            goto label_343e5c;
        }
    }
    ctx->pc = 0x343E5Cu;
label_343e5c:
    // 0x343e5c: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x343e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x343e60: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x343e60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x343e64: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x343e64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x343e68: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x343e68u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x343e6c: 0x1012  mflo        $v0
    ctx->pc = 0x343e6cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x343e70: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x343e70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x343e74: 0xace2003c  sw          $v0, 0x3C($a3)
    ctx->pc = 0x343e74u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 60), GPR_U32(ctx, 2));
    // 0x343e78: 0x8cc20010  lw          $v0, 0x10($a2)
    ctx->pc = 0x343e78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
label_343e7c:
    // 0x343e7c: 0x58400010  blezl       $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x343E7Cu;
    {
        const bool branch_taken_0x343e7c = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x343e7c) {
            ctx->pc = 0x343E80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x343E7Cu;
            // 0x343e80: 0x8cc2001c  lw          $v0, 0x1C($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x343EC0u;
            goto label_343ec0;
        }
    }
    ctx->pc = 0x343E84u;
    // 0x343e84: 0x8ce20040  lw          $v0, 0x40($a3)
    ctx->pc = 0x343e84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 64)));
    // 0x343e88: 0x8ce40038  lw          $a0, 0x38($a3)
    ctx->pc = 0x343e88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 56)));
    // 0x343e8c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x343e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x343e90: 0xace20040  sw          $v0, 0x40($a3)
    ctx->pc = 0x343e90u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 64), GPR_U32(ctx, 2));
    // 0x343e94: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x343E94u;
    {
        const bool branch_taken_0x343e94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x343e94) {
            ctx->pc = 0x343E98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x343E94u;
            // 0x343e98: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x343E9Cu;
            goto label_343e9c;
        }
    }
    ctx->pc = 0x343E9Cu;
label_343e9c:
    // 0x343e9c: 0x8cc20010  lw          $v0, 0x10($a2)
    ctx->pc = 0x343e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x343ea0: 0x8ce3003c  lw          $v1, 0x3C($a3)
    ctx->pc = 0x343ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 60)));
    // 0x343ea4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x343ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x343ea8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x343ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x343eac: 0x44001b  divu        $zero, $v0, $a0
    ctx->pc = 0x343eacu;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x343eb0: 0x1012  mflo        $v0
    ctx->pc = 0x343eb0u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x343eb4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x343eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x343eb8: 0xace3003c  sw          $v1, 0x3C($a3)
    ctx->pc = 0x343eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 60), GPR_U32(ctx, 3));
    // 0x343ebc: 0x8cc2001c  lw          $v0, 0x1C($a2)
    ctx->pc = 0x343ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
label_343ec0:
    // 0x343ec0: 0x58400010  blezl       $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x343EC0u;
    {
        const bool branch_taken_0x343ec0 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x343ec0) {
            ctx->pc = 0x343EC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x343EC0u;
            // 0x343ec4: 0x8cc20028  lw          $v0, 0x28($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x343F04u;
            goto label_343f04;
        }
    }
    ctx->pc = 0x343EC8u;
    // 0x343ec8: 0x8ce20040  lw          $v0, 0x40($a3)
    ctx->pc = 0x343ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 64)));
    // 0x343ecc: 0x8ce40038  lw          $a0, 0x38($a3)
    ctx->pc = 0x343eccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 56)));
    // 0x343ed0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x343ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x343ed4: 0xace20040  sw          $v0, 0x40($a3)
    ctx->pc = 0x343ed4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 64), GPR_U32(ctx, 2));
    // 0x343ed8: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x343ED8u;
    {
        const bool branch_taken_0x343ed8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x343ed8) {
            ctx->pc = 0x343EDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x343ED8u;
            // 0x343edc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x343EE0u;
            goto label_343ee0;
        }
    }
    ctx->pc = 0x343EE0u;
label_343ee0:
    // 0x343ee0: 0x8cc2001c  lw          $v0, 0x1C($a2)
    ctx->pc = 0x343ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x343ee4: 0x8ce3003c  lw          $v1, 0x3C($a3)
    ctx->pc = 0x343ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 60)));
    // 0x343ee8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x343ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x343eec: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x343eecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x343ef0: 0x44001b  divu        $zero, $v0, $a0
    ctx->pc = 0x343ef0u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x343ef4: 0x1012  mflo        $v0
    ctx->pc = 0x343ef4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x343ef8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x343ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x343efc: 0xace3003c  sw          $v1, 0x3C($a3)
    ctx->pc = 0x343efcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 60), GPR_U32(ctx, 3));
    // 0x343f00: 0x8cc20028  lw          $v0, 0x28($a2)
    ctx->pc = 0x343f00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 40)));
label_343f04:
    // 0x343f04: 0x18400010  blez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x343F04u;
    {
        const bool branch_taken_0x343f04 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x343F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343F04u;
        // 0x343f08: 0x3c050089  lui         $a1, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x343f04) {
            ctx->pc = 0x343F48u;
            goto label_343f48;
        }
    }
    ctx->pc = 0x343F0Cu;
    // 0x343f0c: 0x8ce20040  lw          $v0, 0x40($a3)
    ctx->pc = 0x343f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 64)));
    // 0x343f10: 0x8ce40038  lw          $a0, 0x38($a3)
    ctx->pc = 0x343f10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 56)));
    // 0x343f14: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x343f14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x343f18: 0xace20040  sw          $v0, 0x40($a3)
    ctx->pc = 0x343f18u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 64), GPR_U32(ctx, 2));
    // 0x343f1c: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x343F1Cu;
    {
        const bool branch_taken_0x343f1c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x343f1c) {
            ctx->pc = 0x343F20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x343F1Cu;
            // 0x343f20: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x343F24u;
            goto label_343f24;
        }
    }
    ctx->pc = 0x343F24u;
label_343f24:
    // 0x343f24: 0x8cc20028  lw          $v0, 0x28($a2)
    ctx->pc = 0x343f24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 40)));
    // 0x343f28: 0x8ce3003c  lw          $v1, 0x3C($a3)
    ctx->pc = 0x343f28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 60)));
    // 0x343f2c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x343f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x343f30: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x343f30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x343f34: 0x44001b  divu        $zero, $v0, $a0
    ctx->pc = 0x343f34u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x343f38: 0x1012  mflo        $v0
    ctx->pc = 0x343f38u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x343f3c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x343f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x343f40: 0xace3003c  sw          $v1, 0x3C($a3)
    ctx->pc = 0x343f40u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 60), GPR_U32(ctx, 3));
    // 0x343f44: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x343f44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_343f48:
    // 0x343f48: 0x8ce40038  lw          $a0, 0x38($a3)
    ctx->pc = 0x343f48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 56)));
    // 0x343f4c: 0x8ca23508  lw          $v0, 0x3508($a1)
    ctx->pc = 0x343f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 13576)));
    // 0x343f50: 0x8ce30040  lw          $v1, 0x40($a3)
    ctx->pc = 0x343f50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 64)));
    // 0x343f54: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x343f54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x343f58: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x343f58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x343f5c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x343f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x343f60: 0x44001b  divu        $zero, $v0, $a0
    ctx->pc = 0x343f60u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x343f64: 0xace30040  sw          $v1, 0x40($a3)
    ctx->pc = 0x343f64u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 64), GPR_U32(ctx, 3));
    // 0x343f68: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x343F68u;
    {
        const bool branch_taken_0x343f68 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x343f68) {
            ctx->pc = 0x343F6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x343F68u;
            // 0x343f6c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x343F70u;
            goto label_343f70;
        }
    }
    ctx->pc = 0x343F70u;
label_343f70:
    // 0x343f70: 0x8ce3003c  lw          $v1, 0x3C($a3)
    ctx->pc = 0x343f70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 60)));
    // 0x343f74: 0x1012  mflo        $v0
    ctx->pc = 0x343f74u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x343f78: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x343f78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x343f7c: 0xace20044  sw          $v0, 0x44($a3)
    ctx->pc = 0x343f7cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 68), GPR_U32(ctx, 2));
    // 0x343f80: 0x3e00008  jr          $ra
    ctx->pc = 0x343F80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x343F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343F80u;
        // 0x343f84: 0xace3003c  sw          $v1, 0x3C($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 60), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x343F80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x343F88u;
    // 0x343f88: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x343f88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x343f8c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x343f8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x343f90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x343f90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x343f94: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x343f94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x343f98: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x343f98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x343f9c: 0x8e030038  lw          $v1, 0x38($s0)
    ctx->pc = 0x343f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x343fa0: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x343fa0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x343fa4: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x343FA4u;
    {
        const bool branch_taken_0x343fa4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x343fa4) {
            ctx->pc = 0x343FA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x343FA4u;
            // 0x343fa8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x343FACu;
            goto label_343fac;
        }
    }
    ctx->pc = 0x343FACu;
label_343fac:
    // 0x343fac: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x343facu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x343fb0: 0x8e07003c  lw          $a3, 0x3C($s0)
    ctx->pc = 0x343fb0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x343fb4: 0xc3001b  divu        $zero, $a2, $v1
    ctx->pc = 0x343fb4u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,6); } }
    // 0x343fb8: 0x8e020040  lw          $v0, 0x40($s0)
    ctx->pc = 0x343fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x343fbc: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x343fbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x343fc0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x343fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x343fc4: 0xae020040  sw          $v0, 0x40($s0)
    ctx->pc = 0x343fc4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 2));
    // 0x343fc8: 0x3012  mflo        $a2
    ctx->pc = 0x343fc8u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x343fcc: 0xe63821  addu        $a3, $a3, $a2
    ctx->pc = 0x343fccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x343fd0: 0xc1eba04  jal         func_7AE810
    ctx->pc = 0x343FD0u;
    SET_GPR_U32(ctx, 31, 0x343FD8u);
    ctx->pc = 0x343FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343FD0u;
    // 0x343fd4: 0xae07003c  sw          $a3, 0x3C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE810u, 0x343FD0u, 0x343FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343FD8u;
label_343fd8:
    // 0x343fd8: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x343FD8u;
    {
        const bool branch_taken_0x343fd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x343fd8) {
            ctx->pc = 0x343FDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x343FD8u;
            // 0x343fdc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x344004u;
            goto label_344004;
        }
    }
    ctx->pc = 0x343FE0u;
    // 0x343fe0: 0x8e020040  lw          $v0, 0x40($s0)
    ctx->pc = 0x343fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x343fe4: 0x8e03003c  lw          $v1, 0x3C($s0)
    ctx->pc = 0x343fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x343fe8: 0x8e040044  lw          $a0, 0x44($s0)
    ctx->pc = 0x343fe8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x343fec: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x343fecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x343ff0: 0xae020040  sw          $v0, 0x40($s0)
    ctx->pc = 0x343ff0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 2));
    // 0x343ff4: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x343ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x343ff8: 0xae000044  sw          $zero, 0x44($s0)
    ctx->pc = 0x343ff8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
    // 0x343ffc: 0xae03003c  sw          $v1, 0x3C($s0)
    ctx->pc = 0x343ffcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 3));
    // 0x344000: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x344000u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_344004:
    // 0x344004: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x344004u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x344008: 0x3e00008  jr          $ra
    ctx->pc = 0x344008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34400Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344008u;
        // 0x34400c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x344008u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x344010u;
}
