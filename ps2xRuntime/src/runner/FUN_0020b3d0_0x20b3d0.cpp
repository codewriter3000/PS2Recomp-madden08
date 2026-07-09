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

// Function: FUN_0020b3d0
// Address: 0x20b3d0 - 0x20b5e0
void FUN_0020b3d0_0x20b3d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0020b3d0_0x20b3d0");
#endif

    switch (ctx->pc) {
        case 0x20b40cu: goto label_20b40c;
        case 0x20b47cu: goto label_20b47c;
        case 0x20b5d4u: goto label_20b5d4;
        default: break;
    }

    ctx->pc = 0x20b3d0u;

    // 0x20b3d0: 0x27bdfd50  addiu       $sp, $sp, -0x2B0
    ctx->pc = 0x20b3d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966608));
    // 0x20b3d4: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x20b3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x20b3d8: 0x27a300f0  addiu       $v1, $sp, 0xF0
    ctx->pc = 0x20b3d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x20b3dc: 0x24448270  addiu       $a0, $v0, -0x7D90
    ctx->pc = 0x20b3dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935152));
    // 0x20b3e0: 0xffbf02a0  sd          $ra, 0x2A0($sp)
    ctx->pc = 0x20b3e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 672), GPR_U64(ctx, 31));
    // 0x20b3e4: 0x30820007  andi        $v0, $a0, 0x7
    ctx->pc = 0x20b3e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
    // 0x20b3e8: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x20B3E8u;
    {
        const bool branch_taken_0x20b3e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20B3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B3E8u;
        // 0x20b3ec: 0x60402d  daddu       $t0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b3e8) {
            ctx->pc = 0x20B460u;
            goto label_20b460;
        }
    }
    ctx->pc = 0x20B3F0u;
    // 0x20b3f0: 0x248201a0  addiu       $v0, $a0, 0x1A0
    ctx->pc = 0x20b3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 416));
    // 0x20b3f4: 0x27ae0020  addiu       $t6, $sp, 0x20
    ctx->pc = 0x20b3f4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x20b3f8: 0x27ab0048  addiu       $t3, $sp, 0x48
    ctx->pc = 0x20b3f8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x20b3fc: 0x27ac0070  addiu       $t4, $sp, 0x70
    ctx->pc = 0x20b3fcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x20b400: 0x27af0098  addiu       $t7, $sp, 0x98
    ctx->pc = 0x20b400u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x20b404: 0x27b800c0  addiu       $t8, $sp, 0xC0
    ctx->pc = 0x20b404u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x20b408: 0x27b9000c  addiu       $t9, $sp, 0xC
    ctx->pc = 0x20b408u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
label_20b40c:
    // 0x20b40c: 0x68850007  ldl         $a1, 0x7($a0)
    ctx->pc = 0x20b40cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x20b410: 0x6c850000  ldr         $a1, 0x0($a0)
    ctx->pc = 0x20b410u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x20b414: 0x6886000f  ldl         $a2, 0xF($a0)
    ctx->pc = 0x20b414u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x20b418: 0x6c860008  ldr         $a2, 0x8($a0)
    ctx->pc = 0x20b418u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x20b41c: 0x68870017  ldl         $a3, 0x17($a0)
    ctx->pc = 0x20b41cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x20b420: 0x6c870010  ldr         $a3, 0x10($a0)
    ctx->pc = 0x20b420u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x20b424: 0x6889001f  ldl         $t1, 0x1F($a0)
    ctx->pc = 0x20b424u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x20b428: 0x6c890018  ldr         $t1, 0x18($a0)
    ctx->pc = 0x20b428u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x20b42c: 0xb0650007  sdl         $a1, 0x7($v1)
    ctx->pc = 0x20b42cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20b430: 0xb4650000  sdr         $a1, 0x0($v1)
    ctx->pc = 0x20b430u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20b434: 0xb066000f  sdl         $a2, 0xF($v1)
    ctx->pc = 0x20b434u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20b438: 0xb4660008  sdr         $a2, 0x8($v1)
    ctx->pc = 0x20b438u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20b43c: 0xb0670017  sdl         $a3, 0x17($v1)
    ctx->pc = 0x20b43cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20b440: 0xb4670010  sdr         $a3, 0x10($v1)
    ctx->pc = 0x20b440u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20b444: 0xb069001f  sdl         $t1, 0x1F($v1)
    ctx->pc = 0x20b444u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20b448: 0xb4690018  sdr         $t1, 0x18($v1)
    ctx->pc = 0x20b448u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20b44c: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x20b44cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x20b450: 0x1482ffee  bne         $a0, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x20B450u;
    {
        const bool branch_taken_0x20b450 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x20B454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B450u;
        // 0x20b454: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b450) {
            ctx->pc = 0x20B40Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_20b40c;
        }
    }
    ctx->pc = 0x20B458u;
    // 0x20b458: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x20B458u;
    {
        const bool branch_taken_0x20b458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20b458) {
            ctx->pc = 0x20B4A8u;
            goto label_20b4a8;
        }
    }
    ctx->pc = 0x20B460u;
