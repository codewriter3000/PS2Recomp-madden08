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

// Function: sub_00602FA0
// Address: 0x602fa0 - 0x6033f0
void sub_00602FA0_0x602fa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00602FA0_0x602fa0");
#endif

    switch (ctx->pc) {
        case 0x602fd8u: goto label_602fd8;
        case 0x602ff8u: goto label_602ff8;
        case 0x60302cu: goto label_60302c;
        case 0x603098u: goto label_603098;
        case 0x6030a0u: goto label_6030a0;
        case 0x60311cu: goto label_60311c;
        case 0x603130u: goto label_603130;
        case 0x60313cu: goto label_60313c;
        case 0x60314cu: goto label_60314c;
        case 0x603168u: goto label_603168;
        case 0x6031c0u: goto label_6031c0;
        case 0x6031d0u: goto label_6031d0;
        case 0x603208u: goto label_603208;
        case 0x603218u: goto label_603218;
        case 0x603220u: goto label_603220;
        case 0x603230u: goto label_603230;
        case 0x60325cu: goto label_60325c;
        case 0x60326cu: goto label_60326c;
        case 0x6032acu: goto label_6032ac;
        case 0x6032bcu: goto label_6032bc;
        case 0x603300u: goto label_603300;
        case 0x60336cu: goto label_60336c;
        default: break;
    }

    ctx->pc = 0x602fa0u;

    // 0x602fa0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x602fa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x602fa4: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x602fa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x602fa8: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x602fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x602fac: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x602facu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x602fb0: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x602fb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x602fb4: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x602fb4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x602fb8: 0xe7b400c0  swc1        $f20, 0xC0($sp)
    ctx->pc = 0x602fb8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x602fbc: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x602fbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x602fc0: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x602fc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x602fc4: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x602fc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x602fc8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x602fc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x602fcc: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x602fccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x602fd0: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x602FD0u;
    SET_GPR_U32(ctx, 31, 0x602FD8u);
    ctx->pc = 0x602FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x602FD0u;
    // 0x602fd4: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x602FD0u, 0x602FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x602FD8u;
label_602fd8:
    // 0x602fd8: 0x104000fa  beqz        $v0, . + 4 + (0xFA << 2)
    ctx->pc = 0x602FD8u;
    {
        const bool branch_taken_0x602fd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x602FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x602FD8u;
        // 0x602fdc: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x602fd8) {
            ctx->pc = 0x6033C4u;
            goto label_6033c4;
        }
    }
    ctx->pc = 0x602FE0u;
    // 0x602fe0: 0x8e82000c  lw          $v0, 0xC($s4)
    ctx->pc = 0x602fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x602fe4: 0x30420800  andi        $v0, $v0, 0x800
    ctx->pc = 0x602fe4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x602fe8: 0x544000f7  bnel        $v0, $zero, . + 4 + (0xF7 << 2)
    ctx->pc = 0x602FE8u;
    {
        const bool branch_taken_0x602fe8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x602fe8) {
            ctx->pc = 0x602FECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x602FE8u;
            // 0x602fec: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6033C8u;
            goto label_6033c8;
        }
    }
    ctx->pc = 0x602FF0u;
    // 0x602ff0: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x602FF0u;
    SET_GPR_U32(ctx, 31, 0x602FF8u);
    ctx->pc = 0x602FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x602FF0u;
    // 0x602ff4: 0x261101b0  addiu       $s1, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x602FF0u, 0x602FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x602FF8u;
