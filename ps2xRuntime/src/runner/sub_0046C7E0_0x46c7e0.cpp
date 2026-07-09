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

// Function: sub_0046C7E0
// Address: 0x46c7e0 - 0x46c988
void sub_0046C7E0_0x46c7e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0046C7E0_0x46c7e0");
#endif

    switch (ctx->pc) {
        case 0x46c814u: goto label_46c814;
        case 0x46c8b0u: goto label_46c8b0;
        case 0x46c8c4u: goto label_46c8c4;
        case 0x46c8dcu: goto label_46c8dc;
        case 0x46c8ecu: goto label_46c8ec;
        case 0x46c8fcu: goto label_46c8fc;
        case 0x46c914u: goto label_46c914;
        case 0x46c91cu: goto label_46c91c;
        case 0x46c930u: goto label_46c930;
        case 0x46c944u: goto label_46c944;
        default: break;
    }

    ctx->pc = 0x46c7e0u;

    // 0x46c7e0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x46c7e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x46c7e4: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x46c7e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x46c7e8: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x46c7e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x46c7ec: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x46c7ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x46c7f0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x46c7f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46c7f4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x46c7f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46c7f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x46c7f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46c7fc: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x46c7fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x46c800: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x46c800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x46c804: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x46c804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x46c808: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x46c808u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x46c80c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x46C80Cu;
    SET_GPR_U32(ctx, 31, 0x46C814u);
    ctx->pc = 0x46C810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46C80Cu;
    // 0x46c810: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x46C80Cu, 0x46C814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46C814u;
label_46c814:
    // 0x46c814: 0x24030034  addiu       $v1, $zero, 0x34
    ctx->pc = 0x46c814u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x46c818: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x46c818u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x46c81c: 0x223a018  mult        $s4, $s1, $v1
    ctx->pc = 0x46c81cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 20, (int32_t)result); }
    // 0x46c820: 0x245235a8  addiu       $s2, $v0, 0x35A8
    ctx->pc = 0x46c820u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 13736));
    // 0x46c824: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x46c824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x46c828: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x46c828u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x46c82c: 0xa7a20000  sh          $v0, 0x0($sp)
    ctx->pc = 0x46c82cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x46c830: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x46c830u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46c834: 0xa3a30003  sb          $v1, 0x3($sp)
    ctx->pc = 0x46c834u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x46c838: 0x2653ffe8  addiu       $s3, $s2, -0x18
    ctx->pc = 0x46c838u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967272));
    // 0x46c83c: 0xa3a00002  sb          $zero, 0x2($sp)
    ctx->pc = 0x46c83cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x46c840: 0x2921021  addu        $v0, $s4, $s2
    ctx->pc = 0x46c840u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 18)));
    // 0x46c844: 0x6a030007  ldl         $v1, 0x7($s0)
    ctx->pc = 0x46c844u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x46c848: 0x6e030000  ldr         $v1, 0x0($s0)
    ctx->pc = 0x46c848u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x46c84c: 0x6a05000f  ldl         $a1, 0xF($s0)
    ctx->pc = 0x46c84cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x46c850: 0x6e050008  ldr         $a1, 0x8($s0)
    ctx->pc = 0x46c850u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x46c854: 0x6a060017  ldl         $a2, 0x17($s0)
    ctx->pc = 0x46c854u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x46c858: 0x6e060010  ldr         $a2, 0x10($s0)
    ctx->pc = 0x46c858u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x46c85c: 0x6a07001f  ldl         $a3, 0x1F($s0)
    ctx->pc = 0x46c85cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x46c860: 0x6e070018  ldr         $a3, 0x18($s0)
    ctx->pc = 0x46c860u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x46c864: 0xb0430007  sdl         $v1, 0x7($v0)
    ctx->pc = 0x46c864u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x46c868: 0xb4430000  sdr         $v1, 0x0($v0)
    ctx->pc = 0x46c868u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x46c86c: 0xb045000f  sdl         $a1, 0xF($v0)
    ctx->pc = 0x46c86cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x46c870: 0xb4450008  sdr         $a1, 0x8($v0)
    ctx->pc = 0x46c870u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x46c874: 0xb0460017  sdl         $a2, 0x17($v0)
    ctx->pc = 0x46c874u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x46c878: 0xb4460010  sdr         $a2, 0x10($v0)
    ctx->pc = 0x46c878u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x46c87c: 0xb047001f  sdl         $a3, 0x1F($v0)
    ctx->pc = 0x46c87cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x46c880: 0xb4470018  sdr         $a3, 0x18($v0)
    ctx->pc = 0x46c880u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x46c884: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x46c884u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x46c888: 0xc600000c  lwc1        $f0, 0xC($s0)
    ctx->pc = 0x46c888u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x46c88c: 0xc6010008  lwc1        $f1, 0x8($s0)
    ctx->pc = 0x46c88cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x46c890: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x46c890u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x46c894: 0x44031000  mfc1        $v1, $f2
    ctx->pc = 0x46c894u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x46c898: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x46c898u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x46c89c: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x46c89cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x46c8a0: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x46c8a0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x46c8a4: 0xa7a30010  sh          $v1, 0x10($sp)
    ctx->pc = 0x46c8a4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x46c8a8: 0xc1fd18a  jal         func_7F4628
    ctx->pc = 0x46C8A8u;
    SET_GPR_U32(ctx, 31, 0x46C8B0u);
    ctx->pc = 0x46C8ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46C8A8u;
    // 0x46c8ac: 0xa7a20012  sh          $v0, 0x12($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 18), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4628u, 0x46C8A8u, 0x46C8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46C8B0u;
