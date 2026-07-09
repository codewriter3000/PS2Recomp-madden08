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

// Function: sub_005075A0
// Address: 0x5075a0 - 0x507ff8
void sub_005075A0_0x5075a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005075A0_0x5075a0");
#endif

    switch (ctx->pc) {
        case 0x5075d8u: goto label_5075d8;
        case 0x5075e8u: goto label_5075e8;
        case 0x5075f8u: goto label_5075f8;
        case 0x507608u: goto label_507608;
        case 0x507618u: goto label_507618;
        case 0x50766cu: goto label_50766c;
        case 0x50767cu: goto label_50767c;
        case 0x50769cu: goto label_50769c;
        case 0x5076bcu: goto label_5076bc;
        case 0x507728u: goto label_507728;
        case 0x507738u: goto label_507738;
        case 0x50774cu: goto label_50774c;
        case 0x507758u: goto label_507758;
        case 0x50776cu: goto label_50776c;
        case 0x507780u: goto label_507780;
        case 0x5077a0u: goto label_5077a0;
        case 0x5077e0u: goto label_5077e0;
        case 0x507820u: goto label_507820;
        case 0x507830u: goto label_507830;
        case 0x507848u: goto label_507848;
        case 0x507864u: goto label_507864;
        case 0x5078bcu: goto label_5078bc;
        case 0x5078f4u: goto label_5078f4;
        case 0x507910u: goto label_507910;
        case 0x507920u: goto label_507920;
        case 0x507928u: goto label_507928;
        case 0x507938u: goto label_507938;
        case 0x507958u: goto label_507958;
        case 0x5079c0u: goto label_5079c0;
        case 0x5079dcu: goto label_5079dc;
        case 0x5079ecu: goto label_5079ec;
        case 0x5079fcu: goto label_5079fc;
        case 0x507a10u: goto label_507a10;
        case 0x507a44u: goto label_507a44;
        case 0x507a54u: goto label_507a54;
        case 0x507a68u: goto label_507a68;
        case 0x507aa4u: goto label_507aa4;
        case 0x507ab8u: goto label_507ab8;
        case 0x507accu: goto label_507acc;
        case 0x507af0u: goto label_507af0;
        case 0x507b04u: goto label_507b04;
        case 0x507b20u: goto label_507b20;
        case 0x507b30u: goto label_507b30;
        case 0x507b4cu: goto label_507b4c;
        case 0x507b6cu: goto label_507b6c;
        case 0x507b98u: goto label_507b98;
        case 0x507ba4u: goto label_507ba4;
        case 0x507bacu: goto label_507bac;
        case 0x507bbcu: goto label_507bbc;
        case 0x507bfcu: goto label_507bfc;
        case 0x507c48u: goto label_507c48;
        case 0x507c9cu: goto label_507c9c;
        case 0x507cacu: goto label_507cac;
        case 0x507cb8u: goto label_507cb8;
        case 0x507cc4u: goto label_507cc4;
        case 0x507ce0u: goto label_507ce0;
        case 0x507d08u: goto label_507d08;
        case 0x507d18u: goto label_507d18;
        case 0x507d2cu: goto label_507d2c;
        case 0x507d3cu: goto label_507d3c;
        case 0x507d50u: goto label_507d50;
        case 0x507d6cu: goto label_507d6c;
        case 0x507d8cu: goto label_507d8c;
        case 0x507db8u: goto label_507db8;
        case 0x507dc8u: goto label_507dc8;
        case 0x507ddcu: goto label_507ddc;
        case 0x507decu: goto label_507dec;
        case 0x507e00u: goto label_507e00;
        case 0x507e1cu: goto label_507e1c;
        case 0x507e38u: goto label_507e38;
        case 0x507e64u: goto label_507e64;
        case 0x507e74u: goto label_507e74;
        case 0x507e88u: goto label_507e88;
        case 0x507ea0u: goto label_507ea0;
        case 0x507ebcu: goto label_507ebc;
        case 0x507ec4u: goto label_507ec4;
        case 0x507f0cu: goto label_507f0c;
        case 0x507f4cu: goto label_507f4c;
        case 0x507f5cu: goto label_507f5c;
        default: break;
    }

    ctx->pc = 0x5075a0u;

    // 0x5075a0: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x5075a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x5075a4: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x5075a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x5075a8: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x5075a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x5075ac: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x5075acu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5075b0: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x5075b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x5075b4: 0x26b301b0  addiu       $s3, $s5, 0x1B0
    ctx->pc = 0x5075b4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 21), 432));
    // 0x5075b8: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x5075b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x5075bc: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x5075bcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5075c0: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x5075c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x5075c4: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x5075c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x5075c8: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x5075c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x5075cc: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x5075ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x5075d0: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x5075D0u;
    SET_GPR_U32(ctx, 31, 0x5075D8u);
    ctx->pc = 0x5075D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5075D0u;
    // 0x5075d4: 0xe7b400f0  swc1        $f20, 0xF0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x5075D0u, 0x5075D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5075D8u;
label_5075d8:
    // 0x5075d8: 0x10400055  beqz        $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x5075D8u;
    {
        const bool branch_taken_0x5075d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5075d8) {
            ctx->pc = 0x507730u;
            goto label_507730;
        }
    }
    ctx->pc = 0x5075E0u;
    // 0x5075e0: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5075E0u;
    SET_GPR_U32(ctx, 31, 0x5075E8u);
    ctx->pc = 0x5075E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5075E0u;
    // 0x5075e4: 0x2404000e  addiu       $a0, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5075E0u, 0x5075E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5075E8u;
label_5075e8:
    // 0x5075e8: 0x14400277  bnez        $v0, . + 4 + (0x277 << 2)
    ctx->pc = 0x5075E8u;
    {
        const bool branch_taken_0x5075e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5075ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5075E8u;
        // 0x5075ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5075e8) {
            ctx->pc = 0x507FC8u;
            goto label_507fc8;
        }
    }
    ctx->pc = 0x5075F0u;
    // 0x5075f0: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5075F0u;
    SET_GPR_U32(ctx, 31, 0x5075F8u);
    ctx->pc = 0x5075F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5075F0u;
    // 0x5075f4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5075F0u, 0x5075F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5075F8u;
label_5075f8:
    // 0x5075f8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5075F8u;
    {
        const bool branch_taken_0x5075f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5075f8) {
            ctx->pc = 0x507610u;
            goto label_507610;
        }
    }
    ctx->pc = 0x507600u;
    // 0x507600: 0xc16da1c  jal         func_5B6870
    ctx->pc = 0x507600u;
    SET_GPR_U32(ctx, 31, 0x507608u);
    ctx->pc = 0x5B6870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6870u, 0x507600u, 0x507608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x507608u;
label_507608:
    // 0x507608: 0x1440026f  bnez        $v0, . + 4 + (0x26F << 2)
    ctx->pc = 0x507608u;
    {
        const bool branch_taken_0x507608 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50760Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x507608u;
        // 0x50760c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x507608) {
            ctx->pc = 0x507FC8u;
            goto label_507fc8;
        }
    }
    ctx->pc = 0x507610u;
label_507610:
    // 0x507610: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x507610u;
    SET_GPR_U32(ctx, 31, 0x507618u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x507610u, 0x507618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x507618u;
label_507618:
    // 0x507618: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x507618u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x50761c: 0xc6610000  lwc1        $f1, 0x0($s3)
    ctx->pc = 0x50761cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x507620: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x507620u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x507624: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x507624u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x507628: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x507628u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x50762c: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x50762cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x507630: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x507630u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x507634: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x507634u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x507638: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x507638u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x50763c: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x50763cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x507640: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x507640u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x507644: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x507644u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x507648: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x507648u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50764c: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x50764cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x507650: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x507650u;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x507654: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x507654u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x507658: 0x0  nop
    ctx->pc = 0x507658u;
    // NOP
    // 0x50765c: 0x45000034  bc1f        . + 4 + (0x34 << 2)
    ctx->pc = 0x50765Cu;
    {
        const bool branch_taken_0x50765c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x50765c) {
            ctx->pc = 0x507730u;
            goto label_507730;
        }
    }
    ctx->pc = 0x507664u;
    // 0x507664: 0xc16da1c  jal         func_5B6870
    ctx->pc = 0x507664u;
    SET_GPR_U32(ctx, 31, 0x50766Cu);
    ctx->pc = 0x5B6870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6870u, 0x507664u, 0x50766Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50766Cu;
label_50766c:
    // 0x50766c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x50766Cu;
    {
        const bool branch_taken_0x50766c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x50766c) {
            ctx->pc = 0x507694u;
            goto label_507694;
        }
    }
    ctx->pc = 0x507674u;
    // 0x507674: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x507674u;
    SET_GPR_U32(ctx, 31, 0x50767Cu);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x507674u, 0x50767Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50767Cu;
label_50767c:
    // 0x50767c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x50767cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x507680: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x507680u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x507684: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x507684u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x507688: 0x2407000b  addiu       $a3, $zero, 0xB
    ctx->pc = 0x507688u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x50768c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x50768Cu;
    {
        const bool branch_taken_0x50768c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x507690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50768Cu;
        // 0x507690: 0x3c080080  lui         $t0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50768c) {
            ctx->pc = 0x5076B0u;
            goto label_5076b0;
        }
    }
    ctx->pc = 0x507694u;