label_602ff8:
    // 0x602ff8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x602ff8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x602ffc: 0x26b301b0  addiu       $s3, $s5, 0x1B0
    ctx->pc = 0x602ffcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 21), 432));
    // 0x603000: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x603000u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x603004: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x603004u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x603008: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x603008u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x60300c: 0x269201b0  addiu       $s2, $s4, 0x1B0
    ctx->pc = 0x60300cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    // 0x603010: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x603010u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x603014: 0x6ba20037  ldl         $v0, 0x37($sp)
    ctx->pc = 0x603014u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x603018: 0x6fa20030  ldr         $v0, 0x30($sp)
    ctx->pc = 0x603018u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x60301c: 0xb3a20027  sdl         $v0, 0x27($sp)
    ctx->pc = 0x60301cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x603020: 0xb7a20020  sdr         $v0, 0x20($sp)
    ctx->pc = 0x603020u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x603024: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x603024u;
    SET_GPR_U32(ctx, 31, 0x60302Cu);
    ctx->pc = 0x603028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x603024u;
    // 0x603028: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x603024u, 0x60302Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60302Cu;
label_60302c:
    // 0x60302c: 0x54400017  bnel        $v0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x60302Cu;
    {
        const bool branch_taken_0x60302c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x60302c) {
            ctx->pc = 0x603030u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60302Cu;
            // 0x603030: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60308Cu;
            goto label_60308c;
        }
    }
    ctx->pc = 0x603034u;
    // 0x603034: 0x92a20454  lbu         $v0, 0x454($s5)
    ctx->pc = 0x603034u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 1108)));
    // 0x603038: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x603038u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x60303c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x60303Cu;
    {
        const bool branch_taken_0x60303c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x603040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60303Cu;
        // 0x603040: 0xc7a10020  lwc1        $f1, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x60303c) {
            ctx->pc = 0x603088u;
            goto label_603088;
        }
    }
    ctx->pc = 0x603044u;
    // 0x603044: 0xc68001b0  lwc1        $f0, 0x1B0($s4)
    ctx->pc = 0x603044u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x603048: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x603048u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x60304c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x60304cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x603050: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x603050u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x603054: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x603054u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x603058: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x603058u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60305c: 0x0  nop
    ctx->pc = 0x60305cu;
    // NOP
    // 0x603060: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x603060u;
    {
        const bool branch_taken_0x603060 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x603064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x603060u;
        // 0x603064: 0xc7a00024  lwc1        $f0, 0x24($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x603060) {
            ctx->pc = 0x603088u;
            goto label_603088;
        }
    }
    ctx->pc = 0x603068u;
    // 0x603068: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x603068u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x60306c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x60306cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x603070: 0xc6420004  lwc1        $f2, 0x4($s2)
    ctx->pc = 0x603070u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x603074: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x603074u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x603078: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x603078u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60307c: 0x0  nop
    ctx->pc = 0x60307cu;
    // NOP
    // 0x603080: 0x450100d0  bc1t        . + 4 + (0xD0 << 2)
    ctx->pc = 0x603080u;
    {
        const bool branch_taken_0x603080 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x603084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x603080u;
        // 0x603084: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x603080) {
            ctx->pc = 0x6033C4u;
            goto label_6033c4;
        }
    }
    ctx->pc = 0x603088u;
label_603088:
    // 0x603088: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x603088u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_60308c:
    // 0x60308c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x60308cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x603090: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x603090u;
    SET_GPR_U32(ctx, 31, 0x603098u);
    ctx->pc = 0x603094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x603090u;
    // 0x603094: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x603090u, 0x603098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x603098u;
label_603098:
    // 0x603098: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x603098u;
    SET_GPR_U32(ctx, 31, 0x6030A0u);
    ctx->pc = 0x60309Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x603098u;
    // 0x60309c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x603098u, 0x6030A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6030A0u;
