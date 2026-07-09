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

// Function: FUN_005aa400
// Address: 0x5aa400 - 0x5aa588
void FUN_005aa400_0x5aa400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005aa400_0x5aa400");
#endif

    switch (ctx->pc) {
        case 0x5aa454u: goto label_5aa454;
        case 0x5aa4acu: goto label_5aa4ac;
        case 0x5aa524u: goto label_5aa524;
        case 0x5aa548u: goto label_5aa548;
        case 0x5aa560u: goto label_5aa560;
        case 0x5aa568u: goto label_5aa568;
        default: break;
    }

    ctx->pc = 0x5aa400u;

    // 0x5aa400: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5aa400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5aa404: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x5aa404u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x5aa408: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5aa408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5aa40c: 0x34422044  ori         $v0, $v0, 0x2044
    ctx->pc = 0x5aa40cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8260);
    // 0x5aa410: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x5aa410u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5aa414: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5aa414u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5aa418: 0x8c632828  lw          $v1, 0x2828($v1)
    ctx->pc = 0x5aa418u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912828u));
    // 0x5aa41c: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x5aa41cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5aa420: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5aa420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5aa424: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5aa424u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5aa428: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x5aa428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x5aa42c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5aa42cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5aa430: 0x24623014  addiu       $v0, $v1, 0x3014
    ctx->pc = 0x5aa430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 12308));
    // 0x5aa434: 0x1040004e  beqz        $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x5AA434u;
    {
        const bool branch_taken_0x5aa434 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AA438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AA434u;
        // 0x5aa438: 0x2466002c  addiu       $a2, $v1, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aa434) {
            ctx->pc = 0x5AA570u;
            goto label_5aa570;
        }
    }
    ctx->pc = 0x5AA43Cu;
    // 0x5aa43c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5aa43cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5aa440: 0x861025  or          $v0, $a0, $a2
    ctx->pc = 0x5aa440u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | GPR_U64(ctx, 6));
    // 0x5aa444: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x5aa444u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x5aa448: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x5AA448u;
    {
        const bool branch_taken_0x5aa448 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AA44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AA448u;
        // 0x5aa44c: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aa448) {
            ctx->pc = 0x5AA4A8u;
            goto label_5aa4a8;
        }
    }
    ctx->pc = 0x5AA450u;
    // 0x5aa450: 0x246347f4  addiu       $v1, $v1, 0x47F4
    ctx->pc = 0x5aa450u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18420));
label_5aa454:
    // 0x5aa454: 0x68820007  ldl         $v0, 0x7($a0)
    ctx->pc = 0x5aa454u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5aa458: 0x6c820000  ldr         $v0, 0x0($a0)
    ctx->pc = 0x5aa458u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5aa45c: 0x6887000f  ldl         $a3, 0xF($a0)
    ctx->pc = 0x5aa45cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x5aa460: 0x6c870008  ldr         $a3, 0x8($a0)
    ctx->pc = 0x5aa460u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x5aa464: 0x68880017  ldl         $t0, 0x17($a0)
    ctx->pc = 0x5aa464u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x5aa468: 0x6c880010  ldr         $t0, 0x10($a0)
    ctx->pc = 0x5aa468u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x5aa46c: 0x6889001f  ldl         $t1, 0x1F($a0)
    ctx->pc = 0x5aa46cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x5aa470: 0x6c890018  ldr         $t1, 0x18($a0)
    ctx->pc = 0x5aa470u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x5aa474: 0xb0a20007  sdl         $v0, 0x7($a1)
    ctx->pc = 0x5aa474u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5aa478: 0xb4a20000  sdr         $v0, 0x0($a1)
    ctx->pc = 0x5aa478u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5aa47c: 0xb0a7000f  sdl         $a3, 0xF($a1)
    ctx->pc = 0x5aa47cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5aa480: 0xb4a70008  sdr         $a3, 0x8($a1)
    ctx->pc = 0x5aa480u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5aa484: 0xb0a80017  sdl         $t0, 0x17($a1)
    ctx->pc = 0x5aa484u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5aa488: 0xb4a80010  sdr         $t0, 0x10($a1)
    ctx->pc = 0x5aa488u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5aa48c: 0xb0a9001f  sdl         $t1, 0x1F($a1)
    ctx->pc = 0x5aa48cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5aa490: 0xb4a90018  sdr         $t1, 0x18($a1)
    ctx->pc = 0x5aa490u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5aa494: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x5aa494u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x5aa498: 0x1483ffee  bne         $a0, $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x5AA498u;
    {
        const bool branch_taken_0x5aa498 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x5AA49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AA498u;
        // 0x5aa49c: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aa498) {
            ctx->pc = 0x5AA454u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5aa454;
        }
    }
    ctx->pc = 0x5AA4A0u;
    // 0x5aa4a0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x5AA4A0u;
    {
        const bool branch_taken_0x5aa4a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AA4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AA4A0u;
        // 0x5aa4a4: 0x3c100001  lui         $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aa4a0) {
            ctx->pc = 0x5AA4DCu;
            goto label_5aa4dc;
        }
    }
    ctx->pc = 0x5AA4A8u;
