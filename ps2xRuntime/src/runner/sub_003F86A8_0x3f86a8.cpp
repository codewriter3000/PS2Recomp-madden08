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

// Function: sub_003F86A8
// Address: 0x3f86a8 - 0x3f87b8
void sub_003F86A8_0x3f86a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F86A8_0x3f86a8");
#endif

    switch (ctx->pc) {
        case 0x3f86d8u: goto label_3f86d8;
        default: break;
    }

    ctx->pc = 0x3f86a8u;

    // 0x3f86a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3f86a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3f86ac: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3f86acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3f86b0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3f86b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x3f86b4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3f86b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f86b8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3f86b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f86bc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3f86bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3f86c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f86c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3f86c4: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x3f86c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f86c8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3f86c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f86cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3f86ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f86d0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3F86D0u;
    SET_GPR_U32(ctx, 31, 0x3F86D8u);
    ctx->pc = 0x3F86D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F86D0u;
    // 0x3f86d4: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3F86D0u, 0x3F86D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F86D8u;
label_3f86d8:
    // 0x3f86d8: 0x16200003  bnez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3F86D8u;
    {
        const bool branch_taken_0x3f86d8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F86DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F86D8u;
        // 0x3f86dc: 0x3c036d69  lui         $v1, 0x6D69 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28009 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f86d8) {
            ctx->pc = 0x3F86E8u;
            goto label_3f86e8;
        }
    }
    ctx->pc = 0x3F86E0u;
    // 0x3f86e0: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x3F86E0u;
    {
        const bool branch_taken_0x3f86e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F86E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F86E0u;
        // 0x3f86e4: 0x34637373  ori         $v1, $v1, 0x7373 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)29555);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f86e0) {
            ctx->pc = 0x3F8798u;
            goto label_3f8798;
        }
    }
    ctx->pc = 0x3F86E8u;
label_3f86e8:
    // 0x3f86e8: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3F86E8u;
    {
        const bool branch_taken_0x3f86e8 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x3F86ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F86E8u;
        // 0x3f86ec: 0x3c037261  lui         $v1, 0x7261 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)29281 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f86e8) {
            ctx->pc = 0x3F8704u;
            goto label_3f8704;
        }
    }
    ctx->pc = 0x3F86F0u;
    // 0x3f86f0: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x3f86f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x3f86f4: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x3f86f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x3f86f8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3F86F8u;
    {
        const bool branch_taken_0x3f86f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F86FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F86F8u;
        // 0x3f86fc: 0x101180  sll         $v0, $s0, 6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f86f8) {
            ctx->pc = 0x3F870Cu;
            goto label_3f870c;
        }
    }
    ctx->pc = 0x3F8700u;
    // 0x3f8700: 0x3c037261  lui         $v1, 0x7261
    ctx->pc = 0x3f8700u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)29281 << 16));
label_3f8704:
    // 0x3f8704: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x3F8704u;
    {
        const bool branch_taken_0x3f8704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F8708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F8704u;
        // 0x3f8708: 0x34636e67  ori         $v1, $v1, 0x6E67 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)28263);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f8704) {
            ctx->pc = 0x3F8798u;
            goto label_3f8798;
        }
    }
    ctx->pc = 0x3F870Cu;
label_3f870c:
    // 0x3f870c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x3f870cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f8710: 0x24420114  addiu       $v0, $v0, 0x114
    ctx->pc = 0x3f8710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 276));
    // 0x3f8714: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x3f8714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x3f8718: 0x68440007  ldl         $a0, 0x7($v0)
    ctx->pc = 0x3f8718u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x3f871c: 0x6c440000  ldr         $a0, 0x0($v0)
    ctx->pc = 0x3f871cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x3f8720: 0x6845000f  ldl         $a1, 0xF($v0)
    ctx->pc = 0x3f8720u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x3f8724: 0x6c450008  ldr         $a1, 0x8($v0)
    ctx->pc = 0x3f8724u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x3f8728: 0x68460017  ldl         $a2, 0x17($v0)
    ctx->pc = 0x3f8728u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x3f872c: 0x6c460010  ldr         $a2, 0x10($v0)
    ctx->pc = 0x3f872cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x3f8730: 0x6847001f  ldl         $a3, 0x1F($v0)
    ctx->pc = 0x3f8730u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x3f8734: 0x6c470018  ldr         $a3, 0x18($v0)
    ctx->pc = 0x3f8734u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x3f8738: 0xb2440007  sdl         $a0, 0x7($s2)
    ctx->pc = 0x3f8738u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f873c: 0xb6440000  sdr         $a0, 0x0($s2)
    ctx->pc = 0x3f873cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f8740: 0xb245000f  sdl         $a1, 0xF($s2)
    ctx->pc = 0x3f8740u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f8744: 0xb6450008  sdr         $a1, 0x8($s2)
    ctx->pc = 0x3f8744u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f8748: 0xb2460017  sdl         $a2, 0x17($s2)
    ctx->pc = 0x3f8748u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f874c: 0xb6460010  sdr         $a2, 0x10($s2)
    ctx->pc = 0x3f874cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f8750: 0xb247001f  sdl         $a3, 0x1F($s2)
    ctx->pc = 0x3f8750u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f8754: 0xb6470018  sdr         $a3, 0x18($s2)
    ctx->pc = 0x3f8754u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f8758: 0x68440027  ldl         $a0, 0x27($v0)
    ctx->pc = 0x3f8758u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x3f875c: 0x6c440020  ldr         $a0, 0x20($v0)
    ctx->pc = 0x3f875cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x3f8760: 0x6845002f  ldl         $a1, 0x2F($v0)
    ctx->pc = 0x3f8760u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x3f8764: 0x6c450028  ldr         $a1, 0x28($v0)
    ctx->pc = 0x3f8764u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x3f8768: 0x68460037  ldl         $a2, 0x37($v0)
    ctx->pc = 0x3f8768u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x3f876c: 0x6c460030  ldr         $a2, 0x30($v0)
    ctx->pc = 0x3f876cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x3f8770: 0x6847003f  ldl         $a3, 0x3F($v0)
    ctx->pc = 0x3f8770u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 63); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x3f8774: 0x6c470038  ldr         $a3, 0x38($v0)
    ctx->pc = 0x3f8774u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 56); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x3f8778: 0xb2440027  sdl         $a0, 0x27($s2)
    ctx->pc = 0x3f8778u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f877c: 0xb6440020  sdr         $a0, 0x20($s2)
    ctx->pc = 0x3f877cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f8780: 0xb245002f  sdl         $a1, 0x2F($s2)
    ctx->pc = 0x3f8780u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f8784: 0xb6450028  sdr         $a1, 0x28($s2)
    ctx->pc = 0x3f8784u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f8788: 0xb2460037  sdl         $a2, 0x37($s2)
    ctx->pc = 0x3f8788u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f878c: 0xb6460030  sdr         $a2, 0x30($s2)
    ctx->pc = 0x3f878cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f8790: 0xb247003f  sdl         $a3, 0x3F($s2)
    ctx->pc = 0x3f8790u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 63); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f8794: 0xb6470038  sdr         $a3, 0x38($s2)
    ctx->pc = 0x3f8794u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 56); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_3f8798:
    // 0x3f8798: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3f8798u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3f879c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x3f879cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f87a0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3f87a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f87a4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3f87a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3f87a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f87a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f87ac: 0x3e00008  jr          $ra
    ctx->pc = 0x3F87ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F87B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F87ACu;
        // 0x3f87b0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F87ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F87B4u;
    // 0x3f87b4: 0x0  nop
    ctx->pc = 0x3f87b4u;
    // NOP
}
