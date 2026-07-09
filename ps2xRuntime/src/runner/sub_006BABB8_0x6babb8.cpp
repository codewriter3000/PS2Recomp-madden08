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

// Function: sub_006BABB8
// Address: 0x6babb8 - 0x6bb060
void sub_006BABB8_0x6babb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006BABB8_0x6babb8");
#endif

    switch (ctx->pc) {
        case 0x6babf8u: goto label_6babf8;
        case 0x6bac94u: goto label_6bac94;
        case 0x6bacf4u: goto label_6bacf4;
        case 0x6bada0u: goto label_6bada0;
        case 0x6badccu: goto label_6badcc;
        case 0x6badecu: goto label_6badec;
        case 0x6bae40u: goto label_6bae40;
        case 0x6bae5cu: goto label_6bae5c;
        case 0x6bae7cu: goto label_6bae7c;
        case 0x6baee8u: goto label_6baee8;
        case 0x6baf04u: goto label_6baf04;
        case 0x6baf24u: goto label_6baf24;
        case 0x6baf90u: goto label_6baf90;
        case 0x6bafacu: goto label_6bafac;
        case 0x6bafc8u: goto label_6bafc8;
        case 0x6bb000u: goto label_6bb000;
        default: break;
    }

    ctx->pc = 0x6babb8u;

    // 0x6babb8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x6babb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x6babbc: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x6babbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x6babc0: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x6babc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x6babc4: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x6babc4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6babc8: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x6babc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x6babcc: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x6babccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x6babd0: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x6babd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x6babd4: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x6babd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x6babd8: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x6babd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x6babdc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6babdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6babe0: 0xe7b700b8  swc1        $f23, 0xB8($sp)
    ctx->pc = 0x6babe0u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    // 0x6babe4: 0xe7b600b0  swc1        $f22, 0xB0($sp)
    ctx->pc = 0x6babe4u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x6babe8: 0xe7b500a8  swc1        $f21, 0xA8($sp)
    ctx->pc = 0x6babe8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
    // 0x6babec: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x6babecu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x6babf0: 0xc1af796  jal         func_6BDE58
    ctx->pc = 0x6BABF0u;
    SET_GPR_U32(ctx, 31, 0x6BABF8u);
    ctx->pc = 0x6BABF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BABF0u;
    // 0x6babf4: 0xffa40000  sd          $a0, 0x0($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BDE58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BDE58u, 0x6BABF0u, 0x6BABF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BABF8u;
label_6babf8:
    // 0x6babf8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6BABF8u;
    {
        const bool branch_taken_0x6babf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BABFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BABF8u;
        // 0x6babfc: 0x240302a8  addiu       $v1, $zero, 0x2A8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 680));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6babf8) {
            ctx->pc = 0x6BAC24u;
            goto label_6bac24;
        }
    }
    ctx->pc = 0x6BAC00u;
    // 0x6bac00: 0x8f84b990  lw          $a0, -0x4670($gp)
    ctx->pc = 0x6bac00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bac04: 0x2c31818  mult        $v1, $s6, $v1
    ctx->pc = 0x6bac04u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6bac08: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6bac08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6bac0c: 0x24425408  addiu       $v0, $v0, 0x5408
    ctx->pc = 0x6bac0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21512));
    // 0x6bac10: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x6bac10u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x6bac14: 0x832821  addu        $a1, $a0, $v1
    ctx->pc = 0x6bac14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x6bac18: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6bac18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bac1c: 0xaca201c0  sw          $v0, 0x1C0($a1)
    ctx->pc = 0x6bac1cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 448), GPR_U32(ctx, 2));
    // 0x6bac20: 0xac8001bc  sw          $zero, 0x1BC($a0)
    ctx->pc = 0x6bac20u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 444), GPR_U32(ctx, 0));
