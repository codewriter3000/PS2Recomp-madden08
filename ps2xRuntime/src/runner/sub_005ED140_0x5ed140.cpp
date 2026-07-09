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

// Function: sub_005ED140
// Address: 0x5ed140 - 0x5ed398
void sub_005ED140_0x5ed140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005ED140_0x5ed140");
#endif

    switch (ctx->pc) {
        case 0x5ed15cu: goto label_5ed15c;
        case 0x5ed188u: goto label_5ed188;
        case 0x5ed190u: goto label_5ed190;
        case 0x5ed208u: goto label_5ed208;
        case 0x5ed234u: goto label_5ed234;
        case 0x5ed244u: goto label_5ed244;
        case 0x5ed250u: goto label_5ed250;
        case 0x5ed258u: goto label_5ed258;
        case 0x5ed27cu: goto label_5ed27c;
        case 0x5ed294u: goto label_5ed294;
        case 0x5ed2d4u: goto label_5ed2d4;
        case 0x5ed31cu: goto label_5ed31c;
        default: break;
    }

    ctx->pc = 0x5ed140u;

    // 0x5ed140: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x5ed140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x5ed144: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x5ed144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x5ed148: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x5ed148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x5ed14c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x5ed14cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x5ed150: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x5ed150u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x5ed154: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5ED154u;
    SET_GPR_U32(ctx, 31, 0x5ED15Cu);
    ctx->pc = 0x5ED158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ED154u;
    // 0x5ed158: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5ED154u, 0x5ED15Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ED15Cu;
label_5ed15c:
    // 0x5ed15c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5ed15cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5ed160: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5ed160u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5ed164: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5ed164u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5ed168: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x5ed168u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x5ed16c: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x5ed16cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x5ed170: 0x6ba20037  ldl         $v0, 0x37($sp)
    ctx->pc = 0x5ed170u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5ed174: 0x6fa20030  ldr         $v0, 0x30($sp)
    ctx->pc = 0x5ed174u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5ed178: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x5ed178u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ed17c: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x5ed17cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ed180: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5ED180u;
    SET_GPR_U32(ctx, 31, 0x5ED188u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5ED180u, 0x5ED188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ED188u;
label_5ed188:
    // 0x5ed188: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5ED188u;
    SET_GPR_U32(ctx, 31, 0x5ED190u);
    ctx->pc = 0x5ED18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ED188u;
    // 0x5ed18c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5ED188u, 0x5ED190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ED190u;
label_5ed190:
    // 0x5ed190: 0x8e260018  lw          $a2, 0x18($s1)
    ctx->pc = 0x5ed190u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x5ed194: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5ed194u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ed198: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x5ed198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x5ed19c: 0x9244156b  lbu         $a0, 0x156B($s2)
    ctx->pc = 0x5ed19cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5ed1a0: 0x90c30002  lbu         $v1, 0x2($a2)
    ctx->pc = 0x5ed1a0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x5ed1a4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5ed1a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ed1a8: 0x38840001  xori        $a0, $a0, 0x1
    ctx->pc = 0x5ed1a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    // 0x5ed1ac: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x5ed1acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5ed1b0: 0x24630084  addiu       $v1, $v1, 0x84
    ctx->pc = 0x5ed1b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 132));
    // 0x5ed1b4: 0x2438021  addu        $s0, $s2, $v1
    ctx->pc = 0x5ed1b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x5ed1b8: 0x26020008  addiu       $v0, $s0, 0x8
    ctx->pc = 0x5ed1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x5ed1bc: 0x204100b  movn        $v0, $s0, $a0
    ctx->pc = 0x5ed1bcu;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x5ed1c0: 0x68470007  ldl         $a3, 0x7($v0)
    ctx->pc = 0x5ed1c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x5ed1c4: 0x6c470000  ldr         $a3, 0x0($v0)
    ctx->pc = 0x5ed1c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x5ed1c8: 0xb3a70027  sdl         $a3, 0x27($sp)
    ctx->pc = 0x5ed1c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ed1cc: 0xb7a70020  sdr         $a3, 0x20($sp)
    ctx->pc = 0x5ed1ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ed1d0: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x5ed1d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5ed1d4: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x5ed1d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5ed1d8: 0xc7a20010  lwc1        $f2, 0x10($sp)
    ctx->pc = 0x5ed1d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5ed1dc: 0xc7a30014  lwc1        $f3, 0x14($sp)
    ctx->pc = 0x5ed1dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5ed1e0: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x5ed1e0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x5ed1e4: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x5ed1e4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x5ed1e8: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x5ed1e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x5ed1ec: 0xe7a10024  swc1        $f1, 0x24($sp)
    ctx->pc = 0x5ed1ecu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x5ed1f0: 0x9242156b  lbu         $v0, 0x156B($s2)
    ctx->pc = 0x5ed1f0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5ed1f4: 0x54450002  bnel        $v0, $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x5ED1F4u;
    {
        const bool branch_taken_0x5ed1f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x5ed1f4) {
            ctx->pc = 0x5ED1F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5ED1F4u;
            // 0x5ed1f8: 0x8e020010  lw          $v0, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5ED200u;
            goto label_5ed200;
        }
    }
    ctx->pc = 0x5ED1FCu;
    // 0x5ed1fc: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x5ed1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_5ed200:
    // 0x5ed200: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5ED200u;
    SET_GPR_U32(ctx, 31, 0x5ED208u);
    ctx->pc = 0x5ED204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ED200u;
    // 0x5ed204: 0xacc201c8  sw          $v0, 0x1C8($a2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 6), 456), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5ED200u, 0x5ED208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ED208u;
