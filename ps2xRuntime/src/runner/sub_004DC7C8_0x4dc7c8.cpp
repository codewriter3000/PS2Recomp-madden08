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

// Function: sub_004DC7C8
// Address: 0x4dc7c8 - 0x4dd160
void sub_004DC7C8_0x4dc7c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004DC7C8_0x4dc7c8");
#endif

    switch (ctx->pc) {
        case 0x4dc7f0u: goto label_4dc7f0;
        case 0x4dc80cu: goto label_4dc80c;
        case 0x4dc840u: goto label_4dc840;
        case 0x4dc84cu: goto label_4dc84c;
        case 0x4dc88cu: goto label_4dc88c;
        case 0x4dc910u: goto label_4dc910;
        case 0x4dc91cu: goto label_4dc91c;
        case 0x4dc934u: goto label_4dc934;
        case 0x4dc940u: goto label_4dc940;
        case 0x4dc950u: goto label_4dc950;
        case 0x4dc974u: goto label_4dc974;
        case 0x4dc988u: goto label_4dc988;
        case 0x4dc9a8u: goto label_4dc9a8;
        case 0x4dc9acu: goto label_4dc9ac;
        case 0x4dc9e4u: goto label_4dc9e4;
        case 0x4dc9f8u: goto label_4dc9f8;
        case 0x4dca24u: goto label_4dca24;
        case 0x4dca58u: goto label_4dca58;
        case 0x4dca90u: goto label_4dca90;
        case 0x4dcaa0u: goto label_4dcaa0;
        case 0x4dcb70u: goto label_4dcb70;
        case 0x4dcb78u: goto label_4dcb78;
        case 0x4dcb88u: goto label_4dcb88;
        case 0x4dcb94u: goto label_4dcb94;
        case 0x4dcbacu: goto label_4dcbac;
        case 0x4dcbbcu: goto label_4dcbbc;
        case 0x4dcbccu: goto label_4dcbcc;
        case 0x4dcbd8u: goto label_4dcbd8;
        case 0x4dcbe0u: goto label_4dcbe0;
        case 0x4dcbf8u: goto label_4dcbf8;
        case 0x4dcc28u: goto label_4dcc28;
        case 0x4dcc44u: goto label_4dcc44;
        case 0x4dcc5cu: goto label_4dcc5c;
        case 0x4dcc74u: goto label_4dcc74;
        case 0x4dccb4u: goto label_4dccb4;
        case 0x4dccc4u: goto label_4dccc4;
        case 0x4dcd20u: goto label_4dcd20;
        case 0x4dcd64u: goto label_4dcd64;
        case 0x4dcd8cu: goto label_4dcd8c;
        case 0x4dcda0u: goto label_4dcda0;
        case 0x4dcdc0u: goto label_4dcdc0;
        case 0x4dcdd0u: goto label_4dcdd0;
        case 0x4dcde0u: goto label_4dcde0;
        case 0x4dcdf4u: goto label_4dcdf4;
        case 0x4dce40u: goto label_4dce40;
        case 0x4dce58u: goto label_4dce58;
        case 0x4dce84u: goto label_4dce84;
        case 0x4dceb0u: goto label_4dceb0;
        case 0x4dcec4u: goto label_4dcec4;
        case 0x4dceecu: goto label_4dceec;
        case 0x4dcef4u: goto label_4dcef4;
        case 0x4dcefcu: goto label_4dcefc;
        case 0x4dcf0cu: goto label_4dcf0c;
        case 0x4dcf40u: goto label_4dcf40;
        case 0x4dcf58u: goto label_4dcf58;
        case 0x4dcf74u: goto label_4dcf74;
        case 0x4dcfa0u: goto label_4dcfa0;
        case 0x4dcfbcu: goto label_4dcfbc;
        case 0x4dcfccu: goto label_4dcfcc;
        case 0x4dcfdcu: goto label_4dcfdc;
        case 0x4dcff8u: goto label_4dcff8;
        case 0x4dd01cu: goto label_4dd01c;
        case 0x4dd06cu: goto label_4dd06c;
        case 0x4dd084u: goto label_4dd084;
        case 0x4dd0d4u: goto label_4dd0d4;
        case 0x4dd138u: goto label_4dd138;
        default: break;
    }

    ctx->pc = 0x4dc7c8u;

label_4dc7c8:
    // 0x4dc7c8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x4dc7c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x4dc7cc: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x4dc7ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x4dc7d0: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x4dc7d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x4dc7d4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4dc7d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dc7d8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x4dc7d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x4dc7dc: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x4dc7dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x4dc7e0: 0x26510150  addiu       $s1, $s2, 0x150
    ctx->pc = 0x4dc7e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 336));
    // 0x4dc7e4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x4dc7e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x4dc7e8: 0xc147480  jal         func_51D200
    ctx->pc = 0x4DC7E8u;
    SET_GPR_U32(ctx, 31, 0x4DC7F0u);
    ctx->pc = 0x4DC7ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DC7E8u;
    // 0x4dc7ec: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4DC7E8u, 0x4DC7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DC7F0u;
label_4dc7f0:
    // 0x4dc7f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4dc7f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dc7f4: 0x5200001a  beql        $s0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x4DC7F4u;
    {
        const bool branch_taken_0x4dc7f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x4dc7f4) {
            ctx->pc = 0x4DC7F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DC7F4u;
            // 0x4dc7f8: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DC860u;
            goto label_4dc860;
        }
    }
    ctx->pc = 0x4DC7FCu;
    // 0x4dc7fc: 0x3c0141c8  lui         $at, 0x41C8
    ctx->pc = 0x4dc7fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
    // 0x4dc800: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4dc800u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4dc804: 0xc14e162  jal         func_538588
    ctx->pc = 0x4DC804u;
    SET_GPR_U32(ctx, 31, 0x4DC80Cu);
    ctx->pc = 0x4DC808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DC804u;
    // 0x4dc808: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538588u, 0x4DC804u, 0x4DC80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DC80Cu;
label_4dc80c:
    // 0x4dc80c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4dc80cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4dc810: 0x264601b0  addiu       $a2, $s2, 0x1B0
    ctx->pc = 0x4dc810u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x4dc814: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4dc814u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4dc818: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4dc818u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4dc81c: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x4dc81cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x4dc820: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4dc820u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dc824: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x4dc824u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x4dc828: 0x6ba20027  ldl         $v0, 0x27($sp)
    ctx->pc = 0x4dc828u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4dc82c: 0x6fa20020  ldr         $v0, 0x20($sp)
    ctx->pc = 0x4dc82cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4dc830: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x4dc830u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4dc834: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x4dc834u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4dc838: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4DC838u;
    SET_GPR_U32(ctx, 31, 0x4DC840u);
    ctx->pc = 0x4DC83Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DC838u;
    // 0x4dc83c: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4DC838u, 0x4DC840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DC840u;
label_4dc840:
    // 0x4dc840: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x4dc840u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4dc844: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4DC844u;
    SET_GPR_U32(ctx, 31, 0x4DC84Cu);
    ctx->pc = 0x4DC848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DC844u;
    // 0x4dc848: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4DC844u, 0x4DC84Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DC84Cu;
label_4dc84c:
    // 0x4dc84c: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x4dc84cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x4dc850: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4dc850u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4dc854: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4dc854u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4dc858: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x4dc858u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x4dc85c: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x4dc85cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
label_4dc860:
    // 0x4dc860: 0x16600005  bnez        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x4DC860u;
    {
        const bool branch_taken_0x4dc860 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x4DC864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DC860u;
        // 0x4dc864: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dc860) {
            ctx->pc = 0x4DC878u;
            goto label_4dc878;
        }
    }
    ctx->pc = 0x4DC868u;
    // 0x4dc868: 0x92220015  lbu         $v0, 0x15($s1)
    ctx->pc = 0x4dc868u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 21)));
    // 0x4dc86c: 0x2c420015  sltiu       $v0, $v0, 0x15
    ctx->pc = 0x4dc86cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x4dc870: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4DC870u;
    {
        const bool branch_taken_0x4dc870 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4DC874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DC870u;
        // 0x4dc874: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dc870) {
            ctx->pc = 0x4DC87Cu;
            goto label_4dc87c;
        }
    }
    ctx->pc = 0x4DC878u;
label_4dc878:
    // 0x4dc878: 0xa2220014  sb          $v0, 0x14($s1)
    ctx->pc = 0x4dc878u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 20), (uint8_t)GPR_U32(ctx, 2));
label_4dc87c:
    // 0x4dc87c: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x4DC87Cu;
    {
        const bool branch_taken_0x4dc87c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DC880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DC87Cu;
        // 0x4dc880: 0x264401b0  addiu       $a0, $s2, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dc87c) {
            ctx->pc = 0x4DC8ACu;
            goto label_4dc8ac;
        }
    }
    ctx->pc = 0x4DC884u;
    // 0x4dc884: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x4DC884u;
    SET_GPR_U32(ctx, 31, 0x4DC88Cu);
    ctx->pc = 0x4DC888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DC884u;
    // 0x4dc888: 0x260501b0  addiu       $a1, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4DC884u, 0x4DC88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DC88Cu;
label_4dc88c:
    // 0x4dc88c: 0x3c014144  lui         $at, 0x4144
    ctx->pc = 0x4dc88cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16708 << 16));
    // 0x4dc890: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4dc890u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4dc894: 0x0  nop
    ctx->pc = 0x4dc894u;
    // NOP
    // 0x4dc898: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4dc898u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4dc89c: 0x0  nop
    ctx->pc = 0x4dc89cu;
    // NOP
    // 0x4dc8a0: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4DC8A0u;
    {
        const bool branch_taken_0x4dc8a0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DC8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DC8A0u;
        // 0x4dc8a4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dc8a0) {
            ctx->pc = 0x4DC8ACu;
            goto label_4dc8ac;
        }
    }
    ctx->pc = 0x4DC8A8u;
    // 0x4dc8a8: 0xa2220013  sb          $v0, 0x13($s1)
    ctx->pc = 0x4dc8a8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 19), (uint8_t)GPR_U32(ctx, 2));