label_6bac24:
    // 0x6bac24: 0x240202a8  addiu       $v0, $zero, 0x2A8
    ctx->pc = 0x6bac24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 680));
    // 0x6bac28: 0x8f87b990  lw          $a3, -0x4670($gp)
    ctx->pc = 0x6bac28u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bac2c: 0x2c2a818  mult        $s5, $s6, $v0
    ctx->pc = 0x6bac2cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 21, (int32_t)result); }
    // 0x6bac30: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6bac30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6bac34: 0x24849158  addiu       $a0, $a0, -0x6EA8
    ctx->pc = 0x6bac34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294938968));
    // 0x6bac38: 0x4480b800  mtc1        $zero, $f23
    ctx->pc = 0x6bac38u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x6bac3c: 0x3c09008e  lui         $t1, 0x8E
    ctx->pc = 0x6bac3cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)142 << 16));
    // 0x6bac40: 0x240500a1  addiu       $a1, $zero, 0xA1
    ctx->pc = 0x6bac40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 161));
    // 0x6bac44: 0x4600bb06  mov.s       $f12, $f23
    ctx->pc = 0x6bac44u;
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    // 0x6bac48: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6bac48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bac4c: 0xf51821  addu        $v1, $a3, $s5
    ctx->pc = 0x6bac4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 21)));
    // 0x6bac50: 0x26a201bc  addiu       $v0, $s5, 0x1BC
    ctx->pc = 0x6bac50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 444));
    // 0x6bac54: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x6bac54u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bac58: 0xac6401c0  sw          $a0, 0x1C0($v1)
    ctx->pc = 0x6bac58u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 448), GPR_U32(ctx, 4));
    // 0x6bac5c: 0xe2a021  addu        $s4, $a3, $v0
    ctx->pc = 0x6bac5cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x6bac60: 0xad0001bc  sw          $zero, 0x1BC($t0)
    ctx->pc = 0x6bac60u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 444), GPR_U32(ctx, 0));
    // 0x6bac64: 0x25285418  addiu       $t0, $t1, 0x5418
    ctx->pc = 0x6bac64u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), 21528));
    // 0x6bac68: 0x69020007  ldl         $v0, 0x7($t0)
    ctx->pc = 0x6bac68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6bac6c: 0x6d020000  ldr         $v0, 0x0($t0)
    ctx->pc = 0x6bac6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6bac70: 0x81030008  lb          $v1, 0x8($t0)
    ctx->pc = 0x6bac70u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8E5420u));
    // 0x6bac74: 0x81070009  lb          $a3, 0x9($t0)
    ctx->pc = 0x6bac74u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x8E5421u));
    // 0x6bac78: 0xb282000f  sdl         $v0, 0xF($s4)
    ctx->pc = 0x6bac78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bac7c: 0xb6820008  sdr         $v0, 0x8($s4)
    ctx->pc = 0x6bac7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bac80: 0xa2830010  sb          $v1, 0x10($s4)
    ctx->pc = 0x6bac80u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 16), (uint8_t)GPR_U32(ctx, 3));
    // 0x6bac84: 0xa2870011  sb          $a3, 0x11($s4)
    ctx->pc = 0x6bac84u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 17), (uint8_t)GPR_U32(ctx, 7));
    // 0x6bac88: 0x26840018  addiu       $a0, $s4, 0x18
    ctx->pc = 0x6bac88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 24));
    // 0x6bac8c: 0xc1ae496  jal         func_6B9258
    ctx->pc = 0x6BAC8Cu;
    SET_GPR_U32(ctx, 31, 0x6BAC94u);
    ctx->pc = 0x6BAC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BAC8Cu;
    // 0x6bac90: 0x4600bb46  mov.s       $f13, $f23 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9258u, 0x6BAC8Cu, 0x6BAC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BAC94u;
