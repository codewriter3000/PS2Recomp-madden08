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

// Function: FUN_001e1f30
// Address: 0x1e1f30 - 0x1e23e8
void FUN_001e1f30_0x1e1f30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001e1f30_0x1e1f30");
#endif

    switch (ctx->pc) {
        case 0x1e1f80u: goto label_1e1f80;
        case 0x1e1fa0u: goto label_1e1fa0;
        case 0x1e1fa8u: goto label_1e1fa8;
        case 0x1e1fdcu: goto label_1e1fdc;
        case 0x1e1ffcu: goto label_1e1ffc;
        case 0x1e205cu: goto label_1e205c;
        case 0x1e20a0u: goto label_1e20a0;
        case 0x1e20f4u: goto label_1e20f4;
        case 0x1e2138u: goto label_1e2138;
        case 0x1e218cu: goto label_1e218c;
        case 0x1e21d0u: goto label_1e21d0;
        case 0x1e2218u: goto label_1e2218;
        case 0x1e22e0u: goto label_1e22e0;
        default: break;
    }

    ctx->pc = 0x1e1f30u;

    // 0x1e1f30: 0x27bdfe00  addiu       $sp, $sp, -0x200
    ctx->pc = 0x1e1f30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966784));
    // 0x1e1f34: 0x7fb101e0  sq          $s1, 0x1E0($sp)
    ctx->pc = 0x1e1f34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 17));
    // 0x1e1f38: 0x7fb301c0  sq          $s3, 0x1C0($sp)
    ctx->pc = 0x1e1f38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 19));
    // 0x1e1f3c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x1e1f3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1f40: 0x7fb60190  sq          $s6, 0x190($sp)
    ctx->pc = 0x1e1f40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 22));
    // 0x1e1f44: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x1e1f44u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1f48: 0x7fbe0170  sq          $fp, 0x170($sp)
    ctx->pc = 0x1e1f48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 30));
    // 0x1e1f4c: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x1e1f4cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1f50: 0x7fb001f0  sq          $s0, 0x1F0($sp)
    ctx->pc = 0x1e1f50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 16));
    // 0x1e1f54: 0x120f02d  daddu       $fp, $t1, $zero
    ctx->pc = 0x1e1f54u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1f58: 0x7fb201d0  sq          $s2, 0x1D0($sp)
    ctx->pc = 0x1e1f58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 18));
    // 0x1e1f5c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1e1f5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1f60: 0x7fb401b0  sq          $s4, 0x1B0($sp)
    ctx->pc = 0x1e1f60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 20));
    // 0x1e1f64: 0x7fb501a0  sq          $s5, 0x1A0($sp)
    ctx->pc = 0x1e1f64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 21));
    // 0x1e1f68: 0x7fb70180  sq          $s7, 0x180($sp)
    ctx->pc = 0x1e1f68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 23));
    // 0x1e1f6c: 0xffbf0160  sd          $ra, 0x160($sp)
    ctx->pc = 0x1e1f6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 352), GPR_U64(ctx, 31));
    // 0x1e1f70: 0xafa5014c  sw          $a1, 0x14C($sp)
    ctx->pc = 0x1e1f70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 332), GPR_U32(ctx, 5));
    // 0x1e1f74: 0xafaa0150  sw          $t2, 0x150($sp)
    ctx->pc = 0x1e1f74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 10));
    // 0x1e1f78: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1E1F78u;
    SET_GPR_U32(ctx, 31, 0x1E1F80u);
    ctx->pc = 0x1E1F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1F78u;
    // 0x1e1f7c: 0xafab0154  sw          $t3, 0x154($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 340), GPR_U32(ctx, 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1E1F78u, 0x1E1F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1F80u;
label_1e1f80:
    // 0x1e1f80: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1e1f80u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1f84: 0x27b700a0  addiu       $s7, $sp, 0xA0
    ctx->pc = 0x1e1f84u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1e1f88: 0x27a20050  addiu       $v0, $sp, 0x50
    ctx->pc = 0x1e1f88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1e1f8c: 0x27b20140  addiu       $s2, $sp, 0x140
    ctx->pc = 0x1e1f8cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x1e1f90: 0xafa20158  sw          $v0, 0x158($sp)
    ctx->pc = 0x1e1f90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 344), GPR_U32(ctx, 2));
    // 0x1e1f94: 0x27b500f0  addiu       $s5, $sp, 0xF0
    ctx->pc = 0x1e1f94u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1e1f98: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1e1f98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1f9c: 0x0  nop
    ctx->pc = 0x1e1f9cu;
    // NOP
label_1e1fa0:
    // 0x1e1fa0: 0xc191352  jal         func_644D48
    ctx->pc = 0x1E1FA0u;
    SET_GPR_U32(ctx, 31, 0x1E1FA8u);
    ctx->pc = 0x1E1FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1FA0u;
    // 0x1e1fa4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x644D48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x644D48u, 0x1E1FA0u, 0x1E1FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1FA8u;
