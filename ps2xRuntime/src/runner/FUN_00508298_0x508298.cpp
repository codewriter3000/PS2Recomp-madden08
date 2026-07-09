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

// Function: FUN_00508298
// Address: 0x508298 - 0x508790
void FUN_00508298_0x508298(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00508298_0x508298");
#endif

    switch (ctx->pc) {
        case 0x5082fcu: goto label_5082fc;
        case 0x508320u: goto label_508320;
        case 0x50834cu: goto label_50834c;
        case 0x5083a0u: goto label_5083a0;
        case 0x5083e0u: goto label_5083e0;
        case 0x5083ecu: goto label_5083ec;
        case 0x50846cu: goto label_50846c;
        case 0x508498u: goto label_508498;
        case 0x5084a4u: goto label_5084a4;
        case 0x5084d8u: goto label_5084d8;
        case 0x5084e8u: goto label_5084e8;
        case 0x508510u: goto label_508510;
        case 0x508520u: goto label_508520;
        case 0x50853cu: goto label_50853c;
        case 0x50857cu: goto label_50857c;
        case 0x508584u: goto label_508584;
        case 0x5085b0u: goto label_5085b0;
        case 0x5085bcu: goto label_5085bc;
        case 0x5085ecu: goto label_5085ec;
        case 0x50860cu: goto label_50860c;
        case 0x50866cu: goto label_50866c;
        case 0x508680u: goto label_508680;
        case 0x508734u: goto label_508734;
        case 0x508744u: goto label_508744;
        default: break;
    }

    ctx->pc = 0x508298u;

    // 0x508298: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x508298u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x50829c: 0x3c06002a  lui         $a2, 0x2A
    ctx->pc = 0x50829cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)42 << 16));
    // 0x5082a0: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x5082a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x5082a4: 0x34c6aaaa  ori         $a2, $a2, 0xAAAA
    ctx->pc = 0x5082a4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)43690);
    // 0x5082a8: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x5082a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x5082ac: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x5082acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x5082b0: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x5082b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x5082b4: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x5082b4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5082b8: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x5082b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x5082bc: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x5082bcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5082c0: 0xe7b400e0  swc1        $f20, 0xE0($sp)
    ctx->pc = 0x5082c0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x5082c4: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x5082c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x5082c8: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x5082c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x5082cc: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x5082ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x5082d0: 0x26b201b0  addiu       $s2, $s5, 0x1B0
    ctx->pc = 0x5082d0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), 432));
    // 0x5082d4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x5082d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x5082d8: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x5082d8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5082dc: 0x3c014060  lui         $at, 0x4060
    ctx->pc = 0x5082dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16480 << 16));
    // 0x5082e0: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5082e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5082e4: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x5082e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x5082e8: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x5082e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x5082ec: 0x8ea701c8  lw          $a3, 0x1C8($s5)
    ctx->pc = 0x5082ecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 456)));
    // 0x5082f0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x5082f0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x5082f4: 0xc18bd94  jal         func_62F650
    ctx->pc = 0x5082F4u;
    SET_GPR_U32(ctx, 31, 0x5082FCu);
    ctx->pc = 0x5082F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5082F4u;
    // 0x5082f8: 0x8e910014  lw          $s1, 0x14($s4) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62F650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62F650u, 0x5082F4u, 0x5082FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5082FCu;
label_5082fc:
    // 0x5082fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5082fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x508300: 0x12000118  beqz        $s0, . + 4 + (0x118 << 2)
    ctx->pc = 0x508300u;
    {
        const bool branch_taken_0x508300 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x508304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x508300u;
        // 0x508304: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x508300) {
            ctx->pc = 0x508764u;
            goto label_508764;
        }
    }
    ctx->pc = 0x508308u;
    // 0x508308: 0x92030001  lbu         $v1, 0x1($s0)
    ctx->pc = 0x508308u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x50830c: 0x92a20001  lbu         $v0, 0x1($s5)
    ctx->pc = 0x50830cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 1)));
    // 0x508310: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x508310u;
    {
        const bool branch_taken_0x508310 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x508314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x508310u;
        // 0x508314: 0xc7a00050  lwc1        $f0, 0x50($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x508310) {
            ctx->pc = 0x508330u;
            goto label_508330;
        }
    }
    ctx->pc = 0x508318u;
    // 0x508318: 0xc181888  jal         func_606220
    ctx->pc = 0x508318u;
    SET_GPR_U32(ctx, 31, 0x508320u);
    ctx->pc = 0x50831Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x508318u;
    // 0x50831c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606220u, 0x508318u, 0x508320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508320u;