label_6bac94:
    // 0x6bac94: 0x8f83b990  lw          $v1, -0x4670($gp)
    ctx->pc = 0x6bac94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bac98: 0x3c07008e  lui         $a3, 0x8E
    ctx->pc = 0x6bac98u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)142 << 16));
    // 0x6bac9c: 0x2405009f  addiu       $a1, $zero, 0x9F
    ctx->pc = 0x6bac9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 159));
    // 0x6baca0: 0x26840050  addiu       $a0, $s4, 0x50
    ctx->pc = 0x6baca0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 80));
    // 0x6baca4: 0x246301bc  addiu       $v1, $v1, 0x1BC
    ctx->pc = 0x6baca4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 444));
    // 0x6baca8: 0x4600bb06  mov.s       $f12, $f23
    ctx->pc = 0x6baca8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    // 0x6bacac: 0x751821  addu        $v1, $v1, $s5
    ctx->pc = 0x6bacacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x6bacb0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6bacb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bacb4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x6bacb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6bacb8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6bacb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6bacbc: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x6bacbcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x6bacc0: 0x24e85428  addiu       $t0, $a3, 0x5428
    ctx->pc = 0x6bacc0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 21544));
    // 0x6bacc4: 0x69090007  ldl         $t1, 0x7($t0)
    ctx->pc = 0x6bacc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x6bacc8: 0x6d090000  ldr         $t1, 0x0($t0)
    ctx->pc = 0x6bacc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x6baccc: 0x81020008  lb          $v0, 0x8($t0)
    ctx->pc = 0x6bacccu;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x8E5430u));
    // 0x6bacd0: 0x81030009  lb          $v1, 0x9($t0)
    ctx->pc = 0x6bacd0u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8E5431u));
    // 0x6bacd4: 0xb2890047  sdl         $t1, 0x47($s4)
    ctx->pc = 0x6bacd4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bacd8: 0xb6890040  sdr         $t1, 0x40($s4)
    ctx->pc = 0x6bacd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bacdc: 0xa2820048  sb          $v0, 0x48($s4)
    ctx->pc = 0x6bacdcu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 72), (uint8_t)GPR_U32(ctx, 2));
    // 0x6bace0: 0xa2830049  sb          $v1, 0x49($s4)
    ctx->pc = 0x6bace0u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 73), (uint8_t)GPR_U32(ctx, 3));
    // 0x6bace4: 0x8109000a  lb          $t1, 0xA($t0)
    ctx->pc = 0x6bace4u;
    SET_GPR_S32(ctx, 9, (int8_t)FAST_READ8(0x8E5432u));
    // 0x6bace8: 0xa289004a  sb          $t1, 0x4A($s4)
    ctx->pc = 0x6bace8u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 74), (uint8_t)GPR_U32(ctx, 9));
    // 0x6bacec: 0xc1ae496  jal         func_6B9258
    ctx->pc = 0x6BACECu;
    SET_GPR_U32(ctx, 31, 0x6BACF4u);
    ctx->pc = 0x6BACF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BACECu;
    // 0x6bacf0: 0x4600bb46  mov.s       $f13, $f23 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9258u, 0x6BACECu, 0x6BACF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BACF4u;
label_6bacf4:
    // 0x6bacf4: 0x8f83b990  lw          $v1, -0x4670($gp)
    ctx->pc = 0x6bacf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bacf8: 0x3c01c0a0  lui         $at, 0xC0A0
    ctx->pc = 0x6bacf8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49312 << 16));
    // 0x6bacfc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6bacfcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6bad00: 0x246301bc  addiu       $v1, $v1, 0x1BC
    ctx->pc = 0x6bad00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 444));
    // 0x6bad04: 0x751821  addu        $v1, $v1, $s5
    ctx->pc = 0x6bad04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x6bad08: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x6bad08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6bad0c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6bad0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6bad10: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x6bad10u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x6bad14: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x6bad14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6bad18: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x6bad18u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6bad1c: 0x0  nop
    ctx->pc = 0x6bad1cu;
    // NOP
    // 0x6bad20: 0x450000b0  bc1f        . + 4 + (0xB0 << 2)
    ctx->pc = 0x6BAD20u;
    {
        const bool branch_taken_0x6bad20 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6BAD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BAD20u;
        // 0x6bad24: 0x26850078  addiu       $a1, $s4, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 120));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bad20) {
            ctx->pc = 0x6BAFE4u;
            goto label_6bafe4;
        }
    }
    ctx->pc = 0x6BAD28u;
    // 0x6bad28: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x6bad28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x6bad2c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6bad2cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6bad30: 0x0  nop
    ctx->pc = 0x6bad30u;
    // NOP
    // 0x6bad34: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x6bad34u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6bad38: 0x0  nop
    ctx->pc = 0x6bad38u;
    // NOP
    // 0x6bad3c: 0x450000a9  bc1f        . + 4 + (0xA9 << 2)
    ctx->pc = 0x6BAD3Cu;
    {
        const bool branch_taken_0x6bad3c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6BAD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BAD3Cu;
        // 0x6bad40: 0xc7a10004  lwc1        $f1, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bad3c) {
            ctx->pc = 0x6BAFE4u;
            goto label_6bafe4;
        }
    }
    ctx->pc = 0x6BAD44u;
    // 0x6bad44: 0x3c01bfc0  lui         $at, 0xBFC0
    ctx->pc = 0x6bad44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49088 << 16));
    // 0x6bad48: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6bad48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6bad4c: 0x0  nop
    ctx->pc = 0x6bad4cu;
    // NOP
    // 0x6bad50: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x6bad50u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6bad54: 0x0  nop
    ctx->pc = 0x6bad54u;
    // NOP
    // 0x6bad58: 0x450000a2  bc1f        . + 4 + (0xA2 << 2)
    ctx->pc = 0x6BAD58u;
    {
        const bool branch_taken_0x6bad58 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6BAD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BAD58u;
        // 0x6bad5c: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bad58) {
            ctx->pc = 0x6BAFE4u;
            goto label_6bafe4;
        }
    }
    ctx->pc = 0x6BAD60u;
    // 0x6bad60: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6bad60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6bad64: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x6bad64u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x6bad68: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x6bad68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x6bad6c: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x6bad6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x6bad70: 0x3c060095  lui         $a2, 0x95
    ctx->pc = 0x6bad70u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)149 << 16));
    // 0x6bad74: 0x24489160  addiu       $t0, $v0, -0x6EA0
    ctx->pc = 0x6bad74u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938976));
    // 0x6bad78: 0x69090007  ldl         $t1, 0x7($t0)
    ctx->pc = 0x6bad78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x6bad7c: 0x6d090000  ldr         $t1, 0x0($t0)
    ctx->pc = 0x6bad7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x6bad80: 0xb289007f  sdl         $t1, 0x7F($s4)
    ctx->pc = 0x6bad80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 127); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bad84: 0xb6890078  sdr         $t1, 0x78($s4)
    ctx->pc = 0x6bad84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 120); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bad88: 0x26840088  addiu       $a0, $s4, 0x88
    ctx->pc = 0x6bad88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 136));
    // 0x6bad8c: 0x2405002f  addiu       $a1, $zero, 0x2F
    ctx->pc = 0x6bad8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x6bad90: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x6bad90u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x6bad94: 0x34c65556  ori         $a2, $a2, 0x5556
    ctx->pc = 0x6bad94u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21846);
    // 0x6bad98: 0xc1ae496  jal         func_6B9258
    ctx->pc = 0x6BAD98u;
    SET_GPR_U32(ctx, 31, 0x6BADA0u);
    ctx->pc = 0x6BAD9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BAD98u;
    // 0x6bad9c: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9258u, 0x6BAD98u, 0x6BADA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BADA0u;
