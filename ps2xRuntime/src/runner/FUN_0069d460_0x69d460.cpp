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

// Function: FUN_0069d460
// Address: 0x69d460 - 0x69d980
void FUN_0069d460_0x69d460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0069d460_0x69d460");
#endif

    switch (ctx->pc) {
        case 0x69d514u: goto label_69d514;
        case 0x69d574u: goto label_69d574;
        case 0x69d580u: goto label_69d580;
        case 0x69d598u: goto label_69d598;
        case 0x69d5c0u: goto label_69d5c0;
        case 0x69d624u: goto label_69d624;
        case 0x69d64cu: goto label_69d64c;
        case 0x69d67cu: goto label_69d67c;
        case 0x69d6d8u: goto label_69d6d8;
        case 0x69d6e8u: goto label_69d6e8;
        case 0x69d730u: goto label_69d730;
        case 0x69d758u: goto label_69d758;
        case 0x69d7d0u: goto label_69d7d0;
        case 0x69d7f8u: goto label_69d7f8;
        case 0x69d83cu: goto label_69d83c;
        case 0x69d84cu: goto label_69d84c;
        case 0x69d87cu: goto label_69d87c;
        case 0x69d8c4u: goto label_69d8c4;
        case 0x69d8f4u: goto label_69d8f4;
        case 0x69d91cu: goto label_69d91c;
        case 0x69d94cu: goto label_69d94c;
        default: break;
    }

    ctx->pc = 0x69d460u;

    // 0x69d460: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x69d460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x69d464: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x69d464u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x69d468: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x69d468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x69d46c: 0x90a28a10  lbu         $v0, -0x75F0($a1)
    ctx->pc = 0x69d46cu;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x908A10u));
    // 0x69d470: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x69d470u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69d474: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x69d474u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x69d478: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x69d478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x69d47c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x69d47cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69d480: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x69d480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x69d484: 0x160902d  daddu       $s2, $t3, $zero
    ctx->pc = 0x69d484u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69d488: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x69d488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x69d48c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x69d48cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69d490: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x69d490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x69d494: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x69d494u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69d498: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x69d498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x69d49c: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x69d49cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69d4a0: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x69d4a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x69d4a4: 0x140b02d  daddu       $s6, $t2, $zero
    ctx->pc = 0x69d4a4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69d4a8: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x69d4a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x69d4ac: 0x240401ff  addiu       $a0, $zero, 0x1FF
    ctx->pc = 0x69d4acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x69d4b0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x69d4b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x69d4b4: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x69d4b4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x69d4b8: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x69d4b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x69d4bc: 0x90a28a10  lbu         $v0, -0x75F0($a1)
    ctx->pc = 0x69d4bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x908A10u));
    // 0x69d4c0: 0x8fb700c0  lw          $s7, 0xC0($sp)
    ctx->pc = 0x69d4c0u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x69d4c4: 0x8fbe00c8  lw          $fp, 0xC8($sp)
    ctx->pc = 0x69d4c4u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x69d4c8: 0xa2620000  sb          $v0, 0x0($s3)
    ctx->pc = 0x69d4c8u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x69d4cc: 0x90a28a10  lbu         $v0, -0x75F0($a1)
    ctx->pc = 0x69d4ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x908A10u));
    // 0x69d4d0: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x69d4d0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x69d4d4: 0x90a38a10  lbu         $v1, -0x75F0($a1)
    ctx->pc = 0x69d4d4u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x908A10u));
    // 0x69d4d8: 0xa2830000  sb          $v1, 0x0($s4)
    ctx->pc = 0x69d4d8u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x69d4dc: 0x90a28a10  lbu         $v0, -0x75F0($a1)
    ctx->pc = 0x69d4dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x908A10u));
    // 0x69d4e0: 0xa2e20000  sb          $v0, 0x0($s7)
    ctx->pc = 0x69d4e0u;
    WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x69d4e4: 0x90a38a10  lbu         $v1, -0x75F0($a1)
    ctx->pc = 0x69d4e4u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x908A10u));
    // 0x69d4e8: 0xa2a30000  sb          $v1, 0x0($s5)
    ctx->pc = 0x69d4e8u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x69d4ec: 0x90a28a10  lbu         $v0, -0x75F0($a1)
    ctx->pc = 0x69d4ecu;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x908A10u));
    // 0x69d4f0: 0xa3c20000  sb          $v0, 0x0($fp)
    ctx->pc = 0x69d4f0u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x69d4f4: 0x90a38a10  lbu         $v1, -0x75F0($a1)
    ctx->pc = 0x69d4f4u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x908A10u));
    // 0x69d4f8: 0xa2c30000  sb          $v1, 0x0($s6)
    ctx->pc = 0x69d4f8u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x69d4fc: 0x8fa300d0  lw          $v1, 0xD0($sp)
    ctx->pc = 0x69d4fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x69d500: 0x90a28a10  lbu         $v0, -0x75F0($a1)
    ctx->pc = 0x69d500u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x908A10u));
    // 0x69d504: 0x12040111  beq         $s0, $a0, . + 4 + (0x111 << 2)
    ctx->pc = 0x69D504u;
    {
        const bool branch_taken_0x69d504 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 4));
        ctx->pc = 0x69D508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69D504u;
        // 0x69d508: 0xa0620000  sb          $v0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69d504) {
            ctx->pc = 0x69D94Cu;
            goto label_69d94c;
        }
    }
    ctx->pc = 0x69D50Cu;
    // 0x69d50c: 0xc11bfbc  jal         func_46FEF0
    ctx->pc = 0x69D50Cu;
    SET_GPR_U32(ctx, 31, 0x69D514u);
    ctx->pc = 0x69D510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69D50Cu;
    // 0x69d510: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46FEF0u, 0x69D50Cu, 0x69D514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69D514u;