label_507694:
    // 0x507694: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x507694u;
    SET_GPR_U32(ctx, 31, 0x50769Cu);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x507694u, 0x50769Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50769Cu;
label_50769c:
    // 0x50769c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x50769cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5076a0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x5076a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5076a4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5076a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5076a8: 0x2407000b  addiu       $a3, $zero, 0xB
    ctx->pc = 0x5076a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5076ac: 0x3c080020  lui         $t0, 0x20
    ctx->pc = 0x5076acu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)32 << 16));
label_5076b0:
    // 0x5076b0: 0x27a90060  addiu       $t1, $sp, 0x60
    ctx->pc = 0x5076b0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x5076b4: 0xc18bb68  jal         func_62EDA0
    ctx->pc = 0x5076B4u;
    SET_GPR_U32(ctx, 31, 0x5076BCu);
    ctx->pc = 0x5076B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5076B4u;
    // 0x5076b8: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EDA0u, 0x5076B4u, 0x5076BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5076BCu;
label_5076bc:
    // 0x5076bc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5076bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5076c0: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x5076c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5076c4: 0xc6600004  lwc1        $f0, 0x4($s3)
    ctx->pc = 0x5076c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5076c8: 0x460008a8  max.s       $f2, $f1, $f0
    ctx->pc = 0x5076c8u;
    ctx->f[2] = std::max(ctx->f[1], ctx->f[0]);
    // 0x5076cc: 0x12200018  beqz        $s1, . + 4 + (0x18 << 2)
    ctx->pc = 0x5076CCu;
    {
        const bool branch_taken_0x5076cc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5076D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5076CCu;
        // 0x5076d0: 0xe7a20004  swc1        $f2, 0x4($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5076cc) {
            ctx->pc = 0x507730u;
            goto label_507730;
        }
    }
    ctx->pc = 0x5076D4u;
    // 0x5076d4: 0xc62001b4  lwc1        $f0, 0x1B4($s1)
    ctx->pc = 0x5076d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5076d8: 0x3c014060  lui         $at, 0x4060
    ctx->pc = 0x5076d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16480 << 16));
    // 0x5076dc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5076dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5076e0: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x5076e0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x5076e4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5076e4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5076e8: 0x0  nop
    ctx->pc = 0x5076e8u;
    // NOP
    // 0x5076ec: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x5076ECu;
    {
        const bool branch_taken_0x5076ec = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5076F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5076ECu;
        // 0x5076f0: 0xc7a10060  lwc1        $f1, 0x60($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5076ec) {
            ctx->pc = 0x507730u;
            goto label_507730;
        }
    }
    ctx->pc = 0x5076F4u;
    // 0x5076f4: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x5076f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x5076f8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5076f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5076fc: 0x0  nop
    ctx->pc = 0x5076fcu;
    // NOP
    // 0x507700: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x507700u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x507704: 0x0  nop
    ctx->pc = 0x507704u;
    // NOP
    // 0x507708: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x507708u;
    {
        const bool branch_taken_0x507708 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x507708) {
            ctx->pc = 0x507730u;
            goto label_507730;
        }
    }
    ctx->pc = 0x507710u;
    // 0x507710: 0x8e220400  lw          $v0, 0x400($s1)
    ctx->pc = 0x507710u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1024)));
    // 0x507714: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x507714u;
    {
        const bool branch_taken_0x507714 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x507718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x507714u;
        // 0x507718: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x507714) {
            ctx->pc = 0x507730u;
            goto label_507730;
        }
    }
    ctx->pc = 0x50771Cu;
    // 0x50771c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x50771cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x507720: 0xc181632  jal         func_6058C8
    ctx->pc = 0x507720u;
    SET_GPR_U32(ctx, 31, 0x507728u);
    ctx->pc = 0x507724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x507720u;
    // 0x507724: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6058C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6058C8u, 0x507720u, 0x507728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x507728u;
label_507728:
    // 0x507728: 0x10000227  b           . + 4 + (0x227 << 2)
    ctx->pc = 0x507728u;
    {
        const bool branch_taken_0x507728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50772Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x507728u;
        // 0x50772c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x507728) {
            ctx->pc = 0x507FC8u;
            goto label_507fc8;
        }
    }
    ctx->pc = 0x507730u;
label_507730:
    // 0x507730: 0xc147480  jal         func_51D200
    ctx->pc = 0x507730u;
    SET_GPR_U32(ctx, 31, 0x507738u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x507730u, 0x507738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x507738u;
label_507738:
    // 0x507738: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x507738u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50773c: 0x1640000e  bnez        $s2, . + 4 + (0xE << 2)
    ctx->pc = 0x50773Cu;
    {
        const bool branch_taken_0x50773c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x50773c) {
            ctx->pc = 0x507778u;
            goto label_507778;
        }
    }
    ctx->pc = 0x507744u;
    // 0x507744: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x507744u;
    SET_GPR_U32(ctx, 31, 0x50774Cu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x507744u, 0x50774Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50774Cu;
label_50774c:
    // 0x50774c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x50774cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x507750: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x507750u;
    SET_GPR_U32(ctx, 31, 0x507758u);
    ctx->pc = 0x507754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x507750u;
    // 0x507754: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x507750u, 0x507758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x507758u;
label_507758:
    // 0x507758: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x507758u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x50775c: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x50775Cu;
    {
        const bool branch_taken_0x50775c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x50775c) {
            ctx->pc = 0x507770u;
            goto label_507770;
        }
    }
    ctx->pc = 0x507764u;
    // 0x507764: 0xc1474a8  jal         func_51D2A0
    ctx->pc = 0x507764u;
    SET_GPR_U32(ctx, 31, 0x50776Cu);
    ctx->pc = 0x51D2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2A0u, 0x507764u, 0x50776Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50776Cu;
label_50776c:
    // 0x50776c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x50776cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_507770:
    // 0x507770: 0x12400215  beqz        $s2, . + 4 + (0x215 << 2)
    ctx->pc = 0x507770u;
    {
        const bool branch_taken_0x507770 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x507774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x507770u;
        // 0x507774: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x507770) {
            ctx->pc = 0x507FC8u;
            goto label_507fc8;
        }
    }
    ctx->pc = 0x507778u;
label_507778:
    // 0x507778: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x507778u;
    SET_GPR_U32(ctx, 31, 0x507780u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x507778u, 0x507780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x507780u;
label_507780:
    // 0x507780: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x507780u;
    {
        const bool branch_taken_0x507780 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x507780) {
            ctx->pc = 0x507798u;
            goto label_507798;
        }
    }
    ctx->pc = 0x507788u;
    // 0x507788: 0x9242000d  lbu         $v0, 0xD($s2)
    ctx->pc = 0x507788u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 13)));
    // 0x50778c: 0x211fa  dsrl        $v0, $v0, 7
    ctx->pc = 0x50778cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 7);
    // 0x507790: 0x1040020d  beqz        $v0, . + 4 + (0x20D << 2)
    ctx->pc = 0x507790u;
    {
        const bool branch_taken_0x507790 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x507794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x507790u;
        // 0x507794: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x507790) {
            ctx->pc = 0x507FC8u;
            goto label_507fc8;
        }
    }
    ctx->pc = 0x507798u;
label_507798:
    // 0x507798: 0xc16dc2a  jal         func_5B70A8
    ctx->pc = 0x507798u;
    SET_GPR_U32(ctx, 31, 0x5077A0u);
    ctx->pc = 0x50779Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x507798u;
    // 0x50779c: 0x265401b0  addiu       $s4, $s2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B70A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B70A8u, 0x507798u, 0x5077A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5077A0u;
label_5077a0:
    // 0x5077a0: 0x1242004e  beq         $s2, $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x5077A0u;
    {
        const bool branch_taken_0x5077a0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x5077A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5077A0u;
        // 0x5077a4: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5077a0) {
            ctx->pc = 0x5078DCu;
            goto label_5078dc;
        }
    }
    ctx->pc = 0x5077A8u;
    // 0x5077a8: 0x92430b30  lbu         $v1, 0xB30($s2)
    ctx->pc = 0x5077a8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2864)));
    // 0x5077ac: 0x1062004b  beq         $v1, $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x5077ACu;
    {
        const bool branch_taken_0x5077ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5077B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5077ACu;
        // 0x5077b0: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5077ac) {
            ctx->pc = 0x5078DCu;
            goto label_5078dc;
        }
    }
    ctx->pc = 0x5077B4u;
    // 0x5077b4: 0x1062004b  beq         $v1, $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x5077B4u;
    {
        const bool branch_taken_0x5077b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5077B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5077B4u;
        // 0x5077b8: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5077b4) {
            ctx->pc = 0x5078E4u;
            goto label_5078e4;
        }
    }
    ctx->pc = 0x5077BCu;
    // 0x5077bc: 0xc6610004  lwc1        $f1, 0x4($s3)
    ctx->pc = 0x5077bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5077c0: 0xc6800004  lwc1        $f0, 0x4($s4)
    ctx->pc = 0x5077c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5077c4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5077c4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5077c8: 0x0  nop
    ctx->pc = 0x5077c8u;
    // NOP
    // 0x5077cc: 0x450101fe  bc1t        . + 4 + (0x1FE << 2)
    ctx->pc = 0x5077CCu;
    {
        const bool branch_taken_0x5077cc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5077D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5077CCu;
        // 0x5077d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5077cc) {
            ctx->pc = 0x507FC8u;
            goto label_507fc8;
        }
    }
    ctx->pc = 0x5077D4u;
    // 0x5077d4: 0x8e640020  lw          $a0, 0x20($s3)
    ctx->pc = 0x5077d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x5077d8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5077D8u;
    SET_GPR_U32(ctx, 31, 0x5077E0u);
    ctx->pc = 0x5077DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5077D8u;
    // 0x5077dc: 0x8e850020  lw          $a1, 0x20($s4) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5077D8u, 0x5077E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5077E0u;