label_6bada0:
    // 0x6bada0: 0x3c014110  lui         $at, 0x4110
    ctx->pc = 0x6bada0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16656 << 16));
    // 0x6bada4: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x6bada4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x6bada8: 0x2693008c  addiu       $s3, $s4, 0x8C
    ctx->pc = 0x6bada8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 140));
    // 0x6badac: 0x3c06007c  lui         $a2, 0x7C
    ctx->pc = 0x6badacu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)124 << 16));
    // 0x6badb0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6badb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6badb4: 0x2405002f  addiu       $a1, $zero, 0x2F
    ctx->pc = 0x6badb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x6badb8: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x6badb8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x6badbc: 0x34c671c7  ori         $a2, $a2, 0x71C7
    ctx->pc = 0x6badbcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29127);
    // 0x6badc0: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x6badc0u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x6badc4: 0xc1ae496  jal         func_6B9258
    ctx->pc = 0x6BADC4u;
    SET_GPR_U32(ctx, 31, 0x6BADCCu);
    ctx->pc = 0x6BADC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BADC4u;
    // 0x6badc8: 0x26930090  addiu       $s3, $s4, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9258u, 0x6BADC4u, 0x6BADCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BADCCu;
label_6badcc:
    // 0x6badcc: 0x2412001f  addiu       $s2, $zero, 0x1F
    ctx->pc = 0x6badccu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x6badd0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6badd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6badd4: 0x240500a1  addiu       $a1, $zero, 0xA1
    ctx->pc = 0x6badd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 161));
    // 0x6badd8: 0x4600bb06  mov.s       $f12, $f23
    ctx->pc = 0x6badd8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    // 0x6baddc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6baddcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bade0: 0x4600bb46  mov.s       $f13, $f23
    ctx->pc = 0x6bade0u;
    ctx->f[13] = FPU_MOV_S(ctx->f[23]);
    // 0x6bade4: 0xc1ae496  jal         func_6B9258
    ctx->pc = 0x6BADE4u;
    SET_GPR_U32(ctx, 31, 0x6BADECu);
    ctx->pc = 0x6BADE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BADE4u;
    // 0x6bade8: 0x269300c4  addiu       $s3, $s4, 0xC4 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 196));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9258u, 0x6BADE4u, 0x6BADECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BADECu;
