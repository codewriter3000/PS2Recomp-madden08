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

// Function: sub_0051E2C0
// Address: 0x51e2c0 - 0x51e400
void sub_0051E2C0_0x51e2c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0051E2C0_0x51e2c0");
#endif

    switch (ctx->pc) {
        case 0x51e334u: goto label_51e334;
        case 0x51e378u: goto label_51e378;
        case 0x51e390u: goto label_51e390;
        case 0x51e3a0u: goto label_51e3a0;
        case 0x51e3b4u: goto label_51e3b4;
        case 0x51e3bcu: goto label_51e3bc;
        case 0x51e3d8u: goto label_51e3d8;
        default: break;
    }

    ctx->pc = 0x51e2c0u;

    // 0x51e2c0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x51e2c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x51e2c4: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x51e2c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x51e2c8: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x51e2c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x51e2cc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x51e2ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e2d0: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x51e2d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x51e2d4: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x51e2d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e2d8: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x51e2d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x51e2dc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x51e2dcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e2e0: 0xe7b400b0  swc1        $f20, 0xB0($sp)
    ctx->pc = 0x51e2e0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x51e2e4: 0x30d400ff  andi        $s4, $a2, 0xFF
    ctx->pc = 0x51e2e4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x51e2e8: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x51e2e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x51e2ec: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x51e2ecu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x51e2f0: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x51e2f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x51e2f4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x51e2f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e2f8: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x51e2f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x51e2fc: 0xc624000c  lwc1        $f4, 0xC($s1)
    ctx->pc = 0x51e2fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x51e300: 0x27a70041  addiu       $a3, $sp, 0x41
    ctx->pc = 0x51e300u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 65));
    // 0x51e304: 0xc6250010  lwc1        $f5, 0x10($s1)
    ctx->pc = 0x51e304u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x51e308: 0xc6230014  lwc1        $f3, 0x14($s1)
    ctx->pc = 0x51e308u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x51e30c: 0xc6220028  lwc1        $f2, 0x28($s1)
    ctx->pc = 0x51e30cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x51e310: 0xc621002c  lwc1        $f1, 0x2C($s1)
    ctx->pc = 0x51e310u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51e314: 0xc6200030  lwc1        $f0, 0x30($s1)
    ctx->pc = 0x51e314u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51e318: 0xe7a40000  swc1        $f4, 0x0($sp)
    ctx->pc = 0x51e318u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x51e31c: 0xe7a50004  swc1        $f5, 0x4($sp)
    ctx->pc = 0x51e31cu;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x51e320: 0xe7a30008  swc1        $f3, 0x8($sp)
    ctx->pc = 0x51e320u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x51e324: 0xe7a2000c  swc1        $f2, 0xC($sp)
    ctx->pc = 0x51e324u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x51e328: 0xe7a10010  swc1        $f1, 0x10($sp)
    ctx->pc = 0x51e328u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x51e32c: 0xc153fce  jal         func_54FF38
    ctx->pc = 0x51E32Cu;
    SET_GPR_U32(ctx, 31, 0x51E334u);
    ctx->pc = 0x51E330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51E32Cu;
    // 0x51e330: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x54FF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54FF38u, 0x51E32Cu, 0x51E334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51E334u;
label_51e334:
    // 0x51e334: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x51E334u;
    {
        const bool branch_taken_0x51e334 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51E338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51E334u;
        // 0x51e338: 0x93a20040  lbu         $v0, 0x40($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51e334) {
            ctx->pc = 0x51E3D8u;
            goto label_51e3d8;
        }
    }
    ctx->pc = 0x51E33Cu;
    // 0x51e33c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x51E33Cu;
    {
        const bool branch_taken_0x51e33c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51E340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51E33Cu;
        // 0x51e340: 0x26220028  addiu       $v0, $s1, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51e33c) {
            ctx->pc = 0x51E360u;
            goto label_51e360;
        }
    }
    ctx->pc = 0x51E344u;
    // 0x51e344: 0x252100b  movn        $v0, $s2, $s2
    ctx->pc = 0x51e344u;
    if (GPR_U64(ctx, 18) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 18));
    // 0x51e348: 0x68430007  ldl         $v1, 0x7($v0)
    ctx->pc = 0x51e348u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x51e34c: 0x6c430000  ldr         $v1, 0x0($v0)
    ctx->pc = 0x51e34cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x51e350: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x51e350u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x51e354: 0xb2230013  sdl         $v1, 0x13($s1)
    ctx->pc = 0x51e354u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 19); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x51e358: 0xb623000c  sdr         $v1, 0xC($s1)
    ctx->pc = 0x51e358u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 12); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x51e35c: 0xae240014  sw          $a0, 0x14($s1)
    ctx->pc = 0x51e35cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 4));
