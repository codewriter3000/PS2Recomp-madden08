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

// Function: sub_00519070
// Address: 0x519070 - 0x519230
void sub_00519070_0x519070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00519070_0x519070");
#endif

    switch (ctx->pc) {
        case 0x519090u: goto label_519090;
        case 0x5190bcu: goto label_5190bc;
        case 0x5190dcu: goto label_5190dc;
        case 0x5190e4u: goto label_5190e4;
        case 0x519144u: goto label_519144;
        case 0x519154u: goto label_519154;
        case 0x51916cu: goto label_51916c;
        case 0x519194u: goto label_519194;
        case 0x5191c4u: goto label_5191c4;
        case 0x519204u: goto label_519204;
        case 0x519210u: goto label_519210;
        default: break;
    }

    ctx->pc = 0x519070u;

    // 0x519070: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x519070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x519074: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x519074u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x519078: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x519078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x51907c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x51907cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x519080: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x519080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x519084: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x519084u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x519088: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x519088u;
    SET_GPR_U32(ctx, 31, 0x519090u);
    ctx->pc = 0x51908Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x519088u;
    // 0x51908c: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x519088u, 0x519090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x519090u;
label_519090:
    // 0x519090: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x519090u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x519094: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x519094u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x519098: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x519098u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x51909c: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x51909cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x5190a0: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x5190a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x5190a4: 0x6ba20037  ldl         $v0, 0x37($sp)
    ctx->pc = 0x5190a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5190a8: 0x6fa20030  ldr         $v0, 0x30($sp)
    ctx->pc = 0x5190a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5190ac: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x5190acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5190b0: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x5190b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5190b4: 0xc15709a  jal         func_55C268
    ctx->pc = 0x5190B4u;
    SET_GPR_U32(ctx, 31, 0x5190BCu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5190B4u, 0x5190BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5190BCu;
label_5190bc:
    // 0x5190bc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5190bcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5190c0: 0x28620005  slti        $v0, $v1, 0x5
    ctx->pc = 0x5190c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x5190c4: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x5190C4u;
    {
        const bool branch_taken_0x5190c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5190C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5190C4u;
        // 0x5190c8: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5190c4) {
            ctx->pc = 0x51918Cu;
            goto label_51918c;
        }
    }
    ctx->pc = 0x5190CCu;
    // 0x5190cc: 0x1440002f  bnez        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x5190CCu;
    {
        const bool branch_taken_0x5190cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5190cc) {
            ctx->pc = 0x51918Cu;
            goto label_51918c;
        }
    }
    ctx->pc = 0x5190D4u;
    // 0x5190d4: 0xc147480  jal         func_51D200
    ctx->pc = 0x5190D4u;
    SET_GPR_U32(ctx, 31, 0x5190DCu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5190D4u, 0x5190DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5190DCu;
label_5190dc:
    // 0x5190dc: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x5190DCu;
    SET_GPR_U32(ctx, 31, 0x5190E4u);
    ctx->pc = 0x5190E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5190DCu;
    // 0x5190e0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x5190DCu, 0x5190E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5190E4u;
label_5190e4:
    // 0x5190e4: 0x3c01c1d9  lui         $at, 0xC1D9
    ctx->pc = 0x5190e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49625 << 16));
    // 0x5190e8: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x5190e8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x5190ec: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5190ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5190f0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5190F0u;
    {
        const bool branch_taken_0x5190f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5190f0) {
            ctx->pc = 0x519104u;
            goto label_519104;
        }
    }
    ctx->pc = 0x5190F8u;
    // 0x5190f8: 0x3c0141d9  lui         $at, 0x41D9
    ctx->pc = 0x5190f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16857 << 16));
    // 0x5190fc: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x5190fcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x519100: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x519100u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_519104:
    // 0x519104: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x519104u;
    {
        const bool branch_taken_0x519104 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x519108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x519104u;
        // 0x519108: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x519104) {
            ctx->pc = 0x51913Cu;
            goto label_51913c;
        }
    }
    ctx->pc = 0x51910Cu;
    // 0x51910c: 0xc60101b4  lwc1        $f1, 0x1B4($s0)
    ctx->pc = 0x51910cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x519110: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x519110u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x519114: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x519114u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x519118: 0x0  nop
    ctx->pc = 0x519118u;
    // NOP
    // 0x51911c: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x51911Cu;
    {
        const bool branch_taken_0x51911c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x51911c) {
            ctx->pc = 0x51913Cu;
            goto label_51913c;
        }
    }
    ctx->pc = 0x519124u;
    // 0x519124: 0xe6210004  swc1        $f1, 0x4($s1)
    ctx->pc = 0x519124u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x519128: 0xc60001b0  lwc1        $f0, 0x1B0($s0)
    ctx->pc = 0x519128u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51912c: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x51912cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x519130: 0xc60101b4  lwc1        $f1, 0x1B4($s0)
    ctx->pc = 0x519130u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x519134: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x519134u;
    {
        const bool branch_taken_0x519134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x519138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x519134u;
        // 0x519138: 0xe7a10014  swc1        $f1, 0x14($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x519134) {
            ctx->pc = 0x5191F4u;
            goto label_5191f4;
        }
    }
    ctx->pc = 0x51913Cu;