label_4dc8ac:
    // 0x4dc8ac: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x4dc8acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4dc8b0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x4dc8b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4dc8b4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x4dc8b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4dc8b8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x4dc8b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4dc8bc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x4dc8bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4dc8c0: 0x3e00008  jr          $ra
    ctx->pc = 0x4DC8C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4DC8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DC8C0u;
        // 0x4dc8c4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4DC8C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4DC8C8u;
    // 0x4dc8c8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x4dc8c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x4dc8cc: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x4dc8ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x4dc8d0: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x4dc8d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x4dc8d4: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x4dc8d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x4dc8d8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x4dc8d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dc8dc: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x4dc8dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x4dc8e0: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x4dc8e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x4dc8e4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x4dc8e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x4dc8e8: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x4dc8e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x4dc8ec: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x4dc8ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x4dc8f0: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x4dc8f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x4dc8f4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4dc8f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4dc8f8: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x4dc8f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x4dc8fc: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x4dc8fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x4dc900: 0x1440005a  bnez        $v0, . + 4 + (0x5A << 2)
    ctx->pc = 0x4DC900u;
    {
        const bool branch_taken_0x4dc900 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4DC904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DC900u;
        // 0x4dc904: 0x26720150  addiu       $s2, $s3, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dc900) {
            ctx->pc = 0x4DCA6Cu;
            goto label_4dca6c;
        }
    }
    ctx->pc = 0x4DC908u;
    // 0x4dc908: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x4DC908u;
    SET_GPR_U32(ctx, 31, 0x4DC910u);
    ctx->pc = 0x4DC90Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DC908u;
    // 0x4dc90c: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x4DC908u, 0x4DC910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DC910u;
label_4dc910:
    // 0x4dc910: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x4dc910u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dc914: 0xc183808  jal         func_60E020
    ctx->pc = 0x4DC914u;
    SET_GPR_U32(ctx, 31, 0x4DC91Cu);
    ctx->pc = 0x4DC918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DC914u;
    // 0x4dc918: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60E020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60E020u, 0x4DC914u, 0x4DC91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DC91Cu;
label_4dc91c:
    // 0x4dc91c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4dc91cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4dc920: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4DC920u;
    {
        const bool branch_taken_0x4dc920 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4DC924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DC920u;
        // 0x4dc924: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dc920) {
            ctx->pc = 0x4DC938u;
            goto label_4dc938;
        }
    }
    ctx->pc = 0x4DC928u;
    // 0x4dc928: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4dc928u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dc92c: 0xc183c42  jal         func_60F108
    ctx->pc = 0x4DC92Cu;
    SET_GPR_U32(ctx, 31, 0x4DC934u);
    ctx->pc = 0x4DC930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DC92Cu;
    // 0x4dc930: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60F108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60F108u, 0x4DC92Cu, 0x4DC934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DC934u;
label_4dc934:
    // 0x4dc934: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x4dc934u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4dc938:
    // 0x4dc938: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4DC938u;
    SET_GPR_U32(ctx, 31, 0x4DC940u);
    ctx->pc = 0x4DC93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DC938u;
    // 0x4dc93c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4DC938u, 0x4DC940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DC940u;
label_4dc940:
    // 0x4dc940: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x4dc940u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dc944: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x4DC944u;
    {
        const bool branch_taken_0x4dc944 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DC948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DC944u;
        // 0x4dc948: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dc944) {
            ctx->pc = 0x4DC9B0u;
            goto label_4dc9b0;
        }
    }
    ctx->pc = 0x4DC94Cu;
    // 0x4dc94c: 0x0  nop
    ctx->pc = 0x4dc94cu;
    // NOP
label_4dc950:
    // 0x4dc950: 0x14430010  bne         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x4DC950u;
    {
        const bool branch_taken_0x4dc950 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4DC954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DC950u;
        // 0x4dc954: 0x2f01821  addu        $v1, $s7, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dc950) {
            ctx->pc = 0x4DC994u;
            goto label_4dc994;
        }
    }
    ctx->pc = 0x4DC958u;
    // 0x4dc958: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4dc958u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4dc95c: 0x8c8475f0  lw          $a0, 0x75F0($a0)
    ctx->pc = 0x4dc95cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9075F0u));
    // 0x4dc960: 0x90820014  lbu         $v0, 0x14($a0)
    ctx->pc = 0x4dc960u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x4dc964: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x4DC964u;
    {
        const bool branch_taken_0x4dc964 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4dc964) {
            ctx->pc = 0x4DC968u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DC964u;
            // 0x4dc968: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DC998u;
            goto label_4dc998;
        }
    }
    ctx->pc = 0x4DC96Cu;
    // 0x4dc96c: 0xc18cd60  jal         func_633580
    ctx->pc = 0x4DC96Cu;
    SET_GPR_U32(ctx, 31, 0x4DC974u);
    ctx->pc = 0x633580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633580u, 0x4DC96Cu, 0x4DC974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DC974u;
label_4dc974:
    // 0x4dc974: 0x16620007  bne         $s3, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4DC974u;
    {
        const bool branch_taken_0x4dc974 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x4DC978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DC974u;
        // 0x4dc978: 0x2f01821  addu        $v1, $s7, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dc974) {
            ctx->pc = 0x4DC994u;
            goto label_4dc994;
        }
    }
    ctx->pc = 0x4DC97Cu;
    // 0x4dc97c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4dc97cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dc980: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4DC980u;
    SET_GPR_U32(ctx, 31, 0x4DC988u);
    ctx->pc = 0x4DC984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DC980u;
    // 0x4dc984: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4DC980u, 0x4DC988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DC988u;
label_4dc988:
    // 0x4dc988: 0x561026  xor         $v0, $v0, $s6
    ctx->pc = 0x4dc988u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 22));
    // 0x4dc98c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4DC98Cu;
    {
        const bool branch_taken_0x4dc98c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DC990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DC98Cu;
        // 0x4dc990: 0x3c2a80a  movz        $s5, $fp, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dc98c) {
            ctx->pc = 0x4DC9A8u;
            goto label_4dc9a8;
        }
    }
    ctx->pc = 0x4DC994u;
label_4dc994:
    // 0x4dc994: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x4dc994u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_4dc998:
    // 0x4dc998: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x4dc998u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x4dc99c: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x4dc99cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x4dc9a0: 0x3c2180a  movz        $v1, $fp, $v0
    ctx->pc = 0x4dc9a0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 30));
    // 0x4dc9a4: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x4dc9a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
label_4dc9a8:
    // 0x4dc9a8: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x4dc9a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_4dc9ac:
    // 0x4dc9ac: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x4dc9acu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_4dc9b0:
    // 0x4dc9b0: 0x2e220005  sltiu       $v0, $s1, 0x5
    ctx->pc = 0x4dc9b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x4dc9b4: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x4DC9B4u;
    {
        const bool branch_taken_0x4dc9b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DC9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DC9B4u;
        // 0x4dc9b8: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dc9b4) {
            ctx->pc = 0x4DCA04u;
            goto label_4dca04;
        }
    }
    ctx->pc = 0x4DC9BCu;
    // 0x4dc9bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4dc9bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dc9c0: 0x2e21021  addu        $v0, $s7, $v0
    ctx->pc = 0x4dc9c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x4dc9c4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x4dc9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4dc9c8: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x4DC9C8u;
    {
        const bool branch_taken_0x4dc9c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4DC9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DC9C8u;
        // 0x4dc9cc: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dc9c8) {
            ctx->pc = 0x4DC950u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4dc950;
        }
    }
    ctx->pc = 0x4DC9D0u;
    // 0x4dc9d0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4dc9d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dc9d4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4dc9d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dc9d8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4dc9d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dc9dc: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x4DC9DCu;
    SET_GPR_U32(ctx, 31, 0x4DC9E4u);
    ctx->pc = 0x4DC9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DC9DCu;
    // 0x4dc9e0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x4DC9DCu, 0x4DC9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DC9E4u;
label_4dc9e4:
    // 0x4dc9e4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x4dc9e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4dc9e8: 0x1043ffef  beq         $v0, $v1, . + 4 + (-0x11 << 2)
    ctx->pc = 0x4DC9E8u;
    {
        const bool branch_taken_0x4dc9e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4DC9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DC9E8u;
        // 0x4dc9ec: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dc9e8) {
            ctx->pc = 0x4DC9A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4dc9a8;
        }
    }
    ctx->pc = 0x4DC9F0u;
    // 0x4dc9f0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4DC9F0u;
    SET_GPR_U32(ctx, 31, 0x4DC9F8u);
    ctx->pc = 0x4DC9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DC9F0u;
    // 0x4dc9f4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4DC9F0u, 0x4DC9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DC9F8u;
