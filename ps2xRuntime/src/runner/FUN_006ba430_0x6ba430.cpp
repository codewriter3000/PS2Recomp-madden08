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

// Function: FUN_006ba430
// Address: 0x6ba430 - 0x6baa90
void FUN_006ba430_0x6ba430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ba430_0x6ba430");
#endif

    switch (ctx->pc) {
        case 0x6ba4c0u: goto label_6ba4c0;
        case 0x6ba4fcu: goto label_6ba4fc;
        case 0x6ba570u: goto label_6ba570;
        case 0x6ba590u: goto label_6ba590;
        case 0x6ba5b0u: goto label_6ba5b0;
        case 0x6ba5d4u: goto label_6ba5d4;
        case 0x6ba620u: goto label_6ba620;
        case 0x6ba644u: goto label_6ba644;
        case 0x6ba664u: goto label_6ba664;
        case 0x6ba684u: goto label_6ba684;
        case 0x6ba6a8u: goto label_6ba6a8;
        case 0x6ba6e4u: goto label_6ba6e4;
        case 0x6ba700u: goto label_6ba700;
        case 0x6ba71cu: goto label_6ba71c;
        case 0x6ba73cu: goto label_6ba73c;
        case 0x6ba77cu: goto label_6ba77c;
        case 0x6ba798u: goto label_6ba798;
        case 0x6ba7b8u: goto label_6ba7b8;
        case 0x6ba7d4u: goto label_6ba7d4;
        case 0x6ba7ecu: goto label_6ba7ec;
        case 0x6ba850u: goto label_6ba850;
        case 0x6ba874u: goto label_6ba874;
        case 0x6ba894u: goto label_6ba894;
        case 0x6ba8b4u: goto label_6ba8b4;
        case 0x6ba8f0u: goto label_6ba8f0;
        case 0x6ba90cu: goto label_6ba90c;
        case 0x6ba92cu: goto label_6ba92c;
        case 0x6ba948u: goto label_6ba948;
        case 0x6ba9b4u: goto label_6ba9b4;
        case 0x6ba9e4u: goto label_6ba9e4;
        case 0x6baa28u: goto label_6baa28;
        case 0x6baa4cu: goto label_6baa4c;
        default: break;
    }

    ctx->pc = 0x6ba430u;

    // 0x6ba430: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x6ba430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x6ba434: 0x8f83b990  lw          $v1, -0x4670($gp)
    ctx->pc = 0x6ba434u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6ba438: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x6ba438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x6ba43c: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x6ba43cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x6ba440: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x6ba440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x6ba444: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x6ba444u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6ba448: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x6ba448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x6ba44c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x6ba44cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x6ba450: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x6ba450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x6ba454: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6ba454u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6ba458: 0xe7bb00b8  swc1        $f27, 0xB8($sp)
    ctx->pc = 0x6ba458u;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    // 0x6ba45c: 0xe7ba00b0  swc1        $f26, 0xB0($sp)
    ctx->pc = 0x6ba45cu;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x6ba460: 0xe7b900a8  swc1        $f25, 0xA8($sp)
    ctx->pc = 0x6ba460u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
    // 0x6ba464: 0xe7b800a0  swc1        $f24, 0xA0($sp)
    ctx->pc = 0x6ba464u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x6ba468: 0xe7b70098  swc1        $f23, 0x98($sp)
    ctx->pc = 0x6ba468u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    // 0x6ba46c: 0xe7b60090  swc1        $f22, 0x90($sp)
    ctx->pc = 0x6ba46cu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x6ba470: 0xe7b50088  swc1        $f21, 0x88($sp)
    ctx->pc = 0x6ba470u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x6ba474: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x6ba474u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x6ba478: 0xffa40000  sd          $a0, 0x0($sp)
    ctx->pc = 0x6ba478u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 4));
    // 0x6ba47c: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x6ba47cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x6ba480: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x6ba480u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6ba484: 0x453818  mult        $a3, $v0, $a1
    ctx->pc = 0x6ba484u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x6ba488: 0xe31021  addu        $v0, $a3, $v1
    ctx->pc = 0x6ba488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x6ba48c: 0x1486000e  bne         $a0, $a2, . + 4 + (0xE << 2)
    ctx->pc = 0x6BA48Cu;
    {
        const bool branch_taken_0x6ba48c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 6));
        ctx->pc = 0x6BA490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BA48Cu;
        // 0x6ba490: 0x90422254  lbu         $v0, 0x2254($v0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8788)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ba48c) {
            ctx->pc = 0x6BA4C8u;
            goto label_6ba4c8;
        }
    }
    ctx->pc = 0x6BA494u;
    // 0x6ba494: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x6ba494u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x6ba498: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x6ba498u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6ba49c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6BA49Cu;
    {
        const bool branch_taken_0x6ba49c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6ba49c) {
            ctx->pc = 0x6BA4C8u;
            goto label_6ba4c8;
        }
    }
    ctx->pc = 0x6BA4A4u;
    // 0x6ba4a4: 0x6ba80007  ldl         $t0, 0x7($sp)
    ctx->pc = 0x6ba4a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x6ba4a8: 0x6fa80000  ldr         $t0, 0x0($sp)
    ctx->pc = 0x6ba4a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x6ba4ac: 0xb3a80017  sdl         $t0, 0x17($sp)
    ctx->pc = 0x6ba4acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ba4b0: 0xb7a80010  sdr         $t0, 0x10($sp)
    ctx->pc = 0x6ba4b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ba4b4: 0xdfa40010  ld          $a0, 0x10($sp)
    ctx->pc = 0x6ba4b4u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ba4b8: 0xc1ae81a  jal         func_6BA068
    ctx->pc = 0x6BA4B8u;
    SET_GPR_U32(ctx, 31, 0x6BA4C0u);
    ctx->pc = 0x6BA068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BA068u, 0x6BA4B8u, 0x6BA4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BA4C0u;
label_6ba4c0:
    // 0x6ba4c0: 0x10000162  b           . + 4 + (0x162 << 2)
    ctx->pc = 0x6BA4C0u;
    {
        const bool branch_taken_0x6ba4c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BA4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BA4C0u;
        // 0x6ba4c4: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ba4c0) {
            ctx->pc = 0x6BAA4Cu;
            goto label_6baa4c;
        }
    }
    ctx->pc = 0x6BA4C8u;