label_6badec:
    // 0x6badec: 0x24110010  addiu       $s1, $zero, 0x10
    ctx->pc = 0x6badecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x6badf0: 0x8f83b990  lw          $v1, -0x4670($gp)
    ctx->pc = 0x6badf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6badf4: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x6badf4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x6badf8: 0x3c0600ea  lui         $a2, 0xEA
    ctx->pc = 0x6badf8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)234 << 16));
    // 0x6badfc: 0x268400c0  addiu       $a0, $s4, 0xC0
    ctx->pc = 0x6badfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 192));
    // 0x6bae00: 0x246301bc  addiu       $v1, $v1, 0x1BC
    ctx->pc = 0x6bae00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 444));
    // 0x6bae04: 0x2405002f  addiu       $a1, $zero, 0x2F
    ctx->pc = 0x6bae04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x6bae08: 0x751821  addu        $v1, $v1, $s5
    ctx->pc = 0x6bae08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x6bae0c: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x6bae0cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x6bae10: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x6bae10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6bae14: 0x34c6aaab  ori         $a2, $a2, 0xAAAB
    ctx->pc = 0x6bae14u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)43691);
    // 0x6bae18: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x6bae18u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x6bae1c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6bae1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6bae20: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x6bae20u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x6bae24: 0x24e89168  addiu       $t0, $a3, -0x6E98
    ctx->pc = 0x6bae24u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 4294938984));
    // 0x6bae28: 0x69090007  ldl         $t1, 0x7($t0)
    ctx->pc = 0x6bae28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x6bae2c: 0x6d090000  ldr         $t1, 0x0($t0)
    ctx->pc = 0x6bae2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x6bae30: 0xb28900b7  sdl         $t1, 0xB7($s4)
    ctx->pc = 0x6bae30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 183); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bae34: 0xb68900b0  sdr         $t1, 0xB0($s4)
    ctx->pc = 0x6bae34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 176); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bae38: 0xc1ae496  jal         func_6B9258
    ctx->pc = 0x6BAE38u;
    SET_GPR_U32(ctx, 31, 0x6BAE40u);
    ctx->pc = 0x6BAE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BAE38u;
    // 0x6bae3c: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9258u, 0x6BAE38u, 0x6BAE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BAE40u;
label_6bae40:
    // 0x6bae40: 0x3c060003  lui         $a2, 0x3
    ctx->pc = 0x6bae40u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)3 << 16));
    // 0x6bae44: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6bae44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bae48: 0x2405002f  addiu       $a1, $zero, 0x2F
    ctx->pc = 0x6bae48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x6bae4c: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x6bae4cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x6bae50: 0x34c68e38  ori         $a2, $a2, 0x8E38
    ctx->pc = 0x6bae50u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)36408);
    // 0x6bae54: 0xc1ae496  jal         func_6B9258
    ctx->pc = 0x6BAE54u;
    SET_GPR_U32(ctx, 31, 0x6BAE5Cu);
    ctx->pc = 0x6BAE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BAE54u;
    // 0x6bae58: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9258u, 0x6BAE54u, 0x6BAE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BAE5Cu;
label_6bae5c:
    // 0x6bae5c: 0x269300c8  addiu       $s3, $s4, 0xC8
    ctx->pc = 0x6bae5cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 200));
    // 0x6bae60: 0x4600bb06  mov.s       $f12, $f23
    ctx->pc = 0x6bae60u;
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    // 0x6bae64: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6bae64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bae68: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x6bae68u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x6bae6c: 0x240500a1  addiu       $a1, $zero, 0xA1
    ctx->pc = 0x6bae6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 161));
    // 0x6bae70: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6bae70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bae74: 0xc1ae496  jal         func_6B9258
    ctx->pc = 0x6BAE74u;
    SET_GPR_U32(ctx, 31, 0x6BAE7Cu);
    ctx->pc = 0x6BAE78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BAE74u;
    // 0x6bae78: 0x269300f8  addiu       $s3, $s4, 0xF8 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9258u, 0x6BAE74u, 0x6BAE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BAE7Cu;