label_6030a0:
    // 0x6030a0: 0x460000c6  mov.s       $f3, $f0
    ctx->pc = 0x6030a0u;
    ctx->f[3] = FPU_MOV_S(ctx->f[0]);
    // 0x6030a4: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x6030a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x6030a8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6030a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6030ac: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x6030acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6030b0: 0xc6420004  lwc1        $f2, 0x4($s2)
    ctx->pc = 0x6030b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x6030b4: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x6030b4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x6030b8: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x6030b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x6030bc: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x6030bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x6030c0: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x6030c0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6030c4: 0x0  nop
    ctx->pc = 0x6030c4u;
    // NOP
    // 0x6030c8: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x6030C8u;
    {
        const bool branch_taken_0x6030c8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6030c8) {
            ctx->pc = 0x6030ECu;
            goto label_6030ec;
        }
    }
    ctx->pc = 0x6030D0u;
    // 0x6030d0: 0xc6600004  lwc1        $f0, 0x4($s3)
    ctx->pc = 0x6030d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6030d4: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x6030d4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6030d8: 0x0  nop
    ctx->pc = 0x6030d8u;
    // NOP
    // 0x6030dc: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x6030DCu;
    {
        const bool branch_taken_0x6030dc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6030dc) {
            ctx->pc = 0x6030ECu;
            goto label_6030ec;
        }
    }
    ctx->pc = 0x6030E4u;
    // 0x6030e4: 0x3c014090  lui         $at, 0x4090
    ctx->pc = 0x6030e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16528 << 16));
    // 0x6030e8: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x6030e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
label_6030ec:
    // 0x6030ec: 0x0  nop
    ctx->pc = 0x6030ecu;
    // NOP
    // 0x6030f0: 0x46041834  c.lt.s      $f3, $f4
    ctx->pc = 0x6030f0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6030f4: 0x0  nop
    ctx->pc = 0x6030f4u;
    // NOP
    // 0x6030f8: 0x450000b1  bc1f        . + 4 + (0xB1 << 2)
    ctx->pc = 0x6030F8u;
    {
        const bool branch_taken_0x6030f8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6030FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6030F8u;
        // 0x6030fc: 0xc7ac0004  lwc1        $f12, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6030f8) {
            ctx->pc = 0x6033C0u;
            goto label_6033c0;
        }
    }
    ctx->pc = 0x603100u;
    // 0x603100: 0x3c014220  lui         $at, 0x4220
    ctx->pc = 0x603100u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16928 << 16));
    // 0x603104: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x603104u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x603108: 0x46001d06  mov.s       $f20, $f3
    ctx->pc = 0x603108u;
    ctx->f[20] = FPU_MOV_S(ctx->f[3]);
    // 0x60310c: 0xc7ad0000  lwc1        $f13, 0x0($sp)
    ctx->pc = 0x60310cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x603110: 0x4600a529  min.s       $f20, $f20, $f0
    ctx->pc = 0x603110u;
    ctx->f[20] = std::min(ctx->f[20], ctx->f[0]);
    // 0x603114: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x603114u;
    SET_GPR_U32(ctx, 31, 0x60311Cu);
    ctx->pc = 0x603118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x603114u;
    // 0x603118: 0x46140501  sub.s       $f20, $f0, $f20 (Delay Slot)
    ctx->f[20] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x603114u, 0x60311Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60311Cu;
label_60311c:
    // 0x60311c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x60311cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x603120: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x603120u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x603124: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x603124u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x603128: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x603128u;
    SET_GPR_U32(ctx, 31, 0x603130u);
    ctx->pc = 0x60312Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x603128u;
    // 0x60312c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x603128u, 0x603130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x603130u;
label_603130:
    // 0x603130: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x603130u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x603134: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x603134u;
    SET_GPR_U32(ctx, 31, 0x60313Cu);
    ctx->pc = 0x603138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x603134u;
    // 0x603138: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x603134u, 0x60313Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60313Cu;
label_60313c:
    // 0x60313c: 0x8e450018  lw          $a1, 0x18($s2)
    ctx->pc = 0x60313cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x603140: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x603140u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x603144: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x603144u;
    SET_GPR_U32(ctx, 31, 0x60314Cu);
    ctx->pc = 0x603148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x603144u;
    // 0x603148: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x603144u, 0x60314Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60314Cu;
