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

// Function: sub_007AA3D0
// Address: 0x7aa3d0 - 0x7aa568
void sub_007AA3D0_0x7aa3d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007AA3D0_0x7aa3d0");
#endif

    switch (ctx->pc) {
        case 0x7aa418u: goto label_7aa418;
        case 0x7aa460u: goto label_7aa460;
        case 0x7aa4a4u: goto label_7aa4a4;
        case 0x7aa4b4u: goto label_7aa4b4;
        case 0x7aa4e8u: goto label_7aa4e8;
        case 0x7aa504u: goto label_7aa504;
        case 0x7aa520u: goto label_7aa520;
        case 0x7aa538u: goto label_7aa538;
        default: break;
    }

    ctx->pc = 0x7aa3d0u;

    // 0x7aa3d0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x7aa3d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x7aa3d4: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x7aa3d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x7aa3d8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x7aa3d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x7aa3dc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7aa3dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa3e0: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x7aa3e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x7aa3e4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x7aa3e4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa3e8: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x7aa3e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x7aa3ec: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x7aa3ecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa3f0: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x7aa3f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x7aa3f4: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x7aa3f4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa3f8: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x7aa3f8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x7aa3fc: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x7aa3fcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa400: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x7aa400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x7aa404: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x7aa404u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x7aa408: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x7aa408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x7aa40c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7aa40cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7aa410: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x7aa410u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x7aa414: 0x0  nop
    ctx->pc = 0x7aa414u;
    // NOP
label_7aa418:
    // 0x7aa418: 0x2c28018  mult        $s0, $s6, $v0
    ctx->pc = 0x7aa418u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x7aa41c: 0x2708821  addu        $s1, $s3, $s0
    ctx->pc = 0x7aa41cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x7aa420: 0x96220006  lhu         $v0, 0x6($s1)
    ctx->pc = 0x7aa420u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x7aa424: 0x10400042  beqz        $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x7AA424u;
    {
        const bool branch_taken_0x7aa424 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AA428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AA424u;
        // 0x7aa428: 0x2662000c  addiu       $v0, $s3, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aa424) {
            ctx->pc = 0x7AA530u;
            goto label_7aa530;
        }
    }
    ctx->pc = 0x7AA42Cu;
    // 0x7aa42c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x7aa42cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7aa430: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x7aa430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x7aa434: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x7aa434u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7aa438: 0x46140001  sub.s       $f0, $f0, $f20
    ctx->pc = 0x7aa438u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x7aa43c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x7aa43cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7aa440: 0x0  nop
    ctx->pc = 0x7aa440u;
    // NOP
    // 0x7aa444: 0x45000036  bc1f        . + 4 + (0x36 << 2)
    ctx->pc = 0x7AA444u;
    {
        const bool branch_taken_0x7aa444 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7AA448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AA444u;
        // 0x7aa448: 0xe4400000  swc1        $f0, 0x0($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aa444) {
            ctx->pc = 0x7AA520u;
            goto label_7aa520;
        }
    }
    ctx->pc = 0x7AA44Cu;
    // 0x7aa44c: 0x2132021  addu        $a0, $s0, $s3
    ctx->pc = 0x7aa44cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x7aa450: 0xe4410000  swc1        $f1, 0x0($v0)
    ctx->pc = 0x7aa450u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x7aa454: 0x24840050  addiu       $a0, $a0, 0x50
    ctx->pc = 0x7aa454u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 80));
    // 0x7aa458: 0xc1ead44  jal         func_7AB510
    ctx->pc = 0x7AA458u;
    SET_GPR_U32(ctx, 31, 0x7AA460u);
    ctx->pc = 0x7AA45Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AA458u;
    // 0x7aa45c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AB510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AB510u, 0x7AA458u, 0x7AA460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AA460u;
label_7aa460:
    // 0x7aa460: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7aa460u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa464: 0xc781801c  lwc1        $f1, -0x7FE4($gp)
    ctx->pc = 0x7aa464u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934556)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7aa468: 0xc4400050  lwc1        $f0, 0x50($v0)
    ctx->pc = 0x7aa468u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7aa46c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x7aa46cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7aa470: 0x0  nop
    ctx->pc = 0x7aa470u;
    // NOP
    // 0x7aa474: 0x45000025  bc1f        . + 4 + (0x25 << 2)
    ctx->pc = 0x7AA474u;
    {
        const bool branch_taken_0x7aa474 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7AA478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AA474u;
        // 0x7aa478: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aa474) {
            ctx->pc = 0x7AA50Cu;
            goto label_7aa50c;
        }
    }
    ctx->pc = 0x7AA47Cu;
    // 0x7aa47c: 0x96220008  lhu         $v0, 0x8($s1)
    ctx->pc = 0x7aa47cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x7aa480: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x7aa480u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x7aa484: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7AA484u;
    {
        const bool branch_taken_0x7aa484 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AA488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AA484u;
        // 0x7aa488: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aa484) {
            ctx->pc = 0x7AA4A4u;
            goto label_7aa4a4;
        }
    }
    ctx->pc = 0x7AA48Cu;
    // 0x7aa48c: 0x96440002  lhu         $a0, 0x2($s2)
    ctx->pc = 0x7aa48cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x7aa490: 0x96250004  lhu         $a1, 0x4($s1)
    ctx->pc = 0x7aa490u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7aa494: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x7aa494u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7aa498: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x7aa498u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa49c: 0xc1ea61e  jal         func_7A9878
    ctx->pc = 0x7AA49Cu;
    SET_GPR_U32(ctx, 31, 0x7AA4A4u);
    ctx->pc = 0x7AA4A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AA49Cu;
    // 0x7aa4a0: 0x280482d  daddu       $t1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9878u, 0x7AA49Cu, 0x7AA4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AA4A4u;