label_4dc9f8:
    // 0x4dc9f8: 0x16c2ffec  bne         $s6, $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x4DC9F8u;
    {
        const bool branch_taken_0x4dc9f8 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x4DC9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DC9F8u;
        // 0x4dc9fc: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dc9f8) {
            ctx->pc = 0x4DC9ACu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4dc9ac;
        }
    }
    ctx->pc = 0x4DCA00u;
    // 0x4dca00: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x4dca00u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4dca04:
    // 0x4dca04: 0x12a00019  beqz        $s5, . + 4 + (0x19 << 2)
    ctx->pc = 0x4DCA04u;
    {
        const bool branch_taken_0x4dca04 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DCA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DCA04u;
        // 0x4dca08: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dca04) {
            ctx->pc = 0x4DCA6Cu;
            goto label_4dca6c;
        }
    }
    ctx->pc = 0x4DCA0Cu;
    // 0x4dca0c: 0x54400018  bnel        $v0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x4DCA0Cu;
    {
        const bool branch_taken_0x4dca0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4dca0c) {
            ctx->pc = 0x4DCA10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DCA0Cu;
            // 0x4dca10: 0xa640000c  sh          $zero, 0xC($s2) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 18), 12), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DCA70u;
            goto label_4dca70;
        }
    }
    ctx->pc = 0x4DCA14u;
    // 0x4dca14: 0x52c00016  beql        $s6, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x4DCA14u;
    {
        const bool branch_taken_0x4dca14 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x4dca14) {
            ctx->pc = 0x4DCA18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DCA14u;
            // 0x4dca18: 0xa640000c  sh          $zero, 0xC($s2) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 18), 12), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DCA70u;
            goto label_4dca70;
        }
    }
    ctx->pc = 0x4DCA1Cu;
    // 0x4dca1c: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x4DCA1Cu;
    SET_GPR_U32(ctx, 31, 0x4DCA24u);
    ctx->pc = 0x4DCA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DCA1Cu;
    // 0x4dca20: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x4DCA1Cu, 0x4DCA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DCA24u;
label_4dca24:
    // 0x4dca24: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4dca24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4dca28: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4dca28u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4dca2c: 0x0  nop
    ctx->pc = 0x4dca2cu;
    // NOP
    // 0x4dca30: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4dca30u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4dca34: 0x0  nop
    ctx->pc = 0x4dca34u;
    // NOP
    // 0x4dca38: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4DCA38u;
    {
        const bool branch_taken_0x4dca38 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DCA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DCA38u;
        // 0x4dca3c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dca38) {
            ctx->pc = 0x4DCA44u;
            goto label_4dca44;
        }
    }
    ctx->pc = 0x4DCA40u;
    // 0x4dca40: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4dca40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4dca44:
    // 0x4dca44: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4dca44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4dca48: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4dca48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4dca4c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x4dca4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dca50: 0xc131fdc  jal         func_4C7F70
    ctx->pc = 0x4DCA50u;
    SET_GPR_U32(ctx, 31, 0x4DCA58u);
    ctx->pc = 0x4DCA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DCA50u;
    // 0x4dca54: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C7F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C7F70u, 0x4DCA50u, 0x4DCA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DCA58u;
label_4dca58:
    // 0x4dca58: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4dca58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4dca5c: 0x54430004  bnel        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4DCA5Cu;
    {
        const bool branch_taken_0x4dca5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4dca5c) {
            ctx->pc = 0x4DCA60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DCA5Cu;
            // 0x4dca60: 0xa640000c  sh          $zero, 0xC($s2) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 18), 12), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DCA70u;
            goto label_4dca70;
        }
    }
    ctx->pc = 0x4DCA64u;
    // 0x4dca64: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x4DCA64u;
    {
        const bool branch_taken_0x4dca64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DCA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DCA64u;
        // 0x4dca68: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dca64) {
            ctx->pc = 0x4DCB10u;
            goto label_4dcb10;
        }
    }
    ctx->pc = 0x4DCA6Cu;
label_4dca6c:
    // 0x4dca6c: 0xa640000c  sh          $zero, 0xC($s2)
    ctx->pc = 0x4dca6cu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 12), (uint16_t)GPR_U32(ctx, 0));
label_4dca70:
    // 0x4dca70: 0xa640000e  sh          $zero, 0xE($s2)
    ctx->pc = 0x4dca70u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 14), (uint16_t)GPR_U32(ctx, 0));
    // 0x4dca74: 0xa2400013  sb          $zero, 0x13($s2)
    ctx->pc = 0x4dca74u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 19), (uint8_t)GPR_U32(ctx, 0));
    // 0x4dca78: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x4dca78u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
    // 0x4dca7c: 0xae400004  sw          $zero, 0x4($s2)
    ctx->pc = 0x4dca7cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
    // 0x4dca80: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x4dca80u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
    // 0x4dca84: 0xa2400014  sb          $zero, 0x14($s2)
    ctx->pc = 0x4dca84u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 20), (uint8_t)GPR_U32(ctx, 0));
    // 0x4dca88: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x4DCA88u;
    SET_GPR_U32(ctx, 31, 0x4DCA90u);
    ctx->pc = 0x4DCA8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DCA88u;
    // 0x4dca8c: 0xa2400015  sb          $zero, 0x15($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 21), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x4DCA88u, 0x4DCA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DCA90u;
label_4dca90:
    // 0x4dca90: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4DCA90u;
    {
        const bool branch_taken_0x4dca90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DCA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DCA90u;
        // 0x4dca94: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dca90) {
            ctx->pc = 0x4DCACCu;
            goto label_4dcacc;
        }
    }
    ctx->pc = 0x4DCA98u;
    // 0x4dca98: 0xc16d9b0  jal         func_5B66C0
    ctx->pc = 0x4DCA98u;
    SET_GPR_U32(ctx, 31, 0x4DCAA0u);
    ctx->pc = 0x4DCA9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DCA98u;
    // 0x4dca9c: 0xa2420012  sb          $v0, 0x12($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 18), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B66C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B66C0u, 0x4DCA98u, 0x4DCAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DCAA0u;
label_4dcaa0:
    // 0x4dcaa0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4DCAA0u;
    {
        const bool branch_taken_0x4dcaa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DCAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DCAA0u;
        // 0x4dcaa4: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dcaa0) {
            ctx->pc = 0x4DCAC0u;
            goto label_4dcac0;
        }
    }
    ctx->pc = 0x4DCAA8u;
    // 0x4dcaa8: 0x86630ba0  lh          $v1, 0xBA0($s3)
    ctx->pc = 0x4dcaa8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 2976)));
    // 0x4dcaac: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x4dcaacu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4dcab0: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x4dcab0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x4dcab4: 0x2442003c  addiu       $v0, $v0, 0x3C
    ctx->pc = 0x4dcab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 60));
    // 0x4dcab8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4DCAB8u;
    {
        const bool branch_taken_0x4dcab8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DCABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DCAB8u;
        // 0x4dcabc: 0xa6420010  sh          $v0, 0x10($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 16), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dcab8) {
            ctx->pc = 0x4DCAD4u;
            goto label_4dcad4;
        }
    }
    ctx->pc = 0x4DCAC0u;
label_4dcac0:
    // 0x4dcac0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4dcac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4dcac4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4DCAC4u;
    {
        const bool branch_taken_0x4dcac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DCAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DCAC4u;
        // 0x4dcac8: 0xa6420010  sh          $v0, 0x10($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 16), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dcac4) {
            ctx->pc = 0x4DCAD4u;
            goto label_4dcad4;
        }
    }
    ctx->pc = 0x4DCACCu;
label_4dcacc:
    // 0x4dcacc: 0xa6400010  sh          $zero, 0x10($s2)
    ctx->pc = 0x4dcaccu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 16), (uint16_t)GPR_U32(ctx, 0));
    // 0x4dcad0: 0xa2400012  sb          $zero, 0x12($s2)
    ctx->pc = 0x4dcad0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 18), (uint8_t)GPR_U32(ctx, 0));
label_4dcad4:
    // 0x4dcad4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4dcad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4dcad8: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4dcad8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4dcadc: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4dcadcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4dcae0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4dcae0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4dcae4: 0xa2620214  sb          $v0, 0x214($s3)
    ctx->pc = 0x4dcae4u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x4dcae8: 0xc66101cc  lwc1        $f1, 0x1CC($s3)
    ctx->pc = 0x4dcae8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4dcaec: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4dcaecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dcaf0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4dcaf0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4dcaf4: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x4dcaf4u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4dcaf8: 0x8e6301d0  lw          $v1, 0x1D0($s3)
    ctx->pc = 0x4dcaf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 464)));
    // 0x4dcafc: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4dcafcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4dcb00: 0xae63020c  sw          $v1, 0x20C($s3)
    ctx->pc = 0x4dcb00u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 524), GPR_U32(ctx, 3));
    // 0x4dcb04: 0xae630210  sw          $v1, 0x210($s3)
    ctx->pc = 0x4dcb04u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 528), GPR_U32(ctx, 3));
    // 0x4dcb08: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x4dcb08u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x4dcb0c: 0xe6610208  swc1        $f1, 0x208($s3)
    ctx->pc = 0x4dcb0cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 520), bits); }
label_4dcb10:
    // 0x4dcb10: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x4dcb10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4dcb14: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x4dcb14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4dcb18: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x4dcb18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4dcb1c: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x4dcb1cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4dcb20: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x4dcb20u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4dcb24: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x4dcb24u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4dcb28: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x4dcb28u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4dcb2c: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x4dcb2cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4dcb30: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x4dcb30u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4dcb34: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4dcb34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4dcb38: 0x3e00008  jr          $ra
    ctx->pc = 0x4DCB38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4DCB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DCB38u;
        // 0x4dcb3c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4DCB38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4DCB40u;
    // 0x4dcb40: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x4dcb40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x4dcb44: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4dcb44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4dcb48: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x4dcb48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x4dcb4c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4dcb4cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dcb50: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x4dcb50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x4dcb54: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x4dcb54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x4dcb58: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x4dcb58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x4dcb5c: 0x26530150  addiu       $s3, $s2, 0x150
    ctx->pc = 0x4dcb5cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 336));
    // 0x4dcb60: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x4dcb60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x4dcb64: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x4dcb64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x4dcb68: 0xc12fe9a  jal         func_4BFA68
    ctx->pc = 0x4DCB68u;
    SET_GPR_U32(ctx, 31, 0x4DCB70u);
    ctx->pc = 0x4DCB6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DCB68u;
    // 0x4dcb6c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BFA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BFA68u, 0x4DCB68u, 0x4DCB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DCB70u;