label_1e1fa8:
    // 0x1e1fa8: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x1e1fa8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1e1fac: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1e1facu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1e1fb0: 0x2e42021  addu        $a0, $s7, $a0
    ctx->pc = 0x1e1fb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
    // 0x1e1fb4: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x1e1fb4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1e1fb8: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1e1fb8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x1e1fbc: 0x2e020011  sltiu       $v0, $s0, 0x11
    ctx->pc = 0x1e1fbcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x1e1fc0: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1E1FC0u;
    {
        const bool branch_taken_0x1e1fc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E1FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1FC0u;
        // 0x1e1fc4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1fc0) {
            ctx->pc = 0x1E1FA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1e1fa0;
        }
    }
    ctx->pc = 0x1E1FC8u;
    // 0x1e1fc8: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e1fc8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e1fcc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1e1fccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1fd0: 0x24a5a168  addiu       $a1, $a1, -0x5E98
    ctx->pc = 0x1e1fd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943080));
    // 0x1e1fd4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E1FD4u;
    SET_GPR_U32(ctx, 31, 0x1E1FDCu);
    ctx->pc = 0x1E1FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1FD4u;
    // 0x1e1fd8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E1FD4u, 0x1E1FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1FDCu;
label_1e1fdc:
    // 0x1e1fdc: 0x40602d  daddu       $t4, $v0, $zero
    ctx->pc = 0x1e1fdcu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1fe0: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x1e1fe0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1fe4: 0x30c20007  andi        $v0, $a2, 0x7
    ctx->pc = 0x1e1fe4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)7);
    // 0x1e1fe8: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1E1FE8u;
    {
        const bool branch_taken_0x1e1fe8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1FE8u;
        // 0x1e1fec: 0x8fa30158  lw          $v1, 0x158($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 344)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1fe8) {
            ctx->pc = 0x1E2050u;
            goto label_1e2050;
        }
    }
    ctx->pc = 0x1E1FF0u;
    // 0x1e1ff0: 0x24c20040  addiu       $v0, $a2, 0x40
    ctx->pc = 0x1e1ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 64));
    // 0x1e1ff4: 0x26250040  addiu       $a1, $s1, 0x40
    ctx->pc = 0x1e1ff4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
    // 0x1e1ff8: 0x26690040  addiu       $t1, $s3, 0x40
    ctx->pc = 0x1e1ff8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 19), 64));
label_1e1ffc:
    // 0x1e1ffc: 0x68c40007  ldl         $a0, 0x7($a2)
    ctx->pc = 0x1e1ffcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x1e2000: 0x6cc40000  ldr         $a0, 0x0($a2)
    ctx->pc = 0x1e2000u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x1e2004: 0x68c7000f  ldl         $a3, 0xF($a2)
    ctx->pc = 0x1e2004u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x1e2008: 0x6cc70008  ldr         $a3, 0x8($a2)
    ctx->pc = 0x1e2008u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x1e200c: 0x68c80017  ldl         $t0, 0x17($a2)
    ctx->pc = 0x1e200cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x1e2010: 0x6cc80010  ldr         $t0, 0x10($a2)
    ctx->pc = 0x1e2010u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x1e2014: 0x68ca001f  ldl         $t2, 0x1F($a2)
    ctx->pc = 0x1e2014u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x1e2018: 0x6cca0018  ldr         $t2, 0x18($a2)
    ctx->pc = 0x1e2018u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x1e201c: 0xb0640007  sdl         $a0, 0x7($v1)
    ctx->pc = 0x1e201cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1e2020: 0xb4640000  sdr         $a0, 0x0($v1)
    ctx->pc = 0x1e2020u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1e2024: 0xb067000f  sdl         $a3, 0xF($v1)
    ctx->pc = 0x1e2024u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1e2028: 0xb4670008  sdr         $a3, 0x8($v1)
    ctx->pc = 0x1e2028u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1e202c: 0xb0680017  sdl         $t0, 0x17($v1)
    ctx->pc = 0x1e202cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1e2030: 0xb4680010  sdr         $t0, 0x10($v1)
    ctx->pc = 0x1e2030u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1e2034: 0xb06a001f  sdl         $t2, 0x1F($v1)
    ctx->pc = 0x1e2034u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1e2038: 0xb46a0018  sdr         $t2, 0x18($v1)
    ctx->pc = 0x1e2038u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1e203c: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x1e203cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x1e2040: 0x14c2ffee  bne         $a2, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1E2040u;
    {
        const bool branch_taken_0x1e2040 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E2044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2040u;
        // 0x1e2044: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2040) {
            ctx->pc = 0x1E1FFCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1e1ffc;
        }
    }
    ctx->pc = 0x1E2048u;
    // 0x1e2048: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1E2048u;
    {
        const bool branch_taken_0x1e2048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E204Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2048u;
        // 0x1e204c: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2048) {
            ctx->pc = 0x1E208Cu;
            goto label_1e208c;
        }
    }
    ctx->pc = 0x1E2050u;
