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

// Function: sub_006A9110
// Address: 0x6a9110 - 0x6a92a0
void sub_006A9110_0x6a9110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A9110_0x6a9110");
#endif

    switch (ctx->pc) {
        case 0x6a917cu: goto label_6a917c;
        case 0x6a91c4u: goto label_6a91c4;
        case 0x6a920cu: goto label_6a920c;
        case 0x6a9224u: goto label_6a9224;
        case 0x6a9240u: goto label_6a9240;
        case 0x6a9254u: goto label_6a9254;
        case 0x6a9260u: goto label_6a9260;
        default: break;
    }

    ctx->pc = 0x6a9110u;

    // 0x6a9110: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x6a9110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x6a9114: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x6a9114u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x6a9118: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x6a9118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x6a911c: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x6a911cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x6a9120: 0x3c10008e  lui         $s0, 0x8E
    ctx->pc = 0x6a9120u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)142 << 16));
    // 0x6a9124: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x6a9124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x6a9128: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6a9128u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a912c: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x6a912cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x6a9130: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x6a9130u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a9134: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x6a9134u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x6a9138: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x6a9138u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x6a913c: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x6a913cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x6a9140: 0x26081fd0  addiu       $t0, $s0, 0x1FD0
    ctx->pc = 0x6a9140u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 8144));
    // 0x6a9144: 0x69020007  ldl         $v0, 0x7($t0)
    ctx->pc = 0x6a9144u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6a9148: 0x6d020000  ldr         $v0, 0x0($t0)
    ctx->pc = 0x6a9148u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6a914c: 0x8903000b  lwl         $v1, 0xB($t0)
    ctx->pc = 0x6a914cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x6a9150: 0x99030008  lwr         $v1, 0x8($t0)
    ctx->pc = 0x6a9150u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x6a9154: 0x8107000c  lb          $a3, 0xC($t0)
    ctx->pc = 0x6a9154u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x8E1FDCu));
    // 0x6a9158: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x6a9158u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6a915c: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x6a915cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6a9160: 0xaba3000b  swl         $v1, 0xB($sp)
    ctx->pc = 0x6a9160u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6a9164: 0xbba30008  swr         $v1, 0x8($sp)
    ctx->pc = 0x6a9164u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6a9168: 0xa3a7000c  sb          $a3, 0xC($sp)
    ctx->pc = 0x6a9168u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 7));
    // 0x6a916c: 0x8102000d  lb          $v0, 0xD($t0)
    ctx->pc = 0x6a916cu;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x8E1FDDu));
    // 0x6a9170: 0xa3a2000d  sb          $v0, 0xD($sp)
    ctx->pc = 0x6a9170u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 2));
    // 0x6a9174: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6A9174u;
    SET_GPR_U32(ctx, 31, 0x6A917Cu);
    ctx->pc = 0x6A9178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A9174u;
    // 0x6a9178: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6A9174u, 0x6A917Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A917Cu;
label_6a917c:
    // 0x6a917c: 0x27a4002e  addiu       $a0, $sp, 0x2E
    ctx->pc = 0x6a917cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 46));
    // 0x6a9180: 0x26081fd0  addiu       $t0, $s0, 0x1FD0
    ctx->pc = 0x6a9180u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 8144));
    // 0x6a9184: 0x69020007  ldl         $v0, 0x7($t0)
    ctx->pc = 0x6a9184u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6a9188: 0x6d020000  ldr         $v0, 0x0($t0)
    ctx->pc = 0x6a9188u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6a918c: 0x8903000b  lwl         $v1, 0xB($t0)
    ctx->pc = 0x6a918cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x6a9190: 0x99030008  lwr         $v1, 0x8($t0)
    ctx->pc = 0x6a9190u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x6a9194: 0x8107000c  lb          $a3, 0xC($t0)
    ctx->pc = 0x6a9194u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x6a9198: 0xb3a20027  sdl         $v0, 0x27($sp)
    ctx->pc = 0x6a9198u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6a919c: 0xb7a20020  sdr         $v0, 0x20($sp)
    ctx->pc = 0x6a919cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6a91a0: 0xaba3002b  swl         $v1, 0x2B($sp)
    ctx->pc = 0x6a91a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 43); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6a91a4: 0xbba30028  swr         $v1, 0x28($sp)
    ctx->pc = 0x6a91a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 40); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6a91a8: 0xa3a7002c  sb          $a3, 0x2C($sp)
    ctx->pc = 0x6a91a8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 44), (uint8_t)GPR_U32(ctx, 7));
    // 0x6a91ac: 0x8102000d  lb          $v0, 0xD($t0)
    ctx->pc = 0x6a91acu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 13)));
    // 0x6a91b0: 0xa3a2002d  sb          $v0, 0x2D($sp)
    ctx->pc = 0x6a91b0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 45), (uint8_t)GPR_U32(ctx, 2));
    // 0x6a91b4: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x6a91b4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6a91b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6a91b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a91bc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6A91BCu;
    SET_GPR_U32(ctx, 31, 0x6A91C4u);
    ctx->pc = 0x6A91C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A91BCu;
    // 0x6a91c0: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6A91BCu, 0x6A91C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A91C4u;