label_69d514:
    // 0x69d514: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x69d514u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69d518: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x69d518u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x69d51c: 0x1040010b  beqz        $v0, . + 4 + (0x10B << 2)
    ctx->pc = 0x69D51Cu;
    {
        const bool branch_taken_0x69d51c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x69D520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69D51Cu;
        // 0x69d520: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69d51c) {
            ctx->pc = 0x69D94Cu;
            goto label_69d94c;
        }
    }
    ctx->pc = 0x69D524u;
    // 0x69d524: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x69d524u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x69d528: 0x2442ff30  addiu       $v0, $v0, -0xD0
    ctx->pc = 0x69d528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967088));
    // 0x69d52c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x69d52cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x69d530: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x69d530u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x69d534: 0x800008  jr          $a0
    ctx->pc = 0x69D534u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x69D53Cu: goto label_69d53c;
            case 0x69D94Cu: goto label_69d94c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69D534u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x69D53Cu;
label_69d53c:
    // 0x69d53c: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x69d53cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x69d540: 0x2448fea8  addiu       $t0, $v0, -0x158
    ctx->pc = 0x69d540u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966952));
    // 0x69d544: 0x69050007  ldl         $a1, 0x7($t0)
    ctx->pc = 0x69d544u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x69d548: 0x6d050000  ldr         $a1, 0x0($t0)
    ctx->pc = 0x69d548u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x69d54c: 0x8906000b  lwl         $a2, 0xB($t0)
    ctx->pc = 0x69d54cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 6) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 6, (int32_t)merged); }
    // 0x69d550: 0x99060008  lwr         $a2, 0x8($t0)
    ctx->pc = 0x69d550u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 6) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 6) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 6, merged64); }
    // 0x69d554: 0x8107000c  lb          $a3, 0xC($t0)
    ctx->pc = 0x69d554u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x8DFEB4u));
    // 0x69d558: 0xb2250007  sdl         $a1, 0x7($s1)
    ctx->pc = 0x69d558u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x69d55c: 0xb6250000  sdr         $a1, 0x0($s1)
    ctx->pc = 0x69d55cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x69d560: 0xaa26000b  swl         $a2, 0xB($s1)
    ctx->pc = 0x69d560u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x69d564: 0xba260008  swr         $a2, 0x8($s1)
    ctx->pc = 0x69d564u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x69d568: 0xa227000c  sb          $a3, 0xC($s1)
    ctx->pc = 0x69d568u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 12), (uint8_t)GPR_U32(ctx, 7));
    // 0x69d56c: 0xc11c116  jal         func_470458
    ctx->pc = 0x69D56Cu;
    SET_GPR_U32(ctx, 31, 0x69D574u);
    ctx->pc = 0x69D570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69D56Cu;
    // 0x69d570: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470458u, 0x69D56Cu, 0x69D574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69D574u;