label_5077e0:
    // 0x5077e0: 0x3c030067  lui         $v1, 0x67
    ctx->pc = 0x5077e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)103 << 16));
    // 0x5077e4: 0x34631c72  ori         $v1, $v1, 0x1C72
    ctx->pc = 0x5077e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)7282);
    // 0x5077e8: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x5077e8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5077ec: 0x146001f6  bnez        $v1, . + 4 + (0x1F6 << 2)
    ctx->pc = 0x5077ECu;
    {
        const bool branch_taken_0x5077ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5077F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5077ECu;
        // 0x5077f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5077ec) {
            ctx->pc = 0x507FC8u;
            goto label_507fc8;
        }
    }
    ctx->pc = 0x5077F4u;
    // 0x5077f4: 0x8e840020  lw          $a0, 0x20($s4)
    ctx->pc = 0x5077f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x5077f8: 0x3c03ff67  lui         $v1, 0xFF67
    ctx->pc = 0x5077f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65383 << 16));
    // 0x5077fc: 0x34631c71  ori         $v1, $v1, 0x1C71
    ctx->pc = 0x5077fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)7281);
    // 0x507800: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x507800u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x507804: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x507804u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x507808: 0x344238e2  ori         $v0, $v0, 0x38E2
    ctx->pc = 0x507808u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14562);
    // 0x50780c: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x50780cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x507810: 0x104001ed  beqz        $v0, . + 4 + (0x1ED << 2)
    ctx->pc = 0x507810u;
    {
        const bool branch_taken_0x507810 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x507814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x507810u;
        // 0x507814: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x507810) {
            ctx->pc = 0x507FC8u;
            goto label_507fc8;
        }
    }
    ctx->pc = 0x507818u;
    // 0x507818: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x507818u;
    SET_GPR_U32(ctx, 31, 0x507820u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x507818u, 0x507820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x507820u;
label_507820:
    // 0x507820: 0x50400022  beql        $v0, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x507820u;
    {
        const bool branch_taken_0x507820 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x507820) {
            ctx->pc = 0x507824u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x507820u;
            // 0x507824: 0x92a20238  lbu         $v0, 0x238($s5) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 568)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5078ACu;
            goto label_5078ac;
        }
    }
    ctx->pc = 0x507828u;
    // 0x507828: 0xc16dc04  jal         func_5B7010
    ctx->pc = 0x507828u;
    SET_GPR_U32(ctx, 31, 0x507830u);
    ctx->pc = 0x5B7010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7010u, 0x507828u, 0x507830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x507830u;
label_507830:
    // 0x507830: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x507830u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x507834: 0x5440001d  bnel        $v0, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x507834u;
    {
        const bool branch_taken_0x507834 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x507834) {
            ctx->pc = 0x507838u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x507834u;
            // 0x507838: 0x92a20238  lbu         $v0, 0x238($s5) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 568)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5078ACu;
            goto label_5078ac;
        }
    }
    ctx->pc = 0x50783Cu;
    // 0x50783c: 0x8e640018  lw          $a0, 0x18($s3)
    ctx->pc = 0x50783cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x507840: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x507840u;
    SET_GPR_U32(ctx, 31, 0x507848u);
    ctx->pc = 0x507844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x507840u;
    // 0x507844: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x507840u, 0x507848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x507848u;
label_507848:
    // 0x507848: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x507848u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x50784c: 0x34635554  ori         $v1, $v1, 0x5554
    ctx->pc = 0x50784cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21844);
    // 0x507850: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x507850u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x507854: 0x54600015  bnel        $v1, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x507854u;
    {
        const bool branch_taken_0x507854 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x507854) {
            ctx->pc = 0x507858u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x507854u;
            // 0x507858: 0x92a20238  lbu         $v0, 0x238($s5) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 568)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5078ACu;
            goto label_5078ac;
        }
    }
    ctx->pc = 0x50785Cu;
    // 0x50785c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x50785Cu;
    SET_GPR_U32(ctx, 31, 0x507864u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x50785Cu, 0x507864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x507864u;
label_507864:
    // 0x507864: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x507864u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x507868: 0xc6620004  lwc1        $f2, 0x4($s3)
    ctx->pc = 0x507868u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x50786c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x50786cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x507870: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x507870u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x507874: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x507874u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x507878: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x507878u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x50787c: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x50787cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x507880: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x507880u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x507884: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x507884u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x507888: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x507888u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x50788c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x50788cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x507890: 0x0  nop
    ctx->pc = 0x507890u;
    // NOP
    // 0x507894: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x507894u;
    {
        const bool branch_taken_0x507894 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x507894) {
            ctx->pc = 0x507898u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x507894u;
            // 0x507898: 0x92a20238  lbu         $v0, 0x238($s5) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 568)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5078ACu;
            goto label_5078ac;
        }
    }
    ctx->pc = 0x50789Cu;
    // 0x50789c: 0x92c20018  lbu         $v0, 0x18($s6)
    ctx->pc = 0x50789cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 24)));
    // 0x5078a0: 0x144001c9  bnez        $v0, . + 4 + (0x1C9 << 2)
    ctx->pc = 0x5078A0u;
    {
        const bool branch_taken_0x5078a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5078A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5078A0u;
        // 0x5078a4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5078a0) {
            ctx->pc = 0x507FC8u;
            goto label_507fc8;
        }
    }
    ctx->pc = 0x5078A8u;
    // 0x5078a8: 0x92a20238  lbu         $v0, 0x238($s5)
    ctx->pc = 0x5078a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 568)));
label_5078ac:
    // 0x5078ac: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5078ACu;
    {
        const bool branch_taken_0x5078ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5078B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5078ACu;
        // 0x5078b0: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5078ac) {
            ctx->pc = 0x5078E4u;
            goto label_5078e4;
        }
    }
    ctx->pc = 0x5078B4u;
    // 0x5078b4: 0xc14df20  jal         func_537C80
    ctx->pc = 0x5078B4u;
    SET_GPR_U32(ctx, 31, 0x5078BCu);
    ctx->pc = 0x5078B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5078B4u;
    // 0x5078b8: 0x26a40260  addiu       $a0, $s5, 0x260 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x5078B4u, 0x5078BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5078BCu;
label_5078bc:
    // 0x5078bc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5078bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5078c0: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x5078C0u;
    {
        const bool branch_taken_0x5078c0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5078C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5078C0u;
        // 0x5078c4: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5078c0) {
            ctx->pc = 0x5078E4u;
            goto label_5078e4;
        }
    }
    ctx->pc = 0x5078C8u;
    // 0x5078c8: 0x8e220400  lw          $v0, 0x400($s1)
    ctx->pc = 0x5078c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1024)));
    // 0x5078cc: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x5078ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x5078d0: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x5078d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5078d4: 0x104001bc  beqz        $v0, . + 4 + (0x1BC << 2)
    ctx->pc = 0x5078D4u;
    {
        const bool branch_taken_0x5078d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5078D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5078D4u;
        // 0x5078d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5078d4) {
            ctx->pc = 0x507FC8u;
            goto label_507fc8;
        }
    }
    ctx->pc = 0x5078DCu;
label_5078dc:
    // 0x5078dc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5078dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5078e0: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x5078e0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
label_5078e4:
    // 0x5078e4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5078E4u;
    {
        const bool branch_taken_0x5078e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5078E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5078E4u;
        // 0x5078e8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5078e4) {
            ctx->pc = 0x5078FCu;
            goto label_5078fc;
        }
    }
    ctx->pc = 0x5078ECu;
    // 0x5078ec: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x5078ECu;
    SET_GPR_U32(ctx, 31, 0x5078F4u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x5078ECu, 0x5078F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5078F4u;
label_5078f4:
    // 0x5078f4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5078F4u;
    {
        const bool branch_taken_0x5078f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5078F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5078F4u;
        // 0x5078f8: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5078f4) {
            ctx->pc = 0x507900u;
            goto label_507900;
        }
    }
    ctx->pc = 0x5078FCu;