label_20b460:
    // 0x20b460: 0x248201a0  addiu       $v0, $a0, 0x1A0
    ctx->pc = 0x20b460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 416));
    // 0x20b464: 0x27ae0020  addiu       $t6, $sp, 0x20
    ctx->pc = 0x20b464u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x20b468: 0x27ab0048  addiu       $t3, $sp, 0x48
    ctx->pc = 0x20b468u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x20b46c: 0x27ac0070  addiu       $t4, $sp, 0x70
    ctx->pc = 0x20b46cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x20b470: 0x27af0098  addiu       $t7, $sp, 0x98
    ctx->pc = 0x20b470u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x20b474: 0x27b800c0  addiu       $t8, $sp, 0xC0
    ctx->pc = 0x20b474u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x20b478: 0x27b9000c  addiu       $t9, $sp, 0xC
    ctx->pc = 0x20b478u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
label_20b47c:
    // 0x20b47c: 0xdc850000  ld          $a1, 0x0($a0)
    ctx->pc = 0x20b47cu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x20b480: 0xdc860008  ld          $a2, 0x8($a0)
    ctx->pc = 0x20b480u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x20b484: 0xdc870010  ld          $a3, 0x10($a0)
    ctx->pc = 0x20b484u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x20b488: 0xdc890018  ld          $t1, 0x18($a0)
    ctx->pc = 0x20b488u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x20b48c: 0xfc650000  sd          $a1, 0x0($v1)
    ctx->pc = 0x20b48cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 5));
    // 0x20b490: 0xfc660008  sd          $a2, 0x8($v1)
    ctx->pc = 0x20b490u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 6));
    // 0x20b494: 0xfc670010  sd          $a3, 0x10($v1)
    ctx->pc = 0x20b494u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 16), GPR_U64(ctx, 7));
    // 0x20b498: 0xfc690018  sd          $t1, 0x18($v1)
    ctx->pc = 0x20b498u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 24), GPR_U64(ctx, 9));
    // 0x20b49c: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x20b49cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x20b4a0: 0x1482fff6  bne         $a0, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x20B4A0u;
    {
        const bool branch_taken_0x20b4a0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x20B4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B4A0u;
        // 0x20b4a4: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b4a0) {
            ctx->pc = 0x20B47Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_20b47c;
        }
    }
    ctx->pc = 0x20B4A8u;