label_46c8b0:
    // 0x46c8b0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x46c8b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46c8b4: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x46c8b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x46c8b8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x46c8b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x46c8bc: 0xc1fd2dc  jal         func_7F4B70
    ctx->pc = 0x46C8BCu;
    SET_GPR_U32(ctx, 31, 0x46C8C4u);
    ctx->pc = 0x46C8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46C8BCu;
    // 0x46c8c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4B70u, 0x46C8BCu, 0x46C8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46C8C4u;
label_46c8c4:
    // 0x46c8c4: 0xc60e0018  lwc1        $f14, 0x18($s0)
    ctx->pc = 0x46c8c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x46c8c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x46c8c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46c8cc: 0xc60f001c  lwc1        $f15, 0x1C($s0)
    ctx->pc = 0x46c8ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x46c8d0: 0xc60c0010  lwc1        $f12, 0x10($s0)
    ctx->pc = 0x46c8d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x46c8d4: 0xc1fd2b4  jal         func_7F4AD0
    ctx->pc = 0x46C8D4u;
    SET_GPR_U32(ctx, 31, 0x46C8DCu);
    ctx->pc = 0x46C8D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46C8D4u;
    // 0x46c8d8: 0xc60d0014  lwc1        $f13, 0x14($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4AD0u, 0x46C8D4u, 0x46C8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46C8DCu;
label_46c8dc:
    // 0x46c8dc: 0xc60c0000  lwc1        $f12, 0x0($s0)
    ctx->pc = 0x46c8dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x46c8e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x46c8e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46c8e4: 0xc1fd276  jal         func_7F49D8
    ctx->pc = 0x46C8E4u;
    SET_GPR_U32(ctx, 31, 0x46C8ECu);
    ctx->pc = 0x46C8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46C8E4u;
    // 0x46c8e8: 0xc60d0004  lwc1        $f13, 0x4($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F49D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F49D8u, 0x46C8E4u, 0x46C8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46C8ECu;
label_46c8ec:
    // 0x46c8ec: 0xc60d000c  lwc1        $f13, 0xC($s0)
    ctx->pc = 0x46c8ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x46c8f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x46c8f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46c8f4: 0xc1fd27a  jal         func_7F49E8
    ctx->pc = 0x46C8F4u;
    SET_GPR_U32(ctx, 31, 0x46C8FCu);
    ctx->pc = 0x46C8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46C8F4u;
    // 0x46c8f8: 0xc60c0008  lwc1        $f12, 0x8($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F49E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F49E8u, 0x46C8F4u, 0x46C8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46C8FCu;
