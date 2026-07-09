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

// Function: sub_007B67D8
// Address: 0x7b67d8 - 0x7b6a70
void sub_007B67D8_0x7b67d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B67D8_0x7b67d8");
#endif

    switch (ctx->pc) {
        case 0x7b683cu: goto label_7b683c;
        case 0x7b68a0u: goto label_7b68a0;
        case 0x7b6908u: goto label_7b6908;
        case 0x7b6920u: goto label_7b6920;
        case 0x7b693cu: goto label_7b693c;
        case 0x7b6954u: goto label_7b6954;
        case 0x7b6960u: goto label_7b6960;
        case 0x7b6988u: goto label_7b6988;
        case 0x7b69a0u: goto label_7b69a0;
        case 0x7b69b0u: goto label_7b69b0;
        case 0x7b69dcu: goto label_7b69dc;
        case 0x7b69e8u: goto label_7b69e8;
        case 0x7b6a00u: goto label_7b6a00;
        case 0x7b6a0cu: goto label_7b6a0c;
        case 0x7b6a14u: goto label_7b6a14;
        case 0x7b6a38u: goto label_7b6a38;
        default: break;
    }

    ctx->pc = 0x7b67d8u;

    // 0x7b67d8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x7b67d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x7b67dc: 0x93821ae0  lbu         $v0, 0x1AE0($gp)
    ctx->pc = 0x7b67dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 6880)));
    // 0x7b67e0: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x7b67e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x7b67e4: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x7b67e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x7b67e8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x7b67e8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b67ec: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x7b67ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x7b67f0: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x7b67f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x7b67f4: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x7b67f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x7b67f8: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x7b67f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x7b67fc: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x7b67fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x7b6800: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x7b6800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x7b6804: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x7b6804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x7b6808: 0x14400087  bnez        $v0, . + 4 + (0x87 << 2)
    ctx->pc = 0x7B6808u;
    {
        const bool branch_taken_0x7b6808 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B680Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B6808u;
        // 0x7b680c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b6808) {
            ctx->pc = 0x7B6A28u;
            goto label_7b6a28;
        }
    }
    ctx->pc = 0x7B6810u;
    // 0x7b6810: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x7b6810u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x7b6814: 0x60a02d  daddu       $s4, $v1, $zero
    ctx->pc = 0x7b6814u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b6818: 0x24632cb0  addiu       $v1, $v1, 0x2CB0
    ctx->pc = 0x7b6818u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 11440));
    // 0x7b681c: 0x831025  or          $v0, $a0, $v1
    ctx->pc = 0x7b681cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x7b6820: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x7b6820u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x7b6824: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x7B6824u;
    {
        const bool branch_taken_0x7b6824 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B6828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B6824u;
        // 0x7b6828: 0x24820400  addiu       $v0, $a0, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b6824) {
            ctx->pc = 0x7B6890u;
            goto label_7b6890;
        }
    }
    ctx->pc = 0x7B682Cu;
    // 0x7b682c: 0x3c150095  lui         $s5, 0x95
    ctx->pc = 0x7b682cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)149 << 16));
    // 0x7b6830: 0x3c16007b  lui         $s6, 0x7B
    ctx->pc = 0x7b6830u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)123 << 16));
    // 0x7b6834: 0x3c170095  lui         $s7, 0x95
    ctx->pc = 0x7b6834u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)149 << 16));
    // 0x7b6838: 0x3c1e0095  lui         $fp, 0x95
    ctx->pc = 0x7b6838u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)149 << 16));
