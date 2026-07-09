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

// Function: FUN_006984f8
// Address: 0x6984f8 - 0x6985f8
void FUN_006984f8_0x6984f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006984f8_0x6984f8");
#endif

    switch (ctx->pc) {
        case 0x698560u: goto label_698560;
        case 0x6985a8u: goto label_6985a8;
        case 0x6985c4u: goto label_6985c4;
        case 0x6985d8u: goto label_6985d8;
        default: break;
    }

    ctx->pc = 0x6984f8u;

    // 0x6984f8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x6984f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x6984fc: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x6984fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x698500: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x698500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x698504: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x698504u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x698508: 0x3c10008e  lui         $s0, 0x8E
    ctx->pc = 0x698508u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)142 << 16));
    // 0x69850c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x69850cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x698510: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x698510u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x698514: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x698514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x698518: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x698518u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69851c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x69851cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x698520: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x698520u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x698524: 0x2608edd0  addiu       $t0, $s0, -0x1230
    ctx->pc = 0x698524u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 4294962640));
    // 0x698528: 0x69020007  ldl         $v0, 0x7($t0)
    ctx->pc = 0x698528u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x69852c: 0x6d020000  ldr         $v0, 0x0($t0)
    ctx->pc = 0x69852cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x698530: 0x8903000b  lwl         $v1, 0xB($t0)
    ctx->pc = 0x698530u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x698534: 0x99030008  lwr         $v1, 0x8($t0)
    ctx->pc = 0x698534u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x698538: 0x8107000c  lb          $a3, 0xC($t0)
    ctx->pc = 0x698538u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x8DEDDCu));
    // 0x69853c: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x69853cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x698540: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x698540u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x698544: 0xaba3000b  swl         $v1, 0xB($sp)
    ctx->pc = 0x698544u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x698548: 0xbba30008  swr         $v1, 0x8($sp)
    ctx->pc = 0x698548u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x69854c: 0xa3a7000c  sb          $a3, 0xC($sp)
    ctx->pc = 0x69854cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 7));
    // 0x698550: 0x8102000d  lb          $v0, 0xD($t0)
    ctx->pc = 0x698550u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x8DEDDDu));
    // 0x698554: 0xa3a2000d  sb          $v0, 0xD($sp)
    ctx->pc = 0x698554u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 2));
    // 0x698558: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x698558u;
    SET_GPR_U32(ctx, 31, 0x698560u);
    ctx->pc = 0x69855Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x698558u;
    // 0x69855c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x698558u, 0x698560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x698560u;
label_698560:
    // 0x698560: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x698560u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x698564: 0x2608edd0  addiu       $t0, $s0, -0x1230
    ctx->pc = 0x698564u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 4294962640));
    // 0x698568: 0x69020007  ldl         $v0, 0x7($t0)
    ctx->pc = 0x698568u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x69856c: 0x6d020000  ldr         $v0, 0x0($t0)
    ctx->pc = 0x69856cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x698570: 0x8903000b  lwl         $v1, 0xB($t0)
    ctx->pc = 0x698570u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x698574: 0x99030008  lwr         $v1, 0x8($t0)
    ctx->pc = 0x698574u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x698578: 0x8107000c  lb          $a3, 0xC($t0)
    ctx->pc = 0x698578u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x69857c: 0xb3a20027  sdl         $v0, 0x27($sp)
    ctx->pc = 0x69857cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x698580: 0xb7a20020  sdr         $v0, 0x20($sp)
    ctx->pc = 0x698580u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x698584: 0xaba3002b  swl         $v1, 0x2B($sp)
    ctx->pc = 0x698584u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 43); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x698588: 0xbba30028  swr         $v1, 0x28($sp)
    ctx->pc = 0x698588u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 40); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x69858c: 0xa3a7002c  sb          $a3, 0x2C($sp)
    ctx->pc = 0x69858cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 44), (uint8_t)GPR_U32(ctx, 7));
    // 0x698590: 0x8102000d  lb          $v0, 0xD($t0)
    ctx->pc = 0x698590u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 13)));
    // 0x698594: 0xa3a2002d  sb          $v0, 0x2D($sp)
    ctx->pc = 0x698594u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 45), (uint8_t)GPR_U32(ctx, 2));
    // 0x698598: 0x27a4002e  addiu       $a0, $sp, 0x2E
    ctx->pc = 0x698598u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 46));
    // 0x69859c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x69859cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6985a0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6985A0u;
    SET_GPR_U32(ctx, 31, 0x6985A8u);
    ctx->pc = 0x6985A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6985A0u;
    // 0x6985a4: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6985A0u, 0x6985A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6985A8u;
label_6985a8:
    // 0x6985a8: 0x8f88b1c8  lw          $t0, -0x4E38($gp)
    ctx->pc = 0x6985a8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947272)));
    // 0x6985ac: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6985acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6985b0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6985b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6985b4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x6985b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6985b8: 0x24a5ede0  addiu       $a1, $a1, -0x1220
    ctx->pc = 0x6985b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962656));
    // 0x6985bc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6985BCu;
    SET_GPR_U32(ctx, 31, 0x6985C4u);
    ctx->pc = 0x6985C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6985BCu;
    // 0x6985c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6985BCu, 0x6985C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6985C4u;
label_6985c4:
    // 0x6985c4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6985c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6985c8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6985c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6985cc: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x6985ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6985d0: 0xc1b81b0  jal         func_6E06C0
    ctx->pc = 0x6985D0u;
    SET_GPR_U32(ctx, 31, 0x6985D8u);
    ctx->pc = 0x6985D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6985D0u;
    // 0x6985d4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E06C0u, 0x6985D0u, 0x6985D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6985D8u;
label_6985d8:
    // 0x6985d8: 0x8f82b1c8  lw          $v0, -0x4E38($gp)
    ctx->pc = 0x6985d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947272)));
    // 0x6985dc: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x6985dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6985e0: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x6985e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6985e4: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x6985e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6985e8: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x6985e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6985ec: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x6985ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6985f0: 0x3e00008  jr          $ra
    ctx->pc = 0x6985F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6985F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6985F0u;
        // 0x6985f4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6985F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6985F8u;
}