label_508320:
    // 0x508320: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x508320u;
    {
        const bool branch_taken_0x508320 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x508324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x508320u;
        // 0x508324: 0xc7a00050  lwc1        $f0, 0x50($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x508320) {
            ctx->pc = 0x508330u;
            goto label_508330;
        }
    }
    ctx->pc = 0x508328u;
    // 0x508328: 0x3c013fe0  lui         $at, 0x3FE0
    ctx->pc = 0x508328u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16352 << 16));
    // 0x50832c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x50832cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_508330:
    // 0x508330: 0x0  nop
    ctx->pc = 0x508330u;
    // NOP
    // 0x508334: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x508334u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x508338: 0x0  nop
    ctx->pc = 0x508338u;
    // NOP
    // 0x50833c: 0x45000109  bc1f        . + 4 + (0x109 << 2)
    ctx->pc = 0x50833Cu;
    {
        const bool branch_taken_0x50833c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x508340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50833Cu;
        // 0x508340: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50833c) {
            ctx->pc = 0x508764u;
            goto label_508764;
        }
    }
    ctx->pc = 0x508344u;
    // 0x508344: 0xc181888  jal         func_606220
    ctx->pc = 0x508344u;
    SET_GPR_U32(ctx, 31, 0x50834Cu);
    ctx->pc = 0x508348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x508344u;
    // 0x508348: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606220u, 0x508344u, 0x50834Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50834Cu;
label_50834c:
    // 0x50834c: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x50834Cu;
    {
        const bool branch_taken_0x50834c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x50834c) {
            ctx->pc = 0x508398u;
            goto label_508398;
        }
    }
    ctx->pc = 0x508354u;
    // 0x508354: 0x6a0201b7  ldl         $v0, 0x1B7($s0)
    ctx->pc = 0x508354u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 439); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x508358: 0x6e0201b0  ldr         $v0, 0x1B0($s0)
    ctx->pc = 0x508358u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 432); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x50835c: 0x8e0301b8  lw          $v1, 0x1B8($s0)
    ctx->pc = 0x50835cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 440)));
    // 0x508360: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x508360u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x508364: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x508364u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x508368: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x508368u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x50836c: 0xc60001d8  lwc1        $f0, 0x1D8($s0)
    ctx->pc = 0x50836cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 472)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x508370: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x508370u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x508374: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x508374u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x508378: 0xc7a20004  lwc1        $f2, 0x4($sp)
    ctx->pc = 0x508378u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x50837c: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x50837cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x508380: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x508380u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x508384: 0xc60001dc  lwc1        $f0, 0x1DC($s0)
    ctx->pc = 0x508384u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 476)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x508388: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x508388u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x50838c: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x50838cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x508390: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x508390u;
    {
        const bool branch_taken_0x508390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x508394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x508390u;
        // 0x508394: 0xe7a20004  swc1        $f2, 0x4($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x508390) {
            ctx->pc = 0x5083D0u;
            goto label_5083d0;
        }
    }
    ctx->pc = 0x508398u;
label_508398:
    // 0x508398: 0xc14df20  jal         func_537C80
    ctx->pc = 0x508398u;
    SET_GPR_U32(ctx, 31, 0x5083A0u);
    ctx->pc = 0x50839Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x508398u;
    // 0x50839c: 0x26040404  addiu       $a0, $s0, 0x404 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1028));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x508398u, 0x5083A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5083A0u;