label_1e2050:
    // 0x1e2050: 0x24c20040  addiu       $v0, $a2, 0x40
    ctx->pc = 0x1e2050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 64));
    // 0x1e2054: 0x26250040  addiu       $a1, $s1, 0x40
    ctx->pc = 0x1e2054u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
    // 0x1e2058: 0x26690040  addiu       $t1, $s3, 0x40
    ctx->pc = 0x1e2058u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 19), 64));
label_1e205c:
    // 0x1e205c: 0xdccb0000  ld          $t3, 0x0($a2)
    ctx->pc = 0x1e205cu;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1e2060: 0xdccd0008  ld          $t5, 0x8($a2)
    ctx->pc = 0x1e2060u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x1e2064: 0xdcc40010  ld          $a0, 0x10($a2)
    ctx->pc = 0x1e2064u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x1e2068: 0xdcc70018  ld          $a3, 0x18($a2)
    ctx->pc = 0x1e2068u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x1e206c: 0xfc6b0000  sd          $t3, 0x0($v1)
    ctx->pc = 0x1e206cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 11));
    // 0x1e2070: 0xfc6d0008  sd          $t5, 0x8($v1)
    ctx->pc = 0x1e2070u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 13));
    // 0x1e2074: 0xfc640010  sd          $a0, 0x10($v1)
    ctx->pc = 0x1e2074u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 16), GPR_U64(ctx, 4));
    // 0x1e2078: 0xfc670018  sd          $a3, 0x18($v1)
    ctx->pc = 0x1e2078u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 24), GPR_U64(ctx, 7));
    // 0x1e207c: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x1e207cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x1e2080: 0x14c2fff6  bne         $a2, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1E2080u;
    {
        const bool branch_taken_0x1e2080 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E2084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2080u;
        // 0x1e2084: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2080) {
            ctx->pc = 0x1E205Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1e205c;
        }
    }
    ctx->pc = 0x1E2088u;
    // 0x1e2088: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1e2088u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1e208c:
    // 0x1e208c: 0x8cc80000  lw          $t0, 0x0($a2)
    ctx->pc = 0x1e208cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1e2090: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1e2090u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2094: 0x30e20007  andi        $v0, $a3, 0x7
    ctx->pc = 0x1e2094u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)7);
    // 0x1e2098: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1E2098u;
    {
        const bool branch_taken_0x1e2098 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E209Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2098u;
        // 0x1e209c: 0xac680000  sw          $t0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2098) {
            ctx->pc = 0x1E20F4u;
            goto label_1e20f4;
        }
    }
    ctx->pc = 0x1E20A0u;
label_1e20a0:
    // 0x1e20a0: 0x68e20007  ldl         $v0, 0x7($a3)
    ctx->pc = 0x1e20a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1e20a4: 0x6ce20000  ldr         $v0, 0x0($a3)
    ctx->pc = 0x1e20a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1e20a8: 0x68e3000f  ldl         $v1, 0xF($a3)
    ctx->pc = 0x1e20a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x1e20ac: 0x6ce30008  ldr         $v1, 0x8($a3)
    ctx->pc = 0x1e20acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x1e20b0: 0x68e60017  ldl         $a2, 0x17($a3)
    ctx->pc = 0x1e20b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x1e20b4: 0x6ce60010  ldr         $a2, 0x10($a3)
    ctx->pc = 0x1e20b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x1e20b8: 0x68e8001f  ldl         $t0, 0x1F($a3)
    ctx->pc = 0x1e20b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x1e20bc: 0x6ce80018  ldr         $t0, 0x18($a3)
    ctx->pc = 0x1e20bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x1e20c0: 0xb0820007  sdl         $v0, 0x7($a0)
    ctx->pc = 0x1e20c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1e20c4: 0xb4820000  sdr         $v0, 0x0($a0)
    ctx->pc = 0x1e20c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1e20c8: 0xb083000f  sdl         $v1, 0xF($a0)
    ctx->pc = 0x1e20c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1e20cc: 0xb4830008  sdr         $v1, 0x8($a0)
    ctx->pc = 0x1e20ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1e20d0: 0xb0860017  sdl         $a2, 0x17($a0)
    ctx->pc = 0x1e20d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1e20d4: 0xb4860010  sdr         $a2, 0x10($a0)
    ctx->pc = 0x1e20d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1e20d8: 0xb088001f  sdl         $t0, 0x1F($a0)
    ctx->pc = 0x1e20d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1e20dc: 0xb4880018  sdr         $t0, 0x18($a0)
    ctx->pc = 0x1e20dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1e20e0: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x1e20e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x1e20e4: 0x14e5ffee  bne         $a3, $a1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1E20E4u;
    {
        const bool branch_taken_0x1e20e4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 5));
        ctx->pc = 0x1E20E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E20E4u;
        // 0x1e20e8: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e20e4) {
            ctx->pc = 0x1E20A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1e20a0;
        }
    }
    ctx->pc = 0x1E20ECu;
    // 0x1e20ec: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1E20ECu;
    {
        const bool branch_taken_0x1e20ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E20F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E20ECu;
        // 0x1e20f0: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e20ec) {
            ctx->pc = 0x1E2124u;
            goto label_1e2124;
        }
    }
    ctx->pc = 0x1E20F4u;
