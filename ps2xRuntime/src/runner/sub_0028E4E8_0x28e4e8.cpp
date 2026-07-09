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

// Function: sub_0028E4E8
// Address: 0x28e4e8 - 0x28e7d0
void sub_0028E4E8_0x28e4e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028E4E8_0x28e4e8");
#endif

    switch (ctx->pc) {
        case 0x28e564u: goto label_28e564;
        case 0x28e5b0u: goto label_28e5b0;
        case 0x28e610u: goto label_28e610;
        case 0x28e628u: goto label_28e628;
        case 0x28e69cu: goto label_28e69c;
        case 0x28e6b0u: goto label_28e6b0;
        case 0x28e6d4u: goto label_28e6d4;
        case 0x28e6ecu: goto label_28e6ec;
        case 0x28e738u: goto label_28e738;
        case 0x28e760u: goto label_28e760;
        case 0x28e7a0u: goto label_28e7a0;
        default: break;
    }

    ctx->pc = 0x28e4e8u;

    // 0x28e4e8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x28e4e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x28e4ec: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x28e4ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x28e4f0: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x28e4f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x28e4f4: 0x3c100016  lui         $s0, 0x16
    ctx->pc = 0x28e4f4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)22 << 16));
    // 0x28e4f8: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x28e4f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x28e4fc: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x28e4fcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x28e500: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x28e500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x28e504: 0x3093ffff  andi        $s3, $a0, 0xFFFF
    ctx->pc = 0x28e504u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x28e508: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x28e508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x28e50c: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x28e50cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28e510: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x28e510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x28e514: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x28e514u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28e518: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x28e518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x28e51c: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x28e51cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x28e520: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x28e520u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x28e524: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x28e524u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28e528: 0x26084da0  addiu       $t0, $s0, 0x4DA0
    ctx->pc = 0x28e528u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 19872));
    // 0x28e52c: 0x69020007  ldl         $v0, 0x7($t0)
    ctx->pc = 0x28e52cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x28e530: 0x6d020000  ldr         $v0, 0x0($t0)
    ctx->pc = 0x28e530u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x28e534: 0x8903000b  lwl         $v1, 0xB($t0)
    ctx->pc = 0x28e534u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x28e538: 0x99030008  lwr         $v1, 0x8($t0)
    ctx->pc = 0x28e538u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x28e53c: 0x8107000c  lb          $a3, 0xC($t0)
    ctx->pc = 0x28e53cu;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x164DACu));
    // 0x28e540: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x28e540u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x28e544: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x28e544u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x28e548: 0xaba3000b  swl         $v1, 0xB($sp)
    ctx->pc = 0x28e548u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x28e54c: 0xbba30008  swr         $v1, 0x8($sp)
    ctx->pc = 0x28e54cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x28e550: 0xa3a7000c  sb          $a3, 0xC($sp)
    ctx->pc = 0x28e550u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 7));
    // 0x28e554: 0x8102000d  lb          $v0, 0xD($t0)
    ctx->pc = 0x28e554u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x164DADu));
    // 0x28e558: 0xa3a2000d  sb          $v0, 0xD($sp)
    ctx->pc = 0x28e558u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 2));
    // 0x28e55c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x28E55Cu;
    SET_GPR_U32(ctx, 31, 0x28E564u);
    ctx->pc = 0x28E560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28E55Cu;
    // 0x28e560: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x28E55Cu, 0x28E564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28E564u;
