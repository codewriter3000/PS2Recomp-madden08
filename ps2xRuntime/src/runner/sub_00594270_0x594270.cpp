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

// Function: sub_00594270
// Address: 0x594270 - 0x594490
void sub_00594270_0x594270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00594270_0x594270");
#endif

    switch (ctx->pc) {
        case 0x5942c0u: goto label_5942c0;
        case 0x5942e8u: goto label_5942e8;
        case 0x594344u: goto label_594344;
        case 0x594358u: goto label_594358;
        case 0x594370u: goto label_594370;
        case 0x594380u: goto label_594380;
        case 0x594390u: goto label_594390;
        case 0x5943a0u: goto label_5943a0;
        case 0x5943b0u: goto label_5943b0;
        case 0x5943c0u: goto label_5943c0;
        case 0x5943d0u: goto label_5943d0;
        default: break;
    }

    ctx->pc = 0x594270u;

    // 0x594270: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x594270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x594274: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x594274u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x594278: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x594278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x59427c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x59427cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x594280: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x594280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x594284: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x594284u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x594288: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x594288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x59428c: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x59428cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x594290: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x594290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x594294: 0x27b60010  addiu       $s6, $sp, 0x10
    ctx->pc = 0x594294u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x594298: 0xe7b400c0  swc1        $f20, 0xC0($sp)
    ctx->pc = 0x594298u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x59429c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x59429cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5942a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5942a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5942a4: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x5942a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x5942a8: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x5942a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x5942ac: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x5942acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5942b0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x5942b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x5942b4: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x5942b4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x5942b8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5942B8u;
    SET_GPR_U32(ctx, 31, 0x5942C0u);
    ctx->pc = 0x5942BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5942B8u;
    // 0x5942bc: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5942B8u, 0x5942C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5942C0u;
label_5942c0:
    // 0x5942c0: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x5942c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5942c4: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x5942c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5942c8: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x5942c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x5942cc: 0xe7a10010  swc1        $f1, 0x10($sp)
    ctx->pc = 0x5942ccu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x5942d0: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x5942d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5942d4: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x5942d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5942d8: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x5942d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5942dc: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x5942dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5942e0: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x5942E0u;
    SET_GPR_U32(ctx, 31, 0x5942E8u);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x5942E0u, 0x5942E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5942E8u;
label_5942e8:
    // 0x5942e8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5942E8u;
    {
        const bool branch_taken_0x5942e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5942ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5942E8u;
        // 0x5942ec: 0xc7a10000  lwc1        $f1, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5942e8) {
            ctx->pc = 0x594318u;
            goto label_594318;
        }
    }
    ctx->pc = 0x5942F0u;
    // 0x5942f0: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x5942f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x5942f4: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x5942f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5942f8: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x5942f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x5942fc: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x5942fcu;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x594300: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x594300u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x594304: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x594304u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x594308: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x594308u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x59430c: 0x62a824  and         $s5, $v1, $v0
    ctx->pc = 0x59430cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x594310: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x594310u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x594314: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x594314u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_594318:
    // 0x594318: 0x128fc2  srl         $s1, $s2, 31
    ctx->pc = 0x594318u;
    SET_GPR_S32(ctx, 17, (int32_t)SRL32(GPR_U32(ctx, 18), 31));
    // 0x59431c: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x59431cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x594320: 0x2518821  addu        $s1, $s2, $s1
    ctx->pc = 0x594320u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x594324: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x594324u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x594328: 0x118843  sra         $s1, $s1, 1
    ctx->pc = 0x594328u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 1));
    // 0x59432c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x59432cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x594330: 0x119023  negu        $s2, $s1
    ctx->pc = 0x594330u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 17)));
    // 0x594334: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x594334u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x594338: 0x2429024  and         $s2, $s2, $v0
    ctx->pc = 0x594338u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
    // 0x59433c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x59433Cu;
    SET_GPR_U32(ctx, 31, 0x594344u);
    ctx->pc = 0x594340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59433Cu;
    // 0x594340: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x59433Cu, 0x594344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x594344u;
label_594344:
    // 0x594344: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x594344u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x594348: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x594348u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59434c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59434cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x594350: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x594350u;
    SET_GPR_U32(ctx, 31, 0x594358u);
    ctx->pc = 0x594354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x594350u;
    // 0x594354: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x594350u, 0x594358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x594358u;
label_594358:
    // 0x594358: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x594358u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x59435c: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x59435cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x594360: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x594360u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x594364: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x594364u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x594368: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x594368u;
    SET_GPR_U32(ctx, 31, 0x594370u);
    ctx->pc = 0x59436Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x594368u;
    // 0x59436c: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x594368u, 0x594370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x594370u;
label_594370:
    // 0x594370: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x594370u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x594374: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x594374u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x594378: 0xc1fce2c  jal         func_7F38B0
    ctx->pc = 0x594378u;
    SET_GPR_U32(ctx, 31, 0x594380u);
    ctx->pc = 0x59437Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x594378u;
    // 0x59437c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F38B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F38B0u, 0x594378u, 0x594380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x594380u;
label_594380:
    // 0x594380: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x594380u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x594384: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x594384u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x594388: 0xc1fce2c  jal         func_7F38B0
    ctx->pc = 0x594388u;
    SET_GPR_U32(ctx, 31, 0x594390u);
    ctx->pc = 0x59438Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x594388u;
    // 0x59438c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F38B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F38B0u, 0x594388u, 0x594390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x594390u;
