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

// Function: FUN_004e8190
// Address: 0x4e8190 - 0x4e8400
void FUN_004e8190_0x4e8190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004e8190_0x4e8190");
#endif

    switch (ctx->pc) {
        case 0x4e81e4u: goto label_4e81e4;
        case 0x4e8234u: goto label_4e8234;
        case 0x4e8254u: goto label_4e8254;
        case 0x4e82acu: goto label_4e82ac;
        case 0x4e82c4u: goto label_4e82c4;
        case 0x4e82dcu: goto label_4e82dc;
        case 0x4e8300u: goto label_4e8300;
        case 0x4e8310u: goto label_4e8310;
        case 0x4e8318u: goto label_4e8318;
        case 0x4e8330u: goto label_4e8330;
        case 0x4e8358u: goto label_4e8358;
        case 0x4e8360u: goto label_4e8360;
        case 0x4e8378u: goto label_4e8378;
        case 0x4e8380u: goto label_4e8380;
        case 0x4e8394u: goto label_4e8394;
        case 0x4e83a8u: goto label_4e83a8;
        case 0x4e83b0u: goto label_4e83b0;
        case 0x4e83c8u: goto label_4e83c8;
        case 0x4e83d0u: goto label_4e83d0;
        default: break;
    }

    ctx->pc = 0x4e8190u;

    // 0x4e8190: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x4e8190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x4e8194: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x4e8194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x4e8198: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x4e8198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x4e819c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x4e819cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e81a0: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x4e81a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x4e81a4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4e81a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e81a8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x4e81a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x4e81ac: 0x26330150  addiu       $s3, $s1, 0x150
    ctx->pc = 0x4e81acu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x4e81b0: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x4e81b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x4e81b4: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x4e81b4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e81b8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x4e81b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x4e81bc: 0xe7b40090  swc1        $f20, 0x90($sp)
    ctx->pc = 0x4e81bcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x4e81c0: 0x96220150  lhu         $v0, 0x150($s1)
    ctx->pc = 0x4e81c0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x4e81c4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x4e81c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4e81c8: 0x21c00  sll         $v1, $v0, 16
    ctx->pc = 0x4e81c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x4e81cc: 0x1c600083  bgtz        $v1, . + 4 + (0x83 << 2)
    ctx->pc = 0x4E81CCu;
    {
        const bool branch_taken_0x4e81cc = (GPR_S32(ctx, 3) > 0);
        ctx->pc = 0x4E81D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E81CCu;
        // 0x4e81d0: 0xa6220150  sh          $v0, 0x150($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 336), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e81cc) {
            ctx->pc = 0x4E83DCu;
            goto label_4e83dc;
        }
    }
    ctx->pc = 0x4E81D4u;
    // 0x4e81d4: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x4e81d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4e81d8: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x4e81d8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4e81dc: 0xc13a032  jal         func_4E80C8
    ctx->pc = 0x4E81DCu;
    SET_GPR_U32(ctx, 31, 0x4E81E4u);
    ctx->pc = 0x4E81E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E81DCu;
    // 0x4e81e0: 0x27a80024  addiu       $t0, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E80C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E80C8u, 0x4E81DCu, 0x4E81E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E81E4u;
