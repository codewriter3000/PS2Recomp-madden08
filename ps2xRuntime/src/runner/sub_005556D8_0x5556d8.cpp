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

// Function: sub_005556D8
// Address: 0x5556d8 - 0x555798
void sub_005556D8_0x5556d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005556D8_0x5556d8");
#endif

    switch (ctx->pc) {
        case 0x5556f4u: goto label_5556f4;
        case 0x555710u: goto label_555710;
        case 0x555718u: goto label_555718;
        case 0x555764u: goto label_555764;
        default: break;
    }

    ctx->pc = 0x5556d8u;

    // 0x5556d8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5556d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5556dc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5556dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5556e0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5556e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5556e4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5556e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5556e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5556e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5556ec: 0xc123caa  jal         func_48F2A8
    ctx->pc = 0x5556ECu;
    SET_GPR_U32(ctx, 31, 0x5556F4u);
    ctx->pc = 0x5556F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5556ECu;
    // 0x5556f0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2A8u, 0x5556ECu, 0x5556F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5556F4u;
label_5556f4:
    // 0x5556f4: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x5556f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x5556f8: 0x2442c678  addiu       $v0, $v0, -0x3988
    ctx->pc = 0x5556f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952568));
    // 0x5556fc: 0x94430758  lhu         $v1, 0x758($v0)
    ctx->pc = 0x5556fcu;
    SET_GPR_U32(ctx, 3, (uint16_t)FAST_READ16(0x91CDD0u));
    // 0x555700: 0x1060001e  beqz        $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x555700u;
    {
        const bool branch_taken_0x555700 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x555704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x555700u;
        // 0x555704: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x555700) {
            ctx->pc = 0x55577Cu;
            goto label_55577c;
        }
    }
    ctx->pc = 0x555708u;
    // 0x555708: 0x24510020  addiu       $s1, $v0, 0x20
    ctx->pc = 0x555708u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x55570c: 0x0  nop
    ctx->pc = 0x55570cu;
    // NOP
label_555710:
    // 0x555710: 0xc123cec  jal         func_48F3B0
    ctx->pc = 0x555710u;
    SET_GPR_U32(ctx, 31, 0x555718u);
    ctx->pc = 0x48F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F3B0u, 0x555710u, 0x555718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x555718u;
label_555718:
    // 0x555718: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x555718u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x55571c: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x55571cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x555720: 0x68640007  ldl         $a0, 0x7($v1)
    ctx->pc = 0x555720u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x555724: 0x6c640000  ldr         $a0, 0x0($v1)
    ctx->pc = 0x555724u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x555728: 0x6865000f  ldl         $a1, 0xF($v1)
    ctx->pc = 0x555728u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x55572c: 0x6c650008  ldr         $a1, 0x8($v1)
    ctx->pc = 0x55572cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x555730: 0x68660017  ldl         $a2, 0x17($v1)
    ctx->pc = 0x555730u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x555734: 0x6c660010  ldr         $a2, 0x10($v1)
    ctx->pc = 0x555734u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x555738: 0x6867001f  ldl         $a3, 0x1F($v1)
    ctx->pc = 0x555738u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x55573c: 0x6c670018  ldr         $a3, 0x18($v1)
    ctx->pc = 0x55573cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x555740: 0xb0440007  sdl         $a0, 0x7($v0)
    ctx->pc = 0x555740u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x555744: 0xb4440000  sdr         $a0, 0x0($v0)
    ctx->pc = 0x555744u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x555748: 0xb045000f  sdl         $a1, 0xF($v0)
    ctx->pc = 0x555748u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x55574c: 0xb4450008  sdr         $a1, 0x8($v0)
    ctx->pc = 0x55574cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x555750: 0xb0460017  sdl         $a2, 0x17($v0)
    ctx->pc = 0x555750u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x555754: 0xb4460010  sdr         $a2, 0x10($v0)
    ctx->pc = 0x555754u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x555758: 0xb047001f  sdl         $a3, 0x1F($v0)
    ctx->pc = 0x555758u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x55575c: 0xc123cb2  jal         func_48F2C8
    ctx->pc = 0x55575Cu;
    SET_GPR_U32(ctx, 31, 0x555764u);
    ctx->pc = 0x555760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55575Cu;
    // 0x555760: 0xb4470018  sdr         $a3, 0x18($v0) (Delay Slot)
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2C8u, 0x55575Cu, 0x555764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x555764u;
label_555764:
    // 0x555764: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x555764u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x555768: 0x96420758  lhu         $v0, 0x758($s2)
    ctx->pc = 0x555768u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 1880)));
    // 0x55576c: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x55576cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x555770: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x555770u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x555774: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x555774u;
    {
        const bool branch_taken_0x555774 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x555774) {
            ctx->pc = 0x555710u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_555710;
        }
    }
    ctx->pc = 0x55577Cu;
label_55577c:
    // 0x55577c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x55577cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x555780: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x555780u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x555784: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x555784u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x555788: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x555788u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55578c: 0x3e00008  jr          $ra
    ctx->pc = 0x55578Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x555790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55578Cu;
        // 0x555790: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55578Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x555794u;
    // 0x555794: 0x0  nop
    ctx->pc = 0x555794u;
    // NOP
}