label_1e20f4:
    // 0x1e20f4: 0xdcea0000  ld          $t2, 0x0($a3)
    ctx->pc = 0x1e20f4u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1e20f8: 0xdceb0008  ld          $t3, 0x8($a3)
    ctx->pc = 0x1e20f8u;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x1e20fc: 0xdced0010  ld          $t5, 0x10($a3)
    ctx->pc = 0x1e20fcu;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x1e2100: 0xdce20018  ld          $v0, 0x18($a3)
    ctx->pc = 0x1e2100u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x1e2104: 0xfc8a0000  sd          $t2, 0x0($a0)
    ctx->pc = 0x1e2104u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 10));
    // 0x1e2108: 0xfc8b0008  sd          $t3, 0x8($a0)
    ctx->pc = 0x1e2108u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 11));
    // 0x1e210c: 0xfc8d0010  sd          $t5, 0x10($a0)
    ctx->pc = 0x1e210cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 13));
    // 0x1e2110: 0xfc820018  sd          $v0, 0x18($a0)
    ctx->pc = 0x1e2110u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 2));
    // 0x1e2114: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x1e2114u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x1e2118: 0x14e5fff6  bne         $a3, $a1, . + 4 + (-0xA << 2)
    ctx->pc = 0x1E2118u;
    {
        const bool branch_taken_0x1e2118 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 5));
        ctx->pc = 0x1E211Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2118u;
        // 0x1e211c: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2118) {
            ctx->pc = 0x1E20F4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1e20f4;
        }
    }
    ctx->pc = 0x1E2120u;
    // 0x1e2120: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1e2120u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1e2124:
    // 0x1e2124: 0x8ce50000  lw          $a1, 0x0($a3)
    ctx->pc = 0x1e2124u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1e2128: 0x3a0182d  daddu       $v1, $sp, $zero
    ctx->pc = 0x1e2128u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e212c: 0x31020007  andi        $v0, $t0, 0x7
    ctx->pc = 0x1e212cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)7);
    // 0x1e2130: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1E2130u;
    {
        const bool branch_taken_0x1e2130 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2130u;
        // 0x1e2134: 0xac850000  sw          $a1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2130) {
            ctx->pc = 0x1E218Cu;
            goto label_1e218c;
        }
    }
    ctx->pc = 0x1E2138u;
label_1e2138:
    // 0x1e2138: 0x690d0007  ldl         $t5, 0x7($t0)
    ctx->pc = 0x1e2138u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem << shift)); }
    // 0x1e213c: 0x6d0d0000  ldr         $t5, 0x0($t0)
    ctx->pc = 0x1e213cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem >> shift)); }
    // 0x1e2140: 0x6902000f  ldl         $v0, 0xF($t0)
    ctx->pc = 0x1e2140u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1e2144: 0x6d020008  ldr         $v0, 0x8($t0)
    ctx->pc = 0x1e2144u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1e2148: 0x69040017  ldl         $a0, 0x17($t0)
    ctx->pc = 0x1e2148u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x1e214c: 0x6d040010  ldr         $a0, 0x10($t0)
    ctx->pc = 0x1e214cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x1e2150: 0x6905001f  ldl         $a1, 0x1F($t0)
    ctx->pc = 0x1e2150u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x1e2154: 0x6d050018  ldr         $a1, 0x18($t0)
    ctx->pc = 0x1e2154u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x1e2158: 0xb06d0007  sdl         $t5, 0x7($v1)
    ctx->pc = 0x1e2158u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1e215c: 0xb46d0000  sdr         $t5, 0x0($v1)
    ctx->pc = 0x1e215cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1e2160: 0xb062000f  sdl         $v0, 0xF($v1)
    ctx->pc = 0x1e2160u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1e2164: 0xb4620008  sdr         $v0, 0x8($v1)
    ctx->pc = 0x1e2164u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1e2168: 0xb0640017  sdl         $a0, 0x17($v1)
    ctx->pc = 0x1e2168u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1e216c: 0xb4640010  sdr         $a0, 0x10($v1)
    ctx->pc = 0x1e216cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1e2170: 0xb065001f  sdl         $a1, 0x1F($v1)
    ctx->pc = 0x1e2170u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1e2174: 0xb4650018  sdr         $a1, 0x18($v1)
    ctx->pc = 0x1e2174u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1e2178: 0x25080020  addiu       $t0, $t0, 0x20
    ctx->pc = 0x1e2178u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 32));
    // 0x1e217c: 0x1509ffee  bne         $t0, $t1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1E217Cu;
    {
        const bool branch_taken_0x1e217c = (GPR_U64(ctx, 8) != GPR_U64(ctx, 9));
        ctx->pc = 0x1E2180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E217Cu;
        // 0x1e2180: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e217c) {
            ctx->pc = 0x1E2138u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1e2138;
        }
    }
    ctx->pc = 0x1E2184u;
    // 0x1e2184: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1E2184u;
    {
        const bool branch_taken_0x1e2184 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e2184) {
            ctx->pc = 0x1E21B8u;
            goto label_1e21b8;
        }
    }
    ctx->pc = 0x1E218Cu;
