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

// Function: sub_0022E388
// Address: 0x22e388 - 0x22e4c0
void sub_0022E388_0x22e388(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022E388_0x22e388");
#endif

    switch (ctx->pc) {
        case 0x22e3ecu: goto label_22e3ec;
        case 0x22e454u: goto label_22e454;
        case 0x22e470u: goto label_22e470;
        case 0x22e484u: goto label_22e484;
        case 0x22e4a0u: goto label_22e4a0;
        default: break;
    }

    ctx->pc = 0x22e388u;

    // 0x22e388: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x22e388u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x22e38c: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x22e38cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x22e390: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x22e390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x22e394: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x22e394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x22e398: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x22e398u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x22e39c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x22e39cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x22e3a0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x22e3a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22e3a4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x22e3a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x22e3a8: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x22e3a8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22e3ac: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x22e3acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x22e3b0: 0x37a4000b  ori         $a0, $sp, 0xB
    ctx->pc = 0x22e3b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)11);
    // 0x22e3b4: 0x24497cc8  addiu       $t1, $v0, 0x7CC8
    ctx->pc = 0x22e3b4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 31944));
    // 0x22e3b8: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x22e3b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x22e3bc: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x22e3bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x22e3c0: 0x81270008  lb          $a3, 0x8($t1)
    ctx->pc = 0x22e3c0u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x147CD0u));
    // 0x22e3c4: 0x81280009  lb          $t0, 0x9($t1)
    ctx->pc = 0x22e3c4u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x147CD1u));
    // 0x22e3c8: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x22e3c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x22e3cc: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x22e3ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x22e3d0: 0xa3a70008  sb          $a3, 0x8($sp)
    ctx->pc = 0x22e3d0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 7));
    // 0x22e3d4: 0xa3a80009  sb          $t0, 0x9($sp)
    ctx->pc = 0x22e3d4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 9), (uint8_t)GPR_U32(ctx, 8));
    // 0x22e3d8: 0x8123000a  lb          $v1, 0xA($t1)
    ctx->pc = 0x22e3d8u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x147CD2u));
    // 0x22e3dc: 0xa3a3000a  sb          $v1, 0xA($sp)
    ctx->pc = 0x22e3dcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 10), (uint8_t)GPR_U32(ctx, 3));
    // 0x22e3e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x22e3e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22e3e4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x22E3E4u;
    SET_GPR_U32(ctx, 31, 0x22E3ECu);
    ctx->pc = 0x22E3E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22E3E4u;
    // 0x22e3e8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x22E3E4u, 0x22E3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E3ECu;