label_5078fc:
    // 0x5078fc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5078fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_507900:
    // 0x507900: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x507900u;
    {
        const bool branch_taken_0x507900 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x507900) {
            ctx->pc = 0x507918u;
            goto label_507918;
        }
    }
    ctx->pc = 0x507908u;
    // 0x507908: 0xc103930  jal         func_40E4C0
    ctx->pc = 0x507908u;
    SET_GPR_U32(ctx, 31, 0x507910u);
    ctx->pc = 0x40E4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40E4C0u, 0x507908u, 0x507910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x507910u;
label_507910:
    // 0x507910: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x507910u;
    {
        const bool branch_taken_0x507910 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x507910) {
            ctx->pc = 0x507950u;
            goto label_507950;
        }
    }
    ctx->pc = 0x507918u;
label_507918:
    // 0x507918: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x507918u;
    SET_GPR_U32(ctx, 31, 0x507920u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x507918u, 0x507920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x507920u;
label_507920:
    // 0x507920: 0xc18a838  jal         func_62A0E0
    ctx->pc = 0x507920u;
    SET_GPR_U32(ctx, 31, 0x507928u);
    ctx->pc = 0x507924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x507920u;
    // 0x507924: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62A0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62A0E0u, 0x507920u, 0x507928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x507928u;
label_507928:
    // 0x507928: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x507928u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x50792c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x50792cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x507930: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x507930u;
    SET_GPR_U32(ctx, 31, 0x507938u);
    ctx->pc = 0x507934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x507930u;
    // 0x507934: 0x90650000  lbu         $a1, 0x0($v1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x507930u, 0x507938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x507938u;
label_507938:
    // 0x507938: 0xc44101b4  lwc1        $f1, 0x1B4($v0)
    ctx->pc = 0x507938u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x50793c: 0xc6600004  lwc1        $f0, 0x4($s3)
    ctx->pc = 0x50793cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x507940: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x507940u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x507944: 0x0  nop
    ctx->pc = 0x507944u;
    // NOP
    // 0x507948: 0x4501019f  bc1t        . + 4 + (0x19F << 2)
    ctx->pc = 0x507948u;
    {
        const bool branch_taken_0x507948 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x50794Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x507948u;
        // 0x50794c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x507948) {
            ctx->pc = 0x507FC8u;
            goto label_507fc8;
        }
    }
    ctx->pc = 0x507950u;
label_507950:
    // 0x507950: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x507950u;
    SET_GPR_U32(ctx, 31, 0x507958u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x507950u, 0x507958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x507958u;
label_507958:
    // 0x507958: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x507958u;
    {
        const bool branch_taken_0x507958 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50795Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x507958u;
        // 0x50795c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x507958) {
            ctx->pc = 0x5079B8u;
            goto label_5079b8;
        }
    }
    ctx->pc = 0x507960u;
    // 0x507960: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x507960u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x507964: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x507964u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x507968: 0x14640013  bne         $v1, $a0, . + 4 + (0x13 << 2)
    ctx->pc = 0x507968u;
    {
        const bool branch_taken_0x507968 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x507968) {
            ctx->pc = 0x5079B8u;
            goto label_5079b8;
        }
    }
    ctx->pc = 0x507970u;
    // 0x507970: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x507970u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x507974: 0xc6810000  lwc1        $f1, 0x0($s4)
    ctx->pc = 0x507974u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x507978: 0x3c0140e0  lui         $at, 0x40E0
    ctx->pc = 0x507978u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16608 << 16));
    // 0x50797c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x50797cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x507980: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x507980u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x507984: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x507984u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x507988: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x507988u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50798c: 0x0  nop
    ctx->pc = 0x50798cu;
    // NOP
    // 0x507990: 0x4501018d  bc1t        . + 4 + (0x18D << 2)
    ctx->pc = 0x507990u;
    {
        const bool branch_taken_0x507990 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x507994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x507990u;
        // 0x507994: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x507990) {
            ctx->pc = 0x507FC8u;
            goto label_507fc8;
        }
    }
    ctx->pc = 0x507998u;
    // 0x507998: 0xc6600004  lwc1        $f0, 0x4($s3)
    ctx->pc = 0x507998u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50799c: 0xc6810004  lwc1        $f1, 0x4($s4)
    ctx->pc = 0x50799cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5079a0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x5079a0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x5079a4: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5079a4u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5079a8: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x5079a8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5079ac: 0x0  nop
    ctx->pc = 0x5079acu;
    // NOP
    // 0x5079b0: 0x45010186  bc1t        . + 4 + (0x186 << 2)
    ctx->pc = 0x5079B0u;
    {
        const bool branch_taken_0x5079b0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5079B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5079B0u;
        // 0x5079b4: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5079b0) {
            ctx->pc = 0x507FCCu;
            goto label_507fcc;
        }
    }
    ctx->pc = 0x5079B8u;
label_5079b8:
    // 0x5079b8: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x5079B8u;
    SET_GPR_U32(ctx, 31, 0x5079C0u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x5079B8u, 0x5079C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5079C0u;
label_5079c0:
    // 0x5079c0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5079C0u;
    {
        const bool branch_taken_0x5079c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5079C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5079C0u;
        // 0x5079c4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5079c0) {
            ctx->pc = 0x5079D0u;
            goto label_5079d0;
        }
    }
    ctx->pc = 0x5079C8u;
    // 0x5079c8: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x5079c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x5079cc: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x5079ccu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_5079d0:
    // 0x5079d0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5079d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5079d4: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5079D4u;
    SET_GPR_U32(ctx, 31, 0x5079DCu);
    ctx->pc = 0x5079D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5079D4u;
    // 0x5079d8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5079D4u, 0x5079DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5079DCu;
label_5079dc:
    // 0x5079dc: 0x5440002d  bnel        $v0, $zero, . + 4 + (0x2D << 2)
    ctx->pc = 0x5079DCu;
    {
        const bool branch_taken_0x5079dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5079dc) {
            ctx->pc = 0x5079E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5079DCu;
            // 0x5079e0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x507A94u;
            goto label_507a94;
        }
    }
    ctx->pc = 0x5079E4u;
    // 0x5079e4: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x5079E4u;
    SET_GPR_U32(ctx, 31, 0x5079ECu);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x5079E4u, 0x5079ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5079ECu;
label_5079ec:
    // 0x5079ec: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x5079ECu;
    {
        const bool branch_taken_0x5079ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5079ec) {
            ctx->pc = 0x507A3Cu;
            goto label_507a3c;
        }
    }
    ctx->pc = 0x5079F4u;
    // 0x5079f4: 0xc16dc04  jal         func_5B7010
    ctx->pc = 0x5079F4u;
    SET_GPR_U32(ctx, 31, 0x5079FCu);
    ctx->pc = 0x5B7010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7010u, 0x5079F4u, 0x5079FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5079FCu;
label_5079fc:
    // 0x5079fc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5079fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x507a00: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x507A00u;
    {
        const bool branch_taken_0x507a00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x507a00) {
            ctx->pc = 0x507A3Cu;
            goto label_507a3c;
        }
    }
    ctx->pc = 0x507A08u;
    // 0x507a08: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x507A08u;
    SET_GPR_U32(ctx, 31, 0x507A10u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x507A08u, 0x507A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x507A10u;
label_507a10:
    // 0x507a10: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x507a10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x507a14: 0xc6610000  lwc1        $f1, 0x0($s3)
    ctx->pc = 0x507a14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x507a18: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x507a18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x507a1c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x507a1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x507a20: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x507a20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x507a24: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x507a24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x507a28: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x507a28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x507a2c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x507a2cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x507a30: 0x0  nop
    ctx->pc = 0x507a30u;
    // NOP
    // 0x507a34: 0x45030017  bc1tl       . + 4 + (0x17 << 2)
    ctx->pc = 0x507A34u;
    {
        const bool branch_taken_0x507a34 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x507a34) {
            ctx->pc = 0x507A38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x507A34u;
            // 0x507a38: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x507A94u;
            goto label_507a94;
        }
    }
    ctx->pc = 0x507A3Cu;
label_507a3c:
    // 0x507a3c: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x507A3Cu;
    SET_GPR_U32(ctx, 31, 0x507A44u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x507A3Cu, 0x507A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x507A44u;
label_507a44:
    // 0x507a44: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x507A44u;
    {
        const bool branch_taken_0x507a44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x507a44) {
            ctx->pc = 0x507A94u;
            goto label_507a94;
        }
    }
    ctx->pc = 0x507A4Cu;
    // 0x507a4c: 0xc16dc04  jal         func_5B7010
    ctx->pc = 0x507A4Cu;
    SET_GPR_U32(ctx, 31, 0x507A54u);
    ctx->pc = 0x5B7010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7010u, 0x507A4Cu, 0x507A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x507A54u;