label_46c8fc:
    // 0x46c8fc: 0x3c060047  lui         $a2, 0x47
    ctx->pc = 0x46c8fcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)71 << 16));
    // 0x46c900: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x46c900u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46c904: 0x24c6c388  addiu       $a2, $a2, -0x3C78
    ctx->pc = 0x46c904u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294951816));
    // 0x46c908: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x46c908u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46c90c: 0xc1fd1fc  jal         func_7F47F0
    ctx->pc = 0x46C90Cu;
    SET_GPR_U32(ctx, 31, 0x46C914u);
    ctx->pc = 0x46C910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46C90Cu;
    // 0x46c910: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F47F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F47F0u, 0x46C90Cu, 0x46C914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46C914u;
label_46c914:
    // 0x46c914: 0xc2065da  jal         func_819768
    ctx->pc = 0x46C914u;
    SET_GPR_U32(ctx, 31, 0x46C91Cu);
    ctx->pc = 0x46C918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46C914u;
    // 0x46c918: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819768u, 0x46C914u, 0x46C91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46C91Cu;
label_46c91c:
    // 0x46c91c: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x46c91cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x46c920: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x46C920u;
    {
        const bool branch_taken_0x46c920 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x46c920) {
            ctx->pc = 0x46C924u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x46C920u;
            // 0x46c924: 0x8e42ffe8  lw          $v0, -0x18($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294967272)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x46C934u;
            goto label_46c934;
        }
    }
    ctx->pc = 0x46C928u;
    // 0x46c928: 0xc1d32c2  jal         func_74CB08
    ctx->pc = 0x46C928u;
    SET_GPR_U32(ctx, 31, 0x46C930u);
    ctx->pc = 0x74CB08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74CB08u, 0x46C928u, 0x46C930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46C930u;
label_46c930:
    // 0x46c930: 0x8e42ffe8  lw          $v0, -0x18($s2)
    ctx->pc = 0x46c930u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294967272)));
label_46c934:
    // 0x46c934: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x46C934u;
    {
        const bool branch_taken_0x46c934 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x46C938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46C934u;
        // 0x46c938: 0x2541021  addu        $v0, $s2, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46c934) {
            ctx->pc = 0x46C948u;
            goto label_46c948;
        }
    }
    ctx->pc = 0x46C93Cu;
    // 0x46c93c: 0xc1dabb2  jal         func_76AEC8
    ctx->pc = 0x46C93Cu;
    SET_GPR_U32(ctx, 31, 0x46C944u);
    ctx->pc = 0x46C940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46C93Cu;
    // 0x46c940: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76AEC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76AEC8u, 0x46C93Cu, 0x46C944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46C944u;
label_46c944:
    // 0x46c944: 0x2541021  addu        $v0, $s2, $s4
    ctx->pc = 0x46c944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
label_46c948:
    // 0x46c948: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x46c948u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x46c94c: 0xac51fff4  sw          $s1, -0xC($v0)
    ctx->pc = 0x46c94cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294967284), GPR_U32(ctx, 17));
    // 0x46c950: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x46c950u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x46c954: 0x8e43ffe8  lw          $v1, -0x18($s2)
    ctx->pc = 0x46c954u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294967272)));
    // 0x46c958: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x46c958u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x46c95c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x46c95cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x46c960: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x46c960u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x46c964: 0xae43ffe8  sw          $v1, -0x18($s2)
    ctx->pc = 0x46c964u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4294967272), GPR_U32(ctx, 3));
    // 0x46c968: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x46c968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x46c96c: 0xae620004  sw          $v0, 0x4($s3)
    ctx->pc = 0x46c96cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
    // 0x46c970: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x46c970u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x46c974: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x46c974u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x46c978: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x46c978u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x46c97c: 0x3e00008  jr          $ra
    ctx->pc = 0x46C97Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46C980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46C97Cu;
        // 0x46c980: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46C97Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46C984u;
    // 0x46c984: 0x0  nop
    ctx->pc = 0x46c984u;
    // NOP
}