label_4e81e4:
    // 0x4e81e4: 0x26320170  addiu       $s2, $s1, 0x170
    ctx->pc = 0x4e81e4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 368));
    // 0x4e81e8: 0x3c014334  lui         $at, 0x4334
    ctx->pc = 0x4e81e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17204 << 16));
    // 0x4e81ec: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e81ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e81f0: 0x3c01447a  lui         $at, 0x447A
    ctx->pc = 0x4e81f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17530 << 16));
    // 0x4e81f4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4e81f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4e81f8: 0xa6200150  sh          $zero, 0x150($s1)
    ctx->pc = 0x4e81f8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 336), (uint16_t)GPR_U32(ctx, 0));
    // 0x4e81fc: 0xe661002c  swc1        $f1, 0x2C($s3)
    ctx->pc = 0x4e81fcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 44), bits); }
    // 0x4e8200: 0xe6600028  swc1        $f0, 0x28($s3)
    ctx->pc = 0x4e8200u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 40), bits); }
    // 0x4e8204: 0xe6540004  swc1        $f20, 0x4($s2)
    ctx->pc = 0x4e8204u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x4e8208: 0xe6740020  swc1        $f20, 0x20($s3)
    ctx->pc = 0x4e8208u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 32), bits); }
    // 0x4e820c: 0x3c0133d6  lui         $at, 0x33D6
    ctx->pc = 0x4e820cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13270 << 16));
    // 0x4e8210: 0x3421bf95  ori         $at, $at, 0xBF95
    ctx->pc = 0x4e8210u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49045);
    // 0x4e8214: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4e8214u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4e8218: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x4e8218u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e821c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4e821cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e8220: 0x0  nop
    ctx->pc = 0x4e8220u;
    // NOP
    // 0x4e8224: 0x4502006e  bc1fl       . + 4 + (0x6E << 2)
    ctx->pc = 0x4E8224u;
    {
        const bool branch_taken_0x4e8224 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e8224) {
            ctx->pc = 0x4E8228u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E8224u;
            // 0x4e8228: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E83E0u;
            goto label_4e83e0;
        }
    }
    ctx->pc = 0x4E822Cu;
    // 0x4e822c: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x4E822Cu;
    SET_GPR_U32(ctx, 31, 0x4E8234u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x4E822Cu, 0x4E8234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E8234u;
label_4e8234:
    // 0x4e8234: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x4E8234u;
    {
        const bool branch_taken_0x4e8234 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E8238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E8234u;
        // 0x4e8238: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e8234) {
            ctx->pc = 0x4E82DCu;
            goto label_4e82dc;
        }
    }
    ctx->pc = 0x4E823Cu;
    // 0x4e823c: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x4e823cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4e8240: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4e8240u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4e8244: 0x54640026  bnel        $v1, $a0, . + 4 + (0x26 << 2)
    ctx->pc = 0x4E8244u;
    {
        const bool branch_taken_0x4e8244 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x4e8244) {
            ctx->pc = 0x4E8248u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E8244u;
            // 0x4e8248: 0xc6610028  lwc1        $f1, 0x28($s3) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E82E0u;
            goto label_4e82e0;
        }
    }
    ctx->pc = 0x4E824Cu;
    // 0x4e824c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4E824Cu;
    SET_GPR_U32(ctx, 31, 0x4E8254u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4E824Cu, 0x4E8254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E8254u;
label_4e8254:
    // 0x4e8254: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4e8254u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4e8258: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x4e8258u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e825c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4e825cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4e8260: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4e8260u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4e8264: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x4e8264u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x4e8268: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x4e8268u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x4e826c: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x4e826cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4e8270: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x4e8270u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4e8274: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x4e8274u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4e8278: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x4e8278u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4e827c: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x4e827cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x4e8280: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4e8280u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4e8284: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x4e8284u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e8288: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x4e8288u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x4e828c: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x4e828cu;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x4e8290: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x4e8290u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e8294: 0x0  nop
    ctx->pc = 0x4e8294u;
    // NOP
    // 0x4e8298: 0x45020011  bc1fl       . + 4 + (0x11 << 2)
    ctx->pc = 0x4E8298u;
    {
        const bool branch_taken_0x4e8298 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e8298) {
            ctx->pc = 0x4E829Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E8298u;
            // 0x4e829c: 0xc6610028  lwc1        $f1, 0x28($s3) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E82E0u;
            goto label_4e82e0;
        }
    }
    ctx->pc = 0x4E82A0u;
    // 0x4e82a0: 0xe6740028  swc1        $f20, 0x28($s3)
    ctx->pc = 0x4e82a0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 40), bits); }
    // 0x4e82a4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4E82A4u;
    SET_GPR_U32(ctx, 31, 0x4E82ACu);
    ctx->pc = 0x4E82A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E82A4u;
    // 0x4e82a8: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4E82A4u, 0x4E82ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E82ACu;
label_4e82ac:
    // 0x4e82ac: 0x16020007  bne         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4E82ACu;
    {
        const bool branch_taken_0x4e82ac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x4E82B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E82ACu;
        // 0x4e82b0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e82ac) {
            ctx->pc = 0x4E82CCu;
            goto label_4e82cc;
        }
    }
    ctx->pc = 0x4E82B4u;
    // 0x4e82b4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4e82b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4e82b8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4e82b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4e82bc: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x4E82BCu;
    SET_GPR_U32(ctx, 31, 0x4E82C4u);
    ctx->pc = 0x4E82C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E82BCu;
    // 0x4e82c0: 0x3c0500c0  lui         $a1, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)192 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x4E82BCu, 0x4E82C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E82C4u;