label_5083a0:
    // 0x5083a0: 0xc44101b0  lwc1        $f1, 0x1B0($v0)
    ctx->pc = 0x5083a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5083a4: 0xc60001b0  lwc1        $f0, 0x1B0($s0)
    ctx->pc = 0x5083a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5083a8: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x5083a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x5083ac: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5083acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5083b0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x5083b0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x5083b4: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x5083b4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x5083b8: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x5083b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x5083bc: 0xc44101b4  lwc1        $f1, 0x1B4($v0)
    ctx->pc = 0x5083bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5083c0: 0xc60001b4  lwc1        $f0, 0x1B4($s0)
    ctx->pc = 0x5083c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5083c4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x5083c4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x5083c8: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x5083c8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x5083cc: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x5083ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_5083d0:
    // 0x5083d0: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x5083d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x5083d4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5083d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5083d8: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x5083D8u;
    SET_GPR_U32(ctx, 31, 0x5083E0u);
    ctx->pc = 0x5083DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5083D8u;
    // 0x5083dc: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x5083D8u, 0x5083E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5083E0u;
label_5083e0:
    // 0x5083e0: 0xc7ac0024  lwc1        $f12, 0x24($sp)
    ctx->pc = 0x5083e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5083e4: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5083E4u;
    SET_GPR_U32(ctx, 31, 0x5083ECu);
    ctx->pc = 0x5083E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5083E4u;
    // 0x5083e8: 0xc7ad0020  lwc1        $f13, 0x20($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5083E4u, 0x5083ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5083ECu;
label_5083ec:
    // 0x5083ec: 0xc7a20050  lwc1        $f2, 0x50($sp)
    ctx->pc = 0x5083ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5083f0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x5083f0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5083f4: 0x3c013e92  lui         $at, 0x3E92
    ctx->pc = 0x5083f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16018 << 16));
    // 0x5083f8: 0x34214925  ori         $at, $at, 0x4925
    ctx->pc = 0x5083f8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)18725);
    // 0x5083fc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5083fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x508400: 0x2403001a  addiu       $v1, $zero, 0x1A
    ctx->pc = 0x508400u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x508404: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x508404u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x508408: 0x46011502  mul.s       $f20, $f2, $f1
    ctx->pc = 0x508408u;
    ctx->f[20] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x50840c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x50840cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x508410: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x508410u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x508414: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x508414u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x508418: 0x8e510018  lw          $s1, 0x18($s2)
    ctx->pc = 0x508418u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x50841c: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x50841Cu;
    {
        const bool branch_taken_0x50841c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x508420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50841Cu;
        // 0x508420: 0x4600a529  min.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = std::min(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x50841c) {
            ctx->pc = 0x508444u;
            goto label_508444;
        }
    }
    ctx->pc = 0x508424u;
    // 0x508424: 0x2882001a  slti        $v0, $a0, 0x1A
    ctx->pc = 0x508424u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)26) ? 1 : 0);
    // 0x508428: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x508428u;
    {
        const bool branch_taken_0x508428 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50842Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x508428u;
        // 0x50842c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x508428) {
            ctx->pc = 0x508450u;
            goto label_508450;
        }
    }
    ctx->pc = 0x508430u;
    // 0x508430: 0x28820063  slti        $v0, $a0, 0x63
    ctx->pc = 0x508430u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)99) ? 1 : 0);
    // 0x508434: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x508434u;
    {
        const bool branch_taken_0x508434 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x508438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x508434u;
        // 0x508438: 0x28820060  slti        $v0, $a0, 0x60 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)96) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x508434) {
            ctx->pc = 0x50844Cu;
            goto label_50844c;
        }
    }
    ctx->pc = 0x50843Cu;
    // 0x50843c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x50843Cu;
    {
        const bool branch_taken_0x50843c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x508440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50843Cu;
        // 0x508440: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50843c) {
            ctx->pc = 0x508450u;
            goto label_508450;
        }
    }
    ctx->pc = 0x508444u;