label_69d574:
    // 0x69d574: 0x2411000f  addiu       $s1, $zero, 0xF
    ctx->pc = 0x69d574u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x69d578: 0xc11c124  jal         func_470490
    ctx->pc = 0x69D578u;
    SET_GPR_U32(ctx, 31, 0x69D580u);
    ctx->pc = 0x69D57Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69D578u;
    // 0x69d57c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470490u, 0x69D578u, 0x69D580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69D580u;
label_69d580:
    // 0x69d580: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x69d580u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69d584: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x69d584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x69d588: 0x10a20004  beq         $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x69D588u;
    {
        const bool branch_taken_0x69d588 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x69D58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69D588u;
        // 0x69d58c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69d588) {
            ctx->pc = 0x69D59Cu;
            goto label_69d59c;
        }
    }
    ctx->pc = 0x69D590u;
    // 0x69d590: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x69D590u;
    SET_GPR_U32(ctx, 31, 0x69D598u);
    ctx->pc = 0x69D594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69D590u;
    // 0x69d594: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x69D590u, 0x69D598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69D598u;
label_69d598:
    // 0x69d598: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x69d598u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_69d59c:
    // 0x69d59c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x69d59cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x69d5a0: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x69d5a0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69d5a4: 0x24a5feb8  addiu       $a1, $a1, -0x148
    ctx->pc = 0x69d5a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966968));
    // 0x69d5a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x69d5a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69d5ac: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x69d5acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69d5b0: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x69d5b0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x69d5b4: 0x37a80008  ori         $t0, $sp, 0x8
    ctx->pc = 0x69d5b4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x69d5b8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x69D5B8u;
    SET_GPR_U32(ctx, 31, 0x69D5C0u);
    ctx->pc = 0x69D5BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69D5B8u;
    // 0x69d5bc: 0x37a9000c  ori         $t1, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x69D5B8u, 0x69D5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69D5C0u;
label_69d5c0:
    // 0x69d5c0: 0x2e23000a  sltiu       $v1, $s1, 0xA
    ctx->pc = 0x69d5c0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x69d5c4: 0x106000e1  beqz        $v1, . + 4 + (0xE1 << 2)
    ctx->pc = 0x69D5C4u;
    {
        const bool branch_taken_0x69d5c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x69D5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69D5C4u;
        // 0x69d5c8: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69d5c4) {
            ctx->pc = 0x69D94Cu;
            goto label_69d94c;
        }
    }
    ctx->pc = 0x69D5CCu;
    // 0x69d5cc: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x69d5ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x69d5d0: 0x2442ff50  addiu       $v0, $v0, -0xB0
    ctx->pc = 0x69d5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967120));
    // 0x69d5d4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x69d5d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x69d5d8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x69d5d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x69d5dc: 0x800008  jr          $a0
    ctx->pc = 0x69D5DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x69D5E4u: goto label_69d5e4;
            case 0x69D6F0u: goto label_69d6f0;
            case 0x69D798u: goto label_69d798;
            case 0x69D884u: goto label_69d884;
            case 0x69D94Cu: goto label_69d94c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69D5DCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x69D5E4u;
label_69d5e4:
    // 0x69d5e4: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x69d5e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69d5e8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x69d5e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x69d5ec: 0x24488a18  addiu       $t0, $v0, -0x75E8
    ctx->pc = 0x69d5ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937112));
    // 0x69d5f0: 0x89090003  lwl         $t1, 0x3($t0)
    ctx->pc = 0x69d5f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 9) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 9, (int32_t)merged); }
    // 0x69d5f4: 0x99090000  lwr         $t1, 0x0($t0)
    ctx->pc = 0x69d5f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 9) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 9) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 9, merged64); }
    // 0x69d5f8: 0x81030004  lb          $v1, 0x4($t0)
    ctx->pc = 0x69d5f8u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x908A1Cu));
    // 0x69d5fc: 0xaa690003  swl         $t1, 0x3($s3)
    ctx->pc = 0x69d5fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x69d600: 0xba690000  swr         $t1, 0x0($s3)
    ctx->pc = 0x69d600u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x69d604: 0xa2630004  sb          $v1, 0x4($s3)
    ctx->pc = 0x69d604u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 4), (uint8_t)GPR_U32(ctx, 3));
    // 0x69d608: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x69d608u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x69d60c: 0x24090004  addiu       $t1, $zero, 0x4
    ctx->pc = 0x69d60cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x69d610: 0x26108a20  addiu       $s0, $s0, -0x75E0
    ctx->pc = 0x69d610u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294937120));
    // 0x69d614: 0xafa90010  sw          $t1, 0x10($sp)
    ctx->pc = 0x69d614u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 9));
    // 0x69d618: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x69d618u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69d61c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x69D61Cu;
    SET_GPR_U32(ctx, 31, 0x69D624u);
    ctx->pc = 0x69D620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69D61Cu;
    // 0x69d620: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x69D61Cu, 0x69D624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69D624u;