label_5ed208:
    // 0x5ed208: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5ed208u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ed20c: 0x3c0137b4  lui         $at, 0x37B4
    ctx->pc = 0x5ed20cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14260 << 16));
    // 0x5ed210: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5ed210u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5ed214: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x5ed214u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x5ed218: 0xc7ac0020  lwc1        $f12, 0x20($sp)
    ctx->pc = 0x5ed218u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5ed21c: 0xc44e01c8  lwc1        $f14, 0x1C8($v0)
    ctx->pc = 0x5ed21cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 456)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x5ed220: 0x468073a0  cvt.s.w     $f14, $f14
    ctx->pc = 0x5ed220u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[14], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
    // 0x5ed224: 0xc7ad0024  lwc1        $f13, 0x24($sp)
    ctx->pc = 0x5ed224u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x5ed228: 0x90450002  lbu         $a1, 0x2($v0)
    ctx->pc = 0x5ed228u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x5ed22c: 0xc105b78  jal         func_416DE0
    ctx->pc = 0x5ED22Cu;
    SET_GPR_U32(ctx, 31, 0x5ED234u);
    ctx->pc = 0x5ED230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ED22Cu;
    // 0x5ed230: 0x46007382  mul.s       $f14, $f14, $f0 (Delay Slot)
    ctx->f[14] = FPU_MUL_S(ctx->f[14], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x416DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416DE0u, 0x5ED22Cu, 0x5ED234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ED234u;
label_5ed234:
    // 0x5ed234: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x5ed234u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x5ed238: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ed238u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ed23c: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x5ED23Cu;
    SET_GPR_U32(ctx, 31, 0x5ED244u);
    ctx->pc = 0x5ED240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ED23Cu;
    // 0x5ed240: 0x8c45031c  lw          $a1, 0x31C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x5ED23Cu, 0x5ED244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ED244u;
label_5ed244:
    // 0x5ed244: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x5ed244u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x5ed248: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x5ED248u;
    SET_GPR_U32(ctx, 31, 0x5ED250u);
    ctx->pc = 0x5ED24Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ED248u;
    // 0x5ed24c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x5ED248u, 0x5ED250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ED250u;
label_5ed250:
    // 0x5ed250: 0xc14df66  jal         func_537D98
    ctx->pc = 0x5ED250u;
    SET_GPR_U32(ctx, 31, 0x5ED258u);
    ctx->pc = 0x5ED254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ED250u;
    // 0x5ed254: 0x8e240018  lw          $a0, 0x18($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x5ED250u, 0x5ED258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ED258u;
label_5ed258:
    // 0x5ed258: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x5ed258u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x5ed25c: 0x2407005b  addiu       $a3, $zero, 0x5B
    ctx->pc = 0x5ed25cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
    // 0x5ed260: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5ed260u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5ed264: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5ed264u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5ed268: 0x8c440324  lw          $a0, 0x324($v0)
    ctx->pc = 0x5ed268u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 804)));
    // 0x5ed26c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x5ed26cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ed270: 0x8c450328  lw          $a1, 0x328($v0)
    ctx->pc = 0x5ed270u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 808)));
    // 0x5ed274: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x5ED274u;
    SET_GPR_U32(ctx, 31, 0x5ED27Cu);
    ctx->pc = 0x5ED278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ED274u;
    // 0x5ed278: 0x8c46032c  lw          $a2, 0x32C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x5ED274u, 0x5ED27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ED27Cu;