label_508444:
    // 0x508444: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x508444u;
    {
        const bool branch_taken_0x508444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x508448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x508444u;
        // 0x508448: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x508444) {
            ctx->pc = 0x508450u;
            goto label_508450;
        }
    }
    ctx->pc = 0x50844Cu;
label_50844c:
    // 0x50844c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x50844cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_508450:
    // 0x508450: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x508450u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x508454: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x508454u;
    {
        const bool branch_taken_0x508454 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x508454) {
            ctx->pc = 0x5084A8u;
            goto label_5084a8;
        }
    }
    ctx->pc = 0x50845Cu;
    // 0x50845c: 0xc60001b0  lwc1        $f0, 0x1B0($s0)
    ctx->pc = 0x50845cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x508460: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x508460u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x508464: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x508464u;
    SET_GPR_U32(ctx, 31, 0x50846Cu);
    ctx->pc = 0x508468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x508464u;
    // 0x508468: 0xe7a00010  swc1        $f0, 0x10($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x508464u, 0x50846Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50846Cu;
label_50846c:
    // 0x50846c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x50846cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x508470: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x508470u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x508474: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x508474u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x508478: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x508478u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x50847c: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x50847cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x508480: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x508480u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x508484: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x508484u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x508488: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x508488u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50848c: 0xc7a00034  lwc1        $f0, 0x34($sp)
    ctx->pc = 0x50848cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x508490: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x508490u;
    SET_GPR_U32(ctx, 31, 0x508498u);
    ctx->pc = 0x508494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x508490u;
    // 0x508494: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x508490u, 0x508498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508498u;
label_508498:
    // 0x508498: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x508498u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x50849c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x50849Cu;
    SET_GPR_U32(ctx, 31, 0x5084A4u);
    ctx->pc = 0x5084A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50849Cu;
    // 0x5084a0: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x50849Cu, 0x5084A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5084A4u;
label_5084a4:
    // 0x5084a4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5084a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5084a8:
    // 0x5084a8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5084a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5084ac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5084acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5084b0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5084b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5084b4: 0x3c014a2a  lui         $at, 0x4A2A
    ctx->pc = 0x5084b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18986 << 16));
    // 0x5084b8: 0x3421aaa8  ori         $at, $at, 0xAAA8
    ctx->pc = 0x5084b8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43688);
    // 0x5084bc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5084bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5084c0: 0x46140001  sub.s       $f0, $f0, $f20
    ctx->pc = 0x5084c0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x5084c4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5084c4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5084c8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5084c8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5084cc: 0x44100800  mfc1        $s0, $f1
    ctx->pc = 0x5084ccu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x5084d0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5084D0u;
    SET_GPR_U32(ctx, 31, 0x5084D8u);
    ctx->pc = 0x5084D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5084D0u;
    // 0x5084d4: 0x8e450018  lw          $a1, 0x18($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5084D0u, 0x5084D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5084D8u;
label_5084d8:
    // 0x5084d8: 0x227c2  srl         $a0, $v0, 31
    ctx->pc = 0x5084d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x5084dc: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x5084dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x5084e0: 0xc1f0e06  jal         func_7C3818
    ctx->pc = 0x5084E0u;
    SET_GPR_U32(ctx, 31, 0x5084E8u);
    ctx->pc = 0x5084E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5084E0u;
    // 0x5084e4: 0x42043  sra         $a0, $a0, 1 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3818u, 0x5084E0u, 0x5084E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5084E8u;