label_60314c:
    // 0x60314c: 0x3c03005f  lui         $v1, 0x5F
    ctx->pc = 0x60314cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)95 << 16));
    // 0x603150: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x603150u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x603154: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x603154u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x603158: 0x1460001f  bnez        $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x603158u;
    {
        const bool branch_taken_0x603158 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x60315Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x603158u;
        // 0x60315c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x603158) {
            ctx->pc = 0x6031D8u;
            goto label_6031d8;
        }
    }
    ctx->pc = 0x603160u;
    // 0x603160: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x603160u;
    SET_GPR_U32(ctx, 31, 0x603168u);
    ctx->pc = 0x603164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x603160u;
    // 0x603164: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x603160u, 0x603168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x603168u;
label_603168:
    // 0x603168: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x603168u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60316c: 0x3c02000e  lui         $v0, 0xE
    ctx->pc = 0x60316cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14 << 16));
    // 0x603170: 0x344238e3  ori         $v0, $v0, 0x38E3
    ctx->pc = 0x603170u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14563);
    // 0x603174: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x603174u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x603178: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x603178u;
    {
        const bool branch_taken_0x603178 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60317Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x603178u;
        // 0x60317c: 0x3c020055  lui         $v0, 0x55 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)85 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x603178) {
            ctx->pc = 0x6031D8u;
            goto label_6031d8;
        }
    }
    ctx->pc = 0x603180u;
    // 0x603180: 0x34425554  ori         $v0, $v0, 0x5554
    ctx->pc = 0x603180u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21844);
    // 0x603184: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x603184u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x603188: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x603188u;
    {
        const bool branch_taken_0x603188 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60318Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x603188u;
        // 0x60318c: 0x3c05ff80  lui         $a1, 0xFF80 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65408 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x603188) {
            ctx->pc = 0x6031A8u;
            goto label_6031a8;
        }
    }
    ctx->pc = 0x603190u;
    // 0x603190: 0xc6410004  lwc1        $f1, 0x4($s2)
    ctx->pc = 0x603190u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x603194: 0xc6600004  lwc1        $f0, 0x4($s3)
    ctx->pc = 0x603194u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x603198: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x603198u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60319c: 0x0  nop
    ctx->pc = 0x60319cu;
    // NOP
    // 0x6031a0: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x6031A0u;
    {
        const bool branch_taken_0x6031a0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6031a0) {
            ctx->pc = 0x6031D8u;
            goto label_6031d8;
        }
    }
    ctx->pc = 0x6031A8u;
label_6031a8:
    // 0x6031a8: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x6031a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x6031ac: 0x8e640018  lw          $a0, 0x18($s3)
    ctx->pc = 0x6031acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x6031b0: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x6031b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x6031b4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6031b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6031b8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x6031B8u;
    SET_GPR_U32(ctx, 31, 0x6031C0u);
    ctx->pc = 0x6031BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6031B8u;
    // 0x6031bc: 0xa22824  and         $a1, $a1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x6031B8u, 0x6031C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6031C0u;
label_6031c0:
    // 0x6031c0: 0x227c2  srl         $a0, $v0, 31
    ctx->pc = 0x6031c0u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x6031c4: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x6031c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6031c8: 0xc1f0e06  jal         func_7C3818
    ctx->pc = 0x6031C8u;
    SET_GPR_U32(ctx, 31, 0x6031D0u);
    ctx->pc = 0x6031CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6031C8u;
    // 0x6031cc: 0x42043  sra         $a0, $a0, 1 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3818u, 0x6031C8u, 0x6031D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6031D0u;
label_6031d0:
    // 0x6031d0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6031D0u;
    {
        const bool branch_taken_0x6031d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6031D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6031D0u;
        // 0x6031d4: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6031d0) {
            ctx->pc = 0x6031DCu;
            goto label_6031dc;
        }
    }
    ctx->pc = 0x6031D8u;
