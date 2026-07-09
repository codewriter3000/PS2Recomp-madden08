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

// Function: sub_005BEB28
// Address: 0x5beb28 - 0x5bec08
void sub_005BEB28_0x5beb28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005BEB28_0x5beb28");
#endif

    switch (ctx->pc) {
        case 0x5beb48u: goto label_5beb48;
        case 0x5beb50u: goto label_5beb50;
        case 0x5beb5cu: goto label_5beb5c;
        case 0x5beb68u: goto label_5beb68;
        case 0x5beb70u: goto label_5beb70;
        case 0x5beb88u: goto label_5beb88;
        case 0x5beba4u: goto label_5beba4;
        case 0x5bebb0u: goto label_5bebb0;
        default: break;
    }

    ctx->pc = 0x5beb28u;

    // 0x5beb28: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5beb28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5beb2c: 0xa38098cc  sb          $zero, -0x6734($gp)
    ctx->pc = 0x5beb2cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294940876), (uint8_t)GPR_U32(ctx, 0));
    // 0x5beb30: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5beb30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5beb34: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5beb34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5beb38: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5beb38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5beb3c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x5beb3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x5beb40: 0xc16ef48  jal         func_5BBD20
    ctx->pc = 0x5BEB40u;
    SET_GPR_U32(ctx, 31, 0x5BEB48u);
    ctx->pc = 0x5BEB44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BEB40u;
    // 0x5beb44: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BBD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BBD20u, 0x5BEB40u, 0x5BEB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BEB48u;
label_5beb48:
    // 0x5beb48: 0xc16ef34  jal         func_5BBCD0
    ctx->pc = 0x5BEB48u;
    SET_GPR_U32(ctx, 31, 0x5BEB50u);
    ctx->pc = 0x5BEB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BEB48u;
    // 0x5beb4c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BBCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BBCD0u, 0x5BEB48u, 0x5BEB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BEB50u;
label_5beb50:
    // 0x5beb50: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5beb50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5beb54: 0xc16ef6a  jal         func_5BBDA8
    ctx->pc = 0x5BEB54u;
    SET_GPR_U32(ctx, 31, 0x5BEB5Cu);
    ctx->pc = 0x5BEB58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BEB54u;
    // 0x5beb58: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BBDA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BBDA8u, 0x5BEB54u, 0x5BEB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BEB5Cu;
label_5beb5c:
    // 0x5beb5c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5beb5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5beb60: 0xc16f4b4  jal         func_5BD2D0
    ctx->pc = 0x5BEB60u;
    SET_GPR_U32(ctx, 31, 0x5BEB68u);
    ctx->pc = 0x5BEB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BEB60u;
    // 0x5beb64: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BD2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BD2D0u, 0x5BEB60u, 0x5BEB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BEB68u;
label_5beb68:
    // 0x5beb68: 0xc175b94  jal         func_5D6E50
    ctx->pc = 0x5BEB68u;
    SET_GPR_U32(ctx, 31, 0x5BEB70u);
    ctx->pc = 0x5D6E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6E50u, 0x5BEB68u, 0x5BEB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BEB70u;
label_5beb70:
    // 0x5beb70: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5beb70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5beb74: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x5beb74u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x5beb78: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5BEB78u;
    {
        const bool branch_taken_0x5beb78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BEB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BEB78u;
        // 0x5beb7c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5beb78) {
            ctx->pc = 0x5BEB90u;
            goto label_5beb90;
        }
    }
    ctx->pc = 0x5BEB80u;
    // 0x5beb80: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x5BEB80u;
    SET_GPR_U32(ctx, 31, 0x5BEB88u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x5BEB80u, 0x5BEB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BEB88u;
label_5beb88:
    // 0x5beb88: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5BEB88u;
    {
        const bool branch_taken_0x5beb88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BEB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BEB88u;
        // 0x5beb8c: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5beb88) {
            ctx->pc = 0x5BEB94u;
            goto label_5beb94;
        }
    }
    ctx->pc = 0x5BEB90u;
label_5beb90:
    // 0x5beb90: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5beb90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5beb94:
    // 0x5beb94: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5BEB94u;
    {
        const bool branch_taken_0x5beb94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5BEB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BEB94u;
        // 0x5beb98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5beb94) {
            ctx->pc = 0x5BEBA8u;
            goto label_5beba8;
        }
    }
    ctx->pc = 0x5BEB9Cu;
    // 0x5beb9c: 0xc1cef98  jal         func_73BE60
    ctx->pc = 0x5BEB9Cu;
    SET_GPR_U32(ctx, 31, 0x5BEBA4u);
    ctx->pc = 0x5BEBA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BEB9Cu;
    // 0x5beba0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73BE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73BE60u, 0x5BEB9Cu, 0x5BEBA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BEBA4u;
label_5beba4:
    // 0x5beba4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5beba4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5beba8:
    // 0x5beba8: 0xc16f7c8  jal         func_5BDF20
    ctx->pc = 0x5BEBA8u;
    SET_GPR_U32(ctx, 31, 0x5BEBB0u);
    ctx->pc = 0x5BEBACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BEBA8u;
    // 0x5bebac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BDF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BDF20u, 0x5BEBA8u, 0x5BEBB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BEBB0u;
label_5bebb0:
    // 0x5bebb0: 0x6a020007  ldl         $v0, 0x7($s0)
    ctx->pc = 0x5bebb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5bebb4: 0x6e020000  ldr         $v0, 0x0($s0)
    ctx->pc = 0x5bebb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5bebb8: 0x6a03000f  ldl         $v1, 0xF($s0)
    ctx->pc = 0x5bebb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x5bebbc: 0x6e030008  ldr         $v1, 0x8($s0)
    ctx->pc = 0x5bebbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x5bebc0: 0x6a040017  ldl         $a0, 0x17($s0)
    ctx->pc = 0x5bebc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x5bebc4: 0x6e040010  ldr         $a0, 0x10($s0)
    ctx->pc = 0x5bebc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x5bebc8: 0x6a05001f  ldl         $a1, 0x1F($s0)
    ctx->pc = 0x5bebc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x5bebcc: 0x6e050018  ldr         $a1, 0x18($s0)
    ctx->pc = 0x5bebccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x5bebd0: 0xb2220007  sdl         $v0, 0x7($s1)
    ctx->pc = 0x5bebd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5bebd4: 0xb6220000  sdr         $v0, 0x0($s1)
    ctx->pc = 0x5bebd4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5bebd8: 0xb223000f  sdl         $v1, 0xF($s1)
    ctx->pc = 0x5bebd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5bebdc: 0xb6230008  sdr         $v1, 0x8($s1)
    ctx->pc = 0x5bebdcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5bebe0: 0xb2240017  sdl         $a0, 0x17($s1)
    ctx->pc = 0x5bebe0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5bebe4: 0xb6240010  sdr         $a0, 0x10($s1)
    ctx->pc = 0x5bebe4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5bebe8: 0xb225001f  sdl         $a1, 0x1F($s1)
    ctx->pc = 0x5bebe8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5bebec: 0xb6250018  sdr         $a1, 0x18($s1)
    ctx->pc = 0x5bebecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5bebf0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5bebf0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5bebf4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5bebf4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5bebf8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5bebf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5bebfc: 0x3e00008  jr          $ra
    ctx->pc = 0x5BEBFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5BEC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BEBFCu;
        // 0x5bec00: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BEBFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BEC04u;
    // 0x5bec04: 0x0  nop
    ctx->pc = 0x5bec04u;
    // NOP
}