label_22e3ec:
    // 0x22e3ec: 0x9782db98  lhu         $v0, -0x2468($gp)
    ctx->pc = 0x22e3ecu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294957976)));
    // 0x22e3f0: 0x3c030014  lui         $v1, 0x14
    ctx->pc = 0x22e3f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20 << 16));
    // 0x22e3f4: 0x24677480  addiu       $a3, $v1, 0x7480
    ctx->pc = 0x22e3f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 29824));
    // 0x22e3f8: 0x68e40007  ldl         $a0, 0x7($a3)
    ctx->pc = 0x22e3f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x22e3fc: 0x6ce40000  ldr         $a0, 0x0($a3)
    ctx->pc = 0x22e3fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x22e400: 0x88e5000b  lwl         $a1, 0xB($a3)
    ctx->pc = 0x22e400u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x22e404: 0x98e50008  lwr         $a1, 0x8($a3)
    ctx->pc = 0x22e404u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x22e408: 0x80e6000c  lb          $a2, 0xC($a3)
    ctx->pc = 0x22e408u;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x14748Cu));
    // 0x22e40c: 0xb3a40017  sdl         $a0, 0x17($sp)
    ctx->pc = 0x22e40cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x22e410: 0xb7a40010  sdr         $a0, 0x10($sp)
    ctx->pc = 0x22e410u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x22e414: 0xaba5001b  swl         $a1, 0x1B($sp)
    ctx->pc = 0x22e414u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 27); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x22e418: 0xbba50018  swr         $a1, 0x18($sp)
    ctx->pc = 0x22e418u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x22e41c: 0xa3a6001c  sb          $a2, 0x1C($sp)
    ctx->pc = 0x22e41cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 28), (uint8_t)GPR_U32(ctx, 6));
    // 0x22e420: 0x80e4000d  lb          $a0, 0xD($a3)
    ctx->pc = 0x22e420u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x14748Du));
    // 0x22e424: 0xa3a4001d  sb          $a0, 0x1D($sp)
    ctx->pc = 0x22e424u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 29), (uint8_t)GPR_U32(ctx, 4));
    // 0x22e428: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x22e428u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x22e42c: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x22E42Cu;
    {
        const bool branch_taken_0x22e42c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E42Cu;
        // 0x22e430: 0x27b10010  addiu       $s1, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e42c) {
            ctx->pc = 0x22E48Cu;
            goto label_22e48c;
        }
    }
    ctx->pc = 0x22E434u;
    // 0x22e434: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x22e434u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x22e438: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22e438u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22e43c: 0x24424788  addiu       $v0, $v0, 0x4788
    ctx->pc = 0x22e43cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18312));
    // 0x22e440: 0x24a57cd8  addiu       $a1, $a1, 0x7CD8
    ctx->pc = 0x22e440u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31960));
    // 0x22e444: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x22e444u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22e448: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22e448u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22e44c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22E44Cu;
    SET_GPR_U32(ctx, 31, 0x22E454u);
    ctx->pc = 0x22E450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22E44Cu;
    // 0x22e450: 0xa4500004  sh          $s0, 0x4($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22E44Cu, 0x22E454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E454u;
label_22e454:
    // 0x22e454: 0x8f88db78  lw          $t0, -0x2488($gp)
    ctx->pc = 0x22e454u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957944)));
    // 0x22e458: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22e458u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22e45c: 0x24a57560  addiu       $a1, $a1, 0x7560
    ctx->pc = 0x22e45cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30048));
    // 0x22e460: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22e460u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22e464: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x22e464u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22e468: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22E468u;
    SET_GPR_U32(ctx, 31, 0x22E470u);
    ctx->pc = 0x22E46Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22E468u;
    // 0x22e46c: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22E468u, 0x22E470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E470u;
label_22e470:
    // 0x22e470: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x22e470u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22e474: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x22e474u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22e478: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x22e478u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22e47c: 0xc1b81b0  jal         func_6E06C0
    ctx->pc = 0x22E47Cu;
    SET_GPR_U32(ctx, 31, 0x22E484u);
    ctx->pc = 0x22E480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22E47Cu;
    // 0x22e480: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E06C0u, 0x22E47Cu, 0x22E484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E484u;
label_22e484:
    // 0x22e484: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x22E484u;
    {
        const bool branch_taken_0x22e484 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E484u;
        // 0x22e488: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e484) {
            ctx->pc = 0x22E4A4u;
            goto label_22e4a4;
        }
    }
    ctx->pc = 0x22E48Cu;
label_22e48c:
    // 0x22e48c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x22e48cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x22e490: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x22e490u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22e494: 0x24a5b278  addiu       $a1, $a1, -0x4D88
    ctx->pc = 0x22e494u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947448));
    // 0x22e498: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x22E498u;
    SET_GPR_U32(ctx, 31, 0x22E4A0u);
    ctx->pc = 0x22E49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22E498u;
    // 0x22e49c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x22E498u, 0x22E4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E4A0u;
label_22e4a0:
    // 0x22e4a0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x22e4a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_22e4a4:
    // 0x22e4a4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x22e4a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x22e4a8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x22e4a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22e4ac: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x22e4acu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22e4b0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x22e4b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22e4b4: 0x3e00008  jr          $ra
    ctx->pc = 0x22E4B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22E4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E4B4u;
        // 0x22e4b8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E4B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22E4BCu;
    // 0x22e4bc: 0x0  nop
    ctx->pc = 0x22e4bcu;
    // NOP
}