label_5aa4a8:
    // 0x5aa4a8: 0x246347f4  addiu       $v1, $v1, 0x47F4
    ctx->pc = 0x5aa4a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18420));
label_5aa4ac:
    // 0x5aa4ac: 0xdc820000  ld          $v0, 0x0($a0)
    ctx->pc = 0x5aa4acu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5aa4b0: 0xdc870008  ld          $a3, 0x8($a0)
    ctx->pc = 0x5aa4b0u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x5aa4b4: 0xdc880010  ld          $t0, 0x10($a0)
    ctx->pc = 0x5aa4b4u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x5aa4b8: 0xdc890018  ld          $t1, 0x18($a0)
    ctx->pc = 0x5aa4b8u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x5aa4bc: 0xfca20000  sd          $v0, 0x0($a1)
    ctx->pc = 0x5aa4bcu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 2));
    // 0x5aa4c0: 0xfca70008  sd          $a3, 0x8($a1)
    ctx->pc = 0x5aa4c0u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 8), GPR_U64(ctx, 7));
    // 0x5aa4c4: 0xfca80010  sd          $t0, 0x10($a1)
    ctx->pc = 0x5aa4c4u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 16), GPR_U64(ctx, 8));
    // 0x5aa4c8: 0xfca90018  sd          $t1, 0x18($a1)
    ctx->pc = 0x5aa4c8u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 24), GPR_U64(ctx, 9));
    // 0x5aa4cc: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x5aa4ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x5aa4d0: 0x1483fff6  bne         $a0, $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x5AA4D0u;
    {
        const bool branch_taken_0x5aa4d0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x5AA4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AA4D0u;
        // 0x5aa4d4: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aa4d0) {
            ctx->pc = 0x5AA4ACu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5aa4ac;
        }
    }
    ctx->pc = 0x5AA4D8u;
    // 0x5aa4d8: 0x3c100001  lui         $s0, 0x1
    ctx->pc = 0x5aa4d8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1 << 16));