label_507a54:
    // 0x507a54: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x507a54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x507a58: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x507A58u;
    {
        const bool branch_taken_0x507a58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x507a58) {
            ctx->pc = 0x507A94u;
            goto label_507a94;
        }
    }
    ctx->pc = 0x507A60u;
    // 0x507a60: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x507A60u;
    SET_GPR_U32(ctx, 31, 0x507A68u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x507A60u, 0x507A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x507A68u;
label_507a68:
    // 0x507a68: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x507a68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x507a6c: 0xc6610000  lwc1        $f1, 0x0($s3)
    ctx->pc = 0x507a6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x507a70: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x507a70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x507a74: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x507a74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x507a78: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x507a78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x507a7c: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x507a7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x507a80: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x507a80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x507a84: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x507a84u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x507a88: 0x0  nop
    ctx->pc = 0x507a88u;
    // NOP
    // 0x507a8c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x507A8Cu;
    {
        const bool branch_taken_0x507a8c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x507a8c) {
            ctx->pc = 0x507A90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x507A8Cu;
            // 0x507a90: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x507A94u;
            goto label_507a94;
        }
    }
    ctx->pc = 0x507A94u;
label_507a94:
    // 0x507a94: 0x1200014b  beqz        $s0, . + 4 + (0x14B << 2)
    ctx->pc = 0x507A94u;
    {
        const bool branch_taken_0x507a94 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x507A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x507A94u;
        // 0x507a98: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x507a94) {
            ctx->pc = 0x507FC4u;
            goto label_507fc4;
        }
    }
    ctx->pc = 0x507A9Cu;
    // 0x507a9c: 0xc1269f2  jal         func_49A7C8
    ctx->pc = 0x507A9Cu;
    SET_GPR_U32(ctx, 31, 0x507AA4u);
    ctx->pc = 0x507AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x507A9Cu;
    // 0x507aa0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A7C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A7C8u, 0x507A9Cu, 0x507AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x507AA4u;
label_507aa4:
    // 0x507aa4: 0x3c100043  lui         $s0, 0x43
    ctx->pc = 0x507aa4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)67 << 16));
    // 0x507aa8: 0x8e650018  lw          $a1, 0x18($s3)
    ctx->pc = 0x507aa8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x507aac: 0x36108e39  ori         $s0, $s0, 0x8E39
    ctx->pc = 0x507aacu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)36409);
    // 0x507ab0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x507AB0u;
    SET_GPR_U32(ctx, 31, 0x507AB8u);
    ctx->pc = 0x507AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x507AB0u;
    // 0x507ab4: 0x452021  addu        $a0, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x507AB0u, 0x507AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x507AB8u;
label_507ab8:
    // 0x507ab8: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x507ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x507abc: 0x508021  addu        $s0, $v0, $s0
    ctx->pc = 0x507abcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x507ac0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x507ac0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x507ac4: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x507AC4u;
    SET_GPR_U32(ctx, 31, 0x507ACCu);
    ctx->pc = 0x507AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x507AC4u;
    // 0x507ac8: 0x2038024  and         $s0, $s0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x507AC4u, 0x507ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x507ACCu;
label_507acc:
    // 0x507acc: 0x27a90060  addiu       $t1, $sp, 0x60
    ctx->pc = 0x507accu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x507ad0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x507ad0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x507ad4: 0x120902d  daddu       $s2, $t1, $zero
    ctx->pc = 0x507ad4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x507ad8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x507ad8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x507adc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x507adcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x507ae0: 0x2407000b  addiu       $a3, $zero, 0xB
    ctx->pc = 0x507ae0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x507ae4: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x507ae4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x507ae8: 0xc18bb68  jal         func_62EDA0
    ctx->pc = 0x507AE8u;
    SET_GPR_U32(ctx, 31, 0x507AF0u);
    ctx->pc = 0x507AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x507AE8u;
    // 0x507aec: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EDA0u, 0x507AE8u, 0x507AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x507AF0u;
label_507af0:
    // 0x507af0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x507af0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x507af4: 0x12200134  beqz        $s1, . + 4 + (0x134 << 2)
    ctx->pc = 0x507AF4u;
    {
        const bool branch_taken_0x507af4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x507AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x507AF4u;
        // 0x507af8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x507af4) {
            ctx->pc = 0x507FC8u;
            goto label_507fc8;
        }
    }
    ctx->pc = 0x507AFCu;
    // 0x507afc: 0xc1816b4  jal         func_605AD0
    ctx->pc = 0x507AFCu;
    SET_GPR_U32(ctx, 31, 0x507B04u);
    ctx->pc = 0x507B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x507AFCu;
    // 0x507b00: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605AD0u, 0x507AFCu, 0x507B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x507B04u;
label_507b04:
    // 0x507b04: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x507B04u;
    {
        const bool branch_taken_0x507b04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x507b04) {
            ctx->pc = 0x507B70u;
            goto label_507b70;
        }
    }
    ctx->pc = 0x507B0Cu;
    // 0x507b0c: 0x92c20018  lbu         $v0, 0x18($s6)
    ctx->pc = 0x507b0cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 24)));
    // 0x507b10: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x507B10u;
    {
        const bool branch_taken_0x507b10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x507b10) {
            ctx->pc = 0x507B44u;
            goto label_507b44;
        }
    }
    ctx->pc = 0x507B18u;
    // 0x507b18: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x507B18u;
    SET_GPR_U32(ctx, 31, 0x507B20u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x507B18u, 0x507B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x507B20u;
label_507b20:
    // 0x507b20: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x507B20u;
    {
        const bool branch_taken_0x507b20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x507B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x507B20u;
        // 0x507b24: 0x1017c2  srl         $v0, $s0, 31 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 16), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x507b20) {
            ctx->pc = 0x507B3Cu;
            goto label_507b3c;
        }
    }
    ctx->pc = 0x507B28u;
    // 0x507b28: 0xc16dc04  jal         func_5B7010
    ctx->pc = 0x507B28u;
    SET_GPR_U32(ctx, 31, 0x507B30u);
    ctx->pc = 0x5B7010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7010u, 0x507B28u, 0x507B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x507B30u;
label_507b30:
    // 0x507b30: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x507b30u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x507b34: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x507B34u;
    {
        const bool branch_taken_0x507b34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x507B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x507B34u;
        // 0x507b38: 0x1017c2  srl         $v0, $s0, 31 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 16), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x507b34) {
            ctx->pc = 0x507B44u;
            goto label_507b44;
        }
    }
    ctx->pc = 0x507B3Cu;
label_507b3c:
    // 0x507b3c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x507b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x507b40: 0x28043  sra         $s0, $v0, 1
    ctx->pc = 0x507b40u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 1));
label_507b44:
    // 0x507b44: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x507B44u;
    SET_GPR_U32(ctx, 31, 0x507B4Cu);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x507B44u, 0x507B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x507B4Cu;
label_507b4c:
    // 0x507b4c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x507b4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x507b50: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x507b50u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x507b54: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x507b54u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x507b58: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x507b58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x507b5c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x507b5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x507b60: 0x2407000b  addiu       $a3, $zero, 0xB
    ctx->pc = 0x507b60u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x507b64: 0xc18bb68  jal         func_62EDA0
    ctx->pc = 0x507B64u;
    SET_GPR_U32(ctx, 31, 0x507B6Cu);
    ctx->pc = 0x507B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x507B64u;
    // 0x507b68: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EDA0u, 0x507B64u, 0x507B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x507B6Cu;
label_507b6c:
    // 0x507b6c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x507b6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_507b70:
    // 0x507b70: 0x12200115  beqz        $s1, . + 4 + (0x115 << 2)
    ctx->pc = 0x507B70u;
    {
        const bool branch_taken_0x507b70 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x507B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x507B70u;
        // 0x507b74: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x507b70) {
            ctx->pc = 0x507FC8u;
            goto label_507fc8;
        }
    }
    ctx->pc = 0x507B78u;
    // 0x507b78: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x507b78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x507b7c: 0x30420800  andi        $v0, $v0, 0x800
    ctx->pc = 0x507b7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x507b80: 0x14400111  bnez        $v0, . + 4 + (0x111 << 2)
    ctx->pc = 0x507B80u;
    {
        const bool branch_taken_0x507b80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x507B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x507B80u;
        // 0x507b84: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x507b80) {
            ctx->pc = 0x507FC8u;
            goto label_507fc8;
        }
    }
    ctx->pc = 0x507B88u;
    // 0x507b88: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x507b88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x507b8c: 0x262501b0  addiu       $a1, $s1, 0x1B0
    ctx->pc = 0x507b8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x507b90: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x507B90u;
    SET_GPR_U32(ctx, 31, 0x507B98u);
    ctx->pc = 0x507B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x507B90u;
    // 0x507b94: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x507B90u, 0x507B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x507B98u;
label_507b98:
    // 0x507b98: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x507b98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x507b9c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x507B9Cu;
    SET_GPR_U32(ctx, 31, 0x507BA4u);
    ctx->pc = 0x507BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x507B9Cu;
    // 0x507ba0: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x507B9Cu, 0x507BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x507BA4u;
label_507ba4:
    // 0x507ba4: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x507BA4u;
    SET_GPR_U32(ctx, 31, 0x507BACu);
    ctx->pc = 0x507BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x507BA4u;
    // 0x507ba8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x507BA4u, 0x507BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x507BACu;