label_6031d8:
    // 0x6031d8: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x6031d8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_6031dc:
    // 0x6031dc: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x6031dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x6031e0: 0x8ea20260  lw          $v0, 0x260($s5)
    ctx->pc = 0x6031e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 608)));
    // 0x6031e4: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6031E4u;
    {
        const bool branch_taken_0x6031e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x6031e4) {
            ctx->pc = 0x603200u;
            goto label_603200;
        }
    }
    ctx->pc = 0x6031ECu;
    // 0x6031ec: 0x3c013f8c  lui         $at, 0x3F8C
    ctx->pc = 0x6031ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16268 << 16));
    // 0x6031f0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x6031f0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x6031f4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6031f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6031f8: 0x0  nop
    ctx->pc = 0x6031f8u;
    // NOP
    // 0x6031fc: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x6031fcu;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_603200:
    // 0x603200: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x603200u;
    SET_GPR_U32(ctx, 31, 0x603208u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x603200u, 0x603208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x603208u;
label_603208:
    // 0x603208: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x603208u;
    {
        const bool branch_taken_0x603208 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x603208) {
            ctx->pc = 0x6032A4u;
            goto label_6032a4;
        }
    }
    ctx->pc = 0x603210u;
    // 0x603210: 0xc16dc08  jal         func_5B7020
    ctx->pc = 0x603210u;
    SET_GPR_U32(ctx, 31, 0x603218u);
    ctx->pc = 0x5B7020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7020u, 0x603210u, 0x603218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x603218u;
label_603218:
    // 0x603218: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x603218u;
    SET_GPR_U32(ctx, 31, 0x603220u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x603218u, 0x603220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x603220u;
label_603220:
    // 0x603220: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x603220u;
    {
        const bool branch_taken_0x603220 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x603220) {
            ctx->pc = 0x603254u;
            goto label_603254;
        }
    }
    ctx->pc = 0x603228u;
    // 0x603228: 0xc16dc04  jal         func_5B7010
    ctx->pc = 0x603228u;
    SET_GPR_U32(ctx, 31, 0x603230u);
    ctx->pc = 0x5B7010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7010u, 0x603228u, 0x603230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x603230u;
label_603230:
    // 0x603230: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x603230u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x603234: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x603234u;
    {
        const bool branch_taken_0x603234 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x603234) {
            ctx->pc = 0x603254u;
            goto label_603254;
        }
    }
    ctx->pc = 0x60323Cu;
    // 0x60323c: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x60323cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x603240: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x603240u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x603244: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x603244u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x603248: 0x0  nop
    ctx->pc = 0x603248u;
    // NOP
    // 0x60324c: 0x45010010  bc1t        . + 4 + (0x10 << 2)
    ctx->pc = 0x60324Cu;
    {
        const bool branch_taken_0x60324c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x60324c) {
            ctx->pc = 0x603290u;
            goto label_603290;
        }
    }
    ctx->pc = 0x603254u;
label_603254:
    // 0x603254: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x603254u;
    SET_GPR_U32(ctx, 31, 0x60325Cu);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x603254u, 0x60325Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60325Cu;
label_60325c:
    // 0x60325c: 0x10400059  beqz        $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x60325Cu;
    {
        const bool branch_taken_0x60325c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x603260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60325Cu;
        // 0x603260: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x60325c) {
            ctx->pc = 0x6033C4u;
            goto label_6033c4;
        }
    }
    ctx->pc = 0x603264u;
    // 0x603264: 0xc16dc04  jal         func_5B7010
    ctx->pc = 0x603264u;
    SET_GPR_U32(ctx, 31, 0x60326Cu);
    ctx->pc = 0x5B7010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7010u, 0x603264u, 0x60326Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60326Cu;
label_60326c:
    // 0x60326c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x60326cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x603270: 0x14400054  bnez        $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x603270u;
    {
        const bool branch_taken_0x603270 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x603274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x603270u;
        // 0x603274: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x603270) {
            ctx->pc = 0x6033C4u;
            goto label_6033c4;
        }
    }
    ctx->pc = 0x603278u;
    // 0x603278: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x603278u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x60327c: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x60327cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x603280: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x603280u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x603284: 0x0  nop
    ctx->pc = 0x603284u;
    // NOP
    // 0x603288: 0x4500004e  bc1f        . + 4 + (0x4E << 2)
    ctx->pc = 0x603288u;
    {
        const bool branch_taken_0x603288 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x60328Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x603288u;
        // 0x60328c: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x603288) {
            ctx->pc = 0x6033C4u;
            goto label_6033c4;
        }
    }
    ctx->pc = 0x603290u;