label_5084e8:
    // 0x5084e8: 0x44900800  mtc1        $s0, $f1
    ctx->pc = 0x5084e8u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5084ec: 0x0  nop
    ctx->pc = 0x5084ecu;
    // NOP
    // 0x5084f0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5084f0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5084f4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5084f4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5084f8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5084f8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5084fc: 0x44100800  mfc1        $s0, $f1
    ctx->pc = 0x5084fcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x508500: 0x56c00038  bnel        $s6, $zero, . + 4 + (0x38 << 2)
    ctx->pc = 0x508500u;
    {
        const bool branch_taken_0x508500 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x508500) {
            ctx->pc = 0x508504u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x508500u;
            // 0x508504: 0x8e440018  lw          $a0, 0x18($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5085E4u;
            goto label_5085e4;
        }
    }
    ctx->pc = 0x508508u;
    // 0x508508: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x508508u;
    SET_GPR_U32(ctx, 31, 0x508510u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x508508u, 0x508510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508510u;
label_508510:
    // 0x508510: 0x10400034  beqz        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x508510u;
    {
        const bool branch_taken_0x508510 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x508514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x508510u;
        // 0x508514: 0x8e440018  lw          $a0, 0x18($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x508510) {
            ctx->pc = 0x5085E4u;
            goto label_5085e4;
        }
    }
    ctx->pc = 0x508518u;
    // 0x508518: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x508518u;
    SET_GPR_U32(ctx, 31, 0x508520u);
    ctx->pc = 0x50851Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x508518u;
    // 0x50851c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x508518u, 0x508520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508520u;
label_508520:
    // 0x508520: 0x3c03000e  lui         $v1, 0xE
    ctx->pc = 0x508520u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)14 << 16));
    // 0x508524: 0x346338e2  ori         $v1, $v1, 0x38E2
    ctx->pc = 0x508524u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)14562);
    // 0x508528: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x508528u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x50852c: 0x5460002d  bnel        $v1, $zero, . + 4 + (0x2D << 2)
    ctx->pc = 0x50852Cu;
    {
        const bool branch_taken_0x50852c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x50852c) {
            ctx->pc = 0x508530u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50852Cu;
            // 0x508530: 0x8e440018  lw          $a0, 0x18($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5085E4u;
            goto label_5085e4;
        }
    }
    ctx->pc = 0x508534u;
    // 0x508534: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x508534u;
    SET_GPR_U32(ctx, 31, 0x50853Cu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x508534u, 0x50853Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50853Cu;
label_50853c:
    // 0x50853c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x50853cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x508540: 0xc6410004  lwc1        $f1, 0x4($s2)
    ctx->pc = 0x508540u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x508544: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x508544u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x508548: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x508548u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x50854c: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x50854cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x508550: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x508550u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x508554: 0xc7a00034  lwc1        $f0, 0x34($sp)
    ctx->pc = 0x508554u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x508558: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x508558u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50855c: 0x0  nop
    ctx->pc = 0x50855cu;
    // NOP
    // 0x508560: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x508560u;
    {
        const bool branch_taken_0x508560 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x508564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x508560u;
        // 0x508564: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x508560) {
            ctx->pc = 0x50856Cu;
            goto label_50856c;
        }
    }
    ctx->pc = 0x508568u;
    // 0x508568: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x508568u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_50856c:
    // 0x50856c: 0x5060001d  beql        $v1, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x50856Cu;
    {
        const bool branch_taken_0x50856c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x50856c) {
            ctx->pc = 0x508570u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50856Cu;
            // 0x508570: 0x8e440018  lw          $a0, 0x18($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5085E4u;
            goto label_5085e4;
        }
    }
    ctx->pc = 0x508574u;
    // 0x508574: 0xc16dc08  jal         func_5B7020
    ctx->pc = 0x508574u;
    SET_GPR_U32(ctx, 31, 0x50857Cu);
    ctx->pc = 0x5B7020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7020u, 0x508574u, 0x50857Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50857Cu;
label_50857c:
    // 0x50857c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x50857Cu;
    SET_GPR_U32(ctx, 31, 0x508584u);
    ctx->pc = 0x508580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50857Cu;
    // 0x508580: 0xe7a00010  swc1        $f0, 0x10($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x50857Cu, 0x508584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508584u;
label_508584:
    // 0x508584: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x508584u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x508588: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x508588u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x50858c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x50858cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x508590: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x508590u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x508594: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x508594u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x508598: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x508598u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50859c: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x50859cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x5085a0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x5085a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5085a4: 0xc7a00044  lwc1        $f0, 0x44($sp)
    ctx->pc = 0x5085a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5085a8: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x5085A8u;
    SET_GPR_U32(ctx, 31, 0x5085B0u);
    ctx->pc = 0x5085ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5085A8u;
    // 0x5085ac: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x5085A8u, 0x5085B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5085B0u;