label_7b683c:
    // 0x7b683c: 0x68850007  ldl         $a1, 0x7($a0)
    ctx->pc = 0x7b683cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x7b6840: 0x6c850000  ldr         $a1, 0x0($a0)
    ctx->pc = 0x7b6840u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x7b6844: 0x6886000f  ldl         $a2, 0xF($a0)
    ctx->pc = 0x7b6844u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x7b6848: 0x6c860008  ldr         $a2, 0x8($a0)
    ctx->pc = 0x7b6848u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x7b684c: 0x68870017  ldl         $a3, 0x17($a0)
    ctx->pc = 0x7b684cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x7b6850: 0x6c870010  ldr         $a3, 0x10($a0)
    ctx->pc = 0x7b6850u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x7b6854: 0x6888001f  ldl         $t0, 0x1F($a0)
    ctx->pc = 0x7b6854u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x7b6858: 0x6c880018  ldr         $t0, 0x18($a0)
    ctx->pc = 0x7b6858u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x7b685c: 0xb0650007  sdl         $a1, 0x7($v1)
    ctx->pc = 0x7b685cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7b6860: 0xb4650000  sdr         $a1, 0x0($v1)
    ctx->pc = 0x7b6860u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7b6864: 0xb066000f  sdl         $a2, 0xF($v1)
    ctx->pc = 0x7b6864u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7b6868: 0xb4660008  sdr         $a2, 0x8($v1)
    ctx->pc = 0x7b6868u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7b686c: 0xb0670017  sdl         $a3, 0x17($v1)
    ctx->pc = 0x7b686cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7b6870: 0xb4670010  sdr         $a3, 0x10($v1)
    ctx->pc = 0x7b6870u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7b6874: 0xb068001f  sdl         $t0, 0x1F($v1)
    ctx->pc = 0x7b6874u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7b6878: 0xb4680018  sdr         $t0, 0x18($v1)
    ctx->pc = 0x7b6878u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7b687c: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x7b687cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x7b6880: 0x1482ffee  bne         $a0, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x7B6880u;
    {
        const bool branch_taken_0x7b6880 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x7B6884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B6880u;
        // 0x7b6884: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b6880) {
            ctx->pc = 0x7B683Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b683c;
        }
    }
    ctx->pc = 0x7B6888u;
    // 0x7b6888: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x7B6888u;
    {
        const bool branch_taken_0x7b6888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b6888) {
            ctx->pc = 0x7B68CCu;
            goto label_7b68cc;
        }
    }
    ctx->pc = 0x7B6890u;
label_7b6890:
    // 0x7b6890: 0x3c150095  lui         $s5, 0x95
    ctx->pc = 0x7b6890u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)149 << 16));
    // 0x7b6894: 0x3c16007b  lui         $s6, 0x7B
    ctx->pc = 0x7b6894u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)123 << 16));
    // 0x7b6898: 0x3c170095  lui         $s7, 0x95
    ctx->pc = 0x7b6898u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)149 << 16));
    // 0x7b689c: 0x3c1e0095  lui         $fp, 0x95
    ctx->pc = 0x7b689cu;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)149 << 16));
label_7b68a0:
    // 0x7b68a0: 0xdc850000  ld          $a1, 0x0($a0)
    ctx->pc = 0x7b68a0u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7b68a4: 0xdc860008  ld          $a2, 0x8($a0)
    ctx->pc = 0x7b68a4u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x7b68a8: 0xdc870010  ld          $a3, 0x10($a0)
    ctx->pc = 0x7b68a8u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x7b68ac: 0xdc880018  ld          $t0, 0x18($a0)
    ctx->pc = 0x7b68acu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x7b68b0: 0xfc650000  sd          $a1, 0x0($v1)
    ctx->pc = 0x7b68b0u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 5));
    // 0x7b68b4: 0xfc660008  sd          $a2, 0x8($v1)
    ctx->pc = 0x7b68b4u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 6));
    // 0x7b68b8: 0xfc670010  sd          $a3, 0x10($v1)
    ctx->pc = 0x7b68b8u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 16), GPR_U64(ctx, 7));
    // 0x7b68bc: 0xfc680018  sd          $t0, 0x18($v1)
    ctx->pc = 0x7b68bcu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 24), GPR_U64(ctx, 8));
    // 0x7b68c0: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x7b68c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x7b68c4: 0x1482fff6  bne         $a0, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x7B68C4u;
    {
        const bool branch_taken_0x7b68c4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x7B68C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B68C4u;
        // 0x7b68c8: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b68c4) {
            ctx->pc = 0x7B68A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b68a0;
        }
    }
    ctx->pc = 0x7B68CCu;