label_69d624:
    // 0x69d624: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x69d624u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x69d628: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x69d628u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x69d62c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x69d62cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69d630: 0x24498a28  addiu       $t1, $v0, -0x75D8
    ctx->pc = 0x69d630u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937128));
    // 0x69d634: 0x89230003  lwl         $v1, 0x3($t1)
    ctx->pc = 0x69d634u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x69d638: 0x99230000  lwr         $v1, 0x0($t1)
    ctx->pc = 0x69d638u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x69d63c: 0xaa830003  swl         $v1, 0x3($s4)
    ctx->pc = 0x69d63cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x69d640: 0xba830000  swr         $v1, 0x0($s4)
    ctx->pc = 0x69d640u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x69d644: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x69D644u;
    SET_GPR_U32(ctx, 31, 0x69D64Cu);
    ctx->pc = 0x69D648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69D644u;
    // 0x69d648: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x69D644u, 0x69D64Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69D64Cu;
label_69d64c:
    // 0x69d64c: 0x8fa60008  lw          $a2, 0x8($sp)
    ctx->pc = 0x69d64cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x69d650: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x69d650u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x69d654: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x69d654u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69d658: 0x24498a30  addiu       $t1, $v0, -0x75D0
    ctx->pc = 0x69d658u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937136));
    // 0x69d65c: 0x81230000  lb          $v1, 0x0($t1)
    ctx->pc = 0x69d65cu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x908A30u));
    // 0x69d660: 0x81270001  lb          $a3, 0x1($t1)
    ctx->pc = 0x69d660u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x908A31u));
    // 0x69d664: 0x81280002  lb          $t0, 0x2($t1)
    ctx->pc = 0x69d664u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x908A32u));
    // 0x69d668: 0xa2a30000  sb          $v1, 0x0($s5)
    ctx->pc = 0x69d668u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x69d66c: 0xa2a70001  sb          $a3, 0x1($s5)
    ctx->pc = 0x69d66cu;
    WRITE8(ADD32(GPR_U32(ctx, 21), 1), (uint8_t)GPR_U32(ctx, 7));
    // 0x69d670: 0xa2a80002  sb          $t0, 0x2($s5)
    ctx->pc = 0x69d670u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 2), (uint8_t)GPR_U32(ctx, 8));
    // 0x69d674: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x69D674u;
    SET_GPR_U32(ctx, 31, 0x69D67Cu);
    ctx->pc = 0x69D678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69D674u;
    // 0x69d678: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x69D674u, 0x69D67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69D67Cu;