label_5085b0:
    // 0x5085b0: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x5085b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5085b4: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5085B4u;
    SET_GPR_U32(ctx, 31, 0x5085BCu);
    ctx->pc = 0x5085B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5085B4u;
    // 0x5085b8: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5085B4u, 0x5085BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5085BCu;
label_5085bc:
    // 0x5085bc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x5085bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5085c0: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x5085c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x5085c4: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x5085c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x5085c8: 0x2712023  subu        $a0, $s3, $s1
    ctx->pc = 0x5085c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
    // 0x5085cc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x5085ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x5085d0: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x5085d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x5085d4: 0x64182a  slt         $v1, $v1, $a0
    ctx->pc = 0x5085d4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x5085d8: 0x101023  negu        $v0, $s0
    ctx->pc = 0x5085d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 16)));
    // 0x5085dc: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x5085DCu;
    {
        const bool branch_taken_0x5085dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5085E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5085DCu;
        // 0x5085e0: 0x43800b  movn        $s0, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5085dc) {
            ctx->pc = 0x5086BCu;
            goto label_5086bc;
        }
    }
    ctx->pc = 0x5085E4u;
label_5085e4:
    // 0x5085e4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5085E4u;
    SET_GPR_U32(ctx, 31, 0x5085ECu);
    ctx->pc = 0x5085E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5085E4u;
    // 0x5085e8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5085E4u, 0x5085ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5085ECu;
label_5085ec:
    // 0x5085ec: 0x3c03000e  lui         $v1, 0xE
    ctx->pc = 0x5085ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)14 << 16));
    // 0x5085f0: 0x346338e2  ori         $v1, $v1, 0x38E2
    ctx->pc = 0x5085f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)14562);
    // 0x5085f4: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x5085f4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5085f8: 0x5060000a  beql        $v1, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x5085F8u;
    {
        const bool branch_taken_0x5085f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x5085f8) {
            ctx->pc = 0x5085FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5085F8u;
            // 0x5085fc: 0x8e820014  lw          $v0, 0x14($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x508624u;
            goto label_508624;
        }
    }
    ctx->pc = 0x508600u;
    // 0x508600: 0x8e440018  lw          $a0, 0x18($s2)
    ctx->pc = 0x508600u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x508604: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x508604u;
    SET_GPR_U32(ctx, 31, 0x50860Cu);
    ctx->pc = 0x508608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x508604u;
    // 0x508608: 0x3c0500c0  lui         $a1, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)192 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x508604u, 0x50860Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50860Cu;
label_50860c:
    // 0x50860c: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x50860cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x508610: 0x3463e38d  ori         $v1, $v1, 0xE38D
    ctx->pc = 0x508610u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)58253);
    // 0x508614: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x508614u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x508618: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x508618u;
    {
        const bool branch_taken_0x508618 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x50861Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x508618u;
        // 0x50861c: 0x3c0200ff  lui         $v0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x508618) {
            ctx->pc = 0x508644u;
            goto label_508644;
        }
    }
    ctx->pc = 0x508620u;
    // 0x508620: 0x8e820014  lw          $v0, 0x14($s4)
    ctx->pc = 0x508620u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_508624:
    // 0x508624: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x508624u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x508628: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x508628u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x50862c: 0x3c03007f  lui         $v1, 0x7F
    ctx->pc = 0x50862cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)127 << 16));
    // 0x508630: 0x2621023  subu        $v0, $s3, $v0
    ctx->pc = 0x508630u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x508634: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x508634u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x508638: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x508638u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x50863c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x50863Cu;
    {
        const bool branch_taken_0x50863c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x508640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50863Cu;
        // 0x508640: 0x62182a  slt         $v1, $v1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x50863c) {
            ctx->pc = 0x50865Cu;
            goto label_50865c;
        }
    }
    ctx->pc = 0x508644u;