label_1e218c:
    // 0x1e218c: 0xdd060000  ld          $a2, 0x0($t0)
    ctx->pc = 0x1e218cu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1e2190: 0xdd070008  ld          $a3, 0x8($t0)
    ctx->pc = 0x1e2190u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x1e2194: 0xdd0a0010  ld          $t2, 0x10($t0)
    ctx->pc = 0x1e2194u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x1e2198: 0xdd0b0018  ld          $t3, 0x18($t0)
    ctx->pc = 0x1e2198u;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 8), 24)));
    // 0x1e219c: 0xfc660000  sd          $a2, 0x0($v1)
    ctx->pc = 0x1e219cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 6));
    // 0x1e21a0: 0xfc670008  sd          $a3, 0x8($v1)
    ctx->pc = 0x1e21a0u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 7));
    // 0x1e21a4: 0xfc6a0010  sd          $t2, 0x10($v1)
    ctx->pc = 0x1e21a4u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 16), GPR_U64(ctx, 10));
    // 0x1e21a8: 0xfc6b0018  sd          $t3, 0x18($v1)
    ctx->pc = 0x1e21a8u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 24), GPR_U64(ctx, 11));
    // 0x1e21ac: 0x25080020  addiu       $t0, $t0, 0x20
    ctx->pc = 0x1e21acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 32));
    // 0x1e21b0: 0x1509fff6  bne         $t0, $t1, . + 4 + (-0xA << 2)
    ctx->pc = 0x1E21B0u;
    {
        const bool branch_taken_0x1e21b0 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 9));
        ctx->pc = 0x1E21B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E21B0u;
        // 0x1e21b4: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e21b0) {
            ctx->pc = 0x1E218Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1e218c;
        }
    }
    ctx->pc = 0x1E21B8u;
label_1e21b8:
    // 0x1e21b8: 0x8d0d0000  lw          $t5, 0x0($t0)
    ctx->pc = 0x1e21b8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1e21bc: 0x15800027  bnez        $t4, . + 4 + (0x27 << 2)
    ctx->pc = 0x1E21BCu;
    {
        const bool branch_taken_0x1e21bc = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E21C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E21BCu;
        // 0x1e21c0: 0xac6d0000  sw          $t5, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e21bc) {
            ctx->pc = 0x1E225Cu;
            goto label_1e225c;
        }
    }
    ctx->pc = 0x1E21C4u;
    // 0x1e21c4: 0x8fa70158  lw          $a3, 0x158($sp)
    ctx->pc = 0x1e21c4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 344)));
    // 0x1e21c8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1e21c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e21cc: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x1e21ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1e21d0:
    // 0x1e21d0: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x1e21d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1e21d4: 0x26040001  addiu       $a0, $s0, 0x1
    ctx->pc = 0x1e21d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1e21d8: 0xc31021  addu        $v0, $a2, $v1
    ctx->pc = 0x1e21d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x1e21dc: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x1e21dcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1e21e0: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x1e21e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e21e4: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x1e21e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x1e21e8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1e21e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e21ec: 0x2e040011  sltiu       $a0, $s0, 0x11
    ctx->pc = 0x1e21ecu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x1e21f0: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1e21f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1e21f4: 0x1480fff6  bnez        $a0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1E21F4u;
    {
        const bool branch_taken_0x1e21f4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E21F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E21F4u;
        // 0x1e21f8: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e21f4) {
            ctx->pc = 0x1E21D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1e21d0;
        }
    }
    ctx->pc = 0x1E21FCu;
    // 0x1e21fc: 0x5580002d  bnel        $t4, $zero, . + 4 + (0x2D << 2)
    ctx->pc = 0x1E21FCu;
    {
        const bool branch_taken_0x1e21fc = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e21fc) {
            ctx->pc = 0x1E2200u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E21FCu;
            // 0x1e2200: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E22B4u;
            goto label_1e22b4;
        }
    }
    ctx->pc = 0x1E2204u;
    // 0x1e2204: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1e2204u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2208: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x1e2208u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e220c: 0x24070014  addiu       $a3, $zero, 0x14
    ctx->pc = 0x1e220cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1e2210: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x1e2210u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1e2214: 0x0  nop
    ctx->pc = 0x1e2214u;
    // NOP