label_6ba4c8:
    // 0x6ba4c8: 0x6ba40007  ldl         $a0, 0x7($sp)
    ctx->pc = 0x6ba4c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x6ba4cc: 0x6fa40000  ldr         $a0, 0x0($sp)
    ctx->pc = 0x6ba4ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x6ba4d0: 0xb3a40017  sdl         $a0, 0x17($sp)
    ctx->pc = 0x6ba4d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ba4d4: 0xb7a40010  sdr         $a0, 0x10($sp)
    ctx->pc = 0x6ba4d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ba4d8: 0x241102a8  addiu       $s1, $zero, 0x2A8
    ctx->pc = 0x6ba4d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 680));
    // 0x6ba4dc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6ba4dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6ba4e0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6ba4e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6ba4e4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x6ba4e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x6ba4e8: 0xdfa40010  ld          $a0, 0x10($sp)
    ctx->pc = 0x6ba4e8u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ba4ec: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x6ba4ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x6ba4f0: 0x4481d000  mtc1        $at, $f26
    ctx->pc = 0x6ba4f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[26], &bits, sizeof(bits)); }
    // 0x6ba4f4: 0xc1aec18  jal         func_6BB060
    ctx->pc = 0x6BA4F4u;
    SET_GPR_U32(ctx, 31, 0x6BA4FCu);
    ctx->pc = 0x6BA4F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BA4F4u;
    // 0x6ba4f8: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BB060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BB060u, 0x6BA4F4u, 0x6BA4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BA4FCu;
label_6ba4fc:
    // 0x6ba4fc: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x6ba4fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x6ba500: 0x4481c000  mtc1        $at, $f24
    ctx->pc = 0x6ba500u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
    // 0x6ba504: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x6ba504u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ba508: 0x8f90b990  lw          $s0, -0x4670($gp)
    ctx->pc = 0x6ba508u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6ba50c: 0x2911818  mult        $v1, $s4, $s1
    ctx->pc = 0x6ba50cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6ba510: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6ba510u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6ba514: 0x24849130  addiu       $a0, $a0, -0x6ED0
    ctx->pc = 0x6ba514u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294938928));
    // 0x6ba518: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x6ba518u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6ba51c: 0x3c09008e  lui         $t1, 0x8E
    ctx->pc = 0x6ba51cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)142 << 16));
    // 0x6ba520: 0x3c06004a  lui         $a2, 0x4A
    ctx->pc = 0x6ba520u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)74 << 16));
    // 0x6ba524: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x6ba524u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x6ba528: 0x4600d306  mov.s       $f12, $f26
    ctx->pc = 0x6ba528u;
    ctx->f[12] = FPU_MOV_S(ctx->f[26]);
    // 0x6ba52c: 0x246701bc  addiu       $a3, $v1, 0x1BC
    ctx->pc = 0x6ba52cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 444));
    // 0x6ba530: 0x2031021  addu        $v0, $s0, $v1
    ctx->pc = 0x6ba530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x6ba534: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6ba534u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ba538: 0xac4401c0  sw          $a0, 0x1C0($v0)
    ctx->pc = 0x6ba538u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 448), GPR_U32(ctx, 4));
    // 0x6ba53c: 0x2078021  addu        $s0, $s0, $a3
    ctx->pc = 0x6ba53cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 7)));
    // 0x6ba540: 0xac6801bc  sw          $t0, 0x1BC($v1)
    ctx->pc = 0x6ba540u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 444), GPR_U32(ctx, 8));
    // 0x6ba544: 0x252852e0  addiu       $t0, $t1, 0x52E0
    ctx->pc = 0x6ba544u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), 21216));
    // 0x6ba548: 0x69020007  ldl         $v0, 0x7($t0)
    ctx->pc = 0x6ba548u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6ba54c: 0x6d020000  ldr         $v0, 0x0($t0)
    ctx->pc = 0x6ba54cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6ba550: 0x81030008  lb          $v1, 0x8($t0)
    ctx->pc = 0x6ba550u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8E52E8u));
    // 0x6ba554: 0xb202000f  sdl         $v0, 0xF($s0)
    ctx->pc = 0x6ba554u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ba558: 0xb6020008  sdr         $v0, 0x8($s0)
    ctx->pc = 0x6ba558u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ba55c: 0xa2030010  sb          $v1, 0x10($s0)
    ctx->pc = 0x6ba55cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 16), (uint8_t)GPR_U32(ctx, 3));
    // 0x6ba560: 0x26040018  addiu       $a0, $s0, 0x18
    ctx->pc = 0x6ba560u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x6ba564: 0x34c6aaab  ori         $a2, $a2, 0xAAAB
    ctx->pc = 0x6ba564u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)43691);
    // 0x6ba568: 0xc1ae496  jal         func_6B9258
    ctx->pc = 0x6BA568u;
    SET_GPR_U32(ctx, 31, 0x6BA570u);
    ctx->pc = 0x6BA56Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BA568u;
    // 0x6ba56c: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9258u, 0x6BA568u, 0x6BA570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BA570u;
label_6ba570:
    // 0x6ba570: 0x2613001c  addiu       $s3, $s0, 0x1C
    ctx->pc = 0x6ba570u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    // 0x6ba574: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6ba574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ba578: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x6ba578u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x6ba57c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x6ba57cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x6ba580: 0x3c060060  lui         $a2, 0x60
    ctx->pc = 0x6ba580u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)96 << 16));
    // 0x6ba584: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x6ba584u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x6ba588: 0xc1ae496  jal         func_6B9258
    ctx->pc = 0x6BA588u;
    SET_GPR_U32(ctx, 31, 0x6BA590u);
    ctx->pc = 0x6BA58Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BA588u;
    // 0x6ba58c: 0x26130020  addiu       $s3, $s0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9258u, 0x6BA588u, 0x6BA590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BA590u;