label_508644:
    // 0x508644: 0x2712023  subu        $a0, $s3, $s1
    ctx->pc = 0x508644u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
    // 0x508648: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x508648u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x50864c: 0x3c03007f  lui         $v1, 0x7F
    ctx->pc = 0x50864cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)127 << 16));
    // 0x508650: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x508650u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x508654: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x508654u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x508658: 0x64182a  slt         $v1, $v1, $a0
    ctx->pc = 0x508658u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_50865c:
    // 0x50865c: 0x54600018  bnel        $v1, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x50865Cu;
    {
        const bool branch_taken_0x50865c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x50865c) {
            ctx->pc = 0x508660u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50865Cu;
            // 0x508660: 0x8e440018  lw          $a0, 0x18($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5086C0u;
            goto label_5086c0;
        }
    }
    ctx->pc = 0x508664u;
    // 0x508664: 0xc181624  jal         func_605890
    ctx->pc = 0x508664u;
    SET_GPR_U32(ctx, 31, 0x50866Cu);
    ctx->pc = 0x605890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605890u, 0x508664u, 0x50866Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50866Cu;
label_50866c:
    // 0x50866c: 0x2c42003d  sltiu       $v0, $v0, 0x3D
    ctx->pc = 0x50866cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)61) ? 1 : 0);
    // 0x508670: 0x50400012  beql        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x508670u;
    {
        const bool branch_taken_0x508670 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x508670) {
            ctx->pc = 0x508674u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x508670u;
            // 0x508674: 0x108023  negu        $s0, $s0 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5086BCu;
            goto label_5086bc;
        }
    }
    ctx->pc = 0x508678u;
    // 0x508678: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x508678u;
    SET_GPR_U32(ctx, 31, 0x508680u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x508678u, 0x508680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508680u;
label_508680:
    // 0x508680: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x508680u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x508684: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x508684u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x508688: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x508688u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x50868c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x50868cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x508690: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x508690u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x508694: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x508694u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x508698: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x508698u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50869c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x50869cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5086a0: 0x0  nop
    ctx->pc = 0x5086a0u;
    // NOP
    // 0x5086a4: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x5086A4u;
    {
        const bool branch_taken_0x5086a4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5086A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5086A4u;
        // 0x5086a8: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5086a4) {
            ctx->pc = 0x5086B0u;
            goto label_5086b0;
        }
    }
    ctx->pc = 0x5086ACu;
    // 0x5086ac: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x5086acu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5086b0:
    // 0x5086b0: 0x50600003  beql        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x5086B0u;
    {
        const bool branch_taken_0x5086b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x5086b0) {
            ctx->pc = 0x5086B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5086B0u;
            // 0x5086b4: 0x8e440018  lw          $a0, 0x18($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5086C0u;
            goto label_5086c0;
        }
    }
    ctx->pc = 0x5086B8u;
    // 0x5086b8: 0x108023  negu        $s0, $s0
    ctx->pc = 0x5086b8u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 16)));
label_5086bc:
    // 0x5086bc: 0x8e440018  lw          $a0, 0x18($s2)
    ctx->pc = 0x5086bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_5086c0:
    // 0x5086c0: 0x3c0600ff  lui         $a2, 0xFF
    ctx->pc = 0x5086c0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)255 << 16));
    // 0x5086c4: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x5086c4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x5086c8: 0x3c05007f  lui         $a1, 0x7F
    ctx->pc = 0x5086c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)127 << 16));
    // 0x5086cc: 0x901021  addu        $v0, $a0, $s0
    ctx->pc = 0x5086ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x5086d0: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x5086d0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x5086d4: 0x468824  and         $s1, $v0, $a2
    ctx->pc = 0x5086d4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x5086d8: 0x2241823  subu        $v1, $s1, $a0
    ctx->pc = 0x5086d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x5086dc: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x5086dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
    // 0x5086e0: 0xa3102a  slt         $v0, $a1, $v1
    ctx->pc = 0x5086e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x5086e4: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x5086E4u;
    {
        const bool branch_taken_0x5086e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5086e4) {
            ctx->pc = 0x5086E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5086E4u;
            // 0x5086e8: 0x3c050080  lui         $a1, 0x80 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x508704u;
            goto label_508704;
        }
    }
    ctx->pc = 0x5086ECu;
    // 0x5086ec: 0x8e820014  lw          $v0, 0x14($s4)
    ctx->pc = 0x5086ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x5086f0: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x5086f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5086f4: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x5086f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x5086f8: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x5086f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5086fc: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5086FCu;
    {
        const bool branch_taken_0x5086fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x508700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5086FCu;
        // 0x508700: 0x3c050080  lui         $a1, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5086fc) {
            ctx->pc = 0x508728u;
            goto label_508728;
        }
    }
    ctx->pc = 0x508704u;