label_4dcb70:
    // 0x4dcb70: 0xc185eaa  jal         func_617AA8
    ctx->pc = 0x4DCB70u;
    SET_GPR_U32(ctx, 31, 0x4DCB78u);
    ctx->pc = 0x4DCB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DCB70u;
    // 0x4dcb74: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x617AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x617AA8u, 0x4DCB70u, 0x4DCB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DCB78u;
label_4dcb78:
    // 0x4dcb78: 0x14400036  bnez        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x4DCB78u;
    {
        const bool branch_taken_0x4dcb78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4DCB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DCB78u;
        // 0x4dcb7c: 0x8f849830  lw          $a0, -0x67D0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940720)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dcb78) {
            ctx->pc = 0x4DCC54u;
            goto label_4dcc54;
        }
    }
    ctx->pc = 0x4DCB80u;
    // 0x4dcb80: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4DCB80u;
    SET_GPR_U32(ctx, 31, 0x4DCB88u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4DCB80u, 0x4DCB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DCB88u;
label_4dcb88:
    // 0x4dcb88: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4dcb88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dcb8c: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x4DCB8Cu;
    SET_GPR_U32(ctx, 31, 0x4DCB94u);
    ctx->pc = 0x4DCB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DCB8Cu;
    // 0x4dcb90: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x4DCB8Cu, 0x4DCB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DCB94u;
label_4dcb94:
    // 0x4dcb94: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4dcb94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dcb98: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x4dcb98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4dcb9c: 0x1622002d  bne         $s1, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x4DCB9Cu;
    {
        const bool branch_taken_0x4dcb9c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x4DCBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DCB9Cu;
        // 0x4dcba0: 0x8f849830  lw          $a0, -0x67D0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940720)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dcb9c) {
            ctx->pc = 0x4DCC54u;
            goto label_4dcc54;
        }
    }
    ctx->pc = 0x4DCBA4u;
    // 0x4dcba4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4DCBA4u;
    SET_GPR_U32(ctx, 31, 0x4DCBACu);
    ctx->pc = 0x4DCBA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DCBA4u;
    // 0x4dcba8: 0x92500001  lbu         $s0, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4DCBA4u, 0x4DCBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DCBACu;
label_4dcbac:
    // 0x4dcbac: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4DCBACu;
    {
        const bool branch_taken_0x4dcbac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x4dcbac) {
            ctx->pc = 0x4DCBC4u;
            goto label_4dcbc4;
        }
    }
    ctx->pc = 0x4DCBB4u;
    // 0x4dcbb4: 0xc16daf6  jal         func_5B6BD8
    ctx->pc = 0x4DCBB4u;
    SET_GPR_U32(ctx, 31, 0x4DCBBCu);
    ctx->pc = 0x5B6BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6BD8u, 0x4DCBB4u, 0x4DCBBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DCBBCu;
label_4dcbbc:
    // 0x4dcbbc: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x4DCBBCu;
    {
        const bool branch_taken_0x4dcbbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DCBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DCBBCu;
        // 0x4dcbc0: 0x8f849830  lw          $a0, -0x67D0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940720)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dcbbc) {
            ctx->pc = 0x4DCC54u;
            goto label_4dcc54;
        }
    }
    ctx->pc = 0x4DCBC4u;
label_4dcbc4:
    // 0x4dcbc4: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4DCBC4u;
    SET_GPR_U32(ctx, 31, 0x4DCBCCu);
    ctx->pc = 0x4DCBC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DCBC4u;
    // 0x4dcbc8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4DCBC4u, 0x4DCBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DCBCCu;
label_4dcbcc:
    // 0x4dcbcc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4dcbccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dcbd0: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4DCBD0u;
    SET_GPR_U32(ctx, 31, 0x4DCBD8u);
    ctx->pc = 0x4DCBD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DCBD0u;
    // 0x4dcbd4: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4DCBD0u, 0x4DCBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DCBD8u;
label_4dcbd8:
    // 0x4dcbd8: 0xc16daf6  jal         func_5B6BD8
    ctx->pc = 0x4DCBD8u;
    SET_GPR_U32(ctx, 31, 0x4DCBE0u);
    ctx->pc = 0x5B6BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6BD8u, 0x4DCBD8u, 0x4DCBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DCBE0u;
label_4dcbe0:
    // 0x4dcbe0: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4DCBE0u;
    {
        const bool branch_taken_0x4dcbe0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DCBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DCBE0u;
        // 0x4dcbe4: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dcbe0) {
            ctx->pc = 0x4DCC14u;
            goto label_4dcc14;
        }
    }
    ctx->pc = 0x4DCBE8u;
    // 0x4dcbe8: 0x1051000a  beq         $v0, $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x4DCBE8u;
    {
        const bool branch_taken_0x4dcbe8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x4dcbe8) {
            ctx->pc = 0x4DCC14u;
            goto label_4dcc14;
        }
    }
    ctx->pc = 0x4DCBF0u;
    // 0x4dcbf0: 0xc17835c  jal         func_5E0D70
    ctx->pc = 0x4DCBF0u;
    SET_GPR_U32(ctx, 31, 0x4DCBF8u);
    ctx->pc = 0x5E0D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D70u, 0x4DCBF0u, 0x4DCBF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DCBF8u;
label_4dcbf8:
    // 0x4dcbf8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4DCBF8u;
    {
        const bool branch_taken_0x4dcbf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4DCBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DCBF8u;
        // 0x4dcbfc: 0xc7a10024  lwc1        $f1, 0x24($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dcbf8) {
            ctx->pc = 0x4DCC14u;
            goto label_4dcc14;
        }
    }
    ctx->pc = 0x4DCC00u;
    // 0x4dcc00: 0xc64001b4  lwc1        $f0, 0x1B4($s2)
    ctx->pc = 0x4dcc00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4dcc04: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4dcc04u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4dcc08: 0x0  nop
    ctx->pc = 0x4dcc08u;
    // NOP
    // 0x4dcc0c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4DCC0Cu;
    {
        const bool branch_taken_0x4dcc0c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4dcc0c) {
            ctx->pc = 0x4DCC10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DCC0Cu;
            // 0x4dcc10: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DCC14u;
            goto label_4dcc14;
        }
    }
    ctx->pc = 0x4DCC14u;
label_4dcc14:
    // 0x4dcc14: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x4DCC14u;
    {
        const bool branch_taken_0x4dcc14 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DCC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DCC14u;
        // 0x4dcc18: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dcc14) {
            ctx->pc = 0x4DCC4Cu;
            goto label_4dcc4c;
        }
    }
    ctx->pc = 0x4DCC1Cu;
    // 0x4dcc1c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4dcc1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dcc20: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4DCC20u;
    SET_GPR_U32(ctx, 31, 0x4DCC28u);
    ctx->pc = 0x4DCC24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DCC20u;
    // 0x4dcc24: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4DCC20u, 0x4DCC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DCC28u;
label_4dcc28:
    // 0x4dcc28: 0x24030021  addiu       $v1, $zero, 0x21
    ctx->pc = 0x4dcc28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x4dcc2c: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x4dcc2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4dcc30: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x4dcc30u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x4dcc34: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x4dcc34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dcc38: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4dcc38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dcc3c: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x4DCC3Cu;
    SET_GPR_U32(ctx, 31, 0x4DCC44u);
    ctx->pc = 0x4DCC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DCC3Cu;
    // 0x4dcc40: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x4DCC3Cu, 0x4DCC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DCC44u;
label_4dcc44:
    // 0x4dcc44: 0x1000013e  b           . + 4 + (0x13E << 2)
    ctx->pc = 0x4DCC44u;
    {
        const bool branch_taken_0x4dcc44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DCC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DCC44u;
        // 0x4dcc48: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dcc44) {
            ctx->pc = 0x4DD140u;
            goto label_4dd140;
        }
    }
    ctx->pc = 0x4DCC4Cu;
label_4dcc4c:
    // 0x4dcc4c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4dcc4cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4dcc50: 0x8c846fa0  lw          $a0, 0x6FA0($a0)
    ctx->pc = 0x4dcc50u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906FA0u));
label_4dcc54:
    // 0x4dcc54: 0xc16d128  jal         func_5B44A0
    ctx->pc = 0x4DCC54u;
    SET_GPR_U32(ctx, 31, 0x4DCC5Cu);
    ctx->pc = 0x4DCC58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DCC54u;
    // 0x4dcc58: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B44A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B44A0u, 0x4DCC54u, 0x4DCC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DCC5Cu;
label_4dcc5c:
    // 0x4dcc5c: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x4dcc5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4dcc60: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4dcc60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dcc64: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4dcc64u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4dcc68: 0x8c846fa0  lw          $a0, 0x6FA0($a0)
    ctx->pc = 0x4dcc68u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906FA0u));
    // 0x4dcc6c: 0xc16d37c  jal         func_5B4DF0
    ctx->pc = 0x4DCC6Cu;
    SET_GPR_U32(ctx, 31, 0x4DCC74u);
    ctx->pc = 0x4DCC70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DCC6Cu;
    // 0x4dcc70: 0x90460001  lbu         $a2, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B4DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B4DF0u, 0x4DCC6Cu, 0x4DCC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DCC74u;