label_6bae7c:
    // 0x6bae7c: 0x8f83b990  lw          $v1, -0x4670($gp)
    ctx->pc = 0x6bae7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bae80: 0x3c07008e  lui         $a3, 0x8E
    ctx->pc = 0x6bae80u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)142 << 16));
    // 0x6bae84: 0x3c060095  lui         $a2, 0x95
    ctx->pc = 0x6bae84u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)149 << 16));
    // 0x6bae88: 0x268400fc  addiu       $a0, $s4, 0xFC
    ctx->pc = 0x6bae88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 252));
    // 0x6bae8c: 0x246301bc  addiu       $v1, $v1, 0x1BC
    ctx->pc = 0x6bae8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 444));
    // 0x6bae90: 0x2405002f  addiu       $a1, $zero, 0x2F
    ctx->pc = 0x6bae90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x6bae94: 0x751821  addu        $v1, $v1, $s5
    ctx->pc = 0x6bae94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x6bae98: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x6bae98u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x6bae9c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x6bae9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6baea0: 0x34c65556  ori         $a2, $a2, 0x5556
    ctx->pc = 0x6baea0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21846);
    // 0x6baea4: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x6baea4u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x6baea8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6baea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6baeac: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x6baeacu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x6baeb0: 0x24e85340  addiu       $t0, $a3, 0x5340
    ctx->pc = 0x6baeb0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 21312));
    // 0x6baeb4: 0x69090007  ldl         $t1, 0x7($t0)
    ctx->pc = 0x6baeb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x6baeb8: 0x6d090000  ldr         $t1, 0x0($t0)
    ctx->pc = 0x6baeb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x6baebc: 0x81020008  lb          $v0, 0x8($t0)
    ctx->pc = 0x6baebcu;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x8E5348u));
    // 0x6baec0: 0x81030009  lb          $v1, 0x9($t0)
    ctx->pc = 0x6baec0u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8E5349u));
    // 0x6baec4: 0xb28900ef  sdl         $t1, 0xEF($s4)
    ctx->pc = 0x6baec4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 239); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6baec8: 0xb68900e8  sdr         $t1, 0xE8($s4)
    ctx->pc = 0x6baec8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 232); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6baecc: 0xa28200f0  sb          $v0, 0xF0($s4)
    ctx->pc = 0x6baeccu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 240), (uint8_t)GPR_U32(ctx, 2));
    // 0x6baed0: 0xa28300f1  sb          $v1, 0xF1($s4)
    ctx->pc = 0x6baed0u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 241), (uint8_t)GPR_U32(ctx, 3));
    // 0x6baed4: 0xa29200f8  sb          $s2, 0xF8($s4)
    ctx->pc = 0x6baed4u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 248), (uint8_t)GPR_U32(ctx, 18));
    // 0x6baed8: 0xa2700002  sb          $s0, 0x2($s3)
    ctx->pc = 0x6baed8u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 16));
    // 0x6baedc: 0xa2710001  sb          $s1, 0x1($s3)
    ctx->pc = 0x6baedcu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 17));
    // 0x6baee0: 0xc1ae496  jal         func_6B9258
    ctx->pc = 0x6BAEE0u;
    SET_GPR_U32(ctx, 31, 0x6BAEE8u);
    ctx->pc = 0x6BAEE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BAEE0u;
    // 0x6baee4: 0x26930100  addiu       $s3, $s4, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9258u, 0x6BAEE0u, 0x6BAEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BAEE8u;
label_6baee8:
    // 0x6baee8: 0x3c06007c  lui         $a2, 0x7C
    ctx->pc = 0x6baee8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)124 << 16));
    // 0x6baeec: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6baeecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6baef0: 0x2405002f  addiu       $a1, $zero, 0x2F
    ctx->pc = 0x6baef0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x6baef4: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x6baef4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x6baef8: 0x34c671c7  ori         $a2, $a2, 0x71C7
    ctx->pc = 0x6baef8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29127);
    // 0x6baefc: 0xc1ae496  jal         func_6B9258
    ctx->pc = 0x6BAEFCu;
    SET_GPR_U32(ctx, 31, 0x6BAF04u);
    ctx->pc = 0x6BAF00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BAEFCu;
    // 0x6baf00: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9258u, 0x6BAEFCu, 0x6BAF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BAF04u;
label_6baf04:
    // 0x6baf04: 0x26930104  addiu       $s3, $s4, 0x104
    ctx->pc = 0x6baf04u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 260));
    // 0x6baf08: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6baf08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6baf0c: 0x240500af  addiu       $a1, $zero, 0xAF
    ctx->pc = 0x6baf0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
    // 0x6baf10: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x6baf10u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x6baf14: 0x3c060040  lui         $a2, 0x40
    ctx->pc = 0x6baf14u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)64 << 16));
    // 0x6baf18: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x6baf18u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x6baf1c: 0xc1ae496  jal         func_6B9258
    ctx->pc = 0x6BAF1Cu;
    SET_GPR_U32(ctx, 31, 0x6BAF24u);
    ctx->pc = 0x6BAF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BAF1Cu;
    // 0x6baf20: 0x26930130  addiu       $s3, $s4, 0x130 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9258u, 0x6BAF1Cu, 0x6BAF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BAF24u;