label_5ed27c:
    // 0x5ed27c: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x5ed27cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x5ed280: 0x8c640324  lw          $a0, 0x324($v1)
    ctx->pc = 0x5ed280u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 804)));
    // 0x5ed284: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x5ed284u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ed288: 0x8c650328  lw          $a1, 0x328($v1)
    ctx->pc = 0x5ed288u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 808)));
    // 0x5ed28c: 0xc1ea99e  jal         func_7AA678
    ctx->pc = 0x5ED28Cu;
    SET_GPR_U32(ctx, 31, 0x5ED294u);
    ctx->pc = 0x5ED290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ED28Cu;
    // 0x5ed290: 0x8c66032c  lw          $a2, 0x32C($v1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA678u, 0x5ED28Cu, 0x5ED294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ED294u;
label_5ed294:
    // 0x5ed294: 0x9242156b  lbu         $v0, 0x156B($s2)
    ctx->pc = 0x5ed294u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5ed298: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5ed298u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ed29c: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5ED29Cu;
    {
        const bool branch_taken_0x5ed29c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5ED2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ED29Cu;
        // 0x5ed2a0: 0x8e240018  lw          $a0, 0x18($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ed29c) {
            ctx->pc = 0x5ED2ACu;
            goto label_5ed2ac;
        }
    }
    ctx->pc = 0x5ED2A4u;
    // 0x5ed2a4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5ED2A4u;
    {
        const bool branch_taken_0x5ed2a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5ED2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ED2A4u;
        // 0x5ed2a8: 0x8e020014  lw          $v0, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ed2a4) {
            ctx->pc = 0x5ED2B0u;
            goto label_5ed2b0;
        }
    }
    ctx->pc = 0x5ED2ACu;
label_5ed2ac:
    // 0x5ed2ac: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x5ed2acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_5ed2b0:
    // 0x5ed2b0: 0xac8201c8  sw          $v0, 0x1C8($a0)
    ctx->pc = 0x5ed2b0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 456), GPR_U32(ctx, 2));
    // 0x5ed2b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5ed2b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ed2b8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5ed2b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ed2bc: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x5ed2bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5ed2c0: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x5ed2c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x5ed2c4: 0x8c6701c8  lw          $a3, 0x1C8($v1)
    ctx->pc = 0x5ed2c4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 456)));
    // 0x5ed2c8: 0x8c620328  lw          $v0, 0x328($v1)
    ctx->pc = 0x5ed2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 808)));
    // 0x5ed2cc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5ED2CCu;
    SET_GPR_U32(ctx, 31, 0x5ED2D4u);
    ctx->pc = 0x5ED2D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ED2CCu;
    // 0x5ed2d0: 0xac470008  sw          $a3, 0x8($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5ED2CCu, 0x5ED2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ED2D4u;