label_4dcc74:
    // 0x4dcc74: 0x9262000e  lbu         $v0, 0xE($s3)
    ctx->pc = 0x4dcc74u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 14)));
    // 0x4dcc78: 0x9663000c  lhu         $v1, 0xC($s3)
    ctx->pc = 0x4dcc78u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x4dcc7c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x4dcc7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4dcc80: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x4dcc80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x4dcc84: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x4dcc84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x4dcc88: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x4dcc88u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x4dcc8c: 0xa663000c  sh          $v1, 0xC($s3)
    ctx->pc = 0x4dcc8cu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 12), (uint16_t)GPR_U32(ctx, 3));
    // 0x4dcc90: 0x22400  sll         $a0, $v0, 16
    ctx->pc = 0x4dcc90u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x4dcc94: 0x4810011  bgez        $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4DCC94u;
    {
        const bool branch_taken_0x4dcc94 = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x4DCC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DCC94u;
        // 0x4dcc98: 0xa662000e  sh          $v0, 0xE($s3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 19), 14), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dcc94) {
            ctx->pc = 0x4DCCDCu;
            goto label_4dccdc;
        }
    }
    ctx->pc = 0x4DCC9Cu;
    // 0x4dcc9c: 0x86420ba0  lh          $v0, 0xBA0($s2)
    ctx->pc = 0x4dcc9cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2976)));
    // 0x4dcca0: 0x241000ff  addiu       $s0, $zero, 0xFF
    ctx->pc = 0x4dcca0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4dcca4: 0x92440001  lbu         $a0, 0x1($s2)
    ctx->pc = 0x4dcca4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x4dcca8: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x4dcca8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4dccac: 0xc1868ca  jal         func_61A328
    ctx->pc = 0x4DCCACu;
    SET_GPR_U32(ctx, 31, 0x4DCCB4u);
    ctx->pc = 0x4DCCB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DCCACu;
    // 0x4dccb0: 0x2028023  subu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61A328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61A328u, 0x4DCCACu, 0x4DCCB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DCCB4u;
label_4dccb4:
    // 0x4dccb4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4dccb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dccb8: 0x102942  srl         $a1, $s0, 5
    ctx->pc = 0x4dccb8u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 16), 5));
    // 0x4dccbc: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4DCCBCu;
    SET_GPR_U32(ctx, 31, 0x4DCCC4u);
    ctx->pc = 0x4DCCC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DCCBCu;
    // 0x4dccc0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4DCCBCu, 0x4DCCC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DCCC4u;
label_4dccc4:
    // 0x4dccc4: 0x9263000e  lbu         $v1, 0xE($s3)
    ctx->pc = 0x4dccc4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 14)));
    // 0x4dccc8: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x4dccc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x4dcccc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4dccccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4dccd0: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x4dccd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x4dccd4: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x4dccd4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x4dccd8: 0xa663000e  sh          $v1, 0xE($s3)
    ctx->pc = 0x4dccd8u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 14), (uint16_t)GPR_U32(ctx, 3));
label_4dccdc:
    // 0x4dccdc: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x4dccdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4dcce0: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x4dcce0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x4dcce4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4DCCE4u;
    {
        const bool branch_taken_0x4dcce4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DCCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DCCE4u;
        // 0x4dcce8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dcce4) {
            ctx->pc = 0x4DCCF4u;
            goto label_4dccf4;
        }
    }
    ctx->pc = 0x4DCCECu;
    // 0x4dccec: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x4DCCECu;
    {
        const bool branch_taken_0x4dccec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DCCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DCCECu;
        // 0x4dccf0: 0xa2620014  sb          $v0, 0x14($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 20), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dccec) {
            ctx->pc = 0x4DCE48u;
            goto label_4dce48;
        }
    }
    ctx->pc = 0x4DCCF4u;
label_4dccf4:
    // 0x4dccf4: 0x92620014  lbu         $v0, 0x14($s3)
    ctx->pc = 0x4dccf4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x4dccf8: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x4dccf8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4dccfc: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4DCCFCu;
    {
        const bool branch_taken_0x4dccfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x4dccfc) {
            ctx->pc = 0x4DCD10u;
            goto label_4dcd10;
        }
    }
    ctx->pc = 0x4DCD04u;
    // 0x4dcd04: 0x92620015  lbu         $v0, 0x15($s3)
    ctx->pc = 0x4dcd04u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 21)));
    // 0x4dcd08: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x4dcd08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x4dcd0c: 0xa2620015  sb          $v0, 0x15($s3)
    ctx->pc = 0x4dcd0cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 21), (uint8_t)GPR_U32(ctx, 2));
label_4dcd10:
    // 0x4dcd10: 0x5280004e  beql        $s4, $zero, . + 4 + (0x4E << 2)
    ctx->pc = 0x4DCD10u;
    {
        const bool branch_taken_0x4dcd10 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x4dcd10) {
            ctx->pc = 0x4DCD14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DCD10u;
            // 0x4dcd14: 0x8e650004  lw          $a1, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DCE4Cu;
            goto label_4dce4c;
        }
    }
    ctx->pc = 0x4DCD18u;
    // 0x4dcd18: 0xc183c42  jal         func_60F108
    ctx->pc = 0x4DCD18u;
    SET_GPR_U32(ctx, 31, 0x4DCD20u);
    ctx->pc = 0x4DCD1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DCD18u;
    // 0x4dcd1c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60F108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60F108u, 0x4DCD18u, 0x4DCD20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DCD20u;
label_4dcd20:
    // 0x4dcd20: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4dcd20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dcd24: 0x92620012  lbu         $v0, 0x12($s3)
    ctx->pc = 0x4dcd24u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 18)));
    // 0x4dcd28: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x4DCD28u;
    {
        const bool branch_taken_0x4dcd28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4dcd28) {
            ctx->pc = 0x4DCD2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DCD28u;
            // 0x4dcd2c: 0x92620014  lbu         $v0, 0x14($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DCD48u;
            goto label_4dcd48;
        }
    }
    ctx->pc = 0x4DCD30u;
    // 0x4dcd30: 0x9662000c  lhu         $v0, 0xC($s3)
    ctx->pc = 0x4dcd30u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x4dcd34: 0x86630010  lh          $v1, 0x10($s3)
    ctx->pc = 0x4dcd34u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x4dcd38: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x4dcd38u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4dcd3c: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x4DCD3Cu;
    {
        const bool branch_taken_0x4dcd3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4dcd3c) {
            ctx->pc = 0x4DCDACu;
            goto label_4dcdac;
        }
    }
    ctx->pc = 0x4DCD44u;
    // 0x4dcd44: 0x92620014  lbu         $v0, 0x14($s3)
    ctx->pc = 0x4dcd44u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 20)));
label_4dcd48:
    // 0x4dcd48: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x4DCD48u;
    {
        const bool branch_taken_0x4dcd48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4dcd48) {
            ctx->pc = 0x4DCD4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DCD48u;
            // 0x4dcd4c: 0x92700014  lbu         $s0, 0x14($s3) (Delay Slot)
            SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DCD78u;
            goto label_4dcd78;
        }
    }
    ctx->pc = 0x4DCD50u;
    // 0x4dcd50: 0x92620013  lbu         $v0, 0x13($s3)
    ctx->pc = 0x4dcd50u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 19)));
    // 0x4dcd54: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x4DCD54u;
    {
        const bool branch_taken_0x4dcd54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4dcd54) {
            ctx->pc = 0x4DCD58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DCD54u;
            // 0x4dcd58: 0x92700014  lbu         $s0, 0x14($s3) (Delay Slot)
            SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DCD78u;
            goto label_4dcd78;
        }
    }
    ctx->pc = 0x4DCD5Cu;
    // 0x4dcd5c: 0xc1841d6  jal         func_610758
    ctx->pc = 0x4DCD5Cu;
    SET_GPR_U32(ctx, 31, 0x4DCD64u);
    ctx->pc = 0x4DCD60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DCD5Cu;
    // 0x4dcd60: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x610758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610758u, 0x4DCD5Cu, 0x4DCD64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DCD64u;
label_4dcd64:
    // 0x4dcd64: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x4DCD64u;
    {
        const bool branch_taken_0x4dcd64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4dcd64) {
            ctx->pc = 0x4DCD68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DCD64u;
            // 0x4dcd68: 0x92700014  lbu         $s0, 0x14($s3) (Delay Slot)
            SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DCD78u;
            goto label_4dcd78;
        }
    }
    ctx->pc = 0x4DCD6Cu;
    // 0x4dcd6c: 0xa2700014  sb          $s0, 0x14($s3)
    ctx->pc = 0x4dcd6cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 20), (uint8_t)GPR_U32(ctx, 16));
    // 0x4dcd70: 0xa2600015  sb          $zero, 0x15($s3)
    ctx->pc = 0x4dcd70u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 21), (uint8_t)GPR_U32(ctx, 0));
    // 0x4dcd74: 0x92700014  lbu         $s0, 0x14($s3)
    ctx->pc = 0x4dcd74u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 20)));
label_4dcd78:
    // 0x4dcd78: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4dcd78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4dcd7c: 0x16020006  bne         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4DCD7Cu;
    {
        const bool branch_taken_0x4dcd7c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x4dcd7c) {
            ctx->pc = 0x4DCD98u;
            goto label_4dcd98;
        }
    }
    ctx->pc = 0x4DCD84u;
    // 0x4dcd84: 0xc1371f2  jal         func_4DC7C8
    ctx->pc = 0x4DCD84u;
    SET_GPR_U32(ctx, 31, 0x4DCD8Cu);
    ctx->pc = 0x4DCD88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DCD84u;
    // 0x4dcd88: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4DC7C8u;
    goto label_4dc7c8;
    ctx->pc = 0x4DCD8Cu;
label_4dcd8c:
    // 0x4dcd8c: 0x92620014  lbu         $v0, 0x14($s3)
    ctx->pc = 0x4dcd8cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x4dcd90: 0x10500004  beq         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4DCD90u;
    {
        const bool branch_taken_0x4dcd90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x4DCD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DCD90u;
        // 0x4dcd94: 0x3c0200c0  lui         $v0, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dcd90) {
            ctx->pc = 0x4DCDA4u;
            goto label_4dcda4;
        }
    }
    ctx->pc = 0x4DCD98u;