label_69d67c:
    // 0x69d67c: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x69d67cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x69d680: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x69d680u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x69d684: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x69d684u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x69d688: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x69d688u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x69d68c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x69d68cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x69d690: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x69d690u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x69d694: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x69d694u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x69d698: 0x0  nop
    ctx->pc = 0x69d698u;
    // NOP
    // 0x69d69c: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x69d69cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x69d6a0: 0x26108a40  addiu       $s0, $s0, -0x75C0
    ctx->pc = 0x69d6a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294937152));
    // 0x69d6a4: 0x24468a38  addiu       $a2, $v0, -0x75C8
    ctx->pc = 0x69d6a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937144));
    // 0x69d6a8: 0x88c30003  lwl         $v1, 0x3($a2)
    ctx->pc = 0x69d6a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x69d6ac: 0x98c30000  lwr         $v1, 0x0($a2)
    ctx->pc = 0x69d6acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x69d6b0: 0x80c40004  lb          $a0, 0x4($a2)
    ctx->pc = 0x69d6b0u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x908A3Cu));
    // 0x69d6b4: 0x80c50005  lb          $a1, 0x5($a2)
    ctx->pc = 0x69d6b4u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x908A3Du));
    // 0x69d6b8: 0xaac30003  swl         $v1, 0x3($s6)
    ctx->pc = 0x69d6b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x69d6bc: 0xbac30000  swr         $v1, 0x0($s6)
    ctx->pc = 0x69d6bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x69d6c0: 0xa2c40004  sb          $a0, 0x4($s6)
    ctx->pc = 0x69d6c0u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x69d6c4: 0xa2c50005  sb          $a1, 0x5($s6)
    ctx->pc = 0x69d6c4u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 5), (uint8_t)GPR_U32(ctx, 5));
    // 0x69d6c8: 0x80c30006  lb          $v1, 0x6($a2)
    ctx->pc = 0x69d6c8u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x908A3Eu));
    // 0x69d6cc: 0xa2c30006  sb          $v1, 0x6($s6)
    ctx->pc = 0x69d6ccu;
    WRITE8(ADD32(GPR_U32(ctx, 22), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x69d6d0: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x69D6D0u;
    SET_GPR_U32(ctx, 31, 0x69D6D8u);
    ctx->pc = 0x69D6D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69D6D0u;
    // 0x69d6d4: 0x46006302  mul.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x69D6D0u, 0x69D6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69D6D8u;
label_69d6d8:
    // 0x69d6d8: 0x8fa400d0  lw          $a0, 0xD0($sp)
    ctx->pc = 0x69d6d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x69d6dc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x69d6dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69d6e0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x69D6E0u;
    SET_GPR_U32(ctx, 31, 0x69D6E8u);
    ctx->pc = 0x69D6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69D6E0u;
    // 0x69d6e4: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x69D6E0u, 0x69D6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69D6E8u;
label_69d6e8:
    // 0x69d6e8: 0x10000099  b           . + 4 + (0x99 << 2)
    ctx->pc = 0x69D6E8u;
    {
        const bool branch_taken_0x69d6e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69D6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69D6E8u;
        // 0x69d6ec: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69d6e8) {
            ctx->pc = 0x69D950u;
            goto label_69d950;
        }
    }
    ctx->pc = 0x69D6F0u;
label_69d6f0:
    // 0x69d6f0: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x69d6f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69d6f4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x69d6f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x69d6f8: 0x24438a48  addiu       $v1, $v0, -0x75B8
    ctx->pc = 0x69d6f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937160));
    // 0x69d6fc: 0x88670003  lwl         $a3, 0x3($v1)
    ctx->pc = 0x69d6fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x69d700: 0x98670000  lwr         $a3, 0x0($v1)
    ctx->pc = 0x69d700u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x69d704: 0x80680004  lb          $t0, 0x4($v1)
    ctx->pc = 0x69d704u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x908A4Cu));
    // 0x69d708: 0xaa670003  swl         $a3, 0x3($s3)
    ctx->pc = 0x69d708u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x69d70c: 0xba670000  swr         $a3, 0x0($s3)
    ctx->pc = 0x69d70cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x69d710: 0xa2680004  sb          $t0, 0x4($s3)
    ctx->pc = 0x69d710u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 4), (uint8_t)GPR_U32(ctx, 8));
    // 0x69d714: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x69d714u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x69d718: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x69d718u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x69d71c: 0x26318a20  addiu       $s1, $s1, -0x75E0
    ctx->pc = 0x69d71cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294937120));
    // 0x69d720: 0xafa70010  sw          $a3, 0x10($sp)
    ctx->pc = 0x69d720u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 7));
    // 0x69d724: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x69d724u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69d728: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x69D728u;
    SET_GPR_U32(ctx, 31, 0x69D730u);
    ctx->pc = 0x69D72Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69D728u;
    // 0x69d72c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x69D728u, 0x69D730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69D730u;
label_69d730:
    // 0x69d730: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x69d730u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x69d734: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x69d734u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x69d738: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x69d738u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69d73c: 0x24478a28  addiu       $a3, $v0, -0x75D8
    ctx->pc = 0x69d73cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937128));
    // 0x69d740: 0x88e80003  lwl         $t0, 0x3($a3)
    ctx->pc = 0x69d740u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 8) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 8, (int32_t)merged); }
    // 0x69d744: 0x98e80000  lwr         $t0, 0x0($a3)
    ctx->pc = 0x69d744u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 8) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 8) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 8, merged64); }
    // 0x69d748: 0xaa880003  swl         $t0, 0x3($s4)
    ctx->pc = 0x69d748u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x69d74c: 0xba880000  swr         $t0, 0x0($s4)
    ctx->pc = 0x69d74cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x69d750: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x69D750u;
    SET_GPR_U32(ctx, 31, 0x69D758u);
    ctx->pc = 0x69D754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69D750u;
    // 0x69d754: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x69D750u, 0x69D758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69D758u;
