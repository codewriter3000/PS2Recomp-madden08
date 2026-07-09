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

// Function: sub_006EEA90
// Address: 0x6eea90 - 0x6eeca8
void sub_006EEA90_0x6eea90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006EEA90_0x6eea90");
#endif

    switch (ctx->pc) {
        case 0x6eeae8u: goto label_6eeae8;
        case 0x6eeb48u: goto label_6eeb48;
        case 0x6eebb0u: goto label_6eebb0;
        case 0x6eebbcu: goto label_6eebbc;
        case 0x6eebd0u: goto label_6eebd0;
        case 0x6eebe4u: goto label_6eebe4;
        case 0x6eebf8u: goto label_6eebf8;
        case 0x6eec1cu: goto label_6eec1c;
        case 0x6eec38u: goto label_6eec38;
        case 0x6eec5cu: goto label_6eec5c;
        case 0x6eec70u: goto label_6eec70;
        default: break;
    }

    ctx->pc = 0x6eea90u;

    // 0x6eea90: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x6eea90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x6eea94: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x6eea94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x6eea98: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x6eea98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x6eea9c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x6eea9cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eeaa0: 0x60b02d  daddu       $s6, $v1, $zero
    ctx->pc = 0x6eeaa0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eeaa4: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x6eeaa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x6eeaa8: 0x24635800  addiu       $v1, $v1, 0x5800
    ctx->pc = 0x6eeaa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 22528));
    // 0x6eeaac: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x6eeaacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x6eeab0: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x6eeab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x6eeab4: 0xe31025  or          $v0, $a3, $v1
    ctx->pc = 0x6eeab4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) | GPR_U64(ctx, 3));
    // 0x6eeab8: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x6eeab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x6eeabc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6eeabcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eeac0: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x6eeac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x6eeac4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x6eeac4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eeac8: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x6eeac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x6eeacc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x6eeaccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eead0: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x6eead0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x6eead4: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x6EEAD4u;
    {
        const bool branch_taken_0x6eead4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EEAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EEAD4u;
        // 0x6eead8: 0xffbf0040  sd          $ra, 0x40($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eead4) {
            ctx->pc = 0x6EEB3Cu;
            goto label_6eeb3c;
        }
    }
    ctx->pc = 0x6EEADCu;
    // 0x6eeadc: 0x24e22380  addiu       $v0, $a3, 0x2380
    ctx->pc = 0x6eeadcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 9088));
    // 0x6eeae0: 0x3c140093  lui         $s4, 0x93
    ctx->pc = 0x6eeae0u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)147 << 16));
    // 0x6eeae4: 0x3c150091  lui         $s5, 0x91
    ctx->pc = 0x6eeae4u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)145 << 16));
label_6eeae8:
    // 0x6eeae8: 0x68e40007  ldl         $a0, 0x7($a3)
    ctx->pc = 0x6eeae8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x6eeaec: 0x6ce40000  ldr         $a0, 0x0($a3)
    ctx->pc = 0x6eeaecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x6eeaf0: 0x68e5000f  ldl         $a1, 0xF($a3)
    ctx->pc = 0x6eeaf0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x6eeaf4: 0x6ce50008  ldr         $a1, 0x8($a3)
    ctx->pc = 0x6eeaf4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x6eeaf8: 0x68e60017  ldl         $a2, 0x17($a3)
    ctx->pc = 0x6eeaf8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x6eeafc: 0x6ce60010  ldr         $a2, 0x10($a3)
    ctx->pc = 0x6eeafcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x6eeb00: 0x68e8001f  ldl         $t0, 0x1F($a3)
    ctx->pc = 0x6eeb00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x6eeb04: 0x6ce80018  ldr         $t0, 0x18($a3)
    ctx->pc = 0x6eeb04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x6eeb08: 0xb0640007  sdl         $a0, 0x7($v1)
    ctx->pc = 0x6eeb08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6eeb0c: 0xb4640000  sdr         $a0, 0x0($v1)
    ctx->pc = 0x6eeb0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6eeb10: 0xb065000f  sdl         $a1, 0xF($v1)
    ctx->pc = 0x6eeb10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6eeb14: 0xb4650008  sdr         $a1, 0x8($v1)
    ctx->pc = 0x6eeb14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6eeb18: 0xb0660017  sdl         $a2, 0x17($v1)
    ctx->pc = 0x6eeb18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6eeb1c: 0xb4660010  sdr         $a2, 0x10($v1)
    ctx->pc = 0x6eeb1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6eeb20: 0xb068001f  sdl         $t0, 0x1F($v1)
    ctx->pc = 0x6eeb20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6eeb24: 0xb4680018  sdr         $t0, 0x18($v1)
    ctx->pc = 0x6eeb24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6eeb28: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x6eeb28u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x6eeb2c: 0x14e2ffee  bne         $a3, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x6EEB2Cu;
    {
        const bool branch_taken_0x6eeb2c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x6EEB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EEB2Cu;
        // 0x6eeb30: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eeb2c) {
            ctx->pc = 0x6EEAE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6eeae8;
        }
    }
    ctx->pc = 0x6EEB34u;
    // 0x6eeb34: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x6EEB34u;
    {
        const bool branch_taken_0x6eeb34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EEB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EEB34u;
        // 0x6eeb38: 0x26906d94  addiu       $s0, $s4, 0x6D94 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 28052));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eeb34) {
            ctx->pc = 0x6EEB78u;
            goto label_6eeb78;
        }
    }
    ctx->pc = 0x6EEB3Cu;