label_1e2218:
    // 0x1e2218: 0xc31021  addu        $v0, $a2, $v1
    ctx->pc = 0x1e2218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x1e221c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1e221cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e2220: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E2220u;
    {
        const bool branch_taken_0x1e2220 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2220u;
        // 0x1e2224: 0x472818  mult        $a1, $v0, $a3 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2220) {
            ctx->pc = 0x1E2248u;
            goto label_1e2248;
        }
    }
    ctx->pc = 0x1E2228u;
    // 0x1e2228: 0x3a31821  addu        $v1, $sp, $v1
    ctx->pc = 0x1e2228u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
    // 0x1e222c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1e222cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e2230: 0xa4102b  sltu        $v0, $a1, $a0
    ctx->pc = 0x1e2230u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1e2234: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E2234u;
    {
        const bool branch_taken_0x1e2234 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2234u;
        // 0x1e2238: 0x851023  subu        $v0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2234) {
            ctx->pc = 0x1E2244u;
            goto label_1e2244;
        }
    }
    ctx->pc = 0x1E223Cu;
    // 0x1e223c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1E223Cu;
    {
        const bool branch_taken_0x1e223c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E223Cu;
        // 0x1e2240: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e223c) {
            ctx->pc = 0x1E2248u;
            goto label_1e2248;
        }
    }
    ctx->pc = 0x1E2244u;
label_1e2244:
    // 0x1e2244: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x1e2244u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_1e2248:
    // 0x1e2248: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1e2248u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1e224c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x1e224cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e2250: 0x2e030011  sltiu       $v1, $s0, 0x11
    ctx->pc = 0x1e2250u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x1e2254: 0x1460fff0  bnez        $v1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1E2254u;
    {
        const bool branch_taken_0x1e2254 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E2258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2254u;
        // 0x1e2258: 0x101880  sll         $v1, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2254) {
            ctx->pc = 0x1E2218u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1e2218;
        }
    }
    ctx->pc = 0x1E225Cu;
label_1e225c:
    // 0x1e225c: 0x15800015  bnez        $t4, . + 4 + (0x15 << 2)
    ctx->pc = 0x1E225Cu;
    {
        const bool branch_taken_0x1e225c = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E2260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E225Cu;
        // 0x1e2260: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e225c) {
            ctx->pc = 0x1E22B4u;
            goto label_1e22b4;
        }
    }
    ctx->pc = 0x1E2264u;
    // 0x1e2264: 0x8fa3014c  lw          $v1, 0x14C($sp)
    ctx->pc = 0x1e2264u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 332)));
    // 0x1e2268: 0x52800001  beql        $s4, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1E2268u;
    {
        const bool branch_taken_0x1e2268 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e2268) {
            ctx->pc = 0x1E226Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E2268u;
            // 0x1e226c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E2270u;
            goto label_1e2270;
        }
    }
    ctx->pc = 0x1E2270u;
label_1e2270:
    // 0x1e2270: 0x97a40140  lhu         $a0, 0x140($sp)
    ctx->pc = 0x1e2270u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1e2274: 0x74001b  divu        $zero, $v1, $s4
    ctx->pc = 0x1e2274u;
    { uint32_t divisor = GPR_U32(ctx, 20); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x1e2278: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x1e2278u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1e227c: 0x1012  mflo        $v0
    ctx->pc = 0x1e227cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1e2280: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1e2280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1e2284: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x1e2284u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1e2288: 0x44001b  divu        $zero, $v0, $a0
    ctx->pc = 0x1e2288u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1e228c: 0x2812  mflo        $a1
    ctx->pc = 0x1e228cu;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x1e2290: 0x2ca3001a  sltiu       $v1, $a1, 0x1A
    ctx->pc = 0x1e2290u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x1e2294: 0x54600007  bnel        $v1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E2294u;
    {
        const bool branch_taken_0x1e2294 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e2294) {
            ctx->pc = 0x1E2298u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E2294u;
            // 0x1e2298: 0x2408004c  addiu       $t0, $zero, 0x4C (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E22B4u;
            goto label_1e22b4;
        }
    }
    ctx->pc = 0x1E229Cu;
    // 0x1e229c: 0x24020032  addiu       $v0, $zero, 0x32
    ctx->pc = 0x1e229cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x1e22a0: 0x52800001  beql        $s4, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1E22A0u;
    {
        const bool branch_taken_0x1e22a0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e22a0) {
            ctx->pc = 0x1E22A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E22A0u;
            // 0x1e22a4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E22A8u;
            goto label_1e22a8;
        }
    }
    ctx->pc = 0x1E22A8u;
label_1e22a8:
    // 0x1e22a8: 0x45102b  sltu        $v0, $v0, $a1
    ctx->pc = 0x1e22a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1e22ac: 0x24080033  addiu       $t0, $zero, 0x33
    ctx->pc = 0x1e22acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x1e22b0: 0x2400b  movn        $t0, $zero, $v0
    ctx->pc = 0x1e22b0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 0));
