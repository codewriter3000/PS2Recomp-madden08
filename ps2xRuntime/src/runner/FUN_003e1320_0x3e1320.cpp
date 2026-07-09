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

// Function: FUN_003e1320
// Address: 0x3e1320 - 0x3e14b8
void FUN_003e1320_0x3e1320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e1320_0x3e1320");
#endif

    switch (ctx->pc) {
        case 0x3e1370u: goto label_3e1370;
        case 0x3e1380u: goto label_3e1380;
        case 0x3e138cu: goto label_3e138c;
        case 0x3e1458u: goto label_3e1458;
        case 0x3e146cu: goto label_3e146c;
        case 0x3e148cu: goto label_3e148c;
        case 0x3e1494u: goto label_3e1494;
        default: break;
    }

    ctx->pc = 0x3e1320u;

    // 0x3e1320: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3e1320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x3e1324: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3e1324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3e1328: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3e1328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x3e132c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3e132cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x3e1330: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3e1330u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1334: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x3e1334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x3e1338: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3e1338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x3e133c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3e133cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x3e1340: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x3e1340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x3e1344: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3e1344u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3e1348: 0xae220108  sw          $v0, 0x108($s1)
    ctx->pc = 0x3e1348u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 264), GPR_U32(ctx, 2));
    // 0x3e134c: 0x8e2301c4  lw          $v1, 0x1C4($s1)
    ctx->pc = 0x3e134cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 452)));
    // 0x3e1350: 0x66102a  slt         $v0, $v1, $a2
    ctx->pc = 0x3e1350u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x3e1354: 0x60a82d  daddu       $s5, $v1, $zero
    ctx->pc = 0x3e1354u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1358: 0xc2a80a  movz        $s5, $a2, $v0
    ctx->pc = 0x3e1358u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 6));
    // 0x3e135c: 0x1aa00034  blez        $s5, . + 4 + (0x34 << 2)
    ctx->pc = 0x3E135Cu;
    {
        const bool branch_taken_0x3e135c = (GPR_S32(ctx, 21) <= 0);
        ctx->pc = 0x3E1360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E135Cu;
        // 0x3e1360: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e135c) {
            ctx->pc = 0x3E1430u;
            goto label_3e1430;
        }
    }
    ctx->pc = 0x3E1364u;
    // 0x3e1364: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x3e1364u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1368: 0x26330218  addiu       $s3, $s1, 0x218
    ctx->pc = 0x3e1368u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 536));
    // 0x3e136c: 0x263001c8  addiu       $s0, $s1, 0x1C8
    ctx->pc = 0x3e136cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 456));
label_3e1370:
    // 0x3e1370: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3e1370u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1374: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3e1374u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1378: 0xc0f8456  jal         func_3E1158
    ctx->pc = 0x3E1378u;
    SET_GPR_U32(ctx, 31, 0x3E1380u);
    ctx->pc = 0x3E137Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E1378u;
    // 0x3e137c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E1158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E1158u, 0x3E1378u, 0x3E1380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E1380u;
label_3e1380:
    // 0x3e1380: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3e1380u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1384: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x3E1384u;
    SET_GPR_U32(ctx, 31, 0x3E138Cu);
    ctx->pc = 0x3E1388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E1384u;
    // 0x3e1388: 0x262500a8  addiu       $a1, $s1, 0xA8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3E1384u, 0x3E138Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E138Cu;
