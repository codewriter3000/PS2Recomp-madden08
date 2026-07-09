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

// Function: FUN_00304878
// Address: 0x304878 - 0x304a44
void FUN_00304878_0x304878(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00304878_0x304878");
#endif

    switch (ctx->pc) {
        case 0x3048a4u: goto label_3048a4;
        case 0x3048b8u: goto label_3048b8;
        case 0x3048d0u: goto label_3048d0;
        case 0x304a18u: goto label_304a18;
        default: break;
    }

    ctx->pc = 0x304878u;

    // 0x304878: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x304878u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x30487c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x30487cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x304880: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x304880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x304884: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x304884u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x304888: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x304888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x30488c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x30488cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x304890: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x304890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x304894: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x304894u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x304898: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x304898u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x30489c: 0xc0ca38c  jal         func_328E30
    ctx->pc = 0x30489Cu;
    SET_GPR_U32(ctx, 31, 0x3048A4u);
    ctx->pc = 0x3048A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30489Cu;
    // 0x3048a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x30489Cu, 0x3048A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3048A4u;
label_3048a4:
    // 0x3048a4: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x3048a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x3048a8: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x3048A8u;
    {
        const bool branch_taken_0x3048a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x3048ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3048A8u;
        // 0x3048ac: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3048a8) {
            ctx->pc = 0x3048BCu;
            goto label_3048bc;
        }
    }
    ctx->pc = 0x3048B0u;
    // 0x3048b0: 0xc0ca3f4  jal         func_328FD0
    ctx->pc = 0x3048B0u;
    SET_GPR_U32(ctx, 31, 0x3048B8u);
    ctx->pc = 0x3048B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3048B0u;
    // 0x3048b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x3048B0u, 0x3048B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3048B8u;
label_3048b8:
    // 0x3048b8: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x3048b8u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_3048bc:
    // 0x3048bc: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x3048BCu;
    {
        const bool branch_taken_0x3048bc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3048C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3048BCu;
        // 0x3048c0: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3048bc) {
            ctx->pc = 0x3048D4u;
            goto label_3048d4;
        }
    }
    ctx->pc = 0x3048C4u;
    // 0x3048c4: 0x8e050044  lw          $a1, 0x44($s0)
    ctx->pc = 0x3048c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x3048c8: 0xc0bed5a  jal         func_2FB568
    ctx->pc = 0x3048C8u;
    SET_GPR_U32(ctx, 31, 0x3048D0u);
    ctx->pc = 0x3048CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3048C8u;
    // 0x3048cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FB568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FB568u, 0x3048C8u, 0x3048D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3048D0u;