label_4dcd98:
    // 0x4dcd98: 0xc136fe0  jal         func_4DBF80
    ctx->pc = 0x4DCD98u;
    SET_GPR_U32(ctx, 31, 0x4DCDA0u);
    ctx->pc = 0x4DCD9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DCD98u;
    // 0x4dcd9c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4DBF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4DBF80u, 0x4DCD98u, 0x4DCDA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DCDA0u;
label_4dcda0:
    // 0x4dcda0: 0x3c0200c0  lui         $v0, 0xC0
    ctx->pc = 0x4dcda0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)192 << 16));
label_4dcda4:
    // 0x4dcda4: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x4DCDA4u;
    {
        const bool branch_taken_0x4dcda4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DCDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DCDA4u;
        // 0x4dcda8: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dcda4) {
            ctx->pc = 0x4DCE30u;
            goto label_4dce30;
        }
    }
    ctx->pc = 0x4DCDACu;
label_4dcdac:
    // 0x4dcdac: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x4dcdacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x4dcdb0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4dcdb0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4dcdb4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4dcdb4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4dcdb8: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4DCDB8u;
    SET_GPR_U32(ctx, 31, 0x4DCDC0u);
    ctx->pc = 0x4DCDBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DCDB8u;
    // 0x4dcdbc: 0xe6600008  swc1        $f0, 0x8($s3) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4DCDB8u, 0x4DCDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DCDC0u;
label_4dcdc0:
    // 0x4dcdc0: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x4dcdc0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4dcdc4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4dcdc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dcdc8: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4DCDC8u;
    SET_GPR_U32(ctx, 31, 0x4DCDD0u);
    ctx->pc = 0x4DCDCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DCDC8u;
    // 0x4dcdcc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4DCDC8u, 0x4DCDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DCDD0u;
label_4dcdd0:
    // 0x4dcdd0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4dcdd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dcdd4: 0x264601b0  addiu       $a2, $s2, 0x1B0
    ctx->pc = 0x4dcdd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x4dcdd8: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4DCDD8u;
    SET_GPR_U32(ctx, 31, 0x4DCDE0u);
    ctx->pc = 0x4DCDDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DCDD8u;
    // 0x4dcddc: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4DCDD8u, 0x4DCDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DCDE0u;
label_4dcde0:
    // 0x4dcde0: 0x8e4201c8  lw          $v0, 0x1C8($s2)
    ctx->pc = 0x4dcde0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4dcde4: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x4dcde4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4dcde8: 0xc7ad0010  lwc1        $f13, 0x10($sp)
    ctx->pc = 0x4dcde8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x4dcdec: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4DCDECu;
    SET_GPR_U32(ctx, 31, 0x4DCDF4u);
    ctx->pc = 0x4DCDF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DCDECu;
    // 0x4dcdf0: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4DCDECu, 0x4DCDF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DCDF4u;
label_4dcdf4:
    // 0x4dcdf4: 0x8e4501c8  lw          $a1, 0x1C8($s2)
    ctx->pc = 0x4dcdf4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4dcdf8: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x4dcdf8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x4dcdfc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4dcdfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4dce00: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x4dce00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x4dce04: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x4dce04u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x4dce08: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4dce08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4dce0c: 0x82202a  slt         $a0, $a0, $v0
    ctx->pc = 0x4dce0cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4dce10: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4DCE10u;
    {
        const bool branch_taken_0x4dce10 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DCE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DCE10u;
        // 0x4dce14: 0x3c03ffc0  lui         $v1, 0xFFC0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65472 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dce10) {
            ctx->pc = 0x4DCE20u;
            goto label_4dce20;
        }
    }
    ctx->pc = 0x4DCE18u;
    // 0x4dce18: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4DCE18u;
    {
        const bool branch_taken_0x4dce18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DCE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DCE18u;
        // 0x4dce1c: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dce18) {
            ctx->pc = 0x4DCE28u;
            goto label_4dce28;
        }
    }
    ctx->pc = 0x4DCE20u;
label_4dce20:
    // 0x4dce20: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x4dce20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x4dce24: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x4dce24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
label_4dce28:
    // 0x4dce28: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4dce28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4dce2c: 0xae620004  sw          $v0, 0x4($s3)
    ctx->pc = 0x4dce2cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
label_4dce30:
    // 0x4dce30: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4DCE30u;
    {
        const bool branch_taken_0x4dce30 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DCE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DCE30u;
        // 0x4dce34: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dce30) {
            ctx->pc = 0x4DCE48u;
            goto label_4dce48;
        }
    }
    ctx->pc = 0x4DCE38u;
    // 0x4dce38: 0xc132052  jal         func_4C8148
    ctx->pc = 0x4DCE38u;
    SET_GPR_U32(ctx, 31, 0x4DCE40u);
    ctx->pc = 0x4DCE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DCE38u;
    // 0x4dce3c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C8148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C8148u, 0x4DCE38u, 0x4DCE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DCE40u;
label_4dce40:
    // 0x4dce40: 0x144000bf  bnez        $v0, . + 4 + (0xBF << 2)
    ctx->pc = 0x4DCE40u;
    {
        const bool branch_taken_0x4dce40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4DCE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DCE40u;
        // 0x4dce44: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dce40) {
            ctx->pc = 0x4DD140u;
            goto label_4dd140;
        }
    }
    ctx->pc = 0x4DCE48u;
label_4dce48:
    // 0x4dce48: 0x8e650004  lw          $a1, 0x4($s3)
    ctx->pc = 0x4dce48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_4dce4c:
    // 0x4dce4c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4dce4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dce50: 0xc185dfc  jal         func_6177F0
    ctx->pc = 0x4DCE50u;
    SET_GPR_U32(ctx, 31, 0x4DCE58u);
    ctx->pc = 0x4DCE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DCE50u;
    // 0x4dce54: 0x8e660000  lw          $a2, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6177F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6177F0u, 0x4DCE50u, 0x4DCE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DCE58u;
label_4dce58:
    // 0x4dce58: 0x144000b9  bnez        $v0, . + 4 + (0xB9 << 2)
    ctx->pc = 0x4DCE58u;
    {
        const bool branch_taken_0x4dce58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4DCE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DCE58u;
        // 0x4dce5c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dce58) {
            ctx->pc = 0x4DD140u;
            goto label_4dd140;
        }
    }
    ctx->pc = 0x4DCE60u;
    // 0x4dce60: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x4dce60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4dce64: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x4dce64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x4dce68: 0x144000b5  bnez        $v0, . + 4 + (0xB5 << 2)
    ctx->pc = 0x4DCE68u;
    {
        const bool branch_taken_0x4dce68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4DCE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DCE68u;
        // 0x4dce6c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dce68) {
            ctx->pc = 0x4DD140u;
            goto label_4dd140;
        }
    }
    ctx->pc = 0x4DCE70u;
    // 0x4dce70: 0x1280006c  beqz        $s4, . + 4 + (0x6C << 2)
    ctx->pc = 0x4DCE70u;
    {
        const bool branch_taken_0x4dce70 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DCE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DCE70u;
        // 0x4dce74: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dce70) {
            ctx->pc = 0x4DD024u;
            goto label_4dd024;
        }
    }
    ctx->pc = 0x4DCE78u;
    // 0x4dce78: 0x92650016  lbu         $a1, 0x16($s3)
    ctx->pc = 0x4dce78u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 22)));
    // 0x4dce7c: 0xc18357a  jal         func_60D5E8
    ctx->pc = 0x4DCE7Cu;
    SET_GPR_U32(ctx, 31, 0x4DCE84u);
    ctx->pc = 0x4DCE80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DCE7Cu;
    // 0x4dce80: 0x24110005  addiu       $s1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60D5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60D5E8u, 0x4DCE7Cu, 0x4DCE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DCE84u;
label_4dce84:
    // 0x4dce84: 0x92630013  lbu         $v1, 0x13($s3)
    ctx->pc = 0x4dce84u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 19)));
    // 0x4dce88: 0x43880a  movz        $s1, $v0, $v1
    ctx->pc = 0x4dce88u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
    // 0x4dce8c: 0x2a220003  slti        $v0, $s1, 0x3
    ctx->pc = 0x4dce8cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x4dce90: 0x54400065  bnel        $v0, $zero, . + 4 + (0x65 << 2)
    ctx->pc = 0x4DCE90u;
    {
        const bool branch_taken_0x4dce90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4dce90) {
            ctx->pc = 0x4DCE94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DCE90u;
            // 0x4dce94: 0xc6610008  lwc1        $f1, 0x8($s3) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DD028u;
            goto label_4dd028;
        }
    }
    ctx->pc = 0x4DCE98u;
    // 0x4dce98: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x4dce98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4dce9c: 0x1222004d  beq         $s1, $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x4DCE9Cu;
    {
        const bool branch_taken_0x4dce9c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x4dce9c) {
            ctx->pc = 0x4DCFD4u;
            goto label_4dcfd4;
        }
    }
    ctx->pc = 0x4DCEA4u;
    // 0x4dcea4: 0x92440001  lbu         $a0, 0x1($s2)
    ctx->pc = 0x4dcea4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x4dcea8: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x4DCEA8u;
    SET_GPR_U32(ctx, 31, 0x4DCEB0u);
    ctx->pc = 0x4DCEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DCEA8u;
    // 0x4dceac: 0x96500ba0  lhu         $s0, 0xBA0($s2) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2976)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x4DCEA8u, 0x4DCEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DCEB0u;