label_6eeb3c:
    // 0x6eeb3c: 0x24e22380  addiu       $v0, $a3, 0x2380
    ctx->pc = 0x6eeb3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 9088));
    // 0x6eeb40: 0x3c140093  lui         $s4, 0x93
    ctx->pc = 0x6eeb40u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)147 << 16));
    // 0x6eeb44: 0x3c150091  lui         $s5, 0x91
    ctx->pc = 0x6eeb44u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)145 << 16));
label_6eeb48:
    // 0x6eeb48: 0xdce90000  ld          $t1, 0x0($a3)
    ctx->pc = 0x6eeb48u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x6eeb4c: 0xdcea0008  ld          $t2, 0x8($a3)
    ctx->pc = 0x6eeb4cu;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x6eeb50: 0xdce40010  ld          $a0, 0x10($a3)
    ctx->pc = 0x6eeb50u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x6eeb54: 0xdce50018  ld          $a1, 0x18($a3)
    ctx->pc = 0x6eeb54u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x6eeb58: 0xfc690000  sd          $t1, 0x0($v1)
    ctx->pc = 0x6eeb58u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 9));
    // 0x6eeb5c: 0xfc6a0008  sd          $t2, 0x8($v1)
    ctx->pc = 0x6eeb5cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 10));
    // 0x6eeb60: 0xfc640010  sd          $a0, 0x10($v1)
    ctx->pc = 0x6eeb60u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 16), GPR_U64(ctx, 4));
    // 0x6eeb64: 0xfc650018  sd          $a1, 0x18($v1)
    ctx->pc = 0x6eeb64u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 24), GPR_U64(ctx, 5));
    // 0x6eeb68: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x6eeb68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x6eeb6c: 0x14e2fff6  bne         $a3, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x6EEB6Cu;
    {
        const bool branch_taken_0x6eeb6c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x6EEB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EEB6Cu;
        // 0x6eeb70: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eeb6c) {
            ctx->pc = 0x6EEB48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6eeb48;
        }
    }
    ctx->pc = 0x6EEB74u;
    // 0x6eeb74: 0x26906d94  addiu       $s0, $s4, 0x6D94
    ctx->pc = 0x6eeb74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 28052));
label_6eeb78:
    // 0x6eeb78: 0x68e80007  ldl         $t0, 0x7($a3)
    ctx->pc = 0x6eeb78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x6eeb7c: 0x6ce80000  ldr         $t0, 0x0($a3)
    ctx->pc = 0x6eeb7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x6eeb80: 0x68e9000f  ldl         $t1, 0xF($a3)
    ctx->pc = 0x6eeb80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x6eeb84: 0x6ce90008  ldr         $t1, 0x8($a3)
    ctx->pc = 0x6eeb84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x6eeb88: 0x8cea0010  lw          $t2, 0x10($a3)
    ctx->pc = 0x6eeb88u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x6eeb8c: 0xb0680007  sdl         $t0, 0x7($v1)
    ctx->pc = 0x6eeb8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6eeb90: 0xb4680000  sdr         $t0, 0x0($v1)
    ctx->pc = 0x6eeb90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6eeb94: 0xb069000f  sdl         $t1, 0xF($v1)
    ctx->pc = 0x6eeb94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6eeb98: 0xb4690008  sdr         $t1, 0x8($v1)
    ctx->pc = 0x6eeb98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6eeb9c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6eeb9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eeba0: 0x2606ffdc  addiu       $a2, $s0, -0x24
    ctx->pc = 0x6eeba0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967260));
    // 0x6eeba4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6eeba4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eeba8: 0xc1bbf3a  jal         func_6EFCE8
    ctx->pc = 0x6EEBA8u;
    SET_GPR_U32(ctx, 31, 0x6EEBB0u);
    ctx->pc = 0x6EEBACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EEBA8u;
    // 0x6eebac: 0xac6a0010  sw          $t2, 0x10($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EFCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EFCE8u, 0x6EEBA8u, 0x6EEBB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EEBB0u;