label_69d758:
    // 0x69d758: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x69d758u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x69d75c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x69d75cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x69d760: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x69d760u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x69d764: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x69d764u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x69d768: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x69d768u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x69d76c: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x69d76cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x69d770: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x69d770u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x69d774: 0x0  nop
    ctx->pc = 0x69d774u;
    // NOP
    // 0x69d778: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x69d778u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x69d77c: 0x24448a50  addiu       $a0, $v0, -0x75B0
    ctx->pc = 0x69d77cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937168));
    // 0x69d780: 0x88880003  lwl         $t0, 0x3($a0)
    ctx->pc = 0x69d780u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 8) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 8, (int32_t)merged); }
    // 0x69d784: 0x98880000  lwr         $t0, 0x0($a0)
    ctx->pc = 0x69d784u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 8) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 8) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 8, merged64); }
    // 0x69d788: 0xaaa80003  swl         $t0, 0x3($s5)
    ctx->pc = 0x69d788u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x69d78c: 0xbaa80000  swr         $t0, 0x0($s5)
    ctx->pc = 0x69d78cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x69d790: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x69D790u;
    {
        const bool branch_taken_0x69d790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69D794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69D790u;
        // 0x69d794: 0x26108a40  addiu       $s0, $s0, -0x75C0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294937152));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69d790) {
            ctx->pc = 0x69D834u;
            goto label_69d834;
        }
    }
    ctx->pc = 0x69D798u;
label_69d798:
    // 0x69d798: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x69d798u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69d79c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x69d79cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x69d7a0: 0x24498a58  addiu       $t1, $v0, -0x75A8
    ctx->pc = 0x69d7a0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937176));
    // 0x69d7a4: 0x89230003  lwl         $v1, 0x3($t1)
    ctx->pc = 0x69d7a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x69d7a8: 0x99230000  lwr         $v1, 0x0($t1)
    ctx->pc = 0x69d7a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x69d7ac: 0xaa630003  swl         $v1, 0x3($s3)
    ctx->pc = 0x69d7acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x69d7b0: 0xba630000  swr         $v1, 0x0($s3)
    ctx->pc = 0x69d7b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x69d7b4: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x69d7b4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x69d7b8: 0x26318a20  addiu       $s1, $s1, -0x75E0
    ctx->pc = 0x69d7b8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294937120));
    // 0x69d7bc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x69d7bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x69d7c0: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x69d7c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x69d7c4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x69d7c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69d7c8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x69D7C8u;
    SET_GPR_U32(ctx, 31, 0x69D7D0u);
    ctx->pc = 0x69D7CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69D7C8u;
    // 0x69d7cc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x69D7C8u, 0x69D7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69D7D0u;
label_69d7d0:
    // 0x69d7d0: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x69d7d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x69d7d4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x69d7d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x69d7d8: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x69d7d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69d7dc: 0x24498a28  addiu       $t1, $v0, -0x75D8
    ctx->pc = 0x69d7dcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937128));
    // 0x69d7e0: 0x89230003  lwl         $v1, 0x3($t1)
    ctx->pc = 0x69d7e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x69d7e4: 0x99230000  lwr         $v1, 0x0($t1)
    ctx->pc = 0x69d7e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x69d7e8: 0xaa830003  swl         $v1, 0x3($s4)
    ctx->pc = 0x69d7e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x69d7ec: 0xba830000  swr         $v1, 0x0($s4)
    ctx->pc = 0x69d7ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x69d7f0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x69D7F0u;
    SET_GPR_U32(ctx, 31, 0x69D7F8u);
    ctx->pc = 0x69D7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69D7F0u;
    // 0x69d7f4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x69D7F0u, 0x69D7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69D7F8u;
label_69d7f8:
    // 0x69d7f8: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x69d7f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x69d7fc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x69d7fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x69d800: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x69d800u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x69d804: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x69d804u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x69d808: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x69d808u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x69d80c: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x69d80cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x69d810: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x69d810u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x69d814: 0x0  nop
    ctx->pc = 0x69d814u;
    // NOP
    // 0x69d818: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x69d818u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x69d81c: 0x26108a40  addiu       $s0, $s0, -0x75C0
    ctx->pc = 0x69d81cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294937152));
    // 0x69d820: 0x24468a50  addiu       $a2, $v0, -0x75B0
    ctx->pc = 0x69d820u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937168));
    // 0x69d824: 0x88c30003  lwl         $v1, 0x3($a2)
    ctx->pc = 0x69d824u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x69d828: 0x98c30000  lwr         $v1, 0x0($a2)
    ctx->pc = 0x69d828u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x69d82c: 0xaaa30003  swl         $v1, 0x3($s5)
    ctx->pc = 0x69d82cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x69d830: 0xbaa30000  swr         $v1, 0x0($s5)
    ctx->pc = 0x69d830u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_69d834:
    // 0x69d834: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x69D834u;
    SET_GPR_U32(ctx, 31, 0x69D83Cu);
    ctx->pc = 0x69D838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69D834u;
    // 0x69d838: 0x46006302  mul.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x69D834u, 0x69D83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69D83Cu;