label_28e564:
    // 0x28e564: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x28e564u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28e568: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x28e568u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x28e56c: 0x27a4002e  addiu       $a0, $sp, 0x2E
    ctx->pc = 0x28e56cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 46));
    // 0x28e570: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x28e570u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28e574: 0x26084da0  addiu       $t0, $s0, 0x4DA0
    ctx->pc = 0x28e574u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 19872));
    // 0x28e578: 0x69020007  ldl         $v0, 0x7($t0)
    ctx->pc = 0x28e578u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x28e57c: 0x6d020000  ldr         $v0, 0x0($t0)
    ctx->pc = 0x28e57cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x28e580: 0x8903000b  lwl         $v1, 0xB($t0)
    ctx->pc = 0x28e580u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x28e584: 0x99030008  lwr         $v1, 0x8($t0)
    ctx->pc = 0x28e584u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x28e588: 0x8107000c  lb          $a3, 0xC($t0)
    ctx->pc = 0x28e588u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x28e58c: 0xb3a20027  sdl         $v0, 0x27($sp)
    ctx->pc = 0x28e58cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x28e590: 0xb7a20020  sdr         $v0, 0x20($sp)
    ctx->pc = 0x28e590u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x28e594: 0xaba3002b  swl         $v1, 0x2B($sp)
    ctx->pc = 0x28e594u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 43); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x28e598: 0xbba30028  swr         $v1, 0x28($sp)
    ctx->pc = 0x28e598u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 40); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x28e59c: 0xa3a7002c  sb          $a3, 0x2C($sp)
    ctx->pc = 0x28e59cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 44), (uint8_t)GPR_U32(ctx, 7));
    // 0x28e5a0: 0x8102000d  lb          $v0, 0xD($t0)
    ctx->pc = 0x28e5a0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 13)));
    // 0x28e5a4: 0xa3a2002d  sb          $v0, 0x2D($sp)
    ctx->pc = 0x28e5a4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 45), (uint8_t)GPR_U32(ctx, 2));
    // 0x28e5a8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x28E5A8u;
    SET_GPR_U32(ctx, 31, 0x28E5B0u);
    ctx->pc = 0x28E5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28E5A8u;
    // 0x28e5ac: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x28E5A8u, 0x28E5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28E5B0u;
label_28e5b0:
    // 0x28e5b0: 0x16600027  bnez        $s3, . + 4 + (0x27 << 2)
    ctx->pc = 0x28E5B0u;
    {
        const bool branch_taken_0x28e5b0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x28E5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E5B0u;
        // 0x28e5b4: 0xafa00030  sw          $zero, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e5b0) {
            ctx->pc = 0x28E650u;
            goto label_28e650;
        }
    }
    ctx->pc = 0x28E5B8u;
    // 0x28e5b8: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x28e5b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x28e5bc: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x28e5bcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28e5c0: 0x24445be8  addiu       $a0, $v0, 0x5BE8
    ctx->pc = 0x28e5c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 23528));
    // 0x28e5c4: 0x90850044  lbu         $a1, 0x44($a0)
    ctx->pc = 0x28e5c4u;
    SET_GPR_U32(ctx, 5, (uint8_t)FAST_READ8(0x885C2Cu));
    // 0x28e5c8: 0x90820045  lbu         $v0, 0x45($a0)
    ctx->pc = 0x28e5c8u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x885C2Du));
    // 0x28e5cc: 0x225182b  sltu        $v1, $s1, $a1
    ctx->pc = 0x28e5ccu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x28e5d0: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x28e5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x28e5d4: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x28E5D4u;
    {
        const bool branch_taken_0x28e5d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x28E5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E5D4u;
        // 0x28e5d8: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e5d4) {
            ctx->pc = 0x28E5F4u;
            goto label_28e5f4;
        }
    }
    ctx->pc = 0x28E5DCu;
    // 0x28e5dc: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x28e5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x28e5e0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x28e5e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28e5e4: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x28e5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x28e5e8: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x28e5e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x28e5ec: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x28E5ECu;
    {
        const bool branch_taken_0x28e5ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28E5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E5ECu;
        // 0x28e5f0: 0x8c440010  lw          $a0, 0x10($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e5ec) {
            ctx->pc = 0x28E694u;
            goto label_28e694;
        }
    }
    ctx->pc = 0x28E5F4u;
label_28e5f4:
    // 0x28e5f4: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x28e5f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x28e5f8: 0x1040005b  beqz        $v0, . + 4 + (0x5B << 2)
    ctx->pc = 0x28E5F8u;
    {
        const bool branch_taken_0x28e5f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28E5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E5F8u;
        // 0x28e5fc: 0x2251023  subu        $v0, $s1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e5f8) {
            ctx->pc = 0x28E768u;
            goto label_28e768;
        }
    }
    ctx->pc = 0x28E600u;
    // 0x28e600: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x28e600u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x28e604: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x28e604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x28e608: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x28E608u;
    SET_GPR_U32(ctx, 31, 0x28E610u);
    ctx->pc = 0x28E60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28E608u;
    // 0x28e60c: 0x8c51001c  lw          $s1, 0x1C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x28E608u, 0x28E610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28E610u;