label_6ba590:
    // 0x6ba590: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x6ba590u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x6ba594: 0x3c060078  lui         $a2, 0x78
    ctx->pc = 0x6ba594u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)120 << 16));
    // 0x6ba598: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6ba598u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ba59c: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x6ba59cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x6ba5a0: 0x4600c306  mov.s       $f12, $f24
    ctx->pc = 0x6ba5a0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[24]);
    // 0x6ba5a4: 0x34c6e38e  ori         $a2, $a2, 0xE38E
    ctx->pc = 0x6ba5a4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)58254);
    // 0x6ba5a8: 0xc1ae496  jal         func_6B9258
    ctx->pc = 0x6BA5A8u;
    SET_GPR_U32(ctx, 31, 0x6BA5B0u);
    ctx->pc = 0x6BA5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BA5A8u;
    // 0x6ba5ac: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9258u, 0x6BA5A8u, 0x6BA5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BA5B0u;
label_6ba5b0:
    // 0x6ba5b0: 0x26130024  addiu       $s3, $s0, 0x24
    ctx->pc = 0x6ba5b0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    // 0x6ba5b4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6ba5b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ba5b8: 0x24050095  addiu       $a1, $zero, 0x95
    ctx->pc = 0x6ba5b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 149));
    // 0x6ba5bc: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x6ba5bcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x6ba5c0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6ba5c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ba5c4: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x6ba5c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x6ba5c8: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x6ba5c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x6ba5cc: 0xc1ae496  jal         func_6B9258
    ctx->pc = 0x6BA5CCu;
    SET_GPR_U32(ctx, 31, 0x6BA5D4u);
    ctx->pc = 0x6BA5D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BA5CCu;
    // 0x6ba5d0: 0x4600ab46  mov.s       $f13, $f21 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9258u, 0x6BA5CCu, 0x6BA5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BA5D4u;
label_6ba5d4:
    // 0x6ba5d4: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x6ba5d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x6ba5d8: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x6ba5d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x6ba5dc: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6ba5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6ba5e0: 0x26040050  addiu       $a0, $s0, 0x50
    ctx->pc = 0x6ba5e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    // 0x6ba5e4: 0x244852f0  addiu       $t0, $v0, 0x52F0
    ctx->pc = 0x6ba5e4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 21232));
    // 0x6ba5e8: 0x69090007  ldl         $t1, 0x7($t0)
    ctx->pc = 0x6ba5e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x6ba5ec: 0x6d090000  ldr         $t1, 0x0($t0)
    ctx->pc = 0x6ba5ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x6ba5f0: 0x6903000f  ldl         $v1, 0xF($t0)
    ctx->pc = 0x6ba5f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6ba5f4: 0x6d030008  ldr         $v1, 0x8($t0)
    ctx->pc = 0x6ba5f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6ba5f8: 0xb2090047  sdl         $t1, 0x47($s0)
    ctx->pc = 0x6ba5f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ba5fc: 0xb6090040  sdr         $t1, 0x40($s0)
    ctx->pc = 0x6ba5fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ba600: 0xb203004f  sdl         $v1, 0x4F($s0)
    ctx->pc = 0x6ba600u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 79); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ba604: 0xb6030048  sdr         $v1, 0x48($s0)
    ctx->pc = 0x6ba604u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 72); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ba608: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x6ba608u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x6ba60c: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x6ba60cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x6ba610: 0x3c060060  lui         $a2, 0x60
    ctx->pc = 0x6ba610u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)96 << 16));
    // 0x6ba614: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x6ba614u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x6ba618: 0xc1ae496  jal         func_6B9258
    ctx->pc = 0x6BA618u;
    SET_GPR_U32(ctx, 31, 0x6BA620u);
    ctx->pc = 0x6BA61Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BA618u;
    // 0x6ba61c: 0x26130054  addiu       $s3, $s0, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9258u, 0x6BA618u, 0x6BA620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BA620u;
label_6ba620:
    // 0x6ba620: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x6ba620u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x6ba624: 0x4481c800  mtc1        $at, $f25
    ctx->pc = 0x6ba624u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[25], &bits, sizeof(bits)); }
    // 0x6ba628: 0x3c06007c  lui         $a2, 0x7C
    ctx->pc = 0x6ba628u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)124 << 16));
    // 0x6ba62c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6ba62cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ba630: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x6ba630u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x6ba634: 0x4600bb06  mov.s       $f12, $f23
    ctx->pc = 0x6ba634u;
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    // 0x6ba638: 0x34c671c7  ori         $a2, $a2, 0x71C7
    ctx->pc = 0x6ba638u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29127);
    // 0x6ba63c: 0xc1ae496  jal         func_6B9258
    ctx->pc = 0x6BA63Cu;
    SET_GPR_U32(ctx, 31, 0x6BA644u);
    ctx->pc = 0x6BA640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BA63Cu;
    // 0x6ba640: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9258u, 0x6BA63Cu, 0x6BA644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BA644u;
label_6ba644:
    // 0x6ba644: 0x26130058  addiu       $s3, $s0, 0x58
    ctx->pc = 0x6ba644u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
    // 0x6ba648: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6ba648u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ba64c: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x6ba64cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x6ba650: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x6ba650u;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x6ba654: 0x3c060060  lui         $a2, 0x60
    ctx->pc = 0x6ba654u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)96 << 16));
    // 0x6ba658: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x6ba658u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x6ba65c: 0xc1ae496  jal         func_6B9258
    ctx->pc = 0x6BA65Cu;
    SET_GPR_U32(ctx, 31, 0x6BA664u);
    ctx->pc = 0x6BA660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BA65Cu;
    // 0x6ba660: 0x2613005c  addiu       $s3, $s0, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9258u, 0x6BA65Cu, 0x6BA664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BA664u;
label_6ba664:
    // 0x6ba664: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x6ba664u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x6ba668: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6ba668u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ba66c: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x6ba66cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x6ba670: 0x4600cb06  mov.s       $f12, $f25
    ctx->pc = 0x6ba670u;
    ctx->f[12] = FPU_MOV_S(ctx->f[25]);
    // 0x6ba674: 0x3c060040  lui         $a2, 0x40
    ctx->pc = 0x6ba674u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)64 << 16));
    // 0x6ba678: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x6ba678u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x6ba67c: 0xc1ae496  jal         func_6B9258
    ctx->pc = 0x6BA67Cu;
    SET_GPR_U32(ctx, 31, 0x6BA684u);
    ctx->pc = 0x6BA680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BA67Cu;
    // 0x6ba680: 0x26130060  addiu       $s3, $s0, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9258u, 0x6BA67Cu, 0x6BA684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BA684u;