label_6eebb0:
    // 0x6eebb0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6eebb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eebb4: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x6EEBB4u;
    SET_GPR_U32(ctx, 31, 0x6EEBBCu);
    ctx->pc = 0x6EEBB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EEBB4u;
    // 0x6eebb8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x6EEBB4u, 0x6EEBBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EEBBCu;
label_6eebbc:
    // 0x6eebbc: 0x92a39e20  lbu         $v1, -0x61E0($s5)
    ctx->pc = 0x6eebbcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 4294942240)));
    // 0x6eebc0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6eebc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eebc4: 0x2605ea70  addiu       $a1, $s0, -0x1590
    ctx->pc = 0x6eebc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294961776));
    // 0x6eebc8: 0xc1bbbe2  jal         func_6EEF88
    ctx->pc = 0x6EEBC8u;
    SET_GPR_U32(ctx, 31, 0x6EEBD0u);
    ctx->pc = 0x6EEBCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EEBC8u;
    // 0x6eebcc: 0xa203ffdc  sb          $v1, -0x24($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 4294967260), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EEF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EEF88u, 0x6EEBC8u, 0x6EEBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EEBD0u;
label_6eebd0:
    // 0x6eebd0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6EEBD0u;
    {
        const bool branch_taken_0x6eebd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6EEBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EEBD0u;
        // 0x6eebd4: 0x8f84c6b4  lw          $a0, -0x394C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952628)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eebd0) {
            ctx->pc = 0x6EEBF0u;
            goto label_6eebf0;
        }
    }
    ctx->pc = 0x6EEBD8u;
    // 0x6eebd8: 0x2605ea6c  addiu       $a1, $s0, -0x1594
    ctx->pc = 0x6eebd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294961772));
    // 0x6eebdc: 0xc1bbc80  jal         func_6EF200
    ctx->pc = 0x6EEBDCu;
    SET_GPR_U32(ctx, 31, 0x6EEBE4u);
    ctx->pc = 0x6EEBE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EEBDCu;
    // 0x6eebe0: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EF200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EF200u, 0x6EEBDCu, 0x6EEBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EEBE4u;
label_6eebe4:
    // 0x6eebe4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6eebe4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eebe8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6EEBE8u;
    {
        const bool branch_taken_0x6eebe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EEBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EEBE8u;
        // 0x6eebec: 0x12880b  movn        $s1, $zero, $s2 (Delay Slot)
        if (GPR_U64(ctx, 18) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eebe8) {
            ctx->pc = 0x6EEBFCu;
            goto label_6eebfc;
        }
    }
    ctx->pc = 0x6EEBF0u;
label_6eebf0:
    // 0x6eebf0: 0xc1bbc90  jal         func_6EF240
    ctx->pc = 0x6EEBF0u;
    SET_GPR_U32(ctx, 31, 0x6EEBF8u);
    ctx->pc = 0x6EEBF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EEBF0u;
    // 0x6eebf4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EF240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EF240u, 0x6EEBF0u, 0x6EEBF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EEBF8u;
label_6eebf8:
    // 0x6eebf8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x6eebf8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6eebfc:
    // 0x6eebfc: 0x1620001f  bnez        $s1, . + 4 + (0x1F << 2)
    ctx->pc = 0x6EEBFCu;
    {
        const bool branch_taken_0x6eebfc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x6EEC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EEBFCu;
        // 0x6eec00: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eebfc) {
            ctx->pc = 0x6EEC7Cu;
            goto label_6eec7c;
        }
    }
    ctx->pc = 0x6EEC04u;
    // 0x6eec04: 0x16400008  bnez        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x6EEC04u;
    {
        const bool branch_taken_0x6eec04 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x6EEC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EEC04u;
        // 0x6eec08: 0x26d05800  addiu       $s0, $s6, 0x5800 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 22528));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eec04) {
            ctx->pc = 0x6EEC28u;
            goto label_6eec28;
        }
    }
    ctx->pc = 0x6EEC0Cu;
    // 0x6eec0c: 0x26846d94  addiu       $a0, $s4, 0x6D94
    ctx->pc = 0x6eec0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 28052));
    // 0x6eec10: 0x2485ea70  addiu       $a1, $a0, -0x1590
    ctx->pc = 0x6eec10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294961776));
    // 0x6eec14: 0xc1bbc6c  jal         func_6EF1B0
    ctx->pc = 0x6EEC14u;
    SET_GPR_U32(ctx, 31, 0x6EEC1Cu);
    ctx->pc = 0x6EEC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EEC14u;
    // 0x6eec18: 0x24860038  addiu       $a2, $a0, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EF1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EF1B0u, 0x6EEC14u, 0x6EEC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EEC1Cu;