label_28e610:
    // 0x28e610: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x28e610u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28e614: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x28e614u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28e618: 0x24a56530  addiu       $a1, $a1, 0x6530
    ctx->pc = 0x28e618u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25904));
    // 0x28e61c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x28e61cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28e620: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x28E620u;
    SET_GPR_U32(ctx, 31, 0x28E628u);
    ctx->pc = 0x28E624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28E620u;
    // 0x28e624: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x28E620u, 0x28E628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28E628u;
label_28e628:
    // 0x28e628: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x28e628u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x28e62c: 0x38620096  xori        $v0, $v1, 0x96
    ctx->pc = 0x28e62cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)150);
    // 0x28e630: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x28e630u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x28e634: 0x10540035  beq         $v0, $s4, . + 4 + (0x35 << 2)
    ctx->pc = 0x28E634u;
    {
        const bool branch_taken_0x28e634 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x28E638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E634u;
        // 0x28e638: 0x386200af  xori        $v0, $v1, 0xAF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)175);
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e634) {
            ctx->pc = 0x28E70Cu;
            goto label_28e70c;
        }
    }
    ctx->pc = 0x28E63Cu;
    // 0x28e63c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x28e63cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x28e640: 0x10540033  beq         $v0, $s4, . + 4 + (0x33 << 2)
    ctx->pc = 0x28E640u;
    {
        const bool branch_taken_0x28e640 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x28E644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E640u;
        // 0x28e644: 0x230001a  div         $zero, $s1, $s0 (Delay Slot)
        { int32_t divisor = GPR_S32(ctx, 16);    int32_t dividend = GPR_S32(ctx, 17);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e640) {
            ctx->pc = 0x28E710u;
            goto label_28e710;
        }
    }
    ctx->pc = 0x28E648u;
    // 0x28e648: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x28E648u;
    {
        const bool branch_taken_0x28e648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28E64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E648u;
        // 0x28e64c: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e648) {
            ctx->pc = 0x28E744u;
            goto label_28e744;
        }
    }
    ctx->pc = 0x28E650u;
label_28e650:
    // 0x28e650: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x28e650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28e654: 0x56620049  bnel        $s3, $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x28E654u;
    {
        const bool branch_taken_0x28e654 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x28e654) {
            ctx->pc = 0x28E658u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28E654u;
            // 0x28e658: 0x3c020016  lui         $v0, 0x16 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28E77Cu;
            goto label_28e77c;
        }
    }
    ctx->pc = 0x28E65Cu;
    // 0x28e65c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x28e65cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x28e660: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x28e660u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28e664: 0x24445be8  addiu       $a0, $v0, 0x5BE8
    ctx->pc = 0x28e664u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 23528));
    // 0x28e668: 0x90850046  lbu         $a1, 0x46($a0)
    ctx->pc = 0x28e668u;
    SET_GPR_U32(ctx, 5, (uint8_t)FAST_READ8(0x885C2Eu));
    // 0x28e66c: 0x90820047  lbu         $v0, 0x47($a0)
    ctx->pc = 0x28e66cu;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x885C2Fu));
    // 0x28e670: 0x225182b  sltu        $v1, $s1, $a1
    ctx->pc = 0x28e670u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x28e674: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x28e674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x28e678: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x28E678u;
    {
        const bool branch_taken_0x28e678 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x28E67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E678u;
        // 0x28e67c: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e678) {
            ctx->pc = 0x28E6B8u;
            goto label_28e6b8;
        }
    }
    ctx->pc = 0x28E680u;
    // 0x28e680: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x28e680u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x28e684: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x28e684u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28e688: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x28e688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x28e68c: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x28e68cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x28e690: 0x8c44002c  lw          $a0, 0x2C($v0)
    ctx->pc = 0x28e690u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_28e694:
    // 0x28e694: 0xc1b8192  jal         func_6E0648
    ctx->pc = 0x28E694u;
    SET_GPR_U32(ctx, 31, 0x28E69Cu);
    ctx->pc = 0x6E0648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E0648u, 0x28E694u, 0x28E69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28E69Cu;