label_507bac:
    // 0x507bac: 0x10400052  beqz        $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x507BACu;
    {
        const bool branch_taken_0x507bac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x507bac) {
            ctx->pc = 0x507CF8u;
            goto label_507cf8;
        }
    }
    ctx->pc = 0x507BB4u;
    // 0x507bb4: 0xc16dc04  jal         func_5B7010
    ctx->pc = 0x507BB4u;
    SET_GPR_U32(ctx, 31, 0x507BBCu);
    ctx->pc = 0x5B7010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7010u, 0x507BB4u, 0x507BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x507BBCu;
label_507bbc:
    // 0x507bbc: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x507bbcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x507bc0: 0x1440004d  bnez        $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x507BC0u;
    {
        const bool branch_taken_0x507bc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x507bc0) {
            ctx->pc = 0x507CF8u;
            goto label_507cf8;
        }
    }
    ctx->pc = 0x507BC8u;
    // 0x507bc8: 0x92a20b30  lbu         $v0, 0xB30($s5)
    ctx->pc = 0x507bc8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 2864)));
    // 0x507bcc: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x507bccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x507bd0: 0x2c830009  sltiu       $v1, $a0, 0x9
    ctx->pc = 0x507bd0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x507bd4: 0x1060002b  beqz        $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x507BD4u;
    {
        const bool branch_taken_0x507bd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x507BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x507BD4u;
        // 0x507bd8: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x507bd4) {
            ctx->pc = 0x507C84u;
            goto label_507c84;
        }
    }
    ctx->pc = 0x507BDCu;
    // 0x507bdc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x507bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x507be0: 0x24421cf0  addiu       $v0, $v0, 0x1CF0
    ctx->pc = 0x507be0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7408));
    // 0x507be4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x507be4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x507be8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x507be8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x507bec: 0x800008  jr          $a0
    ctx->pc = 0x507BECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x507BF4u: goto label_507bf4;
            case 0x507C84u: goto label_507c84;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x507BECu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x507BF4u;
label_507bf4:
    // 0x507bf4: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x507BF4u;
    SET_GPR_U32(ctx, 31, 0x507BFCu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x507BF4u, 0x507BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x507BFCu;
label_507bfc:
    // 0x507bfc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x507bfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x507c00: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x507c00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x507c04: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x507c04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x507c08: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x507c08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x507c0c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x507c0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x507c10: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x507c10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x507c14: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x507c14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x507c18: 0xc7a00034  lwc1        $f0, 0x34($sp)
    ctx->pc = 0x507c18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x507c1c: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x507c1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x507c20: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x507c20u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x507c24: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x507c24u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x507c28: 0x0  nop
    ctx->pc = 0x507c28u;
    // NOP
    // 0x507c2c: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x507C2Cu;
    {
        const bool branch_taken_0x507c2c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x507C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x507C2Cu;
        // 0x507c30: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x507c2c) {
            ctx->pc = 0x507C38u;
            goto label_507c38;
        }
    }
    ctx->pc = 0x507C34u;
    // 0x507c34: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x507c34u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_507c38:
    // 0x507c38: 0x50600013  beql        $v1, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x507C38u;
    {
        const bool branch_taken_0x507c38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x507c38) {
            ctx->pc = 0x507C3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x507C38u;
            // 0x507c3c: 0x8e230400  lw          $v1, 0x400($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1024)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x507C88u;
            goto label_507c88;
        }
    }
    ctx->pc = 0x507C40u;
    // 0x507c40: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x507C40u;
    SET_GPR_U32(ctx, 31, 0x507C48u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x507C40u, 0x507C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x507C48u;
label_507c48:
    // 0x507c48: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x507c48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x507c4c: 0xc6610000  lwc1        $f1, 0x0($s3)
    ctx->pc = 0x507c4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x507c50: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x507c50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x507c54: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x507c54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x507c58: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x507c58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x507c5c: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x507c5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x507c60: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x507c60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x507c64: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x507c64u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x507c68: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x507c68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x507c6c: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x507c6cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x507c70: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x507c70u;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x507c74: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x507c74u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x507c78: 0x0  nop
    ctx->pc = 0x507c78u;
    // NOP
    // 0x507c7c: 0x450100d2  bc1t        . + 4 + (0xD2 << 2)
    ctx->pc = 0x507C7Cu;
    {
        const bool branch_taken_0x507c7c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x507C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x507C7Cu;
        // 0x507c80: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x507c7c) {
            ctx->pc = 0x507FC8u;
            goto label_507fc8;
        }
    }
    ctx->pc = 0x507C84u;
label_507c84:
    // 0x507c84: 0x8e230400  lw          $v1, 0x400($s1)
    ctx->pc = 0x507c84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1024)));
label_507c88:
    // 0x507c88: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x507c88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x507c8c: 0x1462001a  bne         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x507C8Cu;
    {
        const bool branch_taken_0x507c8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x507c8c) {
            ctx->pc = 0x507CF8u;
            goto label_507cf8;
        }
    }
    ctx->pc = 0x507C94u;
    // 0x507c94: 0xc14df20  jal         func_537C80
    ctx->pc = 0x507C94u;
    SET_GPR_U32(ctx, 31, 0x507C9Cu);
    ctx->pc = 0x507C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x507C94u;
    // 0x507c98: 0x26240404  addiu       $a0, $s1, 0x404 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1028));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x507C94u, 0x507C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x507C9Cu;
label_507c9c:
    // 0x507c9c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x507c9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x507ca0: 0x244501b0  addiu       $a1, $v0, 0x1B0
    ctx->pc = 0x507ca0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
    // 0x507ca4: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x507CA4u;
    SET_GPR_U32(ctx, 31, 0x507CACu);
    ctx->pc = 0x507CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x507CA4u;
    // 0x507ca8: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x507CA4u, 0x507CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x507CACu;
label_507cac:
    // 0x507cac: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x507cacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x507cb0: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x507CB0u;
    SET_GPR_U32(ctx, 31, 0x507CB8u);
    ctx->pc = 0x507CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x507CB0u;
    // 0x507cb4: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x507CB0u, 0x507CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x507CB8u;
label_507cb8:
    // 0x507cb8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x507cb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x507cbc: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x507CBCu;
    SET_GPR_U32(ctx, 31, 0x507CC4u);
    ctx->pc = 0x507CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x507CBCu;
    // 0x507cc0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x507CBCu, 0x507CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x507CC4u;
label_507cc4:
    // 0x507cc4: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x507cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x507cc8: 0x3463c71b  ori         $v1, $v1, 0xC71B
    ctx->pc = 0x507cc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)50971);
    // 0x507ccc: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x507cccu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x507cd0: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x507CD0u;
    {
        const bool branch_taken_0x507cd0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x507cd0) {
            ctx->pc = 0x507CF8u;
            goto label_507cf8;
        }
    }
    ctx->pc = 0x507CD8u;
    // 0x507cd8: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x507CD8u;
    SET_GPR_U32(ctx, 31, 0x507CE0u);
    ctx->pc = 0x507CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x507CD8u;
    // 0x507cdc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x507CD8u, 0x507CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x507CE0u;
label_507ce0:
    // 0x507ce0: 0xc7a10060  lwc1        $f1, 0x60($sp)
    ctx->pc = 0x507ce0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x507ce4: 0x46010842  mul.s       $f1, $f1, $f1
    ctx->pc = 0x507ce4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[1]);
    // 0x507ce8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x507ce8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x507cec: 0x0  nop
    ctx->pc = 0x507cecu;
    // NOP
    // 0x507cf0: 0x450100b5  bc1t        . + 4 + (0xB5 << 2)
    ctx->pc = 0x507CF0u;
    {
        const bool branch_taken_0x507cf0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x507CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x507CF0u;
        // 0x507cf4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x507cf0) {
            ctx->pc = 0x507FC8u;
            goto label_507fc8;
        }
    }
    ctx->pc = 0x507CF8u;
label_507cf8:
    // 0x507cf8: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x507cf8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x507cfc: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x507cfcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x507d00: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x507D00u;
    SET_GPR_U32(ctx, 31, 0x507D08u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x507D00u, 0x507D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x507D08u;
label_507d08:
    // 0x507d08: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x507D08u;
    {
        const bool branch_taken_0x507d08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x507d08) {
            ctx->pc = 0x507DB0u;
            goto label_507db0;
        }
    }
    ctx->pc = 0x507D10u;
    // 0x507d10: 0xc16dc04  jal         func_5B7010
    ctx->pc = 0x507D10u;
    SET_GPR_U32(ctx, 31, 0x507D18u);
    ctx->pc = 0x5B7010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7010u, 0x507D10u, 0x507D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x507D18u;
label_507d18:
    // 0x507d18: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x507d18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x507d1c: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x507D1Cu;
    {
        const bool branch_taken_0x507d1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x507d1c) {
            ctx->pc = 0x507DB0u;
            goto label_507db0;
        }
    }
    ctx->pc = 0x507D24u;
    // 0x507d24: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x507D24u;
    SET_GPR_U32(ctx, 31, 0x507D2Cu);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x507D24u, 0x507D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x507D2Cu;