label_6a91c4:
    // 0x6a91c4: 0x26081fd0  addiu       $t0, $s0, 0x1FD0
    ctx->pc = 0x6a91c4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 8144));
    // 0x6a91c8: 0x69020007  ldl         $v0, 0x7($t0)
    ctx->pc = 0x6a91c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6a91cc: 0x6d020000  ldr         $v0, 0x0($t0)
    ctx->pc = 0x6a91ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6a91d0: 0x8903000b  lwl         $v1, 0xB($t0)
    ctx->pc = 0x6a91d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x6a91d4: 0x99030008  lwr         $v1, 0x8($t0)
    ctx->pc = 0x6a91d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x6a91d8: 0x8107000c  lb          $a3, 0xC($t0)
    ctx->pc = 0x6a91d8u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x6a91dc: 0xb3a20047  sdl         $v0, 0x47($sp)
    ctx->pc = 0x6a91dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6a91e0: 0xb7a20040  sdr         $v0, 0x40($sp)
    ctx->pc = 0x6a91e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6a91e4: 0xaba3004b  swl         $v1, 0x4B($sp)
    ctx->pc = 0x6a91e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 75); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6a91e8: 0xbba30048  swr         $v1, 0x48($sp)
    ctx->pc = 0x6a91e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 72); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6a91ec: 0xa3a7004c  sb          $a3, 0x4C($sp)
    ctx->pc = 0x6a91ecu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 76), (uint8_t)GPR_U32(ctx, 7));
    // 0x6a91f0: 0x8102000d  lb          $v0, 0xD($t0)
    ctx->pc = 0x6a91f0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 13)));
    // 0x6a91f4: 0xa3a2004d  sb          $v0, 0x4D($sp)
    ctx->pc = 0x6a91f4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 77), (uint8_t)GPR_U32(ctx, 2));
    // 0x6a91f8: 0x27b30040  addiu       $s3, $sp, 0x40
    ctx->pc = 0x6a91f8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x6a91fc: 0x27a4004e  addiu       $a0, $sp, 0x4E
    ctx->pc = 0x6a91fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 78));
    // 0x6a9200: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6a9200u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a9204: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6A9204u;
    SET_GPR_U32(ctx, 31, 0x6A920Cu);
    ctx->pc = 0x6A9208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A9204u;
    // 0x6a9208: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6A9204u, 0x6A920Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A920Cu;
label_6a920c:
    // 0x6a920c: 0x8f82b588  lw          $v0, -0x4A78($gp)
    ctx->pc = 0x6a920cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948232)));
    // 0x6a9210: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x6a9210u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6a9214: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x6A9214u;
    {
        const bool branch_taken_0x6a9214 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A9218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A9214u;
        // 0x6a9218: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a9214) {
            ctx->pc = 0x6A9268u;
            goto label_6a9268;
        }
    }
    ctx->pc = 0x6A921Cu;
    // 0x6a921c: 0xc1aa4fa  jal         func_6A93E8
    ctx->pc = 0x6A921Cu;
    SET_GPR_U32(ctx, 31, 0x6A9224u);
    ctx->pc = 0x6A9220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A921Cu;
    // 0x6a9220: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A93E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A93E8u, 0x6A921Cu, 0x6A9224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A9224u;
label_6a9224:
    // 0x6a9224: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6a9224u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6a9228: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x6a9228u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a922c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x6a922cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a9230: 0x24a51fe0  addiu       $a1, $a1, 0x1FE0
    ctx->pc = 0x6a9230u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8160));
    // 0x6a9234: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a9234u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a9238: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A9238u;
    SET_GPR_U32(ctx, 31, 0x6A9240u);
    ctx->pc = 0x6A923Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A9238u;
    // 0x6a923c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A9238u, 0x6A9240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A9240u;
label_6a9240:
    // 0x6a9240: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6a9240u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a9244: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6a9244u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a9248: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x6a9248u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a924c: 0xc1b81b0  jal         func_6E06C0
    ctx->pc = 0x6A924Cu;
    SET_GPR_U32(ctx, 31, 0x6A9254u);
    ctx->pc = 0x6A9250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A924Cu;
    // 0x6a9250: 0x24070018  addiu       $a3, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E06C0u, 0x6A924Cu, 0x6A9254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A9254u;
label_6a9254:
    // 0x6a9254: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6a9254u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a9258: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x6A9258u;
    SET_GPR_U32(ctx, 31, 0x6A9260u);
    ctx->pc = 0x6A925Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A9258u;
    // 0x6a925c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x6A9258u, 0x6A9260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A9260u;
label_6a9260:
    // 0x6a9260: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6A9260u;
    {
        const bool branch_taken_0x6a9260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A9264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A9260u;
        // 0x6a9264: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a9260) {
            ctx->pc = 0x6A9280u;
            goto label_6a9280;
        }
    }
    ctx->pc = 0x6A9268u;
label_6a9268:
    // 0x6a9268: 0x24468d08  addiu       $a2, $v0, -0x72F8
    ctx->pc = 0x6a9268u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937864));
    // 0x6a926c: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x6a926cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x6a9270: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x6a9270u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x6a9274: 0xa2830000  sb          $v1, 0x0($s4)
    ctx->pc = 0x6a9274u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x6a9278: 0xa2840001  sb          $a0, 0x1($s4)
    ctx->pc = 0x6a9278u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x6a927c: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x6a927cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_6a9280:
    // 0x6a9280: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x6a9280u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6a9284: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x6a9284u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6a9288: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x6a9288u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6a928c: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x6a928cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6a9290: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x6a9290u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6a9294: 0x3e00008  jr          $ra
    ctx->pc = 0x6A9294u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A9298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A9294u;
        // 0x6a9298: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A9294u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A929Cu;
    // 0x6a929c: 0x0  nop
    ctx->pc = 0x6a929cu;
    // NOP
}