label_28e69c:
    // 0x28e69c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x28e69cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x28e6a0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x28e6a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28e6a4: 0x24a5cf20  addiu       $a1, $a1, -0x30E0
    ctx->pc = 0x28e6a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954784));
    // 0x28e6a8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x28E6A8u;
    SET_GPR_U32(ctx, 31, 0x28E6B0u);
    ctx->pc = 0x28E6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28E6A8u;
    // 0x28e6ac: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x28E6A8u, 0x28E6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28E6B0u;
label_28e6b0:
    // 0x28e6b0: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x28E6B0u;
    {
        const bool branch_taken_0x28e6b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28E6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E6B0u;
        // 0x28e6b4: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e6b0) {
            ctx->pc = 0x28E794u;
            goto label_28e794;
        }
    }
    ctx->pc = 0x28E6B8u;
label_28e6b8:
    // 0x28e6b8: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x28e6b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x28e6bc: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x28E6BCu;
    {
        const bool branch_taken_0x28e6bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28E6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E6BCu;
        // 0x28e6c0: 0x2251023  subu        $v0, $s1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e6bc) {
            ctx->pc = 0x28E768u;
            goto label_28e768;
        }
    }
    ctx->pc = 0x28E6C4u;
    // 0x28e6c4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x28e6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x28e6c8: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x28e6c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x28e6cc: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x28E6CCu;
    SET_GPR_U32(ctx, 31, 0x28E6D4u);
    ctx->pc = 0x28E6D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28E6CCu;
    // 0x28e6d0: 0x8c510038  lw          $s1, 0x38($v0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x28E6CCu, 0x28E6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28E6D4u;
label_28e6d4:
    // 0x28e6d4: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x28e6d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28e6d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x28e6d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28e6dc: 0x24a56530  addiu       $a1, $a1, 0x6530
    ctx->pc = 0x28e6dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25904));
    // 0x28e6e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x28e6e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28e6e4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x28E6E4u;
    SET_GPR_U32(ctx, 31, 0x28E6ECu);
    ctx->pc = 0x28E6E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28E6E4u;
    // 0x28e6e8: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x28E6E4u, 0x28E6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28E6ECu;
label_28e6ec:
    // 0x28e6ec: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x28e6ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x28e6f0: 0x38620096  xori        $v0, $v1, 0x96
    ctx->pc = 0x28e6f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)150);
    // 0x28e6f4: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x28e6f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x28e6f8: 0x10540004  beq         $v0, $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x28E6F8u;
    {
        const bool branch_taken_0x28e6f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x28E6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E6F8u;
        // 0x28e6fc: 0x386200af  xori        $v0, $v1, 0xAF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)175);
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e6f8) {
            ctx->pc = 0x28E70Cu;
            goto label_28e70c;
        }
    }
    ctx->pc = 0x28E700u;
    // 0x28e700: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x28e700u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x28e704: 0x5454000e  bnel        $v0, $s4, . + 4 + (0xE << 2)
    ctx->pc = 0x28E704u;
    {
        const bool branch_taken_0x28e704 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x28e704) {
            ctx->pc = 0x28E708u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28E704u;
            // 0x28e708: 0x230001a  div         $zero, $s1, $s0 (Delay Slot)
            { int32_t divisor = GPR_S32(ctx, 16);    int32_t dividend = GPR_S32(ctx, 17);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
            ctx->in_delay_slot = false;
            ctx->pc = 0x28E740u;
            goto label_28e740;
        }
    }
    ctx->pc = 0x28E70Cu;
label_28e70c:
    // 0x28e70c: 0x230001a  div         $zero, $s1, $s0
    ctx->pc = 0x28e70cu;
    { int32_t divisor = GPR_S32(ctx, 16);    int32_t dividend = GPR_S32(ctx, 17);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_28e710:
    // 0x28e710: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x28E710u;
    {
        const bool branch_taken_0x28e710 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x28e710) {
            ctx->pc = 0x28E714u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28E710u;
            // 0x28e714: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x28E718u;
            goto label_28e718;
        }
    }
    ctx->pc = 0x28E718u;