label_4dceb0:
    // 0x4dceb0: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x4dceb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4dceb4: 0x1443000b  bne         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x4DCEB4u;
    {
        const bool branch_taken_0x4dceb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4dceb4) {
            ctx->pc = 0x4DCEE4u;
            goto label_4dcee4;
        }
    }
    ctx->pc = 0x4DCEBCu;
    // 0x4dcebc: 0xc16cdfe  jal         func_5B37F8
    ctx->pc = 0x4DCEBCu;
    SET_GPR_U32(ctx, 31, 0x4DCEC4u);
    ctx->pc = 0x4DCEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DCEBCu;
    // 0x4dcec0: 0x8f849830  lw          $a0, -0x67D0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940720)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B37F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B37F8u, 0x4DCEBCu, 0x4DCEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DCEC4u;
label_4dcec4:
    // 0x4dcec4: 0x44900800  mtc1        $s0, $f1
    ctx->pc = 0x4dcec4u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4dcec8: 0x0  nop
    ctx->pc = 0x4dcec8u;
    // NOP
    // 0x4dcecc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4dceccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4dced0: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x4dced0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x4dced4: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4dced4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x4dced8: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x4dced8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x4dcedc: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x4dcedcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x4dcee0: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x4dcee0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_4dcee4:
    // 0x4dcee4: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4DCEE4u;
    SET_GPR_U32(ctx, 31, 0x4DCEECu);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4DCEE4u, 0x4DCEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DCEECu;
label_4dceec:
    // 0x4dceec: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4DCEECu;
    SET_GPR_U32(ctx, 31, 0x4DCEF4u);
    ctx->pc = 0x4DCEF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DCEECu;
    // 0x4dcef0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4DCEECu, 0x4DCEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DCEF4u;
label_4dcef4:
    // 0x4dcef4: 0xc16db44  jal         func_5B6D10
    ctx->pc = 0x4DCEF4u;
    SET_GPR_U32(ctx, 31, 0x4DCEFCu);
    ctx->pc = 0x4DCEF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DCEF4u;
    // 0x4dcef8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6D10u, 0x4DCEF4u, 0x4DCEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DCEFCu;
label_4dcefc:
    // 0x4dcefc: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4DCEFCu;
    {
        const bool branch_taken_0x4dcefc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DCF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DCEFCu;
        // 0x4dcf00: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dcefc) {
            ctx->pc = 0x4DCF30u;
            goto label_4dcf30;
        }
    }
    ctx->pc = 0x4DCF04u;
    // 0x4dcf04: 0xc186736  jal         func_619CD8
    ctx->pc = 0x4DCF04u;
    SET_GPR_U32(ctx, 31, 0x4DCF0Cu);
    ctx->pc = 0x4DCF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DCF04u;
    // 0x4dcf08: 0x92440001  lbu         $a0, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619CD8u, 0x4DCF04u, 0x4DCF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DCF0Cu;
label_4dcf0c:
    // 0x4dcf0c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4dcf0cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dcf10: 0x2c620004  sltiu       $v0, $v1, 0x4
    ctx->pc = 0x4dcf10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x4dcf14: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4DCF14u;
    {
        const bool branch_taken_0x4dcf14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DCF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DCF14u;
        // 0x4dcf18: 0x2c620002  sltiu       $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dcf14) {
            ctx->pc = 0x4DCF2Cu;
            goto label_4dcf2c;
        }
    }
    ctx->pc = 0x4DCF1Cu;
    // 0x4dcf1c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4DCF1Cu;
    {
        const bool branch_taken_0x4dcf1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4DCF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DCF1Cu;
        // 0x4dcf20: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dcf1c) {
            ctx->pc = 0x4DCF30u;
            goto label_4dcf30;
        }
    }
    ctx->pc = 0x4DCF24u;
    // 0x4dcf24: 0x101042  srl         $v0, $s0, 1
    ctx->pc = 0x4dcf24u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
    // 0x4dcf28: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x4dcf28u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_4dcf2c:
    // 0x4dcf2c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x4dcf2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_4dcf30:
    // 0x4dcf30: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4dcf30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dcf34: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4dcf34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dcf38: 0xc1672a0  jal         func_59CA80
    ctx->pc = 0x4DCF38u;
    SET_GPR_U32(ctx, 31, 0x4DCF40u);
    ctx->pc = 0x4DCF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DCF38u;
    // 0x4dcf3c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CA80u, 0x4DCF38u, 0x4DCF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DCF40u;
label_4dcf40:
    // 0x4dcf40: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x4dcf40u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x4dcf44: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x4dcf44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4dcf48: 0x12220006  beq         $s1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4DCF48u;
    {
        const bool branch_taken_0x4dcf48 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x4DCF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DCF48u;
        // 0x4dcf4c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dcf48) {
            ctx->pc = 0x4DCF64u;
            goto label_4dcf64;
        }
    }
    ctx->pc = 0x4DCF50u;
    // 0x4dcf50: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4DCF50u;
    SET_GPR_U32(ctx, 31, 0x4DCF58u);
    ctx->pc = 0x4DCF54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DCF50u;
    // 0x4dcf54: 0x240500ff  addiu       $a1, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4DCF50u, 0x4DCF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DCF58u;
label_4dcf58:
    // 0x4dcf58: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x4dcf58u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x4dcf5c: 0x50400032  beql        $v0, $zero, . + 4 + (0x32 << 2)
    ctx->pc = 0x4DCF5Cu;
    {
        const bool branch_taken_0x4dcf5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4dcf5c) {
            ctx->pc = 0x4DCF60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DCF5Cu;
            // 0x4dcf60: 0xc6610008  lwc1        $f1, 0x8($s3) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DD028u;
            goto label_4dd028;
        }
    }
    ctx->pc = 0x4DCF64u;
label_4dcf64:
    // 0x4dcf64: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4dcf64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dcf68: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4dcf68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dcf6c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4DCF6Cu;
    SET_GPR_U32(ctx, 31, 0x4DCF74u);
    ctx->pc = 0x4DCF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DCF6Cu;
    // 0x4dcf70: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4DCF6Cu, 0x4DCF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DCF74u;
label_4dcf74:
    // 0x4dcf74: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4dcf74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4dcf78: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x4dcf78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x4dcf7c: 0x1622000a  bne         $s1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4DCF7Cu;
    {
        const bool branch_taken_0x4dcf7c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x4DCF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DCF7Cu;
        // 0x4dcf80: 0xa3a30000  sb          $v1, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dcf7c) {
            ctx->pc = 0x4DCFA8u;
            goto label_4dcfa8;
        }
    }
    ctx->pc = 0x4DCF84u;
    // 0x4dcf84: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x4dcf84u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4dcf88: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x4dcf88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4dcf8c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x4dcf8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dcf90: 0xa3b00002  sb          $s0, 0x2($sp)
    ctx->pc = 0x4dcf90u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 16));
    // 0x4dcf94: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4dcf94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dcf98: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x4DCF98u;
    SET_GPR_U32(ctx, 31, 0x4DCFA0u);
    ctx->pc = 0x4DCF9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DCF98u;
    // 0x4dcf9c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x4DCF98u, 0x4DCFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DCFA0u;
label_4dcfa0:
    // 0x4dcfa0: 0x10000066  b           . + 4 + (0x66 << 2)
    ctx->pc = 0x4DCFA0u;
    {
        const bool branch_taken_0x4dcfa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DCFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DCFA0u;
        // 0x4dcfa4: 0xa2700016  sb          $s0, 0x16($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 22), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dcfa0) {
            ctx->pc = 0x4DD13Cu;
            goto label_4dd13c;
        }
    }
    ctx->pc = 0x4DCFA8u;
label_4dcfa8:
    // 0x4dcfa8: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x4dcfa8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4dcfac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4dcfacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dcfb0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4dcfb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dcfb4: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x4DCFB4u;
    SET_GPR_U32(ctx, 31, 0x4DCFBCu);
    ctx->pc = 0x4DCFB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DCFB4u;
    // 0x4dcfb8: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x4DCFB4u, 0x4DCFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DCFBCu;
label_4dcfbc:
    // 0x4dcfbc: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4dcfbcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4dcfc0: 0x8c846fa0  lw          $a0, 0x6FA0($a0)
    ctx->pc = 0x4dcfc0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906FA0u));
    // 0x4dcfc4: 0xc16d128  jal         func_5B44A0
    ctx->pc = 0x4DCFC4u;
    SET_GPR_U32(ctx, 31, 0x4DCFCCu);
    ctx->pc = 0x4DCFC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DCFC4u;
    // 0x4dcfc8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B44A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B44A0u, 0x4DCFC4u, 0x4DCFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DCFCCu;
label_4dcfcc:
    // 0x4dcfcc: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x4DCFCCu;
    {
        const bool branch_taken_0x4dcfcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DCFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DCFCCu;
        // 0x4dcfd0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dcfcc) {
            ctx->pc = 0x4DD140u;
            goto label_4dd140;
        }
    }
    ctx->pc = 0x4DCFD4u;
label_4dcfd4:
    // 0x4dcfd4: 0xc183d98  jal         func_60F660
    ctx->pc = 0x4DCFD4u;
    SET_GPR_U32(ctx, 31, 0x4DCFDCu);
    ctx->pc = 0x4DCFD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DCFD4u;
    // 0x4dcfd8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60F660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60F660u, 0x4DCFD4u, 0x4DCFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DCFDCu;
label_4dcfdc:
    // 0x4dcfdc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4dcfdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4dcfe0: 0x54430011  bnel        $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x4DCFE0u;
    {
        const bool branch_taken_0x4dcfe0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4dcfe0) {
            ctx->pc = 0x4DCFE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DCFE0u;
            // 0x4dcfe4: 0xc6610008  lwc1        $f1, 0x8($s3) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DD028u;
            goto label_4dd028;
        }
    }
    ctx->pc = 0x4DCFE8u;
    // 0x4dcfe8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4dcfe8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dcfec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4dcfecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dcff0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4DCFF0u;
    SET_GPR_U32(ctx, 31, 0x4DCFF8u);
    ctx->pc = 0x4DCFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DCFF0u;
    // 0x4dcff4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4DCFF0u, 0x4DCFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DCFF8u;