label_507d2c:
    // 0x507d2c: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x507D2Cu;
    {
        const bool branch_taken_0x507d2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x507d2c) {
            ctx->pc = 0x507D84u;
            goto label_507d84;
        }
    }
    ctx->pc = 0x507D34u;
    // 0x507d34: 0xc16dc04  jal         func_5B7010
    ctx->pc = 0x507D34u;
    SET_GPR_U32(ctx, 31, 0x507D3Cu);
    ctx->pc = 0x5B7010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7010u, 0x507D34u, 0x507D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x507D3Cu;
label_507d3c:
    // 0x507d3c: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x507d3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x507d40: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x507D40u;
    {
        const bool branch_taken_0x507d40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x507d40) {
            ctx->pc = 0x507D84u;
            goto label_507d84;
        }
    }
    ctx->pc = 0x507D48u;
    // 0x507d48: 0xc16dc08  jal         func_5B7020
    ctx->pc = 0x507D48u;
    SET_GPR_U32(ctx, 31, 0x507D50u);
    ctx->pc = 0x5B7020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7020u, 0x507D48u, 0x507D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x507D50u;
label_507d50:
    // 0x507d50: 0xc6610000  lwc1        $f1, 0x0($s3)
    ctx->pc = 0x507d50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x507d54: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x507d54u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x507d58: 0x0  nop
    ctx->pc = 0x507d58u;
    // NOP
    // 0x507d5c: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x507D5Cu;
    {
        const bool branch_taken_0x507d5c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x507d5c) {
            ctx->pc = 0x507D84u;
            goto label_507d84;
        }
    }
    ctx->pc = 0x507D64u;
    // 0x507d64: 0xc16dc04  jal         func_5B7010
    ctx->pc = 0x507D64u;
    SET_GPR_U32(ctx, 31, 0x507D6Cu);
    ctx->pc = 0x5B7010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7010u, 0x507D64u, 0x507D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x507D6Cu;
label_507d6c:
    // 0x507d6c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x507d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x507d70: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x507d70u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x507d74: 0x0  nop
    ctx->pc = 0x507d74u;
    // NOP
    // 0x507d78: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x507d78u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x507d7c: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x507D7Cu;
    {
        const bool branch_taken_0x507d7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x507D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x507D7Cu;
        // 0x507d80: 0x46140500  add.s       $f20, $f0, $f20 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x507d7c) {
            ctx->pc = 0x507E5Cu;
            goto label_507e5c;
        }
    }
    ctx->pc = 0x507D84u;
label_507d84:
    // 0x507d84: 0xc16dc04  jal         func_5B7010
    ctx->pc = 0x507D84u;
    SET_GPR_U32(ctx, 31, 0x507D8Cu);
    ctx->pc = 0x5B7010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7010u, 0x507D84u, 0x507D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x507D8Cu;
label_507d8c:
    // 0x507d8c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x507d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x507d90: 0x3c013eaa  lui         $at, 0x3EAA
    ctx->pc = 0x507d90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16042 << 16));
    // 0x507d94: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x507d94u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x507d98: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x507d98u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x507d9c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x507d9cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x507da0: 0x0  nop
    ctx->pc = 0x507da0u;
    // NOP
    // 0x507da4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x507da4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x507da8: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x507DA8u;
    {
        const bool branch_taken_0x507da8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x507DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x507DA8u;
        // 0x507dac: 0x46010002  mul.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x507da8) {
            ctx->pc = 0x507E58u;
            goto label_507e58;
        }
    }
    ctx->pc = 0x507DB0u;
label_507db0:
    // 0x507db0: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x507DB0u;
    SET_GPR_U32(ctx, 31, 0x507DB8u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x507DB0u, 0x507DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x507DB8u;
label_507db8:
    // 0x507db8: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x507DB8u;
    {
        const bool branch_taken_0x507db8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x507db8) {
            ctx->pc = 0x507E5Cu;
            goto label_507e5c;
        }
    }
    ctx->pc = 0x507DC0u;
    // 0x507dc0: 0xc16dc04  jal         func_5B7010
    ctx->pc = 0x507DC0u;
    SET_GPR_U32(ctx, 31, 0x507DC8u);
    ctx->pc = 0x5B7010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7010u, 0x507DC0u, 0x507DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x507DC8u;
label_507dc8:
    // 0x507dc8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x507dc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x507dcc: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x507DCCu;
    {
        const bool branch_taken_0x507dcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x507dcc) {
            ctx->pc = 0x507E5Cu;
            goto label_507e5c;
        }
    }
    ctx->pc = 0x507DD4u;
    // 0x507dd4: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x507DD4u;
    SET_GPR_U32(ctx, 31, 0x507DDCu);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x507DD4u, 0x507DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x507DDCu;
label_507ddc:
    // 0x507ddc: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x507DDCu;
    {
        const bool branch_taken_0x507ddc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x507ddc) {
            ctx->pc = 0x507E30u;
            goto label_507e30;
        }
    }
    ctx->pc = 0x507DE4u;
    // 0x507de4: 0xc16dc04  jal         func_5B7010
    ctx->pc = 0x507DE4u;
    SET_GPR_U32(ctx, 31, 0x507DECu);
    ctx->pc = 0x5B7010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7010u, 0x507DE4u, 0x507DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x507DECu;
label_507dec:
    // 0x507dec: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x507decu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x507df0: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x507DF0u;
    {
        const bool branch_taken_0x507df0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x507df0) {
            ctx->pc = 0x507E30u;
            goto label_507e30;
        }
    }
    ctx->pc = 0x507DF8u;
    // 0x507df8: 0xc16dc08  jal         func_5B7020
    ctx->pc = 0x507DF8u;
    SET_GPR_U32(ctx, 31, 0x507E00u);
    ctx->pc = 0x5B7020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7020u, 0x507DF8u, 0x507E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x507E00u;
label_507e00:
    // 0x507e00: 0xc6610000  lwc1        $f1, 0x0($s3)
    ctx->pc = 0x507e00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x507e04: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x507e04u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x507e08: 0x0  nop
    ctx->pc = 0x507e08u;
    // NOP
    // 0x507e0c: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x507E0Cu;
    {
        const bool branch_taken_0x507e0c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x507e0c) {
            ctx->pc = 0x507E30u;
            goto label_507e30;
        }
    }
    ctx->pc = 0x507E14u;
    // 0x507e14: 0xc16dc04  jal         func_5B7010
    ctx->pc = 0x507E14u;
    SET_GPR_U32(ctx, 31, 0x507E1Cu);
    ctx->pc = 0x5B7010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7010u, 0x507E14u, 0x507E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x507E1Cu;
label_507e1c:
    // 0x507e1c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x507e1cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x507e20: 0x0  nop
    ctx->pc = 0x507e20u;
    // NOP
    // 0x507e24: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x507e24u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x507e28: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x507E28u;
    {
        const bool branch_taken_0x507e28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x507E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x507E28u;
        // 0x507e2c: 0x4600a500  add.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x507e28) {
            ctx->pc = 0x507E5Cu;
            goto label_507e5c;
        }
    }
    ctx->pc = 0x507E30u;
label_507e30:
    // 0x507e30: 0xc16dc04  jal         func_5B7010
    ctx->pc = 0x507E30u;
    SET_GPR_U32(ctx, 31, 0x507E38u);
    ctx->pc = 0x5B7010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7010u, 0x507E30u, 0x507E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x507E38u;
label_507e38:
    // 0x507e38: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x507e38u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x507e3c: 0x0  nop
    ctx->pc = 0x507e3cu;
    // NOP
    // 0x507e40: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x507e40u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x507e44: 0x3c013eaa  lui         $at, 0x3EAA
    ctx->pc = 0x507e44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16042 << 16));
    // 0x507e48: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x507e48u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x507e4c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x507e4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x507e50: 0x0  nop
    ctx->pc = 0x507e50u;
    // NOP
    // 0x507e54: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x507e54u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_507e58:
    // 0x507e58: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x507e58u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
label_507e5c:
    // 0x507e5c: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x507E5Cu;
    SET_GPR_U32(ctx, 31, 0x507E64u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x507E5Cu, 0x507E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x507E64u;
label_507e64:
    // 0x507e64: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x507E64u;
    {
        const bool branch_taken_0x507e64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x507e64) {
            ctx->pc = 0x507E68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x507E64u;
            // 0x507e68: 0x8e640018  lw          $a0, 0x18($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x507E98u;
            goto label_507e98;
        }
    }
    ctx->pc = 0x507E6Cu;
    // 0x507e6c: 0xc16dc04  jal         func_5B7010
    ctx->pc = 0x507E6Cu;
    SET_GPR_U32(ctx, 31, 0x507E74u);
    ctx->pc = 0x5B7010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7010u, 0x507E6Cu, 0x507E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x507E74u;
label_507e74:
    // 0x507e74: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x507e74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x507e78: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x507E78u;
    {
        const bool branch_taken_0x507e78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x507E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x507E78u;
        // 0x507e7c: 0x8e640018  lw          $a0, 0x18($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x507e78) {
            ctx->pc = 0x507E98u;
            goto label_507e98;
        }
    }
    ctx->pc = 0x507E80u;
    // 0x507e80: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x507E80u;
    SET_GPR_U32(ctx, 31, 0x507E88u);
    ctx->pc = 0x507E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x507E80u;
    // 0x507e84: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x507E80u, 0x507E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x507E88u;