label_6ba684:
    // 0x6ba684: 0x3c0140d0  lui         $at, 0x40D0
    ctx->pc = 0x6ba684u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16592 << 16));
    // 0x6ba688: 0x4481d800  mtc1        $at, $f27
    ctx->pc = 0x6ba688u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[27], &bits, sizeof(bits)); }
    // 0x6ba68c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6ba68cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ba690: 0x24050095  addiu       $a1, $zero, 0x95
    ctx->pc = 0x6ba690u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 149));
    // 0x6ba694: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x6ba694u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x6ba698: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6ba698u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ba69c: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x6ba69cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x6ba6a0: 0xc1ae496  jal         func_6B9258
    ctx->pc = 0x6BA6A0u;
    SET_GPR_U32(ctx, 31, 0x6BA6A8u);
    ctx->pc = 0x6BA6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BA6A0u;
    // 0x6ba6a4: 0x2613008c  addiu       $s3, $s0, 0x8C (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 140));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9258u, 0x6BA6A0u, 0x6BA6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BA6A8u;
label_6ba6a8:
    // 0x6ba6a8: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6ba6a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6ba6ac: 0x3c060038  lui         $a2, 0x38
    ctx->pc = 0x6ba6acu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)56 << 16));
    // 0x6ba6b0: 0x24485300  addiu       $t0, $v0, 0x5300
    ctx->pc = 0x6ba6b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 21248));
    // 0x6ba6b4: 0x69090007  ldl         $t1, 0x7($t0)
    ctx->pc = 0x6ba6b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x6ba6b8: 0x6d090000  ldr         $t1, 0x0($t0)
    ctx->pc = 0x6ba6b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x6ba6bc: 0x81030008  lb          $v1, 0x8($t0)
    ctx->pc = 0x6ba6bcu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8E5308u));
    // 0x6ba6c0: 0xb209007f  sdl         $t1, 0x7F($s0)
    ctx->pc = 0x6ba6c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 127); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ba6c4: 0xb6090078  sdr         $t1, 0x78($s0)
    ctx->pc = 0x6ba6c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 120); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ba6c8: 0xa2030080  sb          $v1, 0x80($s0)
    ctx->pc = 0x6ba6c8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 128), (uint8_t)GPR_U32(ctx, 3));
    // 0x6ba6cc: 0x26040088  addiu       $a0, $s0, 0x88
    ctx->pc = 0x6ba6ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 136));
    // 0x6ba6d0: 0x4600d306  mov.s       $f12, $f26
    ctx->pc = 0x6ba6d0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[26]);
    // 0x6ba6d4: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x6ba6d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x6ba6d8: 0x34c6e38e  ori         $a2, $a2, 0xE38E
    ctx->pc = 0x6ba6d8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)58254);
    // 0x6ba6dc: 0xc1ae496  jal         func_6B9258
    ctx->pc = 0x6BA6DCu;
    SET_GPR_U32(ctx, 31, 0x6BA6E4u);
    ctx->pc = 0x6BA6E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BA6DCu;
    // 0x6ba6e0: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9258u, 0x6BA6DCu, 0x6BA6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BA6E4u;
label_6ba6e4:
    // 0x6ba6e4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6ba6e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ba6e8: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x6ba6e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x6ba6ec: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x6ba6ecu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x6ba6f0: 0x3c060020  lui         $a2, 0x20
    ctx->pc = 0x6ba6f0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)32 << 16));
    // 0x6ba6f4: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x6ba6f4u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x6ba6f8: 0xc1ae496  jal         func_6B9258
    ctx->pc = 0x6BA6F8u;
    SET_GPR_U32(ctx, 31, 0x6BA700u);
    ctx->pc = 0x6BA6FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BA6F8u;
    // 0x6ba6fc: 0x26130090  addiu       $s3, $s0, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9258u, 0x6BA6F8u, 0x6BA700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BA700u;
label_6ba700:
    // 0x6ba700: 0x3c060007  lui         $a2, 0x7
    ctx->pc = 0x6ba700u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)7 << 16));
    // 0x6ba704: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6ba704u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ba708: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x6ba708u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x6ba70c: 0x4600c306  mov.s       $f12, $f24
    ctx->pc = 0x6ba70cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[24]);
    // 0x6ba710: 0x34c61c71  ori         $a2, $a2, 0x1C71
    ctx->pc = 0x6ba710u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)7281);
    // 0x6ba714: 0xc1ae496  jal         func_6B9258
    ctx->pc = 0x6BA714u;
    SET_GPR_U32(ctx, 31, 0x6BA71Cu);
    ctx->pc = 0x6BA718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BA714u;
    // 0x6ba718: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9258u, 0x6BA714u, 0x6BA71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BA71Cu;
label_6ba71c:
    // 0x6ba71c: 0x26130094  addiu       $s3, $s0, 0x94
    ctx->pc = 0x6ba71cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 148));
    // 0x6ba720: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6ba720u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ba724: 0x24050095  addiu       $a1, $zero, 0x95
    ctx->pc = 0x6ba724u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 149));
    // 0x6ba728: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x6ba728u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x6ba72c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6ba72cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ba730: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x6ba730u;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x6ba734: 0xc1ae496  jal         func_6B9258
    ctx->pc = 0x6BA734u;
    SET_GPR_U32(ctx, 31, 0x6BA73Cu);
    ctx->pc = 0x6BA738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BA734u;
    // 0x6ba738: 0x261300c4  addiu       $s3, $s0, 0xC4 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 196));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9258u, 0x6BA734u, 0x6BA73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BA73Cu;