label_20b4a8:
    // 0x20b4a8: 0x68850007  ldl         $a1, 0x7($a0)
    ctx->pc = 0x20b4a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x20b4ac: 0x6c850000  ldr         $a1, 0x0($a0)
    ctx->pc = 0x20b4acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x20b4b0: 0x6886000f  ldl         $a2, 0xF($a0)
    ctx->pc = 0x20b4b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x20b4b4: 0x6c860008  ldr         $a2, 0x8($a0)
    ctx->pc = 0x20b4b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x20b4b8: 0xb0650007  sdl         $a1, 0x7($v1)
    ctx->pc = 0x20b4b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20b4bc: 0xb4650000  sdr         $a1, 0x0($v1)
    ctx->pc = 0x20b4bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20b4c0: 0xb066000f  sdl         $a2, 0xF($v1)
    ctx->pc = 0x20b4c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20b4c4: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x20b4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x20b4c8: 0xb4660008  sdr         $a2, 0x8($v1)
    ctx->pc = 0x20b4c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20b4cc: 0x3442000a  ori         $v0, $v0, 0xA
    ctx->pc = 0x20b4ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)10);
    // 0x20b4d0: 0xadc20020  sw          $v0, 0x20($t6)
    ctx->pc = 0x20b4d0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 32), GPR_U32(ctx, 2));
    // 0x20b4d4: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x20b4d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x20b4d8: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x20b4d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x20b4dc: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x20b4dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x20b4e0: 0xadcb0008  sw          $t3, 0x8($t6)
    ctx->pc = 0x20b4e0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 11));
    // 0x20b4e4: 0x34630009  ori         $v1, $v1, 0x9
    ctx->pc = 0x20b4e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)9);
    // 0x20b4e8: 0xadc40010  sw          $a0, 0x10($t6)
    ctx->pc = 0x20b4e8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16), GPR_U32(ctx, 4));
    // 0x20b4ec: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x20b4ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x20b4f0: 0xadcc0018  sw          $t4, 0x18($t6)
    ctx->pc = 0x20b4f0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 24), GPR_U32(ctx, 12));
    // 0x20b4f4: 0x34a50003  ori         $a1, $a1, 0x3
    ctx->pc = 0x20b4f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)3);
    // 0x20b4f8: 0xad630020  sw          $v1, 0x20($t3)
    ctx->pc = 0x20b4f8u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 32), GPR_U32(ctx, 3));
    // 0x20b4fc: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x20b4fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x20b500: 0xafa40048  sw          $a0, 0x48($sp)
    ctx->pc = 0x20b500u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 4));
    // 0x20b504: 0x3409b282  ori         $t1, $zero, 0xB282
    ctx->pc = 0x20b504u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x20b508: 0x94c38  dsll        $t1, $t1, 16
    ctx->pc = 0x20b508u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 16);
    // 0x20b50c: 0x352998a0  ori         $t1, $t1, 0x98A0
    ctx->pc = 0x20b50cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)39072);
    // 0x20b510: 0x94c38  dsll        $t1, $t1, 16
    ctx->pc = 0x20b510u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 16);
    // 0x20b514: 0x35298892  ori         $t1, $t1, 0x8892
    ctx->pc = 0x20b514u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)34962);
    // 0x20b518: 0x94bf8  dsll        $t1, $t1, 15
    ctx->pc = 0x20b518u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 15);
    // 0x20b51c: 0x35294754  ori         $t1, $t1, 0x4754
    ctx->pc = 0x20b51cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)18260);
    // 0x20b520: 0xad640010  sw          $a0, 0x10($t3)
    ctx->pc = 0x20b520u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 16), GPR_U32(ctx, 4));
    // 0x20b524: 0x240a0003  addiu       $t2, $zero, 0x3
    ctx->pc = 0x20b524u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x20b528: 0xad780018  sw          $t8, 0x18($t3)
    ctx->pc = 0x20b528u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 24), GPR_U32(ctx, 24));
    // 0x20b52c: 0x240703f1  addiu       $a3, $zero, 0x3F1
    ctx->pc = 0x20b52cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    // 0x20b530: 0xad6f0008  sw          $t7, 0x8($t3)
    ctx->pc = 0x20b530u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 8), GPR_U32(ctx, 15));
    // 0x20b534: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x20b534u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x20b538: 0xad850020  sw          $a1, 0x20($t4)
    ctx->pc = 0x20b538u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 32), GPR_U32(ctx, 5));
    // 0x20b53c: 0x34420005  ori         $v0, $v0, 0x5
    ctx->pc = 0x20b53cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5);
    // 0x20b540: 0xafa60070  sw          $a2, 0x70($sp)
    ctx->pc = 0x20b540u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 6));
    // 0x20b544: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x20b544u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x20b548: 0xffa90078  sd          $t1, 0x78($sp)
    ctx->pc = 0x20b548u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 9));
    // 0x20b54c: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x20b54cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x20b550: 0xad8a0010  sw          $t2, 0x10($t4)
    ctx->pc = 0x20b550u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 16), GPR_U32(ctx, 10));
    // 0x20b554: 0x3c0b5941  lui         $t3, 0x5941
    ctx->pc = 0x20b554u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)22849 << 16));
    // 0x20b558: 0xafa70088  sw          $a3, 0x88($sp)
    ctx->pc = 0x20b558u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 7));
    // 0x20b55c: 0x3c0cffff  lui         $t4, 0xFFFF
    ctx->pc = 0x20b55cu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)65535 << 16));
    // 0x20b560: 0xade20020  sw          $v0, 0x20($t7)
    ctx->pc = 0x20b560u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 32), GPR_U32(ctx, 2));
    // 0x20b564: 0x240d0002  addiu       $t5, $zero, 0x2
    ctx->pc = 0x20b564u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20b568: 0xafa60098  sw          $a2, 0x98($sp)
    ctx->pc = 0x20b568u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 6));
    // 0x20b56c: 0x356b4c50  ori         $t3, $t3, 0x4C50
    ctx->pc = 0x20b56cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)19536);
    // 0x20b570: 0xffa900a0  sd          $t1, 0xA0($sp)
    ctx->pc = 0x20b570u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 9));
    // 0x20b574: 0x358cffff  ori         $t4, $t4, 0xFFFF
    ctx->pc = 0x20b574u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)65535);
    // 0x20b578: 0xadea0010  sw          $t2, 0x10($t7)
    ctx->pc = 0x20b578u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 10));
    // 0x20b57c: 0x240203e0  addiu       $v0, $zero, 0x3E0
    ctx->pc = 0x20b57cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    // 0x20b580: 0xafa000b0  sw          $zero, 0xB0($sp)
    ctx->pc = 0x20b580u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 0));
    // 0x20b584: 0x3c075259  lui         $a3, 0x5259
    ctx->pc = 0x20b584u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)21081 << 16));
    // 0x20b588: 0xaf030020  sw          $v1, 0x20($t8)
    ctx->pc = 0x20b588u;
    WRITE32(ADD32(GPR_U32(ctx, 24), 32), GPR_U32(ctx, 3));
    // 0x20b58c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20b58cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b590: 0xafa600c0  sw          $a2, 0xC0($sp)
    ctx->pc = 0x20b590u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 6));
    // 0x20b594: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x20b594u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b598: 0xffa900c8  sd          $t1, 0xC8($sp)
    ctx->pc = 0x20b598u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 200), GPR_U64(ctx, 9));
    // 0x20b59c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20b59cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b5a0: 0xaf0a0010  sw          $t2, 0x10($t8)
    ctx->pc = 0x20b5a0u;
    WRITE32(ADD32(GPR_U32(ctx, 24), 16), GPR_U32(ctx, 10));
    // 0x20b5a4: 0x34e75250  ori         $a3, $a3, 0x5250
    ctx->pc = 0x20b5a4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)21072);
    // 0x20b5a8: 0xafab0000  sw          $t3, 0x0($sp)
    ctx->pc = 0x20b5a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 11));
    // 0x20b5ac: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x20b5acu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b5b0: 0xafa200d8  sw          $v0, 0xD8($sp)
    ctx->pc = 0x20b5b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 2));
    // 0x20b5b4: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x20b5b4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b5b8: 0xafae0008  sw          $t6, 0x8($sp)
    ctx->pc = 0x20b5b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 14));
    // 0x20b5bc: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x20b5bcu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b5c0: 0xafac000c  sw          $t4, 0xC($sp)
    ctx->pc = 0x20b5c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 12));
    // 0x20b5c4: 0xafad0004  sw          $t5, 0x4($sp)
    ctx->pc = 0x20b5c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 13));
    // 0x20b5c8: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x20b5c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x20b5cc: 0xc1feb7e  jal         func_7FADF8
    ctx->pc = 0x20B5CCu;
    SET_GPR_U32(ctx, 31, 0x20B5D4u);
    ctx->pc = 0x20B5D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20B5CCu;
    // 0x20b5d0: 0xaf2d0004  sw          $t5, 0x4($t9) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 25), 4), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FADF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FADF8u, 0x20B5CCu, 0x20B5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B5D4u;
label_20b5d4:
    // 0x20b5d4: 0xdfbf02a0  ld          $ra, 0x2A0($sp)
    ctx->pc = 0x20b5d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 672)));
    // 0x20b5d8: 0x3e00008  jr          $ra
    ctx->pc = 0x20B5D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20B5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B5D8u;
        // 0x20b5dc: 0x27bd02b0  addiu       $sp, $sp, 0x2B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 688));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20B5D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20B5E0u;
}