label_5ed2d4:
    // 0x5ed2d4: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x5ed2d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x5ed2d8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5ed2d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ed2dc: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x5ed2dcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x5ed2e0: 0x9242156b  lbu         $v0, 0x156B($s2)
    ctx->pc = 0x5ed2e0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5ed2e4: 0x54440002  bnel        $v0, $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5ED2E4u;
    {
        const bool branch_taken_0x5ed2e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x5ed2e4) {
            ctx->pc = 0x5ED2E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5ED2E4u;
            // 0x5ed2e8: 0x92030025  lbu         $v1, 0x25($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 37)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5ED2F0u;
            goto label_5ed2f0;
        }
    }
    ctx->pc = 0x5ED2ECu;
    // 0x5ed2ec: 0x92030026  lbu         $v1, 0x26($s0)
    ctx->pc = 0x5ed2ecu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 38)));
label_5ed2f0:
    // 0x5ed2f0: 0xa3a30001  sb          $v1, 0x1($sp)
    ctx->pc = 0x5ed2f0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x5ed2f4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x5ed2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5ed2f8: 0xa3a20003  sb          $v0, 0x3($sp)
    ctx->pc = 0x5ed2f8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x5ed2fc: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x5ed2fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ed300: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x5ed300u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x5ed304: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ed304u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ed308: 0xa3b00002  sb          $s0, 0x2($sp)
    ctx->pc = 0x5ed308u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 16));
    // 0x5ed30c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5ed30cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ed310: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x5ed310u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ed314: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x5ED314u;
    SET_GPR_U32(ctx, 31, 0x5ED31Cu);
    ctx->pc = 0x5ED318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ED314u;
    // 0x5ed318: 0x8c45031c  lw          $a1, 0x31C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x5ED314u, 0x5ED31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ED31Cu;
label_5ed31c:
    // 0x5ed31c: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x5ed31cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x5ed320: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x5ed320u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5ed324: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x5ed324u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x5ed328: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x5ed328u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x5ed32c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5ed32cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5ed330: 0x24820b98  addiu       $v0, $a0, 0xB98
    ctx->pc = 0x5ed330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 2968));
    // 0x5ed334: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x5ed334u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5ed338: 0xa4430010  sh          $v1, 0x10($v0)
    ctx->pc = 0x5ed338u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x5ed33c: 0xa4430008  sh          $v1, 0x8($v0)
    ctx->pc = 0x5ed33cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x5ed340: 0xa4830ba6  sh          $v1, 0xBA6($a0)
    ctx->pc = 0x5ed340u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 2982), (uint16_t)GPR_U32(ctx, 3));
    // 0x5ed344: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x5ed344u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5ed348: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x5ed348u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x5ed34c: 0xa0500214  sb          $s0, 0x214($v0)
    ctx->pc = 0x5ed34cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 532), (uint8_t)GPR_U32(ctx, 16));
    // 0x5ed350: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x5ed350u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5ed354: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x5ed354u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x5ed358: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x5ed358u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x5ed35c: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x5ed35cu;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5ed360: 0x8c8201d0  lw          $v0, 0x1D0($a0)
    ctx->pc = 0x5ed360u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 464)));
    // 0x5ed364: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x5ed364u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x5ed368: 0xac820210  sw          $v0, 0x210($a0)
    ctx->pc = 0x5ed368u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 528), GPR_U32(ctx, 2));
    // 0x5ed36c: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x5ed36cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x5ed370: 0x8c6201d0  lw          $v0, 0x1D0($v1)
    ctx->pc = 0x5ed370u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 464)));
    // 0x5ed374: 0xac62020c  sw          $v0, 0x20C($v1)
    ctx->pc = 0x5ed374u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 524), GPR_U32(ctx, 2));
    // 0x5ed378: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x5ed378u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x5ed37c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x5ed37cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5ed380: 0xc48001cc  lwc1        $f0, 0x1CC($a0)
    ctx->pc = 0x5ed380u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5ed384: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x5ed384u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x5ed388: 0xe4800208  swc1        $f0, 0x208($a0)
    ctx->pc = 0x5ed388u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 520), bits); }
    // 0x5ed38c: 0x3e00008  jr          $ra
    ctx->pc = 0x5ED38Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5ED390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ED38Cu;
        // 0x5ed390: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5ED38Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5ED394u;
    // 0x5ed394: 0x0  nop
    ctx->pc = 0x5ed394u;
    // NOP
}