label_4e82c4:
    // 0x4e82c4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4E82C4u;
    {
        const bool branch_taken_0x4e82c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E82C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E82C4u;
        // 0x4e82c8: 0xc6610028  lwc1        $f1, 0x28($s3) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e82c4) {
            ctx->pc = 0x4E82E0u;
            goto label_4e82e0;
        }
    }
    ctx->pc = 0x4E82CCu;
label_4e82cc:
    // 0x4e82cc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4e82ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4e82d0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4e82d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4e82d4: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x4E82D4u;
    SET_GPR_U32(ctx, 31, 0x4E82DCu);
    ctx->pc = 0x4E82D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E82D4u;
    // 0x4e82d8: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x4E82D4u, 0x4E82DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E82DCu;
label_4e82dc:
    // 0x4e82dc: 0xc6610028  lwc1        $f1, 0x28($s3)
    ctx->pc = 0x4e82dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4e82e0:
    // 0x4e82e0: 0x3c014334  lui         $at, 0x4334
    ctx->pc = 0x4e82e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17204 << 16));
    // 0x4e82e4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e82e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e82e8: 0x0  nop
    ctx->pc = 0x4e82e8u;
    // NOP
    // 0x4e82ec: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x4e82ecu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e82f0: 0x0  nop
    ctx->pc = 0x4e82f0u;
    // NOP
    // 0x4e82f4: 0x45000039  bc1f        . + 4 + (0x39 << 2)
    ctx->pc = 0x4E82F4u;
    {
        const bool branch_taken_0x4e82f4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E82F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E82F4u;
        // 0x4e82f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e82f4) {
            ctx->pc = 0x4E83DCu;
            goto label_4e83dc;
        }
    }
    ctx->pc = 0x4E82FCu;
    // 0x4e82fc: 0x24930001  addiu       $s3, $a0, 0x1
    ctx->pc = 0x4e82fcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_4e8300:
    // 0x4e8300: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4e8300u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e8304: 0x309200ff  andi        $s2, $a0, 0xFF
    ctx->pc = 0x4e8304u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x4e8308: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4e8308u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e830c: 0x0  nop
    ctx->pc = 0x4e830cu;
    // NOP
label_4e8310:
    // 0x4e8310: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4E8310u;
    SET_GPR_U32(ctx, 31, 0x4E8318u);
    ctx->pc = 0x4E8314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E8310u;
    // 0x4e8314: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4E8310u, 0x4E8318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E8318u;
label_4e8318:
    // 0x4e8318: 0x10510005  beq         $v0, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4E8318u;
    {
        const bool branch_taken_0x4e8318 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x4E831Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E8318u;
        // 0x4e831c: 0xc7ac0020  lwc1        $f12, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e8318) {
            ctx->pc = 0x4E8330u;
            goto label_4e8330;
        }
    }
    ctx->pc = 0x4E8320u;
    // 0x4e8320: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4e8320u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e8324: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4e8324u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e8328: 0xc139f28  jal         func_4E7CA0
    ctx->pc = 0x4E8328u;
    SET_GPR_U32(ctx, 31, 0x4E8330u);
    ctx->pc = 0x4E832Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E8328u;
    // 0x4e832c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E7CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E7CA0u, 0x4E8328u, 0x4E8330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E8330u;
label_4e8330:
    // 0x4e8330: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x4e8330u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x4e8334: 0x2a02000b  slti        $v0, $s0, 0xB
    ctx->pc = 0x4e8334u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x4e8338: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x4E8338u;
    {
        const bool branch_taken_0x4e8338 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E833Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E8338u;
        // 0x4e833c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e8338) {
            ctx->pc = 0x4E8310u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4e8310;
        }
    }
    ctx->pc = 0x4E8340u;
    // 0x4e8340: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4e8340u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e8344: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x4e8344u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x4e8348: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x4E8348u;
    {
        const bool branch_taken_0x4e8348 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E834Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E8348u;
        // 0x4e834c: 0x24930001  addiu       $s3, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e8348) {
            ctx->pc = 0x4E8300u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4e8300;
        }
    }
    ctx->pc = 0x4E8350u;
    // 0x4e8350: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x4E8350u;
    {
        const bool branch_taken_0x4e8350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E8354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E8350u;
        // 0x4e8354: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e8350) {
            ctx->pc = 0x4E8378u;
            goto label_4e8378;
        }
    }
    ctx->pc = 0x4E8358u;
label_4e8358:
    // 0x4e8358: 0xc1532a8  jal         func_54CAA0
    ctx->pc = 0x4E8358u;
    SET_GPR_U32(ctx, 31, 0x4E8360u);
    ctx->pc = 0x4E835Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E8358u;
    // 0x4e835c: 0x3204ffff  andi        $a0, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x54CAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAA0u, 0x4E8358u, 0x4E8360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E8360u;