label_51e360:
    // 0x51e360: 0x12400007  beqz        $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x51E360u;
    {
        const bool branch_taken_0x51e360 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x51E364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51E360u;
        // 0x51e364: 0x27b00020  addiu       $s0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51e360) {
            ctx->pc = 0x51E380u;
            goto label_51e380;
        }
    }
    ctx->pc = 0x51E368u;
    // 0x51e368: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x51e368u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e36c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x51e36cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e370: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x51E370u;
    SET_GPR_U32(ctx, 31, 0x51E378u);
    ctx->pc = 0x51E374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51E370u;
    // 0x51e374: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x51E370u, 0x51E378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51E378u;
label_51e378:
    // 0x51e378: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x51E378u;
    {
        const bool branch_taken_0x51e378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51E37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51E378u;
        // 0x51e37c: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51e378) {
            ctx->pc = 0x51E394u;
            goto label_51e394;
        }
    }
    ctx->pc = 0x51E380u;
label_51e380:
    // 0x51e380: 0x2625000c  addiu       $a1, $s1, 0xC
    ctx->pc = 0x51e380u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x51e384: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x51e384u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e388: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x51E388u;
    SET_GPR_U32(ctx, 31, 0x51E390u);
    ctx->pc = 0x51E38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51E388u;
    // 0x51e38c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x51E388u, 0x51E390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51E390u;
label_51e390:
    // 0x51e390: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x51e390u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_51e394:
    // 0x51e394: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x51e394u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e398: 0xc1fcdc0  jal         func_7F3700
    ctx->pc = 0x51E398u;
    SET_GPR_U32(ctx, 31, 0x51E3A0u);
    ctx->pc = 0x51E39Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51E398u;
    // 0x51e39c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3700u, 0x51E398u, 0x51E3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51E3A0u;
label_51e3a0:
    // 0x51e3a0: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x51e3a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x51e3a4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x51e3a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e3a8: 0x2666000c  addiu       $a2, $s3, 0xC
    ctx->pc = 0x51e3a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 12));
    // 0x51e3ac: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x51E3ACu;
    SET_GPR_U32(ctx, 31, 0x51E3B4u);
    ctx->pc = 0x51E3B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51E3ACu;
    // 0x51e3b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x51E3ACu, 0x51E3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51E3B4u;
label_51e3b4:
    // 0x51e3b4: 0xc147dd0  jal         func_51F740
    ctx->pc = 0x51E3B4u;
    SET_GPR_U32(ctx, 31, 0x51E3BCu);
    ctx->pc = 0x51E3B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51E3B4u;
    // 0x51e3b8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51F740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51F740u, 0x51E3B4u, 0x51E3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51E3BCu;
label_51e3bc:
    // 0x51e3bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x51e3bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e3c0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x51e3c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e3c4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x51e3c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e3c8: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x51e3c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e3cc: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x51e3ccu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x51e3d0: 0xc1476fa  jal         func_51DBE8
    ctx->pc = 0x51E3D0u;
    SET_GPR_U32(ctx, 31, 0x51E3D8u);
    ctx->pc = 0x51E3D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51E3D0u;
    // 0x51e3d4: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DBE8u, 0x51E3D0u, 0x51E3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51E3D8u;
label_51e3d8:
    // 0x51e3d8: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x51e3d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x51e3dc: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x51e3dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x51e3e0: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x51e3e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x51e3e4: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x51e3e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x51e3e8: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x51e3e8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x51e3ec: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x51e3ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x51e3f0: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x51e3f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x51e3f4: 0x3e00008  jr          $ra
    ctx->pc = 0x51E3F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51E3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51E3F4u;
        // 0x51e3f8: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51E3F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51E3FCu;
    // 0x51e3fc: 0x0  nop
    ctx->pc = 0x51e3fcu;
    // NOP
}