label_3e138c:
    // 0x3e138c: 0x54400023  bnel        $v0, $zero, . + 4 + (0x23 << 2)
    ctx->pc = 0x3E138Cu;
    {
        const bool branch_taken_0x3e138c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e138c) {
            ctx->pc = 0x3E1390u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E138Cu;
            // 0x3e1390: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E141Cu;
            goto label_3e141c;
        }
    }
    ctx->pc = 0x3E1394u;
    // 0x3e1394: 0x6a020017  ldl         $v0, 0x17($s0)
    ctx->pc = 0x3e1394u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x3e1398: 0x6e020010  ldr         $v0, 0x10($s0)
    ctx->pc = 0x3e1398u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x3e139c: 0x6a03001f  ldl         $v1, 0x1F($s0)
    ctx->pc = 0x3e139cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x3e13a0: 0x6e030018  ldr         $v1, 0x18($s0)
    ctx->pc = 0x3e13a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x3e13a4: 0x6a040027  ldl         $a0, 0x27($s0)
    ctx->pc = 0x3e13a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x3e13a8: 0x6e040020  ldr         $a0, 0x20($s0)
    ctx->pc = 0x3e13a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x3e13ac: 0x6a05002f  ldl         $a1, 0x2F($s0)
    ctx->pc = 0x3e13acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x3e13b0: 0x6e050028  ldr         $a1, 0x28($s0)
    ctx->pc = 0x3e13b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x3e13b4: 0xb22200cf  sdl         $v0, 0xCF($s1)
    ctx->pc = 0x3e13b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 207); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e13b8: 0xb62200c8  sdr         $v0, 0xC8($s1)
    ctx->pc = 0x3e13b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 200); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e13bc: 0xb22300d7  sdl         $v1, 0xD7($s1)
    ctx->pc = 0x3e13bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 215); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e13c0: 0xb62300d0  sdr         $v1, 0xD0($s1)
    ctx->pc = 0x3e13c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 208); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e13c4: 0xb22400df  sdl         $a0, 0xDF($s1)
    ctx->pc = 0x3e13c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 223); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e13c8: 0xb62400d8  sdr         $a0, 0xD8($s1)
    ctx->pc = 0x3e13c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 216); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e13cc: 0xb22500e7  sdl         $a1, 0xE7($s1)
    ctx->pc = 0x3e13ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 231); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e13d0: 0xb62500e0  sdr         $a1, 0xE0($s1)
    ctx->pc = 0x3e13d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 224); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e13d4: 0x6a020037  ldl         $v0, 0x37($s0)
    ctx->pc = 0x3e13d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x3e13d8: 0x6e020030  ldr         $v0, 0x30($s0)
    ctx->pc = 0x3e13d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x3e13dc: 0x6a03003f  ldl         $v1, 0x3F($s0)
    ctx->pc = 0x3e13dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 63); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x3e13e0: 0x6e030038  ldr         $v1, 0x38($s0)
    ctx->pc = 0x3e13e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 56); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x3e13e4: 0x6a040047  ldl         $a0, 0x47($s0)
    ctx->pc = 0x3e13e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x3e13e8: 0x6e040040  ldr         $a0, 0x40($s0)
    ctx->pc = 0x3e13e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x3e13ec: 0x6a05004f  ldl         $a1, 0x4F($s0)
    ctx->pc = 0x3e13ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 79); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x3e13f0: 0x6e050048  ldr         $a1, 0x48($s0)
    ctx->pc = 0x3e13f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 72); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x3e13f4: 0xb22200ef  sdl         $v0, 0xEF($s1)
    ctx->pc = 0x3e13f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 239); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e13f8: 0xb62200e8  sdr         $v0, 0xE8($s1)
    ctx->pc = 0x3e13f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 232); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e13fc: 0xb22300f7  sdl         $v1, 0xF7($s1)
    ctx->pc = 0x3e13fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 247); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e1400: 0xb62300f0  sdr         $v1, 0xF0($s1)
    ctx->pc = 0x3e1400u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 240); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e1404: 0xb22400ff  sdl         $a0, 0xFF($s1)
    ctx->pc = 0x3e1404u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 255); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e1408: 0xb62400f8  sdr         $a0, 0xF8($s1)
    ctx->pc = 0x3e1408u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 248); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e140c: 0xb2250107  sdl         $a1, 0x107($s1)
    ctx->pc = 0x3e140cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 263); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e1410: 0xb6250100  sdr         $a1, 0x100($s1)
    ctx->pc = 0x3e1410u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 256); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e1414: 0xae320108  sw          $s2, 0x108($s1)
    ctx->pc = 0x3e1414u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 264), GPR_U32(ctx, 18));
    // 0x3e1418: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x3e1418u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_3e141c:
    // 0x3e141c: 0x267300bc  addiu       $s3, $s3, 0xBC
    ctx->pc = 0x3e141cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 188));
    // 0x3e1420: 0x26940090  addiu       $s4, $s4, 0x90
    ctx->pc = 0x3e1420u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 144));
    // 0x3e1424: 0x255102a  slt         $v0, $s2, $s5
    ctx->pc = 0x3e1424u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x3e1428: 0x1440ffd1  bnez        $v0, . + 4 + (-0x2F << 2)
    ctx->pc = 0x3E1428u;
    {
        const bool branch_taken_0x3e1428 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E142Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E1428u;
        // 0x3e142c: 0x261000bc  addiu       $s0, $s0, 0xBC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 188));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e1428) {
            ctx->pc = 0x3E1370u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e1370;
        }
    }
    ctx->pc = 0x3E1430u;