label_7aa4a4:
    // 0x7aa4a4: 0x96260004  lhu         $a2, 0x4($s1)
    ctx->pc = 0x7aa4a4u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7aa4a8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7aa4a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa4ac: 0xc1e975c  jal         func_7A5D70
    ctx->pc = 0x7AA4ACu;
    SET_GPR_U32(ctx, 31, 0x7AA4B4u);
    ctx->pc = 0x7AA4B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AA4ACu;
    // 0x7aa4b0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5D70u, 0x7AA4ACu, 0x7AA4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AA4B4u;
label_7aa4b4:
    // 0x7aa4b4: 0x5440001b  bnel        $v0, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x7AA4B4u;
    {
        const bool branch_taken_0x7aa4b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7aa4b4) {
            ctx->pc = 0x7AA4B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AA4B4u;
            // 0x7aa4b8: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AA524u;
            goto label_7aa524;
        }
    }
    ctx->pc = 0x7AA4BCu;
    // 0x7aa4bc: 0x96230006  lhu         $v1, 0x6($s1)
    ctx->pc = 0x7aa4bcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x7aa4c0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x7aa4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7aa4c4: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7AA4C4u;
    {
        const bool branch_taken_0x7aa4c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7AA4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AA4C4u;
        // 0x7aa4c8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aa4c4) {
            ctx->pc = 0x7AA4F0u;
            goto label_7aa4f0;
        }
    }
    ctx->pc = 0x7AA4CCu;
    // 0x7aa4cc: 0x96250004  lhu         $a1, 0x4($s1)
    ctx->pc = 0x7aa4ccu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7aa4d0: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x7aa4d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa4d4: 0x96440002  lhu         $a0, 0x2($s2)
    ctx->pc = 0x7aa4d4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x7aa4d8: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x7aa4d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7aa4dc: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x7aa4dcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa4e0: 0xc1ea61e  jal         func_7A9878
    ctx->pc = 0x7AA4E0u;
    SET_GPR_U32(ctx, 31, 0x7AA4E8u);
    ctx->pc = 0x7AA4E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AA4E0u;
    // 0x7aa4e4: 0x280482d  daddu       $t1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9878u, 0x7AA4E0u, 0x7AA4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AA4E8u;
label_7aa4e8:
    // 0x7aa4e8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x7AA4E8u;
    {
        const bool branch_taken_0x7aa4e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AA4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AA4E8u;
        // 0x7aa4ec: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aa4e8) {
            ctx->pc = 0x7AA524u;
            goto label_7aa524;
        }
    }
    ctx->pc = 0x7AA4F0u;
label_7aa4f0:
    // 0x7aa4f0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7aa4f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa4f4: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x7aa4f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa4f8: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x7aa4f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa4fc: 0xc1ea6ae  jal         func_7A9AB8
    ctx->pc = 0x7AA4FCu;
    SET_GPR_U32(ctx, 31, 0x7AA504u);
    ctx->pc = 0x7AA500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AA4FCu;
    // 0x7aa500: 0x2a0402d  daddu       $t0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9AB8u, 0x7AA4FCu, 0x7AA504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AA504u;
label_7aa504:
    // 0x7aa504: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x7AA504u;
    {
        const bool branch_taken_0x7aa504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AA508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AA504u;
        // 0x7aa508: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aa504) {
            ctx->pc = 0x7AA524u;
            goto label_7aa524;
        }
    }
    ctx->pc = 0x7AA50Cu;
label_7aa50c:
    // 0x7aa50c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7aa50cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa510: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x7aa510u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa514: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x7aa514u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa518: 0xc1ea6ae  jal         func_7A9AB8
    ctx->pc = 0x7AA518u;
    SET_GPR_U32(ctx, 31, 0x7AA520u);
    ctx->pc = 0x7AA51Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AA518u;
    // 0x7aa51c: 0x2a0402d  daddu       $t0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9AB8u, 0x7AA518u, 0x7AA520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AA520u;
label_7aa520:
    // 0x7aa520: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x7aa520u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_7aa524:
    // 0x7aa524: 0x2ac20004  slti        $v0, $s6, 0x4
    ctx->pc = 0x7aa524u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x7aa528: 0x1440ffbb  bnez        $v0, . + 4 + (-0x45 << 2)
    ctx->pc = 0x7AA528u;
    {
        const bool branch_taken_0x7aa528 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7AA52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AA528u;
        // 0x7aa52c: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aa528) {
            ctx->pc = 0x7AA418u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7aa418;
        }
    }
    ctx->pc = 0x7AA530u;
label_7aa530:
    // 0x7aa530: 0xc1ea650  jal         func_7A9940
    ctx->pc = 0x7AA530u;
    SET_GPR_U32(ctx, 31, 0x7AA538u);
    ctx->pc = 0x7AA534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AA530u;
    // 0x7aa534: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9940u, 0x7AA530u, 0x7AA538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AA538u;
label_7aa538:
    // 0x7aa538: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x7aa538u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7aa53c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x7aa53cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7aa540: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x7aa540u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7aa544: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x7aa544u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7aa548: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x7aa548u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7aa54c: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x7aa54cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7aa550: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x7aa550u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7aa554: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7aa554u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7aa558: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x7aa558u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7aa55c: 0x3e00008  jr          $ra
    ctx->pc = 0x7AA55Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AA560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AA55Cu;
        // 0x7aa560: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AA55Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AA564u;
    // 0x7aa564: 0x0  nop
    ctx->pc = 0x7aa564u;
    // NOP
}