label_7b68cc:
    // 0x7b68cc: 0x68820007  ldl         $v0, 0x7($a0)
    ctx->pc = 0x7b68ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x7b68d0: 0x6c820000  ldr         $v0, 0x0($a0)
    ctx->pc = 0x7b68d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x7b68d4: 0x8c850008  lw          $a1, 0x8($a0)
    ctx->pc = 0x7b68d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x7b68d8: 0xb0620007  sdl         $v0, 0x7($v1)
    ctx->pc = 0x7b68d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7b68dc: 0xb4620000  sdr         $v0, 0x0($v1)
    ctx->pc = 0x7b68dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7b68e0: 0x26902cb0  addiu       $s0, $s4, 0x2CB0
    ctx->pc = 0x7b68e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 11440));
    // 0x7b68e4: 0xac650008  sw          $a1, 0x8($v1)
    ctx->pc = 0x7b68e4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 5));
    // 0x7b68e8: 0x2412000e  addiu       $s2, $zero, 0xE
    ctx->pc = 0x7b68e8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x7b68ec: 0x8e020404  lw          $v0, 0x404($s0)
    ctx->pc = 0x7b68ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1028)));
    // 0x7b68f0: 0x2403002c  addiu       $v1, $zero, 0x2C
    ctx->pc = 0x7b68f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x7b68f4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7b68f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b68f8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7b68f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b68fc: 0x438818  mult        $s1, $v0, $v1
    ctx->pc = 0x7b68fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x7b6900: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x7B6900u;
    SET_GPR_U32(ctx, 31, 0x7B6908u);
    ctx->pc = 0x7B6904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B6900u;
    // 0x7b6904: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x7B6900u, 0x7B6908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B6908u;
label_7b6908:
    // 0x7b6908: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7b6908u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b690c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x7b690cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7b6910: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7b6910u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b6914: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7b6914u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b6918: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x7B6918u;
    SET_GPR_U32(ctx, 31, 0x7B6920u);
    ctx->pc = 0x7B691Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B6918u;
    // 0x7b691c: 0xaf821af0  sw          $v0, 0x1AF0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 6896), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x7B6918u, 0x7B6920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B6920u;
label_7b6920:
    // 0x7b6920: 0x8e030404  lw          $v1, 0x404($s0)
    ctx->pc = 0x7b6920u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1028)));
    // 0x7b6924: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x7b6924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x7b6928: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7b6928u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b692c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7b692cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b6930: 0x628818  mult        $s1, $v1, $v0
    ctx->pc = 0x7b6930u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x7b6934: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x7B6934u;
    SET_GPR_U32(ctx, 31, 0x7B693Cu);
    ctx->pc = 0x7B6938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B6934u;
    // 0x7b6938: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x7B6934u, 0x7B693Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B693Cu;
label_7b693c:
    // 0x7b693c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7b693cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b6940: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7b6940u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b6944: 0xaf821af4  sw          $v0, 0x1AF4($gp)
    ctx->pc = 0x7b6944u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 6900), GPR_U32(ctx, 2));
    // 0x7b6948: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7b6948u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b694c: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x7B694Cu;
    SET_GPR_U32(ctx, 31, 0x7B6954u);
    ctx->pc = 0x7B6950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B694Cu;
    // 0x7b6950: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x7B694Cu, 0x7B6954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B6954u;
label_7b6954:
    // 0x7b6954: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x7b6954u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x7b6958: 0x246330c0  addiu       $v1, $v1, 0x30C0
    ctx->pc = 0x7b6958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12480));
    // 0x7b695c: 0x2463000e  addiu       $v1, $v1, 0xE
    ctx->pc = 0x7b695cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14));