label_603290:
    // 0x603290: 0x3c013f8c  lui         $at, 0x3F8C
    ctx->pc = 0x603290u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16268 << 16));
    // 0x603294: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x603294u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x603298: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x603298u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60329c: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x60329Cu;
    {
        const bool branch_taken_0x60329c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6032A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60329Cu;
        // 0x6032a0: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x60329c) {
            ctx->pc = 0x6033C0u;
            goto label_6033c0;
        }
    }
    ctx->pc = 0x6032A4u;
label_6032a4:
    // 0x6032a4: 0xc147480  jal         func_51D200
    ctx->pc = 0x6032A4u;
    SET_GPR_U32(ctx, 31, 0x6032ACu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x6032A4u, 0x6032ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6032ACu;
label_6032ac:
    // 0x6032ac: 0x10400045  beqz        $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x6032ACu;
    {
        const bool branch_taken_0x6032ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6032B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6032ACu;
        // 0x6032b0: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6032ac) {
            ctx->pc = 0x6033C4u;
            goto label_6033c4;
        }
    }
    ctx->pc = 0x6032B4u;
    // 0x6032b4: 0xc147480  jal         func_51D200
    ctx->pc = 0x6032B4u;
    SET_GPR_U32(ctx, 31, 0x6032BCu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x6032B4u, 0x6032BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6032BCu;
label_6032bc:
    // 0x6032bc: 0x9043000d  lbu         $v1, 0xD($v0)
    ctx->pc = 0x6032bcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 13)));
    // 0x6032c0: 0x319fa  dsrl        $v1, $v1, 7
    ctx->pc = 0x6032c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> 7);
    // 0x6032c4: 0x1460003f  bnez        $v1, . + 4 + (0x3F << 2)
    ctx->pc = 0x6032C4u;
    {
        const bool branch_taken_0x6032c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6032C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6032C4u;
        // 0x6032c8: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6032c4) {
            ctx->pc = 0x6033C4u;
            goto label_6033c4;
        }
    }
    ctx->pc = 0x6032CCu;
    // 0x6032cc: 0x8f849b88  lw          $a0, -0x6478($gp)
    ctx->pc = 0x6032ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941576)));
    // 0x6032d0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x6032d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6032d4: 0x9082005a  lbu         $v0, 0x5A($a0)
    ctx->pc = 0x6032d4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 90)));
    // 0x6032d8: 0x14430017  bne         $v0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x6032D8u;
    {
        const bool branch_taken_0x6032d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6032DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6032D8u;
        // 0x6032dc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6032d8) {
            ctx->pc = 0x603338u;
            goto label_603338;
        }
    }
    ctx->pc = 0x6032E0u;
    // 0x6032e0: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x6032e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6032e4: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x6032e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6032e8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x6032e8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6032ec: 0x0  nop
    ctx->pc = 0x6032ecu;
    // NOP
    // 0x6032f0: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x6032F0u;
    {
        const bool branch_taken_0x6032f0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6032F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6032F0u;
        // 0x6032f4: 0x8f829b88  lw          $v0, -0x6478($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6032f0) {
            ctx->pc = 0x60333Cu;
            goto label_60333c;
        }
    }
    ctx->pc = 0x6032F8u;
    // 0x6032f8: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x6032F8u;
    SET_GPR_U32(ctx, 31, 0x603300u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x6032F8u, 0x603300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x603300u;
label_603300:
    // 0x603300: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x603300u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x603304: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x603304u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x603308: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x603308u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x60330c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x60330cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x603310: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x603310u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x603314: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x603314u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x603318: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x603318u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x60331c: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x60331cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x603320: 0xc6610000  lwc1        $f1, 0x0($s3)
    ctx->pc = 0x603320u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x603324: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x603324u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x603328: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x603328u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60332c: 0x0  nop
    ctx->pc = 0x60332cu;
    // NOP
    // 0x603330: 0x4503001c  bc1tl       . + 4 + (0x1C << 2)
    ctx->pc = 0x603330u;
    {
        const bool branch_taken_0x603330 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x603330) {
            ctx->pc = 0x603334u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x603330u;
            // 0x603334: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6033A4u;
            goto label_6033a4;
        }
    }
    ctx->pc = 0x603338u;