label_1e22b4:
    // 0x1e22b4: 0xafa00144  sw          $zero, 0x144($sp)
    ctx->pc = 0x1e22b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 324), GPR_U32(ctx, 0));
    // 0x1e22b8: 0x1580002b  bnez        $t4, . + 4 + (0x2B << 2)
    ctx->pc = 0x1E22B8u;
    {
        const bool branch_taken_0x1e22b8 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E22BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E22B8u;
        // 0x1e22bc: 0xafa00148  sw          $zero, 0x148($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e22b8) {
            ctx->pc = 0x1E2368u;
            goto label_1e2368;
        }
    }
    ctx->pc = 0x1E22C0u;
    // 0x1e22c0: 0x2a0682d  daddu       $t5, $s5, $zero
    ctx->pc = 0x1e22c0u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e22c4: 0x2e0582d  daddu       $t3, $s7, $zero
    ctx->pc = 0x1e22c4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e22c8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1e22c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e22cc: 0x27aa0144  addiu       $t2, $sp, 0x144
    ctx->pc = 0x1e22ccu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 324));
    // 0x1e22d0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1e22d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e22d4: 0x27a90148  addiu       $t1, $sp, 0x148
    ctx->pc = 0x1e22d4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 328));
    // 0x1e22d8: 0x103080  sll         $a2, $s0, 2
    ctx->pc = 0x1e22d8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1e22dc: 0x0  nop
    ctx->pc = 0x1e22dcu;
    // NOP
label_1e22e0:
    // 0x1e22e0: 0x3a61821  addu        $v1, $sp, $a2
    ctx->pc = 0x1e22e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 6)));
    // 0x1e22e4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1e22e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e22e8: 0x48102b  sltu        $v0, $v0, $t0
    ctx->pc = 0x1e22e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x1e22ec: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E22ECu;
    {
        const bool branch_taken_0x1e22ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E22F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E22ECu;
        // 0x1e22f0: 0x1020c2  srl         $a0, $s0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 16), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e22ec) {
            ctx->pc = 0x1E230Cu;
            goto label_1e230c;
        }
    }
    ctx->pc = 0x1E22F4u;
    // 0x1e22f4: 0x32030007  andi        $v1, $s0, 0x7
    ctx->pc = 0x1e22f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)7);
    // 0x1e22f8: 0x8a2021  addu        $a0, $a0, $t2
    ctx->pc = 0x1e22f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 10)));
    // 0x1e22fc: 0x671804  sllv        $v1, $a3, $v1
    ctx->pc = 0x1e22fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), GPR_U32(ctx, 3) & 0x1F));
    // 0x1e2300: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x1e2300u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1e2304: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1e2304u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1e2308: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x1e2308u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
label_1e230c:
    // 0x1e230c: 0x1662821  addu        $a1, $t3, $a2
    ctx->pc = 0x1e230cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 6)));
    // 0x1e2310: 0x1a61021  addu        $v0, $t5, $a2
    ctx->pc = 0x1e2310u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 6)));
    // 0x1e2314: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1e2314u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e2318: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1e2318u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1e231c: 0x64182b  sltu        $v1, $v1, $a0
    ctx->pc = 0x1e231cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1e2320: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E2320u;
    {
        const bool branch_taken_0x1e2320 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E2324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2320u;
        // 0x1e2324: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2320) {
            ctx->pc = 0x1E2348u;
            goto label_1e2348;
        }
    }
    ctx->pc = 0x1E2328u;
    // 0x1e2328: 0x1020c2  srl         $a0, $s0, 3
    ctx->pc = 0x1e2328u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 16), 3));
    // 0x1e232c: 0x32030007  andi        $v1, $s0, 0x7
    ctx->pc = 0x1e232cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)7);
    // 0x1e2330: 0x892021  addu        $a0, $a0, $t1
    ctx->pc = 0x1e2330u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
    // 0x1e2334: 0x671804  sllv        $v1, $a3, $v1
    ctx->pc = 0x1e2334u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), GPR_U32(ctx, 3) & 0x1F));
    // 0x1e2338: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x1e2338u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1e233c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1e233cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1e2340: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x1e2340u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1e2344: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1e2344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1e2348:
    // 0x1e2348: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x1e2348u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e234c: 0x2e030011  sltiu       $v1, $s0, 0x11
    ctx->pc = 0x1e234cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x1e2350: 0x1460ffe3  bnez        $v1, . + 4 + (-0x1D << 2)
    ctx->pc = 0x1E2350u;
    {
        const bool branch_taken_0x1e2350 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E2354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2350u;
        // 0x1e2354: 0x103080  sll         $a2, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2350) {
            ctx->pc = 0x1E22E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1e22e0;
        }
    }
    ctx->pc = 0x1E2358u;
    // 0x1e2358: 0x8fa20148  lw          $v0, 0x148($sp)
    ctx->pc = 0x1e2358u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
    // 0x1e235c: 0x8fa30144  lw          $v1, 0x144($sp)
    ctx->pc = 0x1e235cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
    // 0x1e2360: 0x1180000b  beqz        $t4, . + 4 + (0xB << 2)
    ctx->pc = 0x1E2360u;
    {
        const bool branch_taken_0x1e2360 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2360u;
        // 0x1e2364: 0x432025  or          $a0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2360) {
            ctx->pc = 0x1E2390u;
            goto label_1e2390;
        }
    }
    ctx->pc = 0x1E2368u;