label_69d83c:
    // 0x69d83c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x69d83cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69d840: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x69d840u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69d844: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x69D844u;
    SET_GPR_U32(ctx, 31, 0x69D84Cu);
    ctx->pc = 0x69D848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69D844u;
    // 0x69d848: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x69D844u, 0x69D84Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69D84Cu;
label_69d84c:
    // 0x69d84c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x69d84cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x69d850: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x69d850u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x69d854: 0x8fa400d0  lw          $a0, 0xD0($sp)
    ctx->pc = 0x69d854u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x69d858: 0x24628a30  addiu       $v0, $v1, -0x75D0
    ctx->pc = 0x69d858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937136));
    // 0x69d85c: 0x80470000  lb          $a3, 0x0($v0)
    ctx->pc = 0x69d85cu;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x908A30u));
    // 0x69d860: 0x80480001  lb          $t0, 0x1($v0)
    ctx->pc = 0x69d860u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x908A31u));
    // 0x69d864: 0x80490002  lb          $t1, 0x2($v0)
    ctx->pc = 0x69d864u;
    SET_GPR_S32(ctx, 9, (int8_t)FAST_READ8(0x908A32u));
    // 0x69d868: 0xa2c70000  sb          $a3, 0x0($s6)
    ctx->pc = 0x69d868u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x69d86c: 0xa2c80001  sb          $t0, 0x1($s6)
    ctx->pc = 0x69d86cu;
    WRITE8(ADD32(GPR_U32(ctx, 22), 1), (uint8_t)GPR_U32(ctx, 8));
    // 0x69d870: 0xa2c90002  sb          $t1, 0x2($s6)
    ctx->pc = 0x69d870u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 2), (uint8_t)GPR_U32(ctx, 9));
    // 0x69d874: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x69D874u;
    SET_GPR_U32(ctx, 31, 0x69D87Cu);
    ctx->pc = 0x69D878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69D874u;
    // 0x69d878: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x69D874u, 0x69D87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69D87Cu;
label_69d87c:
    // 0x69d87c: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x69D87Cu;
    {
        const bool branch_taken_0x69d87c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69D880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69D87Cu;
        // 0x69d880: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69d87c) {
            ctx->pc = 0x69D950u;
            goto label_69d950;
        }
    }
    ctx->pc = 0x69D884u;
label_69d884:
    // 0x69d884: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x69d884u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69d888: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x69d888u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x69d88c: 0x24498a60  addiu       $t1, $v0, -0x75A0
    ctx->pc = 0x69d88cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937184));
    // 0x69d890: 0x89230003  lwl         $v1, 0x3($t1)
    ctx->pc = 0x69d890u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x69d894: 0x99230000  lwr         $v1, 0x0($t1)
    ctx->pc = 0x69d894u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x69d898: 0x81270004  lb          $a3, 0x4($t1)
    ctx->pc = 0x69d898u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x908A64u));
    // 0x69d89c: 0xaa630003  swl         $v1, 0x3($s3)
    ctx->pc = 0x69d89cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x69d8a0: 0xba630000  swr         $v1, 0x0($s3)
    ctx->pc = 0x69d8a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x69d8a4: 0xa2670004  sb          $a3, 0x4($s3)
    ctx->pc = 0x69d8a4u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 4), (uint8_t)GPR_U32(ctx, 7));
    // 0x69d8a8: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x69d8a8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x69d8ac: 0x26108a20  addiu       $s0, $s0, -0x75E0
    ctx->pc = 0x69d8acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294937120));
    // 0x69d8b0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x69d8b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x69d8b4: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x69d8b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x69d8b8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x69d8b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69d8bc: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x69D8BCu;
    SET_GPR_U32(ctx, 31, 0x69D8C4u);
    ctx->pc = 0x69D8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69D8BCu;
    // 0x69d8c0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x69D8BCu, 0x69D8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69D8C4u;