label_28e718:
    // 0x28e718: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x28e718u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28e71c: 0x24a56598  addiu       $a1, $a1, 0x6598
    ctx->pc = 0x28e71cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26008));
    // 0x28e720: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x28e720u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28e724: 0x3012  mflo        $a2
    ctx->pc = 0x28e724u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x28e728: 0x3810  mfhi        $a3
    ctx->pc = 0x28e728u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x28e72c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x28e72cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x28e730: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x28E730u;
    SET_GPR_U32(ctx, 31, 0x28E738u);
    ctx->pc = 0x28E734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28E730u;
    // 0x28e734: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x28E730u, 0x28E738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28E738u;
label_28e738:
    // 0x28e738: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x28E738u;
    {
        const bool branch_taken_0x28e738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28E73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E738u;
        // 0x28e73c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e738) {
            ctx->pc = 0x28E794u;
            goto label_28e794;
        }
    }
    ctx->pc = 0x28E740u;
label_28e740:
    // 0x28e740: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x28e740u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
label_28e744:
    // 0x28e744: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x28E744u;
    {
        const bool branch_taken_0x28e744 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x28e744) {
            ctx->pc = 0x28E748u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28E744u;
            // 0x28e748: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x28E74Cu;
            goto label_28e74c;
        }
    }
    ctx->pc = 0x28E74Cu;
label_28e74c:
    // 0x28e74c: 0x24a565a8  addiu       $a1, $a1, 0x65A8
    ctx->pc = 0x28e74cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26024));
    // 0x28e750: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x28e750u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28e754: 0x3012  mflo        $a2
    ctx->pc = 0x28e754u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x28e758: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x28E758u;
    SET_GPR_U32(ctx, 31, 0x28E760u);
    ctx->pc = 0x28E75Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28E758u;
    // 0x28e75c: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x28E758u, 0x28E760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28E760u;
label_28e760:
    // 0x28e760: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x28E760u;
    {
        const bool branch_taken_0x28e760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28E764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E760u;
        // 0x28e764: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e760) {
            ctx->pc = 0x28E794u;
            goto label_28e794;
        }
    }
    ctx->pc = 0x28E768u;
label_28e768:
    // 0x28e768: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x28e768u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x28e76c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x28e76cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28e770: 0x9462cf18  lhu         $v0, -0x30E8($v1)
    ctx->pc = 0x28e770u;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x90CF18u));
    // 0x28e774: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x28E774u;
    {
        const bool branch_taken_0x28e774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28E778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E774u;
        // 0x28e778: 0xa7a20000  sh          $v0, 0x0($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e774) {
            ctx->pc = 0x28E790u;
            goto label_28e790;
        }
    }
    ctx->pc = 0x28E77Cu;
label_28e77c:
    // 0x28e77c: 0x244365b8  addiu       $v1, $v0, 0x65B8
    ctx->pc = 0x28e77cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 26040));
    // 0x28e780: 0xdc4465b8  ld          $a0, 0x65B8($v0)
    ctx->pc = 0x28e780u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 2), 26040)));
    // 0x28e784: 0x90650008  lbu         $a1, 0x8($v1)
    ctx->pc = 0x28e784u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x28e788: 0xffa40000  sd          $a0, 0x0($sp)
    ctx->pc = 0x28e788u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 4));
    // 0x28e78c: 0xa3a50008  sb          $a1, 0x8($sp)
    ctx->pc = 0x28e78cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 5));
label_28e790:
    // 0x28e790: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x28e790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_28e794:
    // 0x28e794: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x28e794u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28e798: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x28E798u;
    SET_GPR_U32(ctx, 31, 0x28E7A0u);
    ctx->pc = 0x28E79Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28E798u;
    // 0x28e79c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x28E798u, 0x28E7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28E7A0u;
label_28e7a0:
    // 0x28e7a0: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x28e7a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28e7a4: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x28e7a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x28e7a8: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x28e7a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x28e7ac: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x28e7acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x28e7b0: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x28e7b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x28e7b4: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x28e7b4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x28e7b8: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x28e7b8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x28e7bc: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x28e7bcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x28e7c0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x28e7c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x28e7c4: 0x3e00008  jr          $ra
    ctx->pc = 0x28E7C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28E7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E7C4u;
        // 0x28e7c8: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28E7C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28E7CCu;
    // 0x28e7cc: 0x0  nop
    ctx->pc = 0x28e7ccu;
    // NOP
}
