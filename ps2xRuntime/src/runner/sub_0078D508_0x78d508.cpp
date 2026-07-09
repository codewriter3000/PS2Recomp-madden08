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

// Function: sub_0078D508
// Address: 0x78d508 - 0x78d720
void sub_0078D508_0x78d508(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0078D508_0x78d508");
#endif

    switch (ctx->pc) {
        case 0x78d580u: goto label_78d580;
        case 0x78d5d8u: goto label_78d5d8;
        case 0x78d640u: goto label_78d640;
        case 0x78d664u: goto label_78d664;
        case 0x78d6b8u: goto label_78d6b8;
        default: break;
    }

    ctx->pc = 0x78d508u;

    // 0x78d508: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x78d508u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x78d50c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x78d50cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x78d510: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x78d510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x78d514: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x78d514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x78d518: 0x3c100095  lui         $s0, 0x95
    ctx->pc = 0x78d518u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)149 << 16));
    // 0x78d51c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x78d51cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x78d520: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x78d520u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78d524: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x78d524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x78d528: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x78d528u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
    // 0x78d52c: 0x8c43b86c  lw          $v1, -0x4794($v0)
    ctx->pc = 0x78d52cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x88B86Cu));
    // 0x78d530: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x78d530u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78d534: 0x14600045  bnez        $v1, . + 4 + (0x45 << 2)
    ctx->pc = 0x78D534u;
    {
        const bool branch_taken_0x78d534 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x78D538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78D534u;
        // 0x78d538: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78d534) {
            ctx->pc = 0x78D64Cu;
            goto label_78d64c;
        }
    }
    ctx->pc = 0x78D53Cu;
    // 0x78d53c: 0x260601f8  addiu       $a2, $s0, 0x1F8
    ctx->pc = 0x78d53cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 504));
    // 0x78d540: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x78d540u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x78d544: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x78d544u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x78d548: 0x24c800cc  addiu       $t0, $a2, 0xCC
    ctx->pc = 0x78d548u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 204));
    // 0x78d54c: 0x24c7001c  addiu       $a3, $a2, 0x1C
    ctx->pc = 0x78d54cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 28));
    // 0x78d550: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x78d550u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x78d554: 0x2404005a  addiu       $a0, $zero, 0x5A
    ctx->pc = 0x78d554u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x78d558: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x78d558u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x78d55c: 0xe81025  or          $v0, $a3, $t0
    ctx->pc = 0x78d55cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x78d560: 0xa4c30024  sh          $v1, 0x24($a2)
    ctx->pc = 0x78d560u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 36), (uint16_t)GPR_U32(ctx, 3));
    // 0x78d564: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x78d564u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x78d568: 0xa0c40043  sb          $a0, 0x43($a2)
    ctx->pc = 0x78d568u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 67), (uint8_t)GPR_U32(ctx, 4));
    // 0x78d56c: 0xa0c50034  sb          $a1, 0x34($a2)
    ctx->pc = 0x78d56cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 52), (uint8_t)GPR_U32(ctx, 5));
    // 0x78d570: 0xe4c00030  swc1        $f0, 0x30($a2)
    ctx->pc = 0x78d570u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 48), bits); }
    // 0x78d574: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x78D574u;
    {
        const bool branch_taken_0x78d574 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78D578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78D574u;
        // 0x78d578: 0xa0c0002f  sb          $zero, 0x2F($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 47), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78d574) {
            ctx->pc = 0x78D5D4u;
            goto label_78d5d4;
        }
    }
    ctx->pc = 0x78D57Cu;
    // 0x78d57c: 0x24c2009c  addiu       $v0, $a2, 0x9C
    ctx->pc = 0x78d57cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 156));