label_4dcff8:
    // 0x4dcff8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4dcff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4dcffc: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x4dcffcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4dd000: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x4dd000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x4dd004: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x4dd004u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x4dd008: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x4dd008u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dd00c: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x4dd00cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x4dd010: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4dd010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dd014: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x4DD014u;
    SET_GPR_U32(ctx, 31, 0x4DD01Cu);
    ctx->pc = 0x4DD018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DD014u;
    // 0x4dd018: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x4DD014u, 0x4DD01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DD01Cu;
label_4dd01c:
    // 0x4dd01c: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x4DD01Cu;
    {
        const bool branch_taken_0x4dd01c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DD020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DD01Cu;
        // 0x4dd020: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dd01c) {
            ctx->pc = 0x4DD140u;
            goto label_4dd140;
        }
    }
    ctx->pc = 0x4DD024u;
label_4dd024:
    // 0x4dd024: 0xc6610008  lwc1        $f1, 0x8($s3)
    ctx->pc = 0x4dd024u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4dd028:
    // 0x4dd028: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4dd028u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4dd02c: 0x0  nop
    ctx->pc = 0x4dd02cu;
    // NOP
    // 0x4dd030: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x4dd030u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4dd034: 0x0  nop
    ctx->pc = 0x4dd034u;
    // NOP
    // 0x4dd038: 0x45030024  bc1tl       . + 4 + (0x24 << 2)
    ctx->pc = 0x4DD038u;
    {
        const bool branch_taken_0x4dd038 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4dd038) {
            ctx->pc = 0x4DD03Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DD038u;
            // 0x4dd03c: 0x8e4401c8  lw          $a0, 0x1C8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DD0CCu;
            goto label_4dd0cc;
        }
    }
    ctx->pc = 0x4DD040u;
    // 0x4dd040: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4dd040u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4dd044: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4dd044u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4dd048: 0x0  nop
    ctx->pc = 0x4dd048u;
    // NOP
    // 0x4dd04c: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x4dd04cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4dd050: 0x0  nop
    ctx->pc = 0x4dd050u;
    // NOP
    // 0x4dd054: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x4DD054u;
    {
        const bool branch_taken_0x4dd054 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DD058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DD054u;
        // 0x4dd058: 0x3c10000e  lui         $s0, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)14 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dd054) {
            ctx->pc = 0x4DD098u;
            goto label_4dd098;
        }
    }
    ctx->pc = 0x4DD05Cu;
    // 0x4dd05c: 0x8e4401c8  lw          $a0, 0x1C8($s2)
    ctx->pc = 0x4dd05cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4dd060: 0x8e650004  lw          $a1, 0x4($s3)
    ctx->pc = 0x4dd060u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x4dd064: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4DD064u;
    SET_GPR_U32(ctx, 31, 0x4DD06Cu);
    ctx->pc = 0x4DD068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DD064u;
    // 0x4dd068: 0x361038e2  ori         $s0, $s0, 0x38E2 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)14562);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4DD064u, 0x4DD06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DD06Cu;
label_4dd06c:
    // 0x4dd06c: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x4dd06cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4dd070: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x4DD070u;
    {
        const bool branch_taken_0x4dd070 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4dd070) {
            ctx->pc = 0x4DD074u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DD070u;
            // 0x4dd074: 0x8e630004  lw          $v1, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DD09Cu;
            goto label_4dd09c;
        }
    }
    ctx->pc = 0x4DD078u;
    // 0x4dd078: 0x8e4401d0  lw          $a0, 0x1D0($s2)
    ctx->pc = 0x4dd078u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 464)));
    // 0x4dd07c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4DD07Cu;
    SET_GPR_U32(ctx, 31, 0x4DD084u);
    ctx->pc = 0x4DD080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DD07Cu;
    // 0x4dd080: 0x8e650004  lw          $a1, 0x4($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4DD07Cu, 0x4DD084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DD084u;
label_4dd084:
    // 0x4dd084: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x4dd084u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4dd088: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x4DD088u;
    {
        const bool branch_taken_0x4dd088 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4dd088) {
            ctx->pc = 0x4DD08Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DD088u;
            // 0x4dd08c: 0x8e630004  lw          $v1, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DD09Cu;
            goto label_4dd09c;
        }
    }
    ctx->pc = 0x4DD090u;
    // 0x4dd090: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4dd090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4dd094: 0xa2420215  sb          $v0, 0x215($s2)
    ctx->pc = 0x4dd094u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 533), (uint8_t)GPR_U32(ctx, 2));
label_4dd098:
    // 0x4dd098: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x4dd098u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_4dd09c:
    // 0x4dd09c: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x4dd09cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x4dd0a0: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4DD0A0u;
    {
        const bool branch_taken_0x4dd0a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4DD0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DD0A0u;
        // 0x4dd0a4: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dd0a0) {
            ctx->pc = 0x4DD0ACu;
            goto label_4dd0ac;
        }
    }
    ctx->pc = 0x4DD0A8u;
    // 0x4dd0a8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4dd0a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4dd0ac:
    // 0x4dd0ac: 0xa2440214  sb          $a0, 0x214($s2)
    ctx->pc = 0x4dd0acu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 532), (uint8_t)GPR_U32(ctx, 4));
    // 0x4dd0b0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4dd0b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dd0b4: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x4dd0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x4dd0b8: 0xae42020c  sw          $v0, 0x20C($s2)
    ctx->pc = 0x4dd0b8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 524), GPR_U32(ctx, 2));
    // 0x4dd0bc: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x4dd0bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x4dd0c0: 0xae430210  sw          $v1, 0x210($s2)
    ctx->pc = 0x4dd0c0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 528), GPR_U32(ctx, 3));
    // 0x4dd0c4: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x4DD0C4u;
    {
        const bool branch_taken_0x4dd0c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DD0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DD0C4u;
        // 0x4dd0c8: 0xc66c0008  lwc1        $f12, 0x8($s3) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dd0c4) {
            ctx->pc = 0x4DD130u;
            goto label_4dd130;
        }
    }
    ctx->pc = 0x4DD0CCu;
label_4dd0cc:
    // 0x4dd0cc: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4DD0CCu;
    SET_GPR_U32(ctx, 31, 0x4DD0D4u);
    ctx->pc = 0x4DD0D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DD0CCu;
    // 0x4dd0d0: 0x8e650000  lw          $a1, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4DD0CCu, 0x4DD0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DD0D4u;
label_4dd0d4:
    // 0x4dd0d4: 0x3c030007  lui         $v1, 0x7
    ctx->pc = 0x4dd0d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)7 << 16));
    // 0x4dd0d8: 0x34631c71  ori         $v1, $v1, 0x1C71
    ctx->pc = 0x4dd0d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)7281);
    // 0x4dd0dc: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4dd0dcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4dd0e0: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x4DD0E0u;
    {
        const bool branch_taken_0x4dd0e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DD0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DD0E0u;
        // 0x4dd0e4: 0x3c060080  lui         $a2, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dd0e0) {
            ctx->pc = 0x4DD13Cu;
            goto label_4dd13c;
        }
    }
    ctx->pc = 0x4DD0E8u;
    // 0x4dd0e8: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x4dd0e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x4dd0ec: 0x3c0500ff  lui         $a1, 0xFF
    ctx->pc = 0x4dd0ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)255 << 16));
    // 0x4dd0f0: 0x661021  addu        $v0, $v1, $a2
    ctx->pc = 0x4dd0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x4dd0f4: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x4dd0f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x4dd0f8: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x4dd0f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x4dd0fc: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x4DD0FCu;
    {
        const bool branch_taken_0x4dd0fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4DD100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DD0FCu;
        // 0x4dd100: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dd0fc) {
            ctx->pc = 0x4DD108u;
            goto label_4dd108;
        }
    }
    ctx->pc = 0x4DD104u;
    // 0x4dd104: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4dd104u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4dd108:
    // 0x4dd108: 0xa2440214  sb          $a0, 0x214($s2)
    ctx->pc = 0x4dd108u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 532), (uint8_t)GPR_U32(ctx, 4));
    // 0x4dd10c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4dd10cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4dd110: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4dd110u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4dd114: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4dd114u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dd118: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x4dd118u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x4dd11c: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x4dd11cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x4dd120: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x4dd120u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x4dd124: 0xae42020c  sw          $v0, 0x20C($s2)
    ctx->pc = 0x4dd124u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 524), GPR_U32(ctx, 2));
    // 0x4dd128: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x4dd128u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x4dd12c: 0xae430210  sw          $v1, 0x210($s2)
    ctx->pc = 0x4dd12cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 528), GPR_U32(ctx, 3));
label_4dd130:
    // 0x4dd130: 0xc185eee  jal         func_617BB8
    ctx->pc = 0x4DD130u;
    SET_GPR_U32(ctx, 31, 0x4DD138u);
    ctx->pc = 0x617BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x617BB8u, 0x4DD130u, 0x4DD138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DD138u;
label_4dd138:
    // 0x4dd138: 0xe6400208  swc1        $f0, 0x208($s2)
    ctx->pc = 0x4dd138u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 520), bits); }
label_4dd13c:
    // 0x4dd13c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4dd13cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4dd140:
    // 0x4dd140: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x4dd140u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4dd144: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x4dd144u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4dd148: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x4dd148u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4dd14c: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x4dd14cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4dd150: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x4dd150u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4dd154: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x4dd154u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4dd158: 0x3e00008  jr          $ra
    ctx->pc = 0x4DD158u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4DD15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DD158u;
        // 0x4dd15c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4DD158u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4DD160u;
}