label_594390:
    // 0x594390: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x594390u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x594394: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x594394u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x594398: 0xc1fce2c  jal         func_7F38B0
    ctx->pc = 0x594398u;
    SET_GPR_U32(ctx, 31, 0x5943A0u);
    ctx->pc = 0x59439Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x594398u;
    // 0x59439c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F38B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F38B0u, 0x594398u, 0x5943A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5943A0u;
label_5943a0:
    // 0x5943a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5943a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5943a4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5943a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5943a8: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x5943A8u;
    SET_GPR_U32(ctx, 31, 0x5943B0u);
    ctx->pc = 0x5943ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5943A8u;
    // 0x5943ac: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x5943A8u, 0x5943B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5943B0u;
label_5943b0:
    // 0x5943b0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x5943b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5943b4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5943b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5943b8: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x5943B8u;
    SET_GPR_U32(ctx, 31, 0x5943C0u);
    ctx->pc = 0x5943BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5943B8u;
    // 0x5943bc: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x5943B8u, 0x5943C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5943C0u;
label_5943c0:
    // 0x5943c0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5943c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5943c4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5943c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5943c8: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x5943C8u;
    SET_GPR_U32(ctx, 31, 0x5943D0u);
    ctx->pc = 0x5943CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5943C8u;
    // 0x5943cc: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x5943C8u, 0x5943D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5943D0u;
label_5943d0:
    // 0x5943d0: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x5943d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5943d4: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x5943d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5943d8: 0xc7a20010  lwc1        $f2, 0x10($sp)
    ctx->pc = 0x5943d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5943dc: 0xc7a30014  lwc1        $f3, 0x14($sp)
    ctx->pc = 0x5943dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5943e0: 0xc7a40020  lwc1        $f4, 0x20($sp)
    ctx->pc = 0x5943e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x5943e4: 0xc7a50024  lwc1        $f5, 0x24($sp)
    ctx->pc = 0x5943e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x5943e8: 0xc7a60030  lwc1        $f6, 0x30($sp)
    ctx->pc = 0x5943e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x5943ec: 0xc7a70034  lwc1        $f7, 0x34($sp)
    ctx->pc = 0x5943ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x5943f0: 0xe6800014  swc1        $f0, 0x14($s4)
    ctx->pc = 0x5943f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 20), bits); }
    // 0x5943f4: 0xe6810018  swc1        $f1, 0x18($s4)
    ctx->pc = 0x5943f4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 24), bits); }
    // 0x5943f8: 0xe6820020  swc1        $f2, 0x20($s4)
    ctx->pc = 0x5943f8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 32), bits); }
    // 0x5943fc: 0xe6830024  swc1        $f3, 0x24($s4)
    ctx->pc = 0x5943fcu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 36), bits); }
    // 0x594400: 0xe684002c  swc1        $f4, 0x2C($s4)
    ctx->pc = 0x594400u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 44), bits); }
    // 0x594404: 0xe6850030  swc1        $f5, 0x30($s4)
    ctx->pc = 0x594404u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 48), bits); }
    // 0x594408: 0xe6860038  swc1        $f6, 0x38($s4)
    ctx->pc = 0x594408u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 56), bits); }
    // 0x59440c: 0xe687003c  swc1        $f7, 0x3C($s4)
    ctx->pc = 0x59440cu;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 60), bits); }
    // 0x594410: 0xae800040  sw          $zero, 0x40($s4)
    ctx->pc = 0x594410u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 64), GPR_U32(ctx, 0));
    // 0x594414: 0xae80001c  sw          $zero, 0x1C($s4)
    ctx->pc = 0x594414u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 28), GPR_U32(ctx, 0));
    // 0x594418: 0xae800028  sw          $zero, 0x28($s4)
    ctx->pc = 0x594418u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 40), GPR_U32(ctx, 0));
    // 0x59441c: 0xae800034  sw          $zero, 0x34($s4)
    ctx->pc = 0x59441cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 52), GPR_U32(ctx, 0));
    // 0x594420: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x594420u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x594424: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x594424u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x594428: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x594428u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x59442c: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x59442cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x594430: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x594430u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x594434: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x594434u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x594438: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x594438u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x59443c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x59443cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x594440: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x594440u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x594444: 0x3e00008  jr          $ra
    ctx->pc = 0x594444u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x594448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x594444u;
        // 0x594448: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x594444u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59444Cu;
    // 0x59444c: 0x0  nop
    ctx->pc = 0x59444cu;
    // NOP
    // 0x594450: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x594450u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x594454: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x594454u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x594458: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x594458u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x59445c: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x59445cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x594460: 0xe480000c  swc1        $f0, 0xC($a0)
    ctx->pc = 0x594460u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
    // 0x594464: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x594464u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x594468: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x594468u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x59446c: 0xac820014  sw          $v0, 0x14($a0)
    ctx->pc = 0x59446cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 2));
    // 0x594470: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x594470u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x594474: 0xac830024  sw          $v1, 0x24($a0)
    ctx->pc = 0x594474u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 3));
    // 0x594478: 0x90a20008  lbu         $v0, 0x8($a1)
    ctx->pc = 0x594478u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x59447c: 0x3e00008  jr          $ra
    ctx->pc = 0x59447Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x594480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59447Cu;
        // 0x594480: 0xa082002c  sb          $v0, 0x2C($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 44), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59447Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x594484u;
    // 0x594484: 0x0  nop
    ctx->pc = 0x594484u;
    // NOP
    // 0x594488: 0x3e00008  jr          $ra
    ctx->pc = 0x594488u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x594488u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x594490u;
}