label_3048d0:
    // 0x3048d0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x3048d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_3048d4:
    // 0x3048d4: 0x8c433368  lw          $v1, 0x3368($v0)
    ctx->pc = 0x3048d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 13160)));
    // 0x3048d8: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x3048d8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3048dc: 0xd8650010  lqc2        $vf5, 0x10($v1)
    ctx->pc = 0x3048dcu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x3048e0: 0xd8660020  lqc2        $vf6, 0x20($v1)
    ctx->pc = 0x3048e0u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x3048e4: 0xd8670030  lqc2        $vf7, 0x30($v1)
    ctx->pc = 0x3048e4u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x3048e8: 0xd8730040  lqc2        $vf19, 0x40($v1)
    ctx->pc = 0x3048e8u;
    ctx->vu0_vf[19] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 64)));
    // 0x3048ec: 0xd8740050  lqc2        $vf20, 0x50($v1)
    ctx->pc = 0x3048ecu;
    ctx->vu0_vf[20] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 80)));
    // 0x3048f0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x3048f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x3048f4: 0xc600000c  lwc1        $f0, 0xC($s0)
    ctx->pc = 0x3048f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x3048f8: 0x8c833368  lw          $v1, 0x3368($a0)
    ctx->pc = 0x3048f8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x913368u));
    // 0x3048fc: 0x2602000c  addiu       $v0, $s0, 0xC
    ctx->pc = 0x3048fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x304900: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x304900u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x304904: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x304904u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x304908: 0x24660060  addiu       $a2, $v1, 0x60
    ctx->pc = 0x304908u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 96));
    // 0x30490c: 0x246500a0  addiu       $a1, $v1, 0xA0
    ctx->pc = 0x30490cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 160));
    // 0x304910: 0xac863368  sw          $a2, 0x3368($a0)
    ctx->pc = 0x304910u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x913368u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x913368u, _value); } while (0);
    // 0x304914: 0xe4600060  swc1        $f0, 0x60($v1)
    ctx->pc = 0x304914u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 96), bits); }
    // 0x304918: 0x246400b0  addiu       $a0, $v1, 0xB0
    ctx->pc = 0x304918u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 176));
    // 0x30491c: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x30491cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x304920: 0xacc00008  sw          $zero, 0x8($a2)
    ctx->pc = 0x304920u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
    // 0x304924: 0xe4c00004  swc1        $f0, 0x4($a2)
    ctx->pc = 0x304924u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 4), bits); }
    // 0x304928: 0xacc0000c  sw          $zero, 0xC($a2)
    ctx->pc = 0x304928u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 0));
    // 0x30492c: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x30492cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x304930: 0xe4c00010  swc1        $f0, 0x10($a2)
    ctx->pc = 0x304930u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 16), bits); }
    // 0x304934: 0xc441000c  lwc1        $f1, 0xC($v0)
    ctx->pc = 0x304934u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x304938: 0xacc00018  sw          $zero, 0x18($a2)
    ctx->pc = 0x304938u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 24), GPR_U32(ctx, 0));
    // 0x30493c: 0xe4c10014  swc1        $f1, 0x14($a2)
    ctx->pc = 0x30493cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 20), bits); }
    // 0x304940: 0xacc0001c  sw          $zero, 0x1C($a2)
    ctx->pc = 0x304940u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 28), GPR_U32(ctx, 0));
    // 0x304944: 0xacc00020  sw          $zero, 0x20($a2)
    ctx->pc = 0x304944u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 0));
    // 0x304948: 0xacc00024  sw          $zero, 0x24($a2)
    ctx->pc = 0x304948u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 36), GPR_U32(ctx, 0));
    // 0x30494c: 0xe4c20028  swc1        $f2, 0x28($a2)
    ctx->pc = 0x30494cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 40), bits); }
    // 0x304950: 0xacc0002c  sw          $zero, 0x2C($a2)
    ctx->pc = 0x304950u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 44), GPR_U32(ctx, 0));
    // 0x304954: 0xc4400010  lwc1        $f0, 0x10($v0)
    ctx->pc = 0x304954u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x304958: 0xe4c00030  swc1        $f0, 0x30($a2)
    ctx->pc = 0x304958u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 48), bits); }
    // 0x30495c: 0xc4410014  lwc1        $f1, 0x14($v0)
    ctx->pc = 0x30495cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x304960: 0xe4c2003c  swc1        $f2, 0x3C($a2)
    ctx->pc = 0x304960u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 60), bits); }
    // 0x304964: 0xe4c10034  swc1        $f1, 0x34($a2)
    ctx->pc = 0x304964u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 52), bits); }
    // 0x304968: 0xacc00038  sw          $zero, 0x38($a2)
    ctx->pc = 0x304968u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 56), GPR_U32(ctx, 0));
    // 0x30496c: 0x6a02002b  ldl         $v0, 0x2B($s0)
    ctx->pc = 0x30496cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 43); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x304970: 0x6e020024  ldr         $v0, 0x24($s0)
    ctx->pc = 0x304970u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 36); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x304974: 0x6a070033  ldl         $a3, 0x33($s0)
    ctx->pc = 0x304974u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 51); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x304978: 0x6e07002c  ldr         $a3, 0x2C($s0)
    ctx->pc = 0x304978u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 44); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x30497c: 0xb06200a7  sdl         $v0, 0xA7($v1)
    ctx->pc = 0x30497cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 167); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x304980: 0xb46200a0  sdr         $v0, 0xA0($v1)
    ctx->pc = 0x304980u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 160); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x304984: 0xb06700af  sdl         $a3, 0xAF($v1)
    ctx->pc = 0x304984u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 175); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x304988: 0xb46700a8  sdr         $a3, 0xA8($v1)
    ctx->pc = 0x304988u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 168); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x30498c: 0x6a02003b  ldl         $v0, 0x3B($s0)
    ctx->pc = 0x30498cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 59); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x304990: 0x6e020034  ldr         $v0, 0x34($s0)
    ctx->pc = 0x304990u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 52); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x304994: 0x6a070043  ldl         $a3, 0x43($s0)
    ctx->pc = 0x304994u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 67); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x304998: 0x6e07003c  ldr         $a3, 0x3C($s0)
    ctx->pc = 0x304998u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 60); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x30499c: 0xb06200b7  sdl         $v0, 0xB7($v1)
    ctx->pc = 0x30499cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 183); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3049a0: 0xb46200b0  sdr         $v0, 0xB0($v1)
    ctx->pc = 0x3049a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 176); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3049a4: 0xb06700bf  sdl         $a3, 0xBF($v1)
    ctx->pc = 0x3049a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 191); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3049a8: 0xb46700b8  sdr         $a3, 0xB8($v1)
    ctx->pc = 0x3049a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 184); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3049ac: 0xd8a80000  lqc2        $vf8, 0x0($a1)
    ctx->pc = 0x3049acu;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x3049b0: 0x4be89cea  vmul.xyzw   $vf19, $vf19, $vf8
    ctx->pc = 0x3049b0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[19], ctx->vu0_vf[8]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[19] = PS2_VBLEND(ctx->vu0_vf[19], res, _mm_castsi128_ps(mask)); }
    // 0x3049b4: 0xd8880000  lqc2        $vf8, 0x0($a0)
    ctx->pc = 0x3049b4u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3049b8: 0x4be8a528  vadd.xyzw   $vf20, $vf20, $vf8
    ctx->pc = 0x3049b8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[20], ctx->vu0_vf[8]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[20] = PS2_VBLEND(ctx->vu0_vf[20], res, _mm_castsi128_ps(mask)); }
    // 0x3049bc: 0xd8c80000  lqc2        $vf8, 0x0($a2)
    ctx->pc = 0x3049bcu;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x3049c0: 0xd8c90010  lqc2        $vf9, 0x10($a2)
    ctx->pc = 0x3049c0u;
    ctx->vu0_vf[9] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x3049c4: 0xd8cb0030  lqc2        $vf11, 0x30($a2)
    ctx->pc = 0x3049c4u;
    ctx->vu0_vf[11] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 48)));
    // 0x3049c8: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
    ctx->pc = 0x3049c8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x3049cc: 0x4be82a09  vmaddy.xyzw $vf8, $vf5, $vf8y
    ctx->pc = 0x3049ccu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); ctx->vu0_acc = res; }
    // 0x3049d0: 0x4be921bc  vmulax.xyzw $ACC, $vf4, $vf9x
    ctx->pc = 0x3049d0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[9], ctx->vu0_vf[9], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x3049d4: 0xf8d30040  sqc2        $vf19, 0x40($a2)
    ctx->pc = 0x3049d4u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 64), _mm_castps_si128(ctx->vu0_vf[19]));
    // 0x3049d8: 0x4be92a49  vmaddy.xyzw $vf9, $vf5, $vf9y
    ctx->pc = 0x3049d8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[9], ctx->vu0_vf[9], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[9] = _mm_blendv_ps(ctx->vu0_vf[9], res, _mm_castsi128_ps(mask)); ctx->vu0_acc = res; }
    // 0x3049dc: 0x4beb21bc  vmulax.xyzw $ACC, $vf4, $vf11x
    ctx->pc = 0x3049dcu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[11], ctx->vu0_vf[11], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x3049e0: 0xf8d40050  sqc2        $vf20, 0x50($a2)
    ctx->pc = 0x3049e0u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 80), _mm_castps_si128(ctx->vu0_vf[20]));
    // 0x3049e4: 0x4beb28bd  vmadday.xyzw $ACC, $vf5, $vf11y
    ctx->pc = 0x3049e4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[11], ctx->vu0_vf[11], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x3049e8: 0x4beb3acb  vmaddw.xyzw $vf11, $vf7, $vf11w
    ctx->pc = 0x3049e8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[11], ctx->vu0_vf[11], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[11] = _mm_blendv_ps(ctx->vu0_vf[11], res, _mm_castsi128_ps(mask)); ctx->vu0_acc = res; }
    // 0x3049ec: 0x4be4433c  vmove.xyzw  $vf4, $vf8
    ctx->pc = 0x3049ecu;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], ctx->vu0_vf[8], _mm_castsi128_ps(mask)); }
    // 0x3049f0: 0x4be54b3c  vmove.xyzw  $vf5, $vf9
    ctx->pc = 0x3049f0u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], ctx->vu0_vf[9], _mm_castsi128_ps(mask)); }
    // 0x3049f4: 0x4b875b3c  vmove.xy    $vf7, $vf11
    ctx->pc = 0x3049f4u;
    { __m128i mask = _mm_set_epi32(0, 0, -1, -1); ctx->vu0_vf[7] = _mm_blendv_ps(ctx->vu0_vf[7], ctx->vu0_vf[11], _mm_castsi128_ps(mask)); }
    // 0x3049f8: 0xf8c40000  sqc2        $vf4, 0x0($a2)
    ctx->pc = 0x3049f8u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x3049fc: 0xf8c50010  sqc2        $vf5, 0x10($a2)
    ctx->pc = 0x3049fcu;
    WRITE128(ADD32(GPR_U32(ctx, 6), 16), _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x304a00: 0xf8c60020  sqc2        $vf6, 0x20($a2)
    ctx->pc = 0x304a00u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 32), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x304a04: 0xf8c70030  sqc2        $vf7, 0x30($a2)
    ctx->pc = 0x304a04u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 48), _mm_castps_si128(ctx->vu0_vf[7]));
    // 0x304a08: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x304a08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x304a0c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x304a0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x304a10: 0xc0bee2a  jal         func_2FB8A8
    ctx->pc = 0x304A10u;
    SET_GPR_U32(ctx, 31, 0x304A18u);
    ctx->pc = 0x304A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304A10u;
    // 0x304a14: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FB8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FB8A8u, 0x304A10u, 0x304A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304A18u;
label_304a18:
    // 0x304a18: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x304a18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x304a1c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x304a1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x304a20: 0x8c623368  lw          $v0, 0x3368($v1)
    ctx->pc = 0x304a20u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x913368u));
    // 0x304a24: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x304a24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x304a28: 0x2442ffa0  addiu       $v0, $v0, -0x60
    ctx->pc = 0x304a28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967200));
    // 0x304a2c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x304a2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x304a30: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x304a30u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x304a34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x304a34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x304a38: 0xac623368  sw          $v0, 0x3368($v1)
    ctx->pc = 0x304a38u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x913368u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x913368u, _value); } while (0);
    // 0x304a3c: 0x3e00008  jr          $ra
    ctx->pc = 0x304A3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x304A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304A3Cu;
        // 0x304a40: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x304A3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x304A44u;
}