label_4e8360:
    // 0x4e8360: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x4e8360u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x4e8364: 0xc7ac0020  lwc1        $f12, 0x20($sp)
    ctx->pc = 0x4e8364u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4e8368: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4e8368u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e836c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4e836cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e8370: 0xc139f28  jal         func_4E7CA0
    ctx->pc = 0x4E8370u;
    SET_GPR_U32(ctx, 31, 0x4E8378u);
    ctx->pc = 0x4E8374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E8370u;
    // 0x4e8374: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E7CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E7CA0u, 0x4E8370u, 0x4E8378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E8378u;
label_4e8378:
    // 0x4e8378: 0xc1532b0  jal         func_54CAC0
    ctx->pc = 0x4E8378u;
    SET_GPR_U32(ctx, 31, 0x4E8380u);
    ctx->pc = 0x54CAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAC0u, 0x4E8378u, 0x4E8380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E8380u;
label_4e8380:
    // 0x4e8380: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x4e8380u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4e8384: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x4E8384u;
    {
        const bool branch_taken_0x4e8384 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4e8384) {
            ctx->pc = 0x4E8358u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4e8358;
        }
    }
    ctx->pc = 0x4E838Cu;
    // 0x4e838c: 0xc14e914  jal         func_53A450
    ctx->pc = 0x4E838Cu;
    SET_GPR_U32(ctx, 31, 0x4E8394u);
    ctx->pc = 0x53A450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A450u, 0x4E838Cu, 0x4E8394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E8394u;
label_4e8394:
    // 0x4e8394: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4E8394u;
    {
        const bool branch_taken_0x4e8394 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E8398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E8394u;
        // 0x4e8398: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e8394) {
            ctx->pc = 0x4E83DCu;
            goto label_4e83dc;
        }
    }
    ctx->pc = 0x4E839Cu;
    // 0x4e839c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4E839Cu;
    {
        const bool branch_taken_0x4e839c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e839c) {
            ctx->pc = 0x4E83C8u;
            goto label_4e83c8;
        }
    }
    ctx->pc = 0x4E83A4u;
    // 0x4e83a4: 0x0  nop
    ctx->pc = 0x4e83a4u;
    // NOP
label_4e83a8:
    // 0x4e83a8: 0xc14e90c  jal         func_53A430
    ctx->pc = 0x4E83A8u;
    SET_GPR_U32(ctx, 31, 0x4E83B0u);
    ctx->pc = 0x4E83ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E83A8u;
    // 0x4e83ac: 0x3204ffff  andi        $a0, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A430u, 0x4E83A8u, 0x4E83B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E83B0u;
label_4e83b0:
    // 0x4e83b0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x4e83b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x4e83b4: 0xc7ac0020  lwc1        $f12, 0x20($sp)
    ctx->pc = 0x4e83b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4e83b8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4e83b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e83bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4e83bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e83c0: 0xc139f28  jal         func_4E7CA0
    ctx->pc = 0x4E83C0u;
    SET_GPR_U32(ctx, 31, 0x4E83C8u);
    ctx->pc = 0x4E83C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E83C0u;
    // 0x4e83c4: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E7CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E7CA0u, 0x4E83C0u, 0x4E83C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E83C8u;
label_4e83c8:
    // 0x4e83c8: 0xc14e918  jal         func_53A460
    ctx->pc = 0x4E83C8u;
    SET_GPR_U32(ctx, 31, 0x4E83D0u);
    ctx->pc = 0x53A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A460u, 0x4E83C8u, 0x4E83D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E83D0u;
label_4e83d0:
    // 0x4e83d0: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x4e83d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4e83d4: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x4E83D4u;
    {
        const bool branch_taken_0x4e83d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4e83d4) {
            ctx->pc = 0x4E83A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4e83a8;
        }
    }
    ctx->pc = 0x4E83DCu;
label_4e83dc:
    // 0x4e83dc: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x4e83dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_4e83e0:
    // 0x4e83e0: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x4e83e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4e83e4: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x4e83e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4e83e8: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x4e83e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4e83ec: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x4e83ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4e83f0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x4e83f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4e83f4: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x4e83f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4e83f8: 0x3e00008  jr          $ra
    ctx->pc = 0x4E83F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E83FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E83F8u;
        // 0x4e83fc: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E83F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E8400u;
}