label_6ba73c:
    // 0x6ba73c: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6ba73cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6ba740: 0x260400c0  addiu       $a0, $s0, 0xC0
    ctx->pc = 0x6ba740u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    // 0x6ba744: 0x24485310  addiu       $t0, $v0, 0x5310
    ctx->pc = 0x6ba744u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 21264));
    // 0x6ba748: 0x69090007  ldl         $t1, 0x7($t0)
    ctx->pc = 0x6ba748u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x6ba74c: 0x6d090000  ldr         $t1, 0x0($t0)
    ctx->pc = 0x6ba74cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x6ba750: 0x6903000f  ldl         $v1, 0xF($t0)
    ctx->pc = 0x6ba750u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6ba754: 0x6d030008  ldr         $v1, 0x8($t0)
    ctx->pc = 0x6ba754u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6ba758: 0xb20900b7  sdl         $t1, 0xB7($s0)
    ctx->pc = 0x6ba758u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 183); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ba75c: 0xb60900b0  sdr         $t1, 0xB0($s0)
    ctx->pc = 0x6ba75cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 176); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ba760: 0xb20300bf  sdl         $v1, 0xBF($s0)
    ctx->pc = 0x6ba760u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 191); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ba764: 0xb60300b8  sdr         $v1, 0xB8($s0)
    ctx->pc = 0x6ba764u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 184); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ba768: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x6ba768u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x6ba76c: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x6ba76cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x6ba770: 0x3c060020  lui         $a2, 0x20
    ctx->pc = 0x6ba770u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)32 << 16));
    // 0x6ba774: 0xc1ae496  jal         func_6B9258
    ctx->pc = 0x6BA774u;
    SET_GPR_U32(ctx, 31, 0x6BA77Cu);
    ctx->pc = 0x6BA778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BA774u;
    // 0x6ba778: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9258u, 0x6BA774u, 0x6BA77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BA77Cu;
label_6ba77c:
    // 0x6ba77c: 0x3c060003  lui         $a2, 0x3
    ctx->pc = 0x6ba77cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)3 << 16));
    // 0x6ba780: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6ba780u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ba784: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x6ba784u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x6ba788: 0x4600bb06  mov.s       $f12, $f23
    ctx->pc = 0x6ba788u;
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    // 0x6ba78c: 0x34c68e38  ori         $a2, $a2, 0x8E38
    ctx->pc = 0x6ba78cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)36408);
    // 0x6ba790: 0xc1ae496  jal         func_6B9258
    ctx->pc = 0x6BA790u;
    SET_GPR_U32(ctx, 31, 0x6BA798u);
    ctx->pc = 0x6BA794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BA790u;
    // 0x6ba794: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9258u, 0x6BA790u, 0x6BA798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BA798u;
label_6ba798:
    // 0x6ba798: 0x261300c8  addiu       $s3, $s0, 0xC8
    ctx->pc = 0x6ba798u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 200));
    // 0x6ba79c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6ba79cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ba7a0: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x6ba7a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x6ba7a4: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x6ba7a4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x6ba7a8: 0x3c060020  lui         $a2, 0x20
    ctx->pc = 0x6ba7a8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)32 << 16));
    // 0x6ba7ac: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x6ba7acu;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x6ba7b0: 0xc1ae496  jal         func_6B9258
    ctx->pc = 0x6BA7B0u;
    SET_GPR_U32(ctx, 31, 0x6BA7B8u);
    ctx->pc = 0x6BA7B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BA7B0u;
    // 0x6ba7b4: 0x261300cc  addiu       $s3, $s0, 0xCC (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 204));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9258u, 0x6BA7B0u, 0x6BA7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BA7B8u;
label_6ba7b8:
    // 0x6ba7b8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6ba7b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ba7bc: 0x4600cb06  mov.s       $f12, $f25
    ctx->pc = 0x6ba7bcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[25]);
    // 0x6ba7c0: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x6ba7c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x6ba7c4: 0x3c060040  lui         $a2, 0x40
    ctx->pc = 0x6ba7c4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)64 << 16));
    // 0x6ba7c8: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x6ba7c8u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x6ba7cc: 0xc1ae496  jal         func_6B9258
    ctx->pc = 0x6BA7CCu;
    SET_GPR_U32(ctx, 31, 0x6BA7D4u);
    ctx->pc = 0x6BA7D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BA7CCu;
    // 0x6ba7d0: 0x261300d0  addiu       $s3, $s0, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9258u, 0x6BA7CCu, 0x6BA7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BA7D4u;
label_6ba7d4:
    // 0x6ba7d4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6ba7d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ba7d8: 0x24050095  addiu       $a1, $zero, 0x95
    ctx->pc = 0x6ba7d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 149));
    // 0x6ba7dc: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x6ba7dcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x6ba7e0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6ba7e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ba7e4: 0xc1ae496  jal         func_6B9258
    ctx->pc = 0x6BA7E4u;
    SET_GPR_U32(ctx, 31, 0x6BA7ECu);
    ctx->pc = 0x6BA7E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BA7E4u;
    // 0x6ba7e8: 0x4600ab46  mov.s       $f13, $f21 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9258u, 0x6BA7E4u, 0x6BA7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BA7ECu;