label_6eec1c:
    // 0x6eec1c: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x6EEC1Cu;
    {
        const bool branch_taken_0x6eec1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6EEC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EEC1Cu;
        // 0x6eec20: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eec1c) {
            ctx->pc = 0x6EEC78u;
            goto label_6eec78;
        }
    }
    ctx->pc = 0x6EEC24u;
    // 0x6eec24: 0x26d05800  addiu       $s0, $s6, 0x5800
    ctx->pc = 0x6eec24u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 22528));
label_6eec28:
    // 0x6eec28: 0x8f84c6b4  lw          $a0, -0x394C($gp)
    ctx->pc = 0x6eec28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952628)));
    // 0x6eec2c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6eec2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eec30: 0xc1bbc88  jal         func_6EF220
    ctx->pc = 0x6EEC30u;
    SET_GPR_U32(ctx, 31, 0x6EEC38u);
    ctx->pc = 0x6EEC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EEC30u;
    // 0x6eec34: 0x24110003  addiu       $s1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EF220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EF220u, 0x6EEC30u, 0x6EEC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EEC38u;
label_6eec38:
    // 0x6eec38: 0x2880b  movn        $s1, $zero, $v0
    ctx->pc = 0x6eec38u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
    // 0x6eec3c: 0x5620000f  bnel        $s1, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x6EEC3Cu;
    {
        const bool branch_taken_0x6eec3c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x6eec3c) {
            ctx->pc = 0x6EEC40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6EEC3Cu;
            // 0x6eec40: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6EEC7Cu;
            goto label_6eec7c;
        }
    }
    ctx->pc = 0x6EEC44u;
    // 0x6eec44: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6EEC44u;
    {
        const bool branch_taken_0x6eec44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EEC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EEC44u;
        // 0x6eec48: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eec44) {
            ctx->pc = 0x6EEC7Cu;
            goto label_6eec7c;
        }
    }
    ctx->pc = 0x6EEC4Cu;
    // 0x6eec4c: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x6EEC4Cu;
    {
        const bool branch_taken_0x6eec4c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EEC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EEC4Cu;
        // 0x6eec50: 0x8ec45800  lw          $a0, 0x5800($s6) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 22528)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eec4c) {
            ctx->pc = 0x6EEC60u;
            goto label_6eec60;
        }
    }
    ctx->pc = 0x6EEC54u;
    // 0x6eec54: 0xc1bb7c6  jal         func_6EDF18
    ctx->pc = 0x6EEC54u;
    SET_GPR_U32(ctx, 31, 0x6EEC5Cu);
    ctx->pc = 0x6EEC58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EEC54u;
    // 0x6eec58: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EDF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDF18u, 0x6EEC54u, 0x6EEC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EEC5Cu;
label_6eec5c:
    // 0x6eec5c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x6eec5cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6eec60:
    // 0x6eec60: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6eec60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eec64: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6eec64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eec68: 0xc1bb7ea  jal         func_6EDFA8
    ctx->pc = 0x6EEC68u;
    SET_GPR_U32(ctx, 31, 0x6EEC70u);
    ctx->pc = 0x6EEC6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EEC68u;
    // 0x6eec6c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EDFA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDFA8u, 0x6EEC68u, 0x6EEC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EEC70u;
label_6eec70:
    // 0x6eec70: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6EEC70u;
    {
        const bool branch_taken_0x6eec70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EEC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EEC70u;
        // 0x6eec74: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eec70) {
            ctx->pc = 0x6EEC7Cu;
            goto label_6eec7c;
        }
    }
    ctx->pc = 0x6EEC78u;
label_6eec78:
    // 0x6eec78: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x6eec78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_6eec7c:
    // 0x6eec7c: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x6eec7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6eec80: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x6eec80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6eec84: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x6eec84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6eec88: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x6eec88u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6eec8c: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x6eec8cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6eec90: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x6eec90u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6eec94: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x6eec94u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6eec98: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x6eec98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6eec9c: 0x3e00008  jr          $ra
    ctx->pc = 0x6EEC9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EECA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EEC9Cu;
        // 0x6eeca0: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EEC9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EECA4u;
    // 0x6eeca4: 0x0  nop
    ctx->pc = 0x6eeca4u;
    // NOP
}