label_69d8c4:
    // 0x69d8c4: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x69d8c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x69d8c8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x69d8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x69d8cc: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x69d8ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69d8d0: 0x24498a68  addiu       $t1, $v0, -0x7598
    ctx->pc = 0x69d8d0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937192));
    // 0x69d8d4: 0x89230003  lwl         $v1, 0x3($t1)
    ctx->pc = 0x69d8d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x69d8d8: 0x99230000  lwr         $v1, 0x0($t1)
    ctx->pc = 0x69d8d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x69d8dc: 0x81270004  lb          $a3, 0x4($t1)
    ctx->pc = 0x69d8dcu;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x908A6Cu));
    // 0x69d8e0: 0xaa830003  swl         $v1, 0x3($s4)
    ctx->pc = 0x69d8e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x69d8e4: 0xba830000  swr         $v1, 0x0($s4)
    ctx->pc = 0x69d8e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x69d8e8: 0xa2870004  sb          $a3, 0x4($s4)
    ctx->pc = 0x69d8e8u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 4), (uint8_t)GPR_U32(ctx, 7));
    // 0x69d8ec: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x69D8ECu;
    SET_GPR_U32(ctx, 31, 0x69D8F4u);
    ctx->pc = 0x69D8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69D8ECu;
    // 0x69d8f0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x69D8ECu, 0x69D8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69D8F4u;
label_69d8f4:
    // 0x69d8f4: 0x8fa60008  lw          $a2, 0x8($sp)
    ctx->pc = 0x69d8f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x69d8f8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x69d8f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x69d8fc: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x69d8fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69d900: 0x24498a70  addiu       $t1, $v0, -0x7590
    ctx->pc = 0x69d900u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937200));
    // 0x69d904: 0x89230003  lwl         $v1, 0x3($t1)
    ctx->pc = 0x69d904u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x69d908: 0x99230000  lwr         $v1, 0x0($t1)
    ctx->pc = 0x69d908u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x69d90c: 0xaaa30003  swl         $v1, 0x3($s5)
    ctx->pc = 0x69d90cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x69d910: 0xbaa30000  swr         $v1, 0x0($s5)
    ctx->pc = 0x69d910u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x69d914: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x69D914u;
    SET_GPR_U32(ctx, 31, 0x69D91Cu);
    ctx->pc = 0x69D918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69D914u;
    // 0x69d918: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x69D914u, 0x69D91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69D91Cu;
label_69d91c:
    // 0x69d91c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x69d91cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x69d920: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x69d920u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x69d924: 0x8fa400d0  lw          $a0, 0xD0($sp)
    ctx->pc = 0x69d924u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x69d928: 0x24698a78  addiu       $t1, $v1, -0x7588
    ctx->pc = 0x69d928u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937208));
    // 0x69d92c: 0x89220003  lwl         $v0, 0x3($t1)
    ctx->pc = 0x69d92cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x69d930: 0x99220000  lwr         $v0, 0x0($t1)
    ctx->pc = 0x69d930u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x69d934: 0x81270004  lb          $a3, 0x4($t1)
    ctx->pc = 0x69d934u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x908A7Cu));
    // 0x69d938: 0xaac20003  swl         $v0, 0x3($s6)
    ctx->pc = 0x69d938u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x69d93c: 0xbac20000  swr         $v0, 0x0($s6)
    ctx->pc = 0x69d93cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x69d940: 0xa2c70004  sb          $a3, 0x4($s6)
    ctx->pc = 0x69d940u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 4), (uint8_t)GPR_U32(ctx, 7));
    // 0x69d944: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x69D944u;
    SET_GPR_U32(ctx, 31, 0x69D94Cu);
    ctx->pc = 0x69D948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69D944u;
    // 0x69d948: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x69D944u, 0x69D94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69D94Cu;
label_69d94c:
    // 0x69d94c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x69d94cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_69d950:
    // 0x69d950: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x69d950u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x69d954: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x69d954u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x69d958: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x69d958u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x69d95c: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x69d95cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x69d960: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x69d960u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x69d964: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x69d964u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x69d968: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x69d968u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x69d96c: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x69d96cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x69d970: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x69d970u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x69d974: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x69d974u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x69d978: 0x3e00008  jr          $ra
    ctx->pc = 0x69D978u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69D97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69D978u;
        // 0x69d97c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69D978u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69D980u;
}