label_78d580:
    // 0x78d580: 0x68e30007  ldl         $v1, 0x7($a3)
    ctx->pc = 0x78d580u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x78d584: 0x6ce30000  ldr         $v1, 0x0($a3)
    ctx->pc = 0x78d584u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x78d588: 0x68e4000f  ldl         $a0, 0xF($a3)
    ctx->pc = 0x78d588u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x78d58c: 0x6ce40008  ldr         $a0, 0x8($a3)
    ctx->pc = 0x78d58cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x78d590: 0x68e50017  ldl         $a1, 0x17($a3)
    ctx->pc = 0x78d590u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x78d594: 0x6ce50010  ldr         $a1, 0x10($a3)
    ctx->pc = 0x78d594u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x78d598: 0x68e6001f  ldl         $a2, 0x1F($a3)
    ctx->pc = 0x78d598u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x78d59c: 0x6ce60018  ldr         $a2, 0x18($a3)
    ctx->pc = 0x78d59cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x78d5a0: 0xb1030007  sdl         $v1, 0x7($t0)
    ctx->pc = 0x78d5a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78d5a4: 0xb5030000  sdr         $v1, 0x0($t0)
    ctx->pc = 0x78d5a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78d5a8: 0xb104000f  sdl         $a0, 0xF($t0)
    ctx->pc = 0x78d5a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78d5ac: 0xb5040008  sdr         $a0, 0x8($t0)
    ctx->pc = 0x78d5acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78d5b0: 0xb1050017  sdl         $a1, 0x17($t0)
    ctx->pc = 0x78d5b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78d5b4: 0xb5050010  sdr         $a1, 0x10($t0)
    ctx->pc = 0x78d5b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78d5b8: 0xb106001f  sdl         $a2, 0x1F($t0)
    ctx->pc = 0x78d5b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78d5bc: 0xb5060018  sdr         $a2, 0x18($t0)
    ctx->pc = 0x78d5bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78d5c0: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x78d5c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x78d5c4: 0x14e2ffee  bne         $a3, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x78D5C4u;
    {
        const bool branch_taken_0x78d5c4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x78D5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78D5C4u;
        // 0x78d5c8: 0x25080020  addiu       $t0, $t0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78d5c4) {
            ctx->pc = 0x78D580u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78d580;
        }
    }
    ctx->pc = 0x78D5CCu;
    // 0x78d5cc: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x78D5CCu;
    {
        const bool branch_taken_0x78d5cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x78d5cc) {
            ctx->pc = 0x78D604u;
            goto label_78d604;
        }
    }
    ctx->pc = 0x78D5D4u;
label_78d5d4:
    // 0x78d5d4: 0x24c2009c  addiu       $v0, $a2, 0x9C
    ctx->pc = 0x78d5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 156));
label_78d5d8:
    // 0x78d5d8: 0xdce30000  ld          $v1, 0x0($a3)
    ctx->pc = 0x78d5d8u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x78d5dc: 0xdce40008  ld          $a0, 0x8($a3)
    ctx->pc = 0x78d5dcu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x78d5e0: 0xdce50010  ld          $a1, 0x10($a3)
    ctx->pc = 0x78d5e0u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x78d5e4: 0xdce60018  ld          $a2, 0x18($a3)
    ctx->pc = 0x78d5e4u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x78d5e8: 0xfd030000  sd          $v1, 0x0($t0)
    ctx->pc = 0x78d5e8u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 0), GPR_U64(ctx, 3));
    // 0x78d5ec: 0xfd040008  sd          $a0, 0x8($t0)
    ctx->pc = 0x78d5ecu;
    WRITE64(ADD32(GPR_U32(ctx, 8), 8), GPR_U64(ctx, 4));
    // 0x78d5f0: 0xfd050010  sd          $a1, 0x10($t0)
    ctx->pc = 0x78d5f0u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 16), GPR_U64(ctx, 5));
    // 0x78d5f4: 0xfd060018  sd          $a2, 0x18($t0)
    ctx->pc = 0x78d5f4u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 24), GPR_U64(ctx, 6));
    // 0x78d5f8: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x78d5f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x78d5fc: 0x14e2fff6  bne         $a3, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x78D5FCu;
    {
        const bool branch_taken_0x78d5fc = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x78D600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78D5FCu;
        // 0x78d600: 0x25080020  addiu       $t0, $t0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78d5fc) {
            ctx->pc = 0x78D5D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78d5d8;
        }
    }
    ctx->pc = 0x78D604u;