label_1e2368:
    // 0x1e2368: 0x57c00001  bnel        $fp, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1E2368u;
    {
        const bool branch_taken_0x1e2368 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e2368) {
            ctx->pc = 0x1E236Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E2368u;
            // 0x1e236c: 0xafc00000  sw          $zero, 0x0($fp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E2370u;
            goto label_1e2370;
        }
    }
    ctx->pc = 0x1E2370u;
label_1e2370:
    // 0x1e2370: 0x8fa20150  lw          $v0, 0x150($sp)
    ctx->pc = 0x1e2370u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x1e2374: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1E2374u;
    {
        const bool branch_taken_0x1e2374 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e2374) {
            ctx->pc = 0x1E2378u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E2374u;
            // 0x1e2378: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E237Cu;
            goto label_1e237c;
        }
    }
    ctx->pc = 0x1E237Cu;
label_1e237c:
    // 0x1e237c: 0x8fa30154  lw          $v1, 0x154($sp)
    ctx->pc = 0x1e237cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x1e2380: 0x5460000c  bnel        $v1, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x1E2380u;
    {
        const bool branch_taken_0x1e2380 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e2380) {
            ctx->pc = 0x1E2384u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E2380u;
            // 0x1e2384: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E23B4u;
            goto label_1e23b4;
        }
    }
    ctx->pc = 0x1E2388u;
    // 0x1e2388: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1E2388u;
    {
        const bool branch_taken_0x1e2388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E238Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2388u;
        // 0x1e238c: 0x7bb001f0  lq          $s0, 0x1F0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 496)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2388) {
            ctx->pc = 0x1E23B8u;
            goto label_1e23b8;
        }
    }
    ctx->pc = 0x1E2390u;
label_1e2390:
    // 0x1e2390: 0x57c00001  bnel        $fp, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1E2390u;
    {
        const bool branch_taken_0x1e2390 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e2390) {
            ctx->pc = 0x1E2394u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E2390u;
            // 0x1e2394: 0xafc30000  sw          $v1, 0x0($fp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E2398u;
            goto label_1e2398;
        }
    }
    ctx->pc = 0x1E2398u;
label_1e2398:
    // 0x1e2398: 0x8fa50150  lw          $a1, 0x150($sp)
    ctx->pc = 0x1e2398u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x1e239c: 0x10a00002  beqz        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E239Cu;
    {
        const bool branch_taken_0x1e239c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E23A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E239Cu;
        // 0x1e23a0: 0x8fa20148  lw          $v0, 0x148($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e239c) {
            ctx->pc = 0x1E23A8u;
            goto label_1e23a8;
        }
    }
    ctx->pc = 0x1E23A4u;
    // 0x1e23a4: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x1e23a4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_1e23a8:
    // 0x1e23a8: 0x8fa60154  lw          $a2, 0x154($sp)
    ctx->pc = 0x1e23a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x1e23ac: 0x54c00001  bnel        $a2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1E23ACu;
    {
        const bool branch_taken_0x1e23ac = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e23ac) {
            ctx->pc = 0x1E23B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E23ACu;
            // 0x1e23b0: 0xacc40000  sw          $a0, 0x0($a2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E23B4u;
            goto label_1e23b4;
        }
    }
    ctx->pc = 0x1E23B4u;
label_1e23b4:
    // 0x1e23b4: 0x7bb001f0  lq          $s0, 0x1F0($sp)
    ctx->pc = 0x1e23b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 496)));
label_1e23b8:
    // 0x1e23b8: 0x180102d  daddu       $v0, $t4, $zero
    ctx->pc = 0x1e23b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e23bc: 0x7bb101e0  lq          $s1, 0x1E0($sp)
    ctx->pc = 0x1e23bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x1e23c0: 0x7bb201d0  lq          $s2, 0x1D0($sp)
    ctx->pc = 0x1e23c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x1e23c4: 0x7bb301c0  lq          $s3, 0x1C0($sp)
    ctx->pc = 0x1e23c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x1e23c8: 0x7bb401b0  lq          $s4, 0x1B0($sp)
    ctx->pc = 0x1e23c8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x1e23cc: 0x7bb501a0  lq          $s5, 0x1A0($sp)
    ctx->pc = 0x1e23ccu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x1e23d0: 0x7bb60190  lq          $s6, 0x190($sp)
    ctx->pc = 0x1e23d0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x1e23d4: 0x7bb70180  lq          $s7, 0x180($sp)
    ctx->pc = 0x1e23d4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x1e23d8: 0x7bbe0170  lq          $fp, 0x170($sp)
    ctx->pc = 0x1e23d8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x1e23dc: 0xdfbf0160  ld          $ra, 0x160($sp)
    ctx->pc = 0x1e23dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x1e23e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1E23E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E23E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E23E0u;
        // 0x1e23e4: 0x27bd0200  addiu       $sp, $sp, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E23E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E23E8u;
}