label_5aa4dc:
    // 0x5aa4dc: 0x68820007  ldl         $v0, 0x7($a0)
    ctx->pc = 0x5aa4dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5aa4e0: 0x6c820000  ldr         $v0, 0x0($a0)
    ctx->pc = 0x5aa4e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5aa4e4: 0x6883000f  ldl         $v1, 0xF($a0)
    ctx->pc = 0x5aa4e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x5aa4e8: 0x6c830008  ldr         $v1, 0x8($a0)
    ctx->pc = 0x5aa4e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x5aa4ec: 0x8c870010  lw          $a3, 0x10($a0)
    ctx->pc = 0x5aa4ecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x5aa4f0: 0xb0a20007  sdl         $v0, 0x7($a1)
    ctx->pc = 0x5aa4f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5aa4f4: 0xb4a20000  sdr         $v0, 0x0($a1)
    ctx->pc = 0x5aa4f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5aa4f8: 0xb0a3000f  sdl         $v1, 0xF($a1)
    ctx->pc = 0x5aa4f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5aa4fc: 0xb4a30008  sdr         $v1, 0x8($a1)
    ctx->pc = 0x5aa4fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5aa500: 0x36102044  ori         $s0, $s0, 0x2044
    ctx->pc = 0x5aa500u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)8260);
    // 0x5aa504: 0xaca70010  sw          $a3, 0x10($a1)
    ctx->pc = 0x5aa504u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 7));
    // 0x5aa508: 0x2308018  mult        $s0, $s1, $s0
    ctx->pc = 0x5aa508u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x5aa50c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5aa50cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5aa510: 0x8c422828  lw          $v0, 0x2828($v0)
    ctx->pc = 0x5aa510u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912828u));
    // 0x5aa514: 0x8cc51560  lw          $a1, 0x1560($a2)
    ctx->pc = 0x5aa514u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 5472)));
    // 0x5aa518: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x5aa518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x5aa51c: 0xc1bcc78  jal         func_6F31E0
    ctx->pc = 0x5AA51Cu;
    SET_GPR_U32(ctx, 31, 0x5AA524u);
    ctx->pc = 0x5AA520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AA51Cu;
    // 0x5aa520: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F31E0u, 0x5AA51Cu, 0x5AA524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AA524u;
label_5aa524:
    // 0x5aa524: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5aa524u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5aa528: 0x8c632828  lw          $v1, 0x2828($v1)
    ctx->pc = 0x5aa528u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912828u));
    // 0x5aa52c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x5aa52cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5aa530: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5aa530u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5aa534: 0x702021  addu        $a0, $v1, $s0
    ctx->pc = 0x5aa534u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x5aa538: 0xa4820020  sh          $v0, 0x20($a0)
    ctx->pc = 0x5aa538u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 32), (uint16_t)GPR_U32(ctx, 2));
    // 0x5aa53c: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x5aa53cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5aa540: 0xc169b02  jal         func_5A6C08
    ctx->pc = 0x5AA540u;
    SET_GPR_U32(ctx, 31, 0x5AA548u);
    ctx->pc = 0x5AA544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AA540u;
    // 0x5aa544: 0x8c64000c  lw          $a0, 0xC($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A6C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A6C08u, 0x5AA540u, 0x5AA548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AA548u;
label_5aa548:
    // 0x5aa548: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5aa548u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5aa54c: 0x8c422828  lw          $v0, 0x2828($v0)
    ctx->pc = 0x5aa54cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912828u));
    // 0x5aa550: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5aa550u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5aa554: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x5aa554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x5aa558: 0xc169ad2  jal         func_5A6B48
    ctx->pc = 0x5AA558u;
    SET_GPR_U32(ctx, 31, 0x5AA560u);
    ctx->pc = 0x5AA55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AA558u;
    // 0x5aa55c: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A6B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A6B48u, 0x5AA558u, 0x5AA560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AA560u;
label_5aa560:
    // 0x5aa560: 0xc16dca0  jal         func_5B7280
    ctx->pc = 0x5AA560u;
    SET_GPR_U32(ctx, 31, 0x5AA568u);
    ctx->pc = 0x5AA564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AA560u;
    // 0x5aa564: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7280u, 0x5AA560u, 0x5AA568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AA568u;
label_5aa568:
    // 0x5aa568: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5AA568u;
    {
        const bool branch_taken_0x5aa568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AA56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AA568u;
        // 0x5aa56c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aa568) {
            ctx->pc = 0x5AA574u;
            goto label_5aa574;
        }
    }
    ctx->pc = 0x5AA570u;
label_5aa570:
    // 0x5aa570: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5aa570u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5aa574:
    // 0x5aa574: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5aa574u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5aa578: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5aa578u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5aa57c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5aa57cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5aa580: 0x3e00008  jr          $ra
    ctx->pc = 0x5AA580u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5AA584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AA580u;
        // 0x5aa584: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AA580u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5AA588u;
}