label_78d604:
    // 0x78d604: 0x68e20007  ldl         $v0, 0x7($a3)
    ctx->pc = 0x78d604u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x78d608: 0x6ce20000  ldr         $v0, 0x0($a3)
    ctx->pc = 0x78d608u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x78d60c: 0x68e3000f  ldl         $v1, 0xF($a3)
    ctx->pc = 0x78d60cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x78d610: 0x6ce30008  ldr         $v1, 0x8($a3)
    ctx->pc = 0x78d610u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x78d614: 0x68e40017  ldl         $a0, 0x17($a3)
    ctx->pc = 0x78d614u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x78d618: 0x6ce40010  ldr         $a0, 0x10($a3)
    ctx->pc = 0x78d618u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x78d61c: 0x8ce50018  lw          $a1, 0x18($a3)
    ctx->pc = 0x78d61cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x78d620: 0xb1020007  sdl         $v0, 0x7($t0)
    ctx->pc = 0x78d620u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78d624: 0xb5020000  sdr         $v0, 0x0($t0)
    ctx->pc = 0x78d624u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78d628: 0xb103000f  sdl         $v1, 0xF($t0)
    ctx->pc = 0x78d628u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78d62c: 0xb5030008  sdr         $v1, 0x8($t0)
    ctx->pc = 0x78d62cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78d630: 0xb1040017  sdl         $a0, 0x17($t0)
    ctx->pc = 0x78d630u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78d634: 0xb5040010  sdr         $a0, 0x10($t0)
    ctx->pc = 0x78d634u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78d638: 0xc1e3a34  jal         func_78E8D0
    ctx->pc = 0x78D638u;
    SET_GPR_U32(ctx, 31, 0x78D640u);
    ctx->pc = 0x78D63Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78D638u;
    // 0x78d63c: 0xad050018  sw          $a1, 0x18($t0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 8), 24), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78E8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78E8D0u, 0x78D638u, 0x78D640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78D640u;
label_78d640:
    // 0x78d640: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x78d640u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x78d644: 0xae42b870  sw          $v0, -0x4790($s2)
    ctx->pc = 0x78d644u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4294948976), GPR_U32(ctx, 2));
    // 0x78d648: 0xae63b86c  sw          $v1, -0x4794($s3)
    ctx->pc = 0x78d648u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4294948972), GPR_U32(ctx, 3));
label_78d64c:
    // 0x78d64c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x78d64cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78d650: 0x260301f8  addiu       $v1, $s0, 0x1F8
    ctx->pc = 0x78d650u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 504));
    // 0x78d654: 0x831025  or          $v0, $a0, $v1
    ctx->pc = 0x78d654u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x78d658: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x78d658u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x78d65c: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x78D65Cu;
    {
        const bool branch_taken_0x78d65c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78D660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78D65Cu;
        // 0x78d660: 0x246200c0  addiu       $v0, $v1, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78d65c) {
            ctx->pc = 0x78D6B8u;
            goto label_78d6b8;
        }
    }
    ctx->pc = 0x78D664u;