label_3e1430:
    // 0x3e1430: 0x8e220108  lw          $v0, 0x108($s1)
    ctx->pc = 0x3e1430u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 264)));
    // 0x3e1434: 0x240300bc  addiu       $v1, $zero, 0xBC
    ctx->pc = 0x3e1434u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 188));
    // 0x3e1438: 0x8e2400a0  lw          $a0, 0xA0($s1)
    ctx->pc = 0x3e1438u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
    // 0x3e143c: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x3e143cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x3e1440: 0xae3501c0  sw          $s5, 0x1C0($s1)
    ctx->pc = 0x3e1440u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 448), GPR_U32(ctx, 21));
    // 0x3e1444: 0x244201c8  addiu       $v0, $v0, 0x1C8
    ctx->pc = 0x3e1444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 456));
    // 0x3e1448: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3E1448u;
    {
        const bool branch_taken_0x3e1448 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E144Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E1448u;
        // 0x3e144c: 0x2228021  addu        $s0, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e1448) {
            ctx->pc = 0x3E146Cu;
            goto label_3e146c;
        }
    }
    ctx->pc = 0x3E1450u;
    // 0x3e1450: 0xc0fefac  jal         func_3FBEB0
    ctx->pc = 0x3E1450u;
    SET_GPR_U32(ctx, 31, 0x3E1458u);
    ctx->pc = 0x3E1454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E1450u;
    // 0x3e1454: 0x26050070  addiu       $a1, $s0, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FBEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FBEB0u, 0x3E1450u, 0x3E1458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E1458u;
label_3e1458:
    // 0x3e1458: 0x3c05636c  lui         $a1, 0x636C
    ctx->pc = 0x3e1458u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25452 << 16));
    // 0x3e145c: 0x8e2400a0  lw          $a0, 0xA0($s1)
    ctx->pc = 0x3e145cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
    // 0x3e1460: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x3e1460u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3e1464: 0xc0ff07c  jal         func_3FC1F0
    ctx->pc = 0x3E1464u;
    SET_GPR_U32(ctx, 31, 0x3E146Cu);
    ctx->pc = 0x3E1468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E1464u;
    // 0x3e1468: 0x34a56964  ori         $a1, $a1, 0x6964 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26980);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC1F0u, 0x3E1464u, 0x3E146Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E146Cu;
label_3e146c:
    // 0x3e146c: 0x8e240044  lw          $a0, 0x44($s1)
    ctx->pc = 0x3e146cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x3e1470: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3E1470u;
    {
        const bool branch_taken_0x3e1470 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E1474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E1470u;
        // 0x3e1474: 0x3c05636c  lui         $a1, 0x636C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25452 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e1470) {
            ctx->pc = 0x3E148Cu;
            goto label_3e148c;
        }
    }
    ctx->pc = 0x3E1478u;
    // 0x3e1478: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x3e1478u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3e147c: 0x34a56964  ori         $a1, $a1, 0x6964
    ctx->pc = 0x3e147cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26980);
    // 0x3e1480: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3e1480u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1484: 0xc0fe754  jal         func_3F9D50
    ctx->pc = 0x3E1484u;
    SET_GPR_U32(ctx, 31, 0x3E148Cu);
    ctx->pc = 0x3E1488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E1484u;
    // 0x3e1488: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F9D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F9D50u, 0x3E1484u, 0x3E148Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E148Cu;
label_3e148c:
    // 0x3e148c: 0xc0f84b4  jal         func_3E12D0
    ctx->pc = 0x3E148Cu;
    SET_GPR_U32(ctx, 31, 0x3E1494u);
    ctx->pc = 0x3E1490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E148Cu;
    // 0x3e1490: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E12D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E12D0u, 0x3E148Cu, 0x3E1494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E1494u;
label_3e1494:
    // 0x3e1494: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3e1494u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3e1498: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3e1498u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3e149c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3e149cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3e14a0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3e14a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3e14a4: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x3e14a4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3e14a8: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x3e14a8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3e14ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e14acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3e14b0: 0x3e00008  jr          $ra
    ctx->pc = 0x3E14B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E14B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E14B0u;
        // 0x3e14b4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E14B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E14B8u;
}