label_7b6960:
    // 0x7b6960: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x7b6960u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x7b6964: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x7b6964u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x7b6968: 0x0  nop
    ctx->pc = 0x7b6968u;
    // NOP
    // 0x7b696c: 0x0  nop
    ctx->pc = 0x7b696cu;
    // NOP
    // 0x7b6970: 0x0  nop
    ctx->pc = 0x7b6970u;
    // NOP
    // 0x7b6974: 0x641fffa  bgez        $s2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7B6974u;
    {
        const bool branch_taken_0x7b6974 = (GPR_S32(ctx, 18) >= 0);
        ctx->pc = 0x7B6978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B6974u;
        // 0x7b6978: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b6974) {
            ctx->pc = 0x7B6960u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b6960;
        }
    }
    ctx->pc = 0x7B697Cu;
    // 0x7b697c: 0x26a430e0  addiu       $a0, $s5, 0x30E0
    ctx->pc = 0x7b697cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 12512));
    // 0x7b6980: 0xc1f8238  jal         func_7E08E0
    ctx->pc = 0x7B6980u;
    SET_GPR_U32(ctx, 31, 0x7B6988u);
    ctx->pc = 0x7B6984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B6980u;
    // 0x7b6984: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E08E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E08E0u, 0x7B6980u, 0x7B6988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B6988u;
label_7b6988:
    // 0x7b6988: 0x26832cb0  addiu       $v1, $s4, 0x2CB0
    ctx->pc = 0x7b6988u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 11440));
    // 0x7b698c: 0x8c620404  lw          $v0, 0x404($v1)
    ctx->pc = 0x7b698cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 1028)));
    // 0x7b6990: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7B6990u;
    {
        const bool branch_taken_0x7b6990 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B6994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B6990u;
        // 0x7b6994: 0x60882d  daddu       $s1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b6990) {
            ctx->pc = 0x7B69C0u;
            goto label_7b69c0;
        }
    }
    ctx->pc = 0x7B6998u;
    // 0x7b6998: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x7b6998u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b699c: 0x0  nop
    ctx->pc = 0x7b699cu;
    // NOP
label_7b69a0:
    // 0x7b69a0: 0x8f841af4  lw          $a0, 0x1AF4($gp)
    ctx->pc = 0x7b69a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6900)));
    // 0x7b69a4: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x7b69a4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x7b69a8: 0xc1f8238  jal         func_7E08E0
    ctx->pc = 0x7B69A8u;
    SET_GPR_U32(ctx, 31, 0x7B69B0u);
    ctx->pc = 0x7B69ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B69A8u;
    // 0x7b69ac: 0x902021  addu        $a0, $a0, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E08E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E08E0u, 0x7B69A8u, 0x7B69B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B69B0u;
label_7b69b0:
    // 0x7b69b0: 0x8e220404  lw          $v0, 0x404($s1)
    ctx->pc = 0x7b69b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1028)));
    // 0x7b69b4: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x7b69b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7b69b8: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x7B69B8u;
    {
        const bool branch_taken_0x7b69b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B69BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B69B8u;
        // 0x7b69bc: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b69b8) {
            ctx->pc = 0x7B69A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b69a0;
        }
    }
    ctx->pc = 0x7B69C0u;
label_7b69c0:
    // 0x7b69c0: 0x26c86280  addiu       $t0, $s6, 0x6280
    ctx->pc = 0x7b69c0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 22), 25216));
    // 0x7b69c4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x7b69c4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b69c8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7b69c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b69cc: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x7b69ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x7b69d0: 0x24070024  addiu       $a3, $zero, 0x24
    ctx->pc = 0x7b69d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x7b69d4: 0xc1ecdfc  jal         func_7B37F0
    ctx->pc = 0x7B69D4u;
    SET_GPR_U32(ctx, 31, 0x7B69DCu);
    ctx->pc = 0x7B69D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B69D4u;
    // 0x7b69d8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B37F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B37F0u, 0x7B69D4u, 0x7B69DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B69DCu;
label_7b69dc:
    // 0x7b69dc: 0xaf8258f4  sw          $v0, 0x58F4($gp)
    ctx->pc = 0x7b69dcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 22772), GPR_U32(ctx, 2));
    // 0x7b69e0: 0xc1f8238  jal         func_7E08E0
    ctx->pc = 0x7B69E0u;
    SET_GPR_U32(ctx, 31, 0x7B69E8u);
    ctx->pc = 0x7B69E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B69E0u;
    // 0x7b69e4: 0x26e430d0  addiu       $a0, $s7, 0x30D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 12496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E08E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E08E0u, 0x7B69E0u, 0x7B69E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B69E8u;