label_78d664:
    // 0x78d664: 0x68660007  ldl         $a2, 0x7($v1)
    ctx->pc = 0x78d664u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x78d668: 0x6c660000  ldr         $a2, 0x0($v1)
    ctx->pc = 0x78d668u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x78d66c: 0x6867000f  ldl         $a3, 0xF($v1)
    ctx->pc = 0x78d66cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x78d670: 0x6c670008  ldr         $a3, 0x8($v1)
    ctx->pc = 0x78d670u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x78d674: 0x68680017  ldl         $t0, 0x17($v1)
    ctx->pc = 0x78d674u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x78d678: 0x6c680010  ldr         $t0, 0x10($v1)
    ctx->pc = 0x78d678u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x78d67c: 0x6865001f  ldl         $a1, 0x1F($v1)
    ctx->pc = 0x78d67cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x78d680: 0x6c650018  ldr         $a1, 0x18($v1)
    ctx->pc = 0x78d680u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x78d684: 0xb0860007  sdl         $a2, 0x7($a0)
    ctx->pc = 0x78d684u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78d688: 0xb4860000  sdr         $a2, 0x0($a0)
    ctx->pc = 0x78d688u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78d68c: 0xb087000f  sdl         $a3, 0xF($a0)
    ctx->pc = 0x78d68cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78d690: 0xb4870008  sdr         $a3, 0x8($a0)
    ctx->pc = 0x78d690u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78d694: 0xb0880017  sdl         $t0, 0x17($a0)
    ctx->pc = 0x78d694u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78d698: 0xb4880010  sdr         $t0, 0x10($a0)
    ctx->pc = 0x78d698u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78d69c: 0xb085001f  sdl         $a1, 0x1F($a0)
    ctx->pc = 0x78d69cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78d6a0: 0xb4850018  sdr         $a1, 0x18($a0)
    ctx->pc = 0x78d6a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78d6a4: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x78d6a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x78d6a8: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x78D6A8u;
    {
        const bool branch_taken_0x78d6a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x78D6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78D6A8u;
        // 0x78d6ac: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78d6a8) {
            ctx->pc = 0x78D664u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78d664;
        }
    }
    ctx->pc = 0x78D6B0u;
    // 0x78d6b0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x78D6B0u;
    {
        const bool branch_taken_0x78d6b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x78d6b0) {
            ctx->pc = 0x78D6E4u;
            goto label_78d6e4;
        }
    }
    ctx->pc = 0x78D6B8u;
label_78d6b8:
    // 0x78d6b8: 0xdc660000  ld          $a2, 0x0($v1)
    ctx->pc = 0x78d6b8u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x78d6bc: 0xdc670008  ld          $a3, 0x8($v1)
    ctx->pc = 0x78d6bcu;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x78d6c0: 0xdc680010  ld          $t0, 0x10($v1)
    ctx->pc = 0x78d6c0u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x78d6c4: 0xdc650018  ld          $a1, 0x18($v1)
    ctx->pc = 0x78d6c4u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x78d6c8: 0xfc860000  sd          $a2, 0x0($a0)
    ctx->pc = 0x78d6c8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 6));
    // 0x78d6cc: 0xfc870008  sd          $a3, 0x8($a0)
    ctx->pc = 0x78d6ccu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 7));
    // 0x78d6d0: 0xfc880010  sd          $t0, 0x10($a0)
    ctx->pc = 0x78d6d0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 8));
    // 0x78d6d4: 0xfc850018  sd          $a1, 0x18($a0)
    ctx->pc = 0x78d6d4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 5));
    // 0x78d6d8: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x78d6d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x78d6dc: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x78D6DCu;
    {
        const bool branch_taken_0x78d6dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x78D6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78D6DCu;
        // 0x78d6e0: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78d6dc) {
            ctx->pc = 0x78D6B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78d6b8;
        }
    }
    ctx->pc = 0x78D6E4u;
label_78d6e4:
    // 0x78d6e4: 0x68660007  ldl         $a2, 0x7($v1)
    ctx->pc = 0x78d6e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x78d6e8: 0x6c660000  ldr         $a2, 0x0($v1)
    ctx->pc = 0x78d6e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x78d6ec: 0x8c670008  lw          $a3, 0x8($v1)
    ctx->pc = 0x78d6ecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x78d6f0: 0xb0860007  sdl         $a2, 0x7($a0)
    ctx->pc = 0x78d6f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78d6f4: 0xb4860000  sdr         $a2, 0x0($a0)
    ctx->pc = 0x78d6f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78d6f8: 0xac870008  sw          $a3, 0x8($a0)
    ctx->pc = 0x78d6f8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 7));
    // 0x78d6fc: 0x8e42b870  lw          $v0, -0x4790($s2)
    ctx->pc = 0x78d6fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294948976)));
    // 0x78d700: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x78d700u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x78d704: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x78d704u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x78d708: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x78d708u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x78d70c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x78d70cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x78d710: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x78d710u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x78d714: 0x3e00008  jr          $ra
    ctx->pc = 0x78D714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78D718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78D714u;
        // 0x78d718: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78D714u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78D71Cu;
    // 0x78d71c: 0x0  nop
    ctx->pc = 0x78d71cu;
    // NOP
}