label_508704:
    // 0x508704: 0xa3102a  slt         $v0, $a1, $v1
    ctx->pc = 0x508704u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x508708: 0x50400015  beql        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x508708u;
    {
        const bool branch_taken_0x508708 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x508708) {
            ctx->pc = 0x50870Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x508708u;
            // 0x50870c: 0xa2a00215  sb          $zero, 0x215($s5) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 21), 533), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x508760u;
            goto label_508760;
        }
    }
    ctx->pc = 0x508710u;
    // 0x508710: 0x8e820014  lw          $v0, 0x14($s4)
    ctx->pc = 0x508710u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x508714: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x508714u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x508718: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x508718u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x50871c: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x50871cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x508720: 0x5040000f  beql        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x508720u;
    {
        const bool branch_taken_0x508720 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x508720) {
            ctx->pc = 0x508724u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x508720u;
            // 0x508724: 0xa2a00215  sb          $zero, 0x215($s5) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 21), 533), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x508760u;
            goto label_508760;
        }
    }
    ctx->pc = 0x508728u;
label_508728:
    // 0x508728: 0x8e840014  lw          $a0, 0x14($s4)
    ctx->pc = 0x508728u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x50872c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50872Cu;
    SET_GPR_U32(ctx, 31, 0x508734u);
    ctx->pc = 0x508730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50872Cu;
    // 0x508730: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50872Cu, 0x508734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508734u;
label_508734:
    // 0x508734: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x508734u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x508738: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x508738u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50873c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50873Cu;
    SET_GPR_U32(ctx, 31, 0x508744u);
    ctx->pc = 0x508740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50873Cu;
    // 0x508740: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50873Cu, 0x508744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508744u;
label_508744:
    // 0x508744: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x508744u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x508748: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x508748u;
    {
        const bool branch_taken_0x508748 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50874Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x508748u;
        // 0x50874c: 0x3c0200ff  lui         $v0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x508748) {
            ctx->pc = 0x50875Cu;
            goto label_50875c;
        }
    }
    ctx->pc = 0x508750u;
    // 0x508750: 0x8e830014  lw          $v1, 0x14($s4)
    ctx->pc = 0x508750u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x508754: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x508754u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x508758: 0x628824  and         $s1, $v1, $v0
    ctx->pc = 0x508758u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_50875c:
    // 0x50875c: 0xa2a00215  sb          $zero, 0x215($s5)
    ctx->pc = 0x50875cu;
    WRITE8(ADD32(GPR_U32(ctx, 21), 533), (uint8_t)GPR_U32(ctx, 0));
label_508760:
    // 0x508760: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x508760u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_508764:
    // 0x508764: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x508764u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x508768: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x508768u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x50876c: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x50876cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x508770: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x508770u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x508774: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x508774u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x508778: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x508778u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x50877c: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x50877cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x508780: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x508780u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x508784: 0xc7b400e0  lwc1        $f20, 0xE0($sp)
    ctx->pc = 0x508784u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x508788: 0x3e00008  jr          $ra
    ctx->pc = 0x508788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x50878Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x508788u;
        // 0x50878c: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x508788u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x508790u;
}