label_51913c:
    // 0x51913c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x51913Cu;
    SET_GPR_U32(ctx, 31, 0x519144u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x51913Cu, 0x519144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x519144u;
label_519144:
    // 0x519144: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x519144u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x519148: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x519148u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51914c: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x51914Cu;
    SET_GPR_U32(ctx, 31, 0x519154u);
    ctx->pc = 0x519150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51914Cu;
    // 0x519150: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x51914Cu, 0x519154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x519154u;
label_519154:
    // 0x519154: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x519154u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x519158: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x519158u;
    {
        const bool branch_taken_0x519158 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x51915Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x519158u;
        // 0x51915c: 0xc7a10004  lwc1        $f1, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x519158) {
            ctx->pc = 0x519178u;
            goto label_519178;
        }
    }
    ctx->pc = 0x519160u;
    // 0x519160: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x519160u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x519164: 0xc1475a8  jal         func_51D6A0
    ctx->pc = 0x519164u;
    SET_GPR_U32(ctx, 31, 0x51916Cu);
    ctx->pc = 0x519168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x519164u;
    // 0x519168: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D6A0u, 0x519164u, 0x51916Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51916Cu;
label_51916c:
    // 0x51916c: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x51916cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x519170: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x519170u;
    {
        const bool branch_taken_0x519170 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x519174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x519170u;
        // 0x519174: 0xc7a00020  lwc1        $f0, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x519170) {
            ctx->pc = 0x51917Cu;
            goto label_51917c;
        }
    }
    ctx->pc = 0x519178u;
label_519178:
    // 0x519178: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x519178u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_51917c:
    // 0x51917c: 0xe7a10014  swc1        $f1, 0x14($sp)
    ctx->pc = 0x51917cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x519180: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x519180u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x519184: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x519184u;
    {
        const bool branch_taken_0x519184 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x519188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x519184u;
        // 0x519188: 0xe6210004  swc1        $f1, 0x4($s1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x519184) {
            ctx->pc = 0x5191F4u;
            goto label_5191f4;
        }
    }
    ctx->pc = 0x51918Cu;
label_51918c:
    // 0x51918c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x51918Cu;
    SET_GPR_U32(ctx, 31, 0x519194u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x51918Cu, 0x519194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x519194u;
label_519194:
    // 0x519194: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x519194u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x519198: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x519198u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x51919c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x51919cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5191a0: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x5191a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x5191a4: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x5191a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x5191a8: 0x6ba20037  ldl         $v0, 0x37($sp)
    ctx->pc = 0x5191a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5191ac: 0x6fa20030  ldr         $v0, 0x30($sp)
    ctx->pc = 0x5191acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5191b0: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x5191b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5191b4: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x5191b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5191b8: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x5191b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5191bc: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x5191BCu;
    SET_GPR_U32(ctx, 31, 0x5191C4u);
    ctx->pc = 0x5191C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5191BCu;
    // 0x5191c0: 0xe6200004  swc1        $f0, 0x4($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x5191BCu, 0x5191C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5191C4u;
label_5191c4:
    // 0x5191c4: 0x3c01c1d9  lui         $at, 0xC1D9
    ctx->pc = 0x5191c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49625 << 16));
    // 0x5191c8: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x5191c8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x5191cc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5191ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5191d0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5191D0u;
    {
        const bool branch_taken_0x5191d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5191D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5191D0u;
        // 0x5191d4: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5191d0) {
            ctx->pc = 0x5191E4u;
            goto label_5191e4;
        }
    }
    ctx->pc = 0x5191D8u;
    // 0x5191d8: 0x3c0141d9  lui         $at, 0x41D9
    ctx->pc = 0x5191d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16857 << 16));
    // 0x5191dc: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x5191dcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x5191e0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5191e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_5191e4:
    // 0x5191e4: 0x0  nop
    ctx->pc = 0x5191e4u;
    // NOP
    // 0x5191e8: 0xe6210000  swc1        $f1, 0x0($s1)
    ctx->pc = 0x5191e8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x5191ec: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x5191ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x5191f0: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x5191f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_5191f4:
    // 0x5191f4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x5191f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5191f8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5191f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5191fc: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x5191FCu;
    SET_GPR_U32(ctx, 31, 0x519204u);
    ctx->pc = 0x519200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5191FCu;
    // 0x519200: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x5191FCu, 0x519204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x519204u;
label_519204:
    // 0x519204: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x519204u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x519208: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x519208u;
    SET_GPR_U32(ctx, 31, 0x519210u);
    ctx->pc = 0x51920Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x519208u;
    // 0x51920c: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x519208u, 0x519210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x519210u;
label_519210:
    // 0x519210: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x519210u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x519214: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x519214u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x519218: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x519218u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x51921c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x51921cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x519220: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x519220u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x519224: 0x3e00008  jr          $ra
    ctx->pc = 0x519224u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x519228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x519224u;
        // 0x519228: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x519224u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51922Cu;
    // 0x51922c: 0x0  nop
    ctx->pc = 0x51922cu;
    // NOP
}