label_6baf24:
    // 0x6baf24: 0x8f83b990  lw          $v1, -0x4670($gp)
    ctx->pc = 0x6baf24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6baf28: 0x3c07008e  lui         $a3, 0x8E
    ctx->pc = 0x6baf28u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)142 << 16));
    // 0x6baf2c: 0x3c0600ea  lui         $a2, 0xEA
    ctx->pc = 0x6baf2cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)234 << 16));
    // 0x6baf30: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x6baf30u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x6baf34: 0x246301bc  addiu       $v1, $v1, 0x1BC
    ctx->pc = 0x6baf34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 444));
    // 0x6baf38: 0x26840134  addiu       $a0, $s4, 0x134
    ctx->pc = 0x6baf38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 308));
    // 0x6baf3c: 0x751821  addu        $v1, $v1, $s5
    ctx->pc = 0x6baf3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x6baf40: 0x2405002f  addiu       $a1, $zero, 0x2F
    ctx->pc = 0x6baf40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x6baf44: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x6baf44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6baf48: 0x34c6aaab  ori         $a2, $a2, 0xAAAB
    ctx->pc = 0x6baf48u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)43691);
    // 0x6baf4c: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x6baf4cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x6baf50: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6baf50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6baf54: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x6baf54u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x6baf58: 0x24e85350  addiu       $t0, $a3, 0x5350
    ctx->pc = 0x6baf58u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 21328));
    // 0x6baf5c: 0x69090007  ldl         $t1, 0x7($t0)
    ctx->pc = 0x6baf5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x6baf60: 0x6d090000  ldr         $t1, 0x0($t0)
    ctx->pc = 0x6baf60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x6baf64: 0x81020008  lb          $v0, 0x8($t0)
    ctx->pc = 0x6baf64u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x8E5358u));
    // 0x6baf68: 0x81030009  lb          $v1, 0x9($t0)
    ctx->pc = 0x6baf68u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8E5359u));
    // 0x6baf6c: 0xb2890127  sdl         $t1, 0x127($s4)
    ctx->pc = 0x6baf6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 295); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6baf70: 0xb6890120  sdr         $t1, 0x120($s4)
    ctx->pc = 0x6baf70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 288); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6baf74: 0xa2820128  sb          $v0, 0x128($s4)
    ctx->pc = 0x6baf74u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 296), (uint8_t)GPR_U32(ctx, 2));
    // 0x6baf78: 0xa2830129  sb          $v1, 0x129($s4)
    ctx->pc = 0x6baf78u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 297), (uint8_t)GPR_U32(ctx, 3));
    // 0x6baf7c: 0xa2920130  sb          $s2, 0x130($s4)
    ctx->pc = 0x6baf7cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 304), (uint8_t)GPR_U32(ctx, 18));
    // 0x6baf80: 0xa2700002  sb          $s0, 0x2($s3)
    ctx->pc = 0x6baf80u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 16));
    // 0x6baf84: 0xa2710001  sb          $s1, 0x1($s3)
    ctx->pc = 0x6baf84u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 17));
    // 0x6baf88: 0xc1ae496  jal         func_6B9258
    ctx->pc = 0x6BAF88u;
    SET_GPR_U32(ctx, 31, 0x6BAF90u);
    ctx->pc = 0x6BAF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BAF88u;
    // 0x6baf8c: 0x26930138  addiu       $s3, $s4, 0x138 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9258u, 0x6BAF88u, 0x6BAF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BAF90u;
label_6baf90:
    // 0x6baf90: 0x3c060003  lui         $a2, 0x3
    ctx->pc = 0x6baf90u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)3 << 16));
    // 0x6baf94: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6baf94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6baf98: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x6baf98u;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x6baf9c: 0x2405002f  addiu       $a1, $zero, 0x2F
    ctx->pc = 0x6baf9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x6bafa0: 0x34c68e38  ori         $a2, $a2, 0x8E38
    ctx->pc = 0x6bafa0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)36408);
    // 0x6bafa4: 0xc1ae496  jal         func_6B9258
    ctx->pc = 0x6BAFA4u;
    SET_GPR_U32(ctx, 31, 0x6BAFACu);
    ctx->pc = 0x6BAFA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BAFA4u;
    // 0x6bafa8: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9258u, 0x6BAFA4u, 0x6BAFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BAFACu;