label_7b69e8:
    // 0x7b69e8: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x7b69e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x7b69ec: 0x2406002c  addiu       $a2, $zero, 0x2C
    ctx->pc = 0x7b69ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x7b69f0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7b69f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b69f4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7b69f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7b69f8: 0xc1ed16a  jal         func_7B45A8
    ctx->pc = 0x7B69F8u;
    SET_GPR_U32(ctx, 31, 0x7B6A00u);
    ctx->pc = 0x7B69FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B69F8u;
    // 0x7b69fc: 0xa38058f8  sb          $zero, 0x58F8($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 22776), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B45A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B45A8u, 0x7B69F8u, 0x7B6A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B6A00u;
label_7b6a00:
    // 0x7b6a00: 0xaf8258fc  sw          $v0, 0x58FC($gp)
    ctx->pc = 0x7b6a00u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 22780), GPR_U32(ctx, 2));
    // 0x7b6a04: 0xc1f8238  jal         func_7E08E0
    ctx->pc = 0x7B6A04u;
    SET_GPR_U32(ctx, 31, 0x7B6A0Cu);
    ctx->pc = 0x7B6A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B6A04u;
    // 0x7b6a08: 0x27c430f0  addiu       $a0, $fp, 0x30F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 12528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E08E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E08E0u, 0x7B6A04u, 0x7B6A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B6A0Cu;
label_7b6a0c:
    // 0x7b6a0c: 0xc1ee00e  jal         func_7B8038
    ctx->pc = 0x7B6A0Cu;
    SET_GPR_U32(ctx, 31, 0x7B6A14u);
    ctx->pc = 0x7B6A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B6A0Cu;
    // 0x7b6a10: 0x26842cb0  addiu       $a0, $s4, 0x2CB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 11440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B8038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B8038u, 0x7B6A0Cu, 0x7B6A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B6A14u;
label_7b6a14:
    // 0x7b6a14: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7b6a14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7b6a18: 0xaf801ad8  sw          $zero, 0x1AD8($gp)
    ctx->pc = 0x7b6a18u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 6872), GPR_U32(ctx, 0));
    // 0x7b6a1c: 0xa3821ae0  sb          $v0, 0x1AE0($gp)
    ctx->pc = 0x7b6a1cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 6880), (uint8_t)GPR_U32(ctx, 2));
    // 0x7b6a20: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7B6A20u;
    {
        const bool branch_taken_0x7b6a20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B6A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B6A20u;
        // 0x7b6a24: 0xaf801b08  sw          $zero, 0x1B08($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 6920), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b6a20) {
            ctx->pc = 0x7B6A30u;
            goto label_7b6a30;
        }
    }
    ctx->pc = 0x7B6A28u;
label_7b6a28:
    // 0x7b6a28: 0x3c13000a  lui         $s3, 0xA
    ctx->pc = 0x7b6a28u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)10 << 16));
    // 0x7b6a2c: 0x36730001  ori         $s3, $s3, 0x1
    ctx->pc = 0x7b6a2cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)1);
label_7b6a30:
    // 0x7b6a30: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7B6A30u;
    SET_GPR_U32(ctx, 31, 0x7B6A38u);
    ctx->pc = 0x7B6A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B6A30u;
    // 0x7b6a34: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7B6A30u, 0x7B6A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B6A38u;
label_7b6a38:
    // 0x7b6a38: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x7b6a38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b6a3c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x7b6a3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7b6a40: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x7b6a40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7b6a44: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x7b6a44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7b6a48: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x7b6a48u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7b6a4c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x7b6a4cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7b6a50: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x7b6a50u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7b6a54: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x7b6a54u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7b6a58: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x7b6a58u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7b6a5c: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x7b6a5cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b6a60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b6a60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b6a64: 0x3e00008  jr          $ra
    ctx->pc = 0x7B6A64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B6A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B6A64u;
        // 0x7b6a68: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B6A64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B6A6Cu;
    // 0x7b6a6c: 0x0  nop
    ctx->pc = 0x7b6a6cu;
    // NOP
}