label_6ba7ec:
    // 0x6ba7ec: 0x2912018  mult        $a0, $s4, $s1
    ctx->pc = 0x6ba7ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x6ba7f0: 0x8f90b990  lw          $s0, -0x4670($gp)
    ctx->pc = 0x6ba7f0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6ba7f4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6ba7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6ba7f8: 0x3c08008e  lui         $t0, 0x8E
    ctx->pc = 0x6ba7f8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)142 << 16));
    // 0x6ba7fc: 0x24429138  addiu       $v0, $v0, -0x6EC8
    ctx->pc = 0x6ba7fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938936));
    // 0x6ba800: 0x4600bb06  mov.s       $f12, $f23
    ctx->pc = 0x6ba800u;
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    // 0x6ba804: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x6ba804u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x6ba808: 0x3c060080  lui         $a2, 0x80
    ctx->pc = 0x6ba808u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)128 << 16));
    // 0x6ba80c: 0x2041821  addu        $v1, $s0, $a0
    ctx->pc = 0x6ba80cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x6ba810: 0x248701bc  addiu       $a3, $a0, 0x1BC
    ctx->pc = 0x6ba810u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 444));
    // 0x6ba814: 0xac6201c0  sw          $v0, 0x1C0($v1)
    ctx->pc = 0x6ba814u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 448), GPR_U32(ctx, 2));
    // 0x6ba818: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x6ba818u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ba81c: 0x2078021  addu        $s0, $s0, $a3
    ctx->pc = 0x6ba81cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 7)));
    // 0x6ba820: 0xac9201bc  sw          $s2, 0x1BC($a0)
    ctx->pc = 0x6ba820u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 444), GPR_U32(ctx, 18));
    // 0x6ba824: 0x25075320  addiu       $a3, $t0, 0x5320
    ctx->pc = 0x6ba824u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), 21280));
    // 0x6ba828: 0x68e90007  ldl         $t1, 0x7($a3)
    ctx->pc = 0x6ba828u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x6ba82c: 0x6ce90000  ldr         $t1, 0x0($a3)
    ctx->pc = 0x6ba82cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x6ba830: 0x80e20008  lb          $v0, 0x8($a3)
    ctx->pc = 0x6ba830u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x8E5328u));
    // 0x6ba834: 0xb209000f  sdl         $t1, 0xF($s0)
    ctx->pc = 0x6ba834u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ba838: 0xb6090008  sdr         $t1, 0x8($s0)
    ctx->pc = 0x6ba838u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ba83c: 0xa2020010  sb          $v0, 0x10($s0)
    ctx->pc = 0x6ba83cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 16), (uint8_t)GPR_U32(ctx, 2));
    // 0x6ba840: 0x26040018  addiu       $a0, $s0, 0x18
    ctx->pc = 0x6ba840u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x6ba844: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x6ba844u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x6ba848: 0xc1ae496  jal         func_6B9258
    ctx->pc = 0x6BA848u;
    SET_GPR_U32(ctx, 31, 0x6BA850u);
    ctx->pc = 0x6BA84Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BA848u;
    // 0x6ba84c: 0x2613001c  addiu       $s3, $s0, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9258u, 0x6BA848u, 0x6BA850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BA850u;
label_6ba850:
    // 0x6ba850: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x6ba850u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x6ba854: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x6ba854u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x6ba858: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x6ba858u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6ba85c: 0x3c060063  lui         $a2, 0x63
    ctx->pc = 0x6ba85cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)99 << 16));
    // 0x6ba860: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6ba860u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ba864: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x6ba864u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x6ba868: 0x34c68e39  ori         $a2, $a2, 0x8E39
    ctx->pc = 0x6ba868u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)36409);
    // 0x6ba86c: 0xc1ae496  jal         func_6B9258
    ctx->pc = 0x6BA86Cu;
    SET_GPR_U32(ctx, 31, 0x6BA874u);
    ctx->pc = 0x6BA870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BA86Cu;
    // 0x6ba870: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9258u, 0x6BA86Cu, 0x6BA874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BA874u;
label_6ba874:
    // 0x6ba874: 0x26130020  addiu       $s3, $s0, 0x20
    ctx->pc = 0x6ba874u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x6ba878: 0x3c060055  lui         $a2, 0x55
    ctx->pc = 0x6ba878u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)85 << 16));
    // 0x6ba87c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6ba87cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ba880: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x6ba880u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x6ba884: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x6ba884u;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x6ba888: 0x34c65555  ori         $a2, $a2, 0x5555
    ctx->pc = 0x6ba888u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21845);
    // 0x6ba88c: 0xc1ae496  jal         func_6B9258
    ctx->pc = 0x6BA88Cu;
    SET_GPR_U32(ctx, 31, 0x6BA894u);
    ctx->pc = 0x6BA890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BA88Cu;
    // 0x6ba890: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9258u, 0x6BA88Cu, 0x6BA894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BA894u;
label_6ba894:
    // 0x6ba894: 0x26130024  addiu       $s3, $s0, 0x24
    ctx->pc = 0x6ba894u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    // 0x6ba898: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6ba898u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ba89c: 0x24050095  addiu       $a1, $zero, 0x95
    ctx->pc = 0x6ba89cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 149));
    // 0x6ba8a0: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x6ba8a0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x6ba8a4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6ba8a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ba8a8: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x6ba8a8u;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x6ba8ac: 0xc1ae496  jal         func_6B9258
    ctx->pc = 0x6BA8ACu;
    SET_GPR_U32(ctx, 31, 0x6BA8B4u);
    ctx->pc = 0x6BA8B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BA8ACu;
    // 0x6ba8b0: 0x26130054  addiu       $s3, $s0, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9258u, 0x6BA8ACu, 0x6BA8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BA8B4u;
label_6ba8b4:
    // 0x6ba8b4: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6ba8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6ba8b8: 0x3c06000a  lui         $a2, 0xA
    ctx->pc = 0x6ba8b8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)10 << 16));
    // 0x6ba8bc: 0x24475330  addiu       $a3, $v0, 0x5330
    ctx->pc = 0x6ba8bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 21296));
    // 0x6ba8c0: 0x68e80007  ldl         $t0, 0x7($a3)
    ctx->pc = 0x6ba8c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x6ba8c4: 0x6ce80000  ldr         $t0, 0x0($a3)
    ctx->pc = 0x6ba8c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x6ba8c8: 0x80e90008  lb          $t1, 0x8($a3)
    ctx->pc = 0x6ba8c8u;
    SET_GPR_S32(ctx, 9, (int8_t)FAST_READ8(0x8E5338u));
    // 0x6ba8cc: 0xb2080047  sdl         $t0, 0x47($s0)
    ctx->pc = 0x6ba8ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ba8d0: 0xb6080040  sdr         $t0, 0x40($s0)
    ctx->pc = 0x6ba8d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ba8d4: 0xa2090048  sb          $t1, 0x48($s0)
    ctx->pc = 0x6ba8d4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 72), (uint8_t)GPR_U32(ctx, 9));
    // 0x6ba8d8: 0x26040050  addiu       $a0, $s0, 0x50
    ctx->pc = 0x6ba8d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    // 0x6ba8dc: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x6ba8dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x6ba8e0: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x6ba8e0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x6ba8e4: 0x34c6aaaa  ori         $a2, $a2, 0xAAAA
    ctx->pc = 0x6ba8e4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)43690);
    // 0x6ba8e8: 0xc1ae496  jal         func_6B9258
    ctx->pc = 0x6BA8E8u;
    SET_GPR_U32(ctx, 31, 0x6BA8F0u);
    ctx->pc = 0x6BA8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BA8E8u;
    // 0x6ba8ec: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9258u, 0x6BA8E8u, 0x6BA8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BA8F0u;