label_6bafac:
    // 0x6bafac: 0x2693013c  addiu       $s3, $s4, 0x13C
    ctx->pc = 0x6bafacu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 316));
    // 0x6bafb0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x6bafb0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x6bafb4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6bafb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bafb8: 0x240500af  addiu       $a1, $zero, 0xAF
    ctx->pc = 0x6bafb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
    // 0x6bafbc: 0x3c060040  lui         $a2, 0x40
    ctx->pc = 0x6bafbcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)64 << 16));
    // 0x6bafc0: 0xc1ae496  jal         func_6B9258
    ctx->pc = 0x6BAFC0u;
    SET_GPR_U32(ctx, 31, 0x6BAFC8u);
    ctx->pc = 0x6BAFC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BAFC0u;
    // 0x6bafc4: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9258u, 0x6BAFC0u, 0x6BAFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BAFC8u;
label_6bafc8:
    // 0x6bafc8: 0x8f83b990  lw          $v1, -0x4670($gp)
    ctx->pc = 0x6bafc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bafcc: 0x246301bc  addiu       $v1, $v1, 0x1BC
    ctx->pc = 0x6bafccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 444));
    // 0x6bafd0: 0x751821  addu        $v1, $v1, $s5
    ctx->pc = 0x6bafd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x6bafd4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x6bafd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6bafd8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6bafd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6bafdc: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x6BAFDCu;
    {
        const bool branch_taken_0x6bafdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BAFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BAFDCu;
        // 0x6bafe0: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bafdc) {
            ctx->pc = 0x6BB020u;
            goto label_6bb020;
        }
    }
    ctx->pc = 0x6BAFE4u;
label_6bafe4:
    // 0x6bafe4: 0x6ba90007  ldl         $t1, 0x7($sp)
    ctx->pc = 0x6bafe4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x6bafe8: 0x6fa90000  ldr         $t1, 0x0($sp)
    ctx->pc = 0x6bafe8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x6bafec: 0xb3a90017  sdl         $t1, 0x17($sp)
    ctx->pc = 0x6bafecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6baff0: 0xb7a90010  sdr         $t1, 0x10($sp)
    ctx->pc = 0x6baff0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6baff4: 0xdfa40010  ld          $a0, 0x10($sp)
    ctx->pc = 0x6baff4u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6baff8: 0xc1aeaa4  jal         func_6BAA90
    ctx->pc = 0x6BAFF8u;
    SET_GPR_U32(ctx, 31, 0x6BB000u);
    ctx->pc = 0x6BAA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BAA90u, 0x6BAFF8u, 0x6BB000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BB000u;
label_6bb000:
    // 0x6bb000: 0x240502a8  addiu       $a1, $zero, 0x2A8
    ctx->pc = 0x6bb000u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 680));
    // 0x6bb004: 0x8f84b990  lw          $a0, -0x4670($gp)
    ctx->pc = 0x6bb004u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bb008: 0x2c52818  mult        $a1, $s6, $a1
    ctx->pc = 0x6bb008u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x6bb00c: 0x248401bc  addiu       $a0, $a0, 0x1BC
    ctx->pc = 0x6bb00cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 444));
    // 0x6bb010: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x6bb010u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x6bb014: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x6bb014u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6bb018: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6bb018u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6bb01c: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x6bb01cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_6bb020:
    // 0x6bb020: 0x26c20001  addiu       $v0, $s6, 0x1
    ctx->pc = 0x6bb020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x6bb024: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x6bb024u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6bb028: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x6bb028u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6bb02c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x6bb02cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6bb030: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x6bb030u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6bb034: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x6bb034u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6bb038: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x6bb038u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6bb03c: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x6bb03cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6bb040: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6bb040u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6bb044: 0xc7b700b8  lwc1        $f23, 0xB8($sp)
    ctx->pc = 0x6bb044u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x6bb048: 0xc7b600b0  lwc1        $f22, 0xB0($sp)
    ctx->pc = 0x6bb048u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x6bb04c: 0xc7b500a8  lwc1        $f21, 0xA8($sp)
    ctx->pc = 0x6bb04cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x6bb050: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x6bb050u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x6bb054: 0x3e00008  jr          $ra
    ctx->pc = 0x6BB054u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BB058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BB054u;
        // 0x6bb058: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BB054u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BB05Cu;
    // 0x6bb05c: 0x0  nop
    ctx->pc = 0x6bb05cu;
    // NOP
}