label_603338:
    // 0x603338: 0x8f829b88  lw          $v0, -0x6478($gp)
    ctx->pc = 0x603338u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941576)));
label_60333c:
    // 0x60333c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x60333cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x603340: 0x9043005a  lbu         $v1, 0x5A($v0)
    ctx->pc = 0x603340u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 90)));
    // 0x603344: 0x14640017  bne         $v1, $a0, . + 4 + (0x17 << 2)
    ctx->pc = 0x603344u;
    {
        const bool branch_taken_0x603344 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x603344) {
            ctx->pc = 0x6033A4u;
            goto label_6033a4;
        }
    }
    ctx->pc = 0x60334Cu;
    // 0x60334c: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x60334cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x603350: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x603350u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x603354: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x603354u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x603358: 0x0  nop
    ctx->pc = 0x603358u;
    // NOP
    // 0x60335c: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x60335Cu;
    {
        const bool branch_taken_0x60335c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x60335c) {
            ctx->pc = 0x6033A4u;
            goto label_6033a4;
        }
    }
    ctx->pc = 0x603364u;
    // 0x603364: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x603364u;
    SET_GPR_U32(ctx, 31, 0x60336Cu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x603364u, 0x60336Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60336Cu;
label_60336c:
    // 0x60336c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x60336cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x603370: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x603370u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x603374: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x603374u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x603378: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x603378u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x60337c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x60337cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x603380: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x603380u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x603384: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x603384u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x603388: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x603388u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60338c: 0xc6610000  lwc1        $f1, 0x0($s3)
    ctx->pc = 0x60338cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x603390: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x603390u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x603394: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x603394u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x603398: 0x0  nop
    ctx->pc = 0x603398u;
    // NOP
    // 0x60339c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x60339Cu;
    {
        const bool branch_taken_0x60339c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x60339c) {
            ctx->pc = 0x6033A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60339Cu;
            // 0x6033a0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6033A4u;
            goto label_6033a4;
        }
    }
    ctx->pc = 0x6033A4u;
label_6033a4:
    // 0x6033a4: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6033A4u;
    {
        const bool branch_taken_0x6033a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6033A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6033A4u;
        // 0x6033a8: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6033a4) {
            ctx->pc = 0x6033C4u;
            goto label_6033c4;
        }
    }
    ctx->pc = 0x6033ACu;
    // 0x6033ac: 0x3c013f99  lui         $at, 0x3F99
    ctx->pc = 0x6033acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16281 << 16));
    // 0x6033b0: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x6033b0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x6033b4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6033b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6033b8: 0x0  nop
    ctx->pc = 0x6033b8u;
    // NOP
    // 0x6033bc: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x6033bcu;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_6033c0:
    // 0x6033c0: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x6033c0u;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
label_6033c4:
    // 0x6033c4: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x6033c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_6033c8:
    // 0x6033c8: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x6033c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6033cc: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x6033ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6033d0: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x6033d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6033d4: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x6033d4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6033d8: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x6033d8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6033dc: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x6033dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6033e0: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x6033e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x6033e4: 0x3e00008  jr          $ra
    ctx->pc = 0x6033E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6033E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6033E4u;
        // 0x6033e8: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6033E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6033ECu;
    // 0x6033ec: 0x0  nop
    ctx->pc = 0x6033ecu;
    // NOP
}