label_6ba8f0:
    // 0x6ba8f0: 0x3c060007  lui         $a2, 0x7
    ctx->pc = 0x6ba8f0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)7 << 16));
    // 0x6ba8f4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6ba8f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ba8f8: 0x4600c306  mov.s       $f12, $f24
    ctx->pc = 0x6ba8f8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[24]);
    // 0x6ba8fc: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x6ba8fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x6ba900: 0x34c61c71  ori         $a2, $a2, 0x1C71
    ctx->pc = 0x6ba900u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)7281);
    // 0x6ba904: 0xc1ae496  jal         func_6B9258
    ctx->pc = 0x6BA904u;
    SET_GPR_U32(ctx, 31, 0x6BA90Cu);
    ctx->pc = 0x6BA908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BA904u;
    // 0x6ba908: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9258u, 0x6BA904u, 0x6BA90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BA90Cu;
label_6ba90c:
    // 0x6ba90c: 0x26130058  addiu       $s3, $s0, 0x58
    ctx->pc = 0x6ba90cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
    // 0x6ba910: 0x3c06001c  lui         $a2, 0x1C
    ctx->pc = 0x6ba910u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28 << 16));
    // 0x6ba914: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6ba914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ba918: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x6ba918u;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x6ba91c: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x6ba91cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x6ba920: 0x34c671c7  ori         $a2, $a2, 0x71C7
    ctx->pc = 0x6ba920u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29127);
    // 0x6ba924: 0xc1ae496  jal         func_6B9258
    ctx->pc = 0x6BA924u;
    SET_GPR_U32(ctx, 31, 0x6BA92Cu);
    ctx->pc = 0x6BA928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BA924u;
    // 0x6ba928: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9258u, 0x6BA924u, 0x6BA92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BA92Cu;
label_6ba92c:
    // 0x6ba92c: 0x2613005c  addiu       $s3, $s0, 0x5C
    ctx->pc = 0x6ba92cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 92));
    // 0x6ba930: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x6ba930u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x6ba934: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6ba934u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ba938: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x6ba938u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x6ba93c: 0x24050095  addiu       $a1, $zero, 0x95
    ctx->pc = 0x6ba93cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 149));
    // 0x6ba940: 0xc1ae496  jal         func_6B9258
    ctx->pc = 0x6BA940u;
    SET_GPR_U32(ctx, 31, 0x6BA948u);
    ctx->pc = 0x6BA944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BA940u;
    // 0x6ba944: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9258u, 0x6BA940u, 0x6BA948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BA948u;
label_6ba948:
    // 0x6ba948: 0x2918818  mult        $s1, $s4, $s1
    ctx->pc = 0x6ba948u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x6ba94c: 0x8f90b990  lw          $s0, -0x4670($gp)
    ctx->pc = 0x6ba94cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6ba950: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6ba950u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6ba954: 0x3c07008e  lui         $a3, 0x8E
    ctx->pc = 0x6ba954u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)142 << 16));
    // 0x6ba958: 0x24429140  addiu       $v0, $v0, -0x6EC0
    ctx->pc = 0x6ba958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938944));
    // 0x6ba95c: 0x3c06007c  lui         $a2, 0x7C
    ctx->pc = 0x6ba95cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)124 << 16));
    // 0x6ba960: 0x4600db06  mov.s       $f12, $f27
    ctx->pc = 0x6ba960u;
    ctx->f[12] = FPU_MOV_S(ctx->f[27]);
    // 0x6ba964: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x6ba964u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x6ba968: 0x2111821  addu        $v1, $s0, $s1
    ctx->pc = 0x6ba968u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x6ba96c: 0x262401bc  addiu       $a0, $s1, 0x1BC
    ctx->pc = 0x6ba96cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 444));
    // 0x6ba970: 0xac6201c0  sw          $v0, 0x1C0($v1)
    ctx->pc = 0x6ba970u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 448), GPR_U32(ctx, 2));
    // 0x6ba974: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x6ba974u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ba978: 0x2048021  addu        $s0, $s0, $a0
    ctx->pc = 0x6ba978u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x6ba97c: 0xae3201bc  sw          $s2, 0x1BC($s1)
    ctx->pc = 0x6ba97cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 444), GPR_U32(ctx, 18));
    // 0x6ba980: 0x24e35340  addiu       $v1, $a3, 0x5340
    ctx->pc = 0x6ba980u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 21312));
    // 0x6ba984: 0x68680007  ldl         $t0, 0x7($v1)
    ctx->pc = 0x6ba984u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x6ba988: 0x6c680000  ldr         $t0, 0x0($v1)
    ctx->pc = 0x6ba988u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x6ba98c: 0x80690008  lb          $t1, 0x8($v1)
    ctx->pc = 0x6ba98cu;
    SET_GPR_S32(ctx, 9, (int8_t)FAST_READ8(0x8E5348u));
    // 0x6ba990: 0x80620009  lb          $v0, 0x9($v1)
    ctx->pc = 0x6ba990u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x8E5349u));
    // 0x6ba994: 0xb208000f  sdl         $t0, 0xF($s0)
    ctx->pc = 0x6ba994u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ba998: 0xb6080008  sdr         $t0, 0x8($s0)
    ctx->pc = 0x6ba998u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ba99c: 0xa2090010  sb          $t1, 0x10($s0)
    ctx->pc = 0x6ba99cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 16), (uint8_t)GPR_U32(ctx, 9));
    // 0x6ba9a0: 0xa2020011  sb          $v0, 0x11($s0)
    ctx->pc = 0x6ba9a0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 17), (uint8_t)GPR_U32(ctx, 2));
    // 0x6ba9a4: 0x26040018  addiu       $a0, $s0, 0x18
    ctx->pc = 0x6ba9a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x6ba9a8: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x6ba9a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x6ba9ac: 0xc1ae496  jal         func_6B9258
    ctx->pc = 0x6BA9ACu;
    SET_GPR_U32(ctx, 31, 0x6BA9B4u);
    ctx->pc = 0x6BA9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BA9ACu;
    // 0x6ba9b0: 0x34c671c7  ori         $a2, $a2, 0x71C7 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29127);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9258u, 0x6BA9ACu, 0x6BA9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BA9B4u;