label_507e88:
    // 0x507e88: 0x227c2  srl         $a0, $v0, 31
    ctx->pc = 0x507e88u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x507e8c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x507e8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x507e90: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x507E90u;
    {
        const bool branch_taken_0x507e90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x507E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x507E90u;
        // 0x507e94: 0x42043  sra         $a0, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x507e90) {
            ctx->pc = 0x507EB4u;
            goto label_507eb4;
        }
    }
    ctx->pc = 0x507E98u;
label_507e98:
    // 0x507e98: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x507E98u;
    SET_GPR_U32(ctx, 31, 0x507EA0u);
    ctx->pc = 0x507E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x507E98u;
    // 0x507e9c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x507E98u, 0x507EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x507EA0u;
label_507ea0:
    // 0x507ea0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x507ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x507ea4: 0x24440003  addiu       $a0, $v0, 0x3
    ctx->pc = 0x507ea4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x507ea8: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x507ea8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x507eac: 0x43200b  movn        $a0, $v0, $v1
    ctx->pc = 0x507eacu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
    // 0x507eb0: 0x42083  sra         $a0, $a0, 2
    ctx->pc = 0x507eb0u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 2));
label_507eb4:
    // 0x507eb4: 0xc1f0e06  jal         func_7C3818
    ctx->pc = 0x507EB4u;
    SET_GPR_U32(ctx, 31, 0x507EBCu);
    ctx->pc = 0x7C3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3818u, 0x507EB4u, 0x507EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x507EBCu;
label_507ebc:
    // 0x507ebc: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x507EBCu;
    SET_GPR_U32(ctx, 31, 0x507EC4u);
    ctx->pc = 0x507EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x507EBCu;
    // 0x507ec0: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x507EBCu, 0x507EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x507EC4u;
label_507ec4:
    // 0x507ec4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x507ec4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x507ec8: 0xc6610004  lwc1        $f1, 0x4($s3)
    ctx->pc = 0x507ec8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x507ecc: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x507eccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x507ed0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x507ed0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x507ed4: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x507ed4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x507ed8: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x507ed8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x507edc: 0xc7a00034  lwc1        $f0, 0x34($sp)
    ctx->pc = 0x507edcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x507ee0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x507ee0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x507ee4: 0x0  nop
    ctx->pc = 0x507ee4u;
    // NOP
    // 0x507ee8: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x507EE8u;
    {
        const bool branch_taken_0x507ee8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x507EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x507EE8u;
        // 0x507eec: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x507ee8) {
            ctx->pc = 0x507EF4u;
            goto label_507ef4;
        }
    }
    ctx->pc = 0x507EF0u;
    // 0x507ef0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x507ef0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_507ef4:
    // 0x507ef4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x507EF4u;
    {
        const bool branch_taken_0x507ef4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x507ef4) {
            ctx->pc = 0x507F04u;
            goto label_507f04;
        }
    }
    ctx->pc = 0x507EFCu;
    // 0x507efc: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x507EFCu;
    {
        const bool branch_taken_0x507efc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x507F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x507EFCu;
        // 0x507f00: 0x4614a500  add.s       $f20, $f20, $f20 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x507efc) {
            ctx->pc = 0x507F7Cu;
            goto label_507f7c;
        }
    }
    ctx->pc = 0x507F04u;
label_507f04:
    // 0x507f04: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x507F04u;
    SET_GPR_U32(ctx, 31, 0x507F0Cu);
    ctx->pc = 0x507F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x507F04u;
    // 0x507f08: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x507F04u, 0x507F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x507F0Cu;
label_507f0c:
    // 0x507f0c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x507f0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x507f10: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x507f10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x507f14: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x507f14u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x507f18: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x507f18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x507f1c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x507f1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x507f20: 0xafa30050  sw          $v1, 0x50($sp)
    ctx->pc = 0x507f20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3));
    // 0x507f24: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x507f24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    // 0x507f28: 0xc7a00054  lwc1        $f0, 0x54($sp)
    ctx->pc = 0x507f28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x507f2c: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x507f2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x507f30: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x507f30u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x507f34: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x507f34u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x507f38: 0x0  nop
    ctx->pc = 0x507f38u;
    // NOP
    // 0x507f3c: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x507F3Cu;
    {
        const bool branch_taken_0x507f3c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x507f3c) {
            ctx->pc = 0x507F60u;
            goto label_507f60;
        }
    }
    ctx->pc = 0x507F44u;
    // 0x507f44: 0xc181874  jal         func_6061D0
    ctx->pc = 0x507F44u;
    SET_GPR_U32(ctx, 31, 0x507F4Cu);
    ctx->pc = 0x6061D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6061D0u, 0x507F44u, 0x507F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x507F4Cu;
label_507f4c:
    // 0x507f4c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x507F4Cu;
    {
        const bool branch_taken_0x507f4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x507f4c) {
            ctx->pc = 0x507F60u;
            goto label_507f60;
        }
    }
    ctx->pc = 0x507F54u;
    // 0x507f54: 0xc1816b4  jal         func_605AD0
    ctx->pc = 0x507F54u;
    SET_GPR_U32(ctx, 31, 0x507F5Cu);
    ctx->pc = 0x507F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x507F54u;
    // 0x507f58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605AD0u, 0x507F54u, 0x507F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x507F5Cu;
label_507f5c:
    // 0x507f5c: 0x2802b  sltu        $s0, $zero, $v0
    ctx->pc = 0x507f5cu;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_507f60:
    // 0x507f60: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x507F60u;
    {
        const bool branch_taken_0x507f60 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x507F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x507F60u;
        // 0x507f64: 0xc7a00060  lwc1        $f0, 0x60($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x507f60) {
            ctx->pc = 0x507F80u;
            goto label_507f80;
        }
    }
    ctx->pc = 0x507F68u;
    // 0x507f68: 0x3c013eaa  lui         $at, 0x3EAA
    ctx->pc = 0x507f68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16042 << 16));
    // 0x507f6c: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x507f6cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x507f70: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x507f70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x507f74: 0x0  nop
    ctx->pc = 0x507f74u;
    // NOP
    // 0x507f78: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x507f78u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_507f7c:
    // 0x507f7c: 0xc7a00060  lwc1        $f0, 0x60($sp)
    ctx->pc = 0x507f7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_507f80:
    // 0x507f80: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x507f80u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x507f84: 0x0  nop
    ctx->pc = 0x507f84u;
    // NOP
    // 0x507f88: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x507F88u;
    {
        const bool branch_taken_0x507f88 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x507F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x507F88u;
        // 0x507f8c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x507f88) {
            ctx->pc = 0x507FC4u;
            goto label_507fc4;
        }
    }
    ctx->pc = 0x507F90u;
    // 0x507f90: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x507f90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x507f94: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x507f94u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x507f98: 0x54640007  bnel        $v1, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x507F98u;
    {
        const bool branch_taken_0x507f98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x507f98) {
            ctx->pc = 0x507F9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x507F98u;
            // 0x507f9c: 0x8e240400  lw          $a0, 0x400($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1024)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x507FB8u;
            goto label_507fb8;
        }
    }
    ctx->pc = 0x507FA0u;
    // 0x507fa0: 0x8e230400  lw          $v1, 0x400($s1)
    ctx->pc = 0x507fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1024)));
    // 0x507fa4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x507fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x507fa8: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x507FA8u;
    {
        const bool branch_taken_0x507fa8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x507FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x507FA8u;
        // 0x507fac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x507fa8) {
            ctx->pc = 0x507FC8u;
            goto label_507fc8;
        }
    }
    ctx->pc = 0x507FB0u;
    // 0x507fb0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x507FB0u;
    {
        const bool branch_taken_0x507fb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x507FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x507FB0u;
        // 0x507fb4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x507fb0) {
            ctx->pc = 0x507FC8u;
            goto label_507fc8;
        }
    }
    ctx->pc = 0x507FB8u;
label_507fb8:
    // 0x507fb8: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x507fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x507fbc: 0x14830002  bne         $a0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x507FBCu;
    {
        const bool branch_taken_0x507fbc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x507FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x507FBCu;
        // 0x507fc0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x507fbc) {
            ctx->pc = 0x507FC8u;
            goto label_507fc8;
        }
    }
    ctx->pc = 0x507FC4u;
label_507fc4:
    // 0x507fc4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x507fc4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_507fc8:
    // 0x507fc8: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x507fc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_507fcc:
    // 0x507fcc: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x507fccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x507fd0: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x507fd0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x507fd4: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x507fd4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x507fd8: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x507fd8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x507fdc: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x507fdcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x507fe0: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x507fe0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x507fe4: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x507fe4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x507fe8: 0xc7b400f0  lwc1        $f20, 0xF0($sp)
    ctx->pc = 0x507fe8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x507fec: 0x3e00008  jr          $ra
    ctx->pc = 0x507FECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x507FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x507FECu;
        // 0x507ff0: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x507FECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x507FF4u;
    // 0x507ff4: 0x0  nop
    ctx->pc = 0x507ff4u;
    // NOP
}