label_6ba9b4:
    // 0x6ba9b4: 0x2613001c  addiu       $s3, $s0, 0x1C
    ctx->pc = 0x6ba9b4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    // 0x6ba9b8: 0x6ba40007  ldl         $a0, 0x7($sp)
    ctx->pc = 0x6ba9b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x6ba9bc: 0x6fa40000  ldr         $a0, 0x0($sp)
    ctx->pc = 0x6ba9bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x6ba9c0: 0xb3a40017  sdl         $a0, 0x17($sp)
    ctx->pc = 0x6ba9c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ba9c4: 0xb7a40010  sdr         $a0, 0x10($sp)
    ctx->pc = 0x6ba9c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ba9c8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6ba9c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ba9cc: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x6ba9ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6ba9d0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6ba9d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ba9d4: 0xdfa40010  ld          $a0, 0x10($sp)
    ctx->pc = 0x6ba9d4u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ba9d8: 0x26130054  addiu       $s3, $s0, 0x54
    ctx->pc = 0x6ba9d8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 84));
    // 0x6ba9dc: 0xc1ae4f6  jal         func_6B93D8
    ctx->pc = 0x6BA9DCu;
    SET_GPR_U32(ctx, 31, 0x6BA9E4u);
    ctx->pc = 0x6BA9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BA9DCu;
    // 0x6ba9e0: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B93D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B93D8u, 0x6BA9DCu, 0x6BA9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BA9E4u;
label_6ba9e4:
    // 0x6ba9e4: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6ba9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6ba9e8: 0x3c060003  lui         $a2, 0x3
    ctx->pc = 0x6ba9e8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)3 << 16));
    // 0x6ba9ec: 0x26040050  addiu       $a0, $s0, 0x50
    ctx->pc = 0x6ba9ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    // 0x6ba9f0: 0x24485350  addiu       $t0, $v0, 0x5350
    ctx->pc = 0x6ba9f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 21328));
    // 0x6ba9f4: 0x69090007  ldl         $t1, 0x7($t0)
    ctx->pc = 0x6ba9f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x6ba9f8: 0x6d090000  ldr         $t1, 0x0($t0)
    ctx->pc = 0x6ba9f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x6ba9fc: 0x81030008  lb          $v1, 0x8($t0)
    ctx->pc = 0x6ba9fcu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8E5358u));
    // 0x6baa00: 0x81070009  lb          $a3, 0x9($t0)
    ctx->pc = 0x6baa00u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x8E5359u));
    // 0x6baa04: 0xb2090047  sdl         $t1, 0x47($s0)
    ctx->pc = 0x6baa04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6baa08: 0xb6090040  sdr         $t1, 0x40($s0)
    ctx->pc = 0x6baa08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6baa0c: 0xa2030048  sb          $v1, 0x48($s0)
    ctx->pc = 0x6baa0cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 72), (uint8_t)GPR_U32(ctx, 3));
    // 0x6baa10: 0xa2070049  sb          $a3, 0x49($s0)
    ctx->pc = 0x6baa10u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 73), (uint8_t)GPR_U32(ctx, 7));
    // 0x6baa14: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x6baa14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x6baa18: 0x34c68e38  ori         $a2, $a2, 0x8E38
    ctx->pc = 0x6baa18u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)36408);
    // 0x6baa1c: 0x4600db06  mov.s       $f12, $f27
    ctx->pc = 0x6baa1cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[27]);
    // 0x6baa20: 0xc1ae496  jal         func_6B9258
    ctx->pc = 0x6BAA20u;
    SET_GPR_U32(ctx, 31, 0x6BAA28u);
    ctx->pc = 0x6BAA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BAA20u;
    // 0x6baa24: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9258u, 0x6BAA20u, 0x6BAA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BAA28u;
label_6baa28:
    // 0x6baa28: 0x6ba90007  ldl         $t1, 0x7($sp)
    ctx->pc = 0x6baa28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x6baa2c: 0x6fa90000  ldr         $t1, 0x0($sp)
    ctx->pc = 0x6baa2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x6baa30: 0xb3a90017  sdl         $t1, 0x17($sp)
    ctx->pc = 0x6baa30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6baa34: 0xb7a90010  sdr         $t1, 0x10($sp)
    ctx->pc = 0x6baa34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6baa38: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6baa38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6baa3c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6baa3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6baa40: 0xdfa40010  ld          $a0, 0x10($sp)
    ctx->pc = 0x6baa40u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6baa44: 0xc1ae4f6  jal         func_6B93D8
    ctx->pc = 0x6BAA44u;
    SET_GPR_U32(ctx, 31, 0x6BAA4Cu);
    ctx->pc = 0x6BAA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BAA44u;
    // 0x6baa48: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B93D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B93D8u, 0x6BAA44u, 0x6BAA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BAA4Cu;
label_6baa4c:
    // 0x6baa4c: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x6baa4cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6baa50: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x6baa50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6baa54: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x6baa54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6baa58: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x6baa58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6baa5c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x6baa5cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6baa60: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x6baa60u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6baa64: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6baa64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6baa68: 0xc7bb00b8  lwc1        $f27, 0xB8($sp)
    ctx->pc = 0x6baa68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[27] = f; }
    // 0x6baa6c: 0xc7ba00b0  lwc1        $f26, 0xB0($sp)
    ctx->pc = 0x6baa6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
    // 0x6baa70: 0xc7b900a8  lwc1        $f25, 0xA8($sp)
    ctx->pc = 0x6baa70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x6baa74: 0xc7b800a0  lwc1        $f24, 0xA0($sp)
    ctx->pc = 0x6baa74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x6baa78: 0xc7b70098  lwc1        $f23, 0x98($sp)
    ctx->pc = 0x6baa78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x6baa7c: 0xc7b60090  lwc1        $f22, 0x90($sp)
    ctx->pc = 0x6baa7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x6baa80: 0xc7b50088  lwc1        $f21, 0x88($sp)
    ctx->pc = 0x6baa80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x6baa84: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x6baa84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x6baa88: 0x3e00008  jr          $ra
    ctx->pc = 0x6BAA88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BAA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BAA88u;
        // 0x6baa8c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BAA88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BAA90u;
}
